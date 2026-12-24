// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_3(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_3\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 12938);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelf->DotControl__DOT___19476___DOT___2_));
        bufp->chgBit(oldp+1,(vlSelf->DotControl__DOT___19477___DOT___1_));
        bufp->chgBit(oldp+2,(vlSelf->DotControl__DOT___19478___DOT___2_));
        bufp->chgBit(oldp+3,(vlSelf->DotControl__DOT___19479___DOT___1_));
        bufp->chgBit(oldp+4,(vlSelf->DotControl__DOT___19628___DOT___1_));
        bufp->chgBit(oldp+5,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+6,(vlSelf->DotControl__DOT___19572___DOT___1_));
        bufp->chgBit(oldp+7,(vlSelf->DotControl__DOT___19490___DOT___1_));
        bufp->chgBit(oldp+8,(vlSelf->DotControl__DOT___19491___DOT___2_));
        bufp->chgBit(oldp+9,(vlSelf->DotControl__DOT___19492___DOT___1_));
        bufp->chgBit(oldp+10,(vlSelf->DotControl__DOT___19498___DOT___1_));
        bufp->chgBit(oldp+11,(((IData)(vlSelf->DotControl__DOT___19628___DOT___1_) 
                               | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_))));
        bufp->chgBit(oldp+12,(((IData)(vlSelf->DotControl__DOT___19573___DOT___3_) 
                               & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_))));
        bufp->chgBit(oldp+13,(vlSelf->DotControl__DOT___19573___DOT___3_));
        bufp->chgBit(oldp+14,(vlSelf->DotControl__DOT___19499___DOT___3_));
        bufp->chgBit(oldp+15,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10521_)) 
                                     | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)))));
        bufp->chgBit(oldp+16,(vlSelf->DotControl__DOT___19498___DOT___3_));
        bufp->chgBit(oldp+17,(((~ (IData)(vlSelf->DotControl__DOT___19479___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_))));
        bufp->chgBit(oldp+18,(vlSelf->DotControl__DOT___19499___DOT___2_));
        bufp->chgBit(oldp+19,(vlSelf->DotControl__DOT___19500___DOT___2_));
        bufp->chgBit(oldp+20,(vlSelf->DotControl__DOT___19501___DOT___1_));
        bufp->chgBit(oldp+21,(vlSelf->DotControl__DOT___19508___DOT___1_));
        bufp->chgBit(oldp+22,(vlSelf->DotControl__DOT___19505___DOT___1_));
        bufp->chgBit(oldp+23,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                     | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)))));
        bufp->chgBit(oldp+24,(vlSelf->DotControl__DOT___19506___DOT___3_));
        bufp->chgBit(oldp+25,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_))))));
        bufp->chgBit(oldp+26,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_)))))));
        bufp->chgBit(oldp+27,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10521_)) 
                                     | (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)))));
        bufp->chgBit(oldp+28,(vlSelf->DotControl__DOT___19508___DOT___3_));
        bufp->chgBit(oldp+29,(((~ (IData)(vlSelf->DotControl__DOT___19479___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___19505___DOT___1_))));
        bufp->chgBit(oldp+30,(vlSelf->DotControl__DOT___19509___DOT___2_));
        bufp->chgBit(oldp+31,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)))))));
        bufp->chgBit(oldp+32,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_))))));
        bufp->chgBit(oldp+33,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_))))) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_))))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))))));
        bufp->chgBit(oldp+34,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_))))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))));
        bufp->chgBit(oldp+35,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_))))) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_))))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+36,(vlSelf->DotControl__DOT___19513___DOT___1_));
        bufp->chgBit(oldp+37,(vlSelf->DotControl__DOT___19514___DOT___2_));
        bufp->chgBit(oldp+38,(vlSelf->DotControl__DOT___19515___DOT___1_));
        bufp->chgBit(oldp+39,(vlSelf->DotControl__DOT___19516___DOT___1_));
        bufp->chgBit(oldp+40,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_))))));
        bufp->chgBit(oldp+41,((1U & ((IData)(vlSelf->DotControl__DOT___19516___DOT___1_) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_)))))));
        bufp->chgBit(oldp+42,(((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___19516___DOT___1_))));
        bufp->chgBit(oldp+43,(vlSelf->DotControl__DOT___19517___DOT___3_));
        bufp->chgBit(oldp+44,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+45,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___10496_))))))));
        bufp->chgBit(oldp+46,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_))))));
        bufp->chgBit(oldp+47,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)))))));
        bufp->chgBit(oldp+48,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___10496_))))));
        bufp->chgBit(oldp+49,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___10496_)))))));
        bufp->chgBit(oldp+50,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___10496_)))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+51,(vlSelf->DotControl__DOT___19523___DOT___1_));
        bufp->chgBit(oldp+52,(vlSelf->DotControl__DOT___19524___DOT___1_));
        bufp->chgBit(oldp+53,(vlSelf->DotControl__DOT___19525___DOT___2_));
        bufp->chgBit(oldp+54,(vlSelf->DotControl__DOT___19526___DOT___1_));
        bufp->chgBit(oldp+55,(vlSelf->DotControl__DOT___19527___DOT___2_));
        bufp->chgBit(oldp+56,(vlSelf->DotControl__DOT___19528___DOT___1_));
        bufp->chgBit(oldp+57,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19498___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+58,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_)))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19491___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___10534_))))))));
        bufp->chgBit(oldp+59,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_))))));
        bufp->chgBit(oldp+60,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_)))))));
        bufp->chgBit(oldp+61,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___10534_))))));
        bufp->chgBit(oldp+62,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19491___DOT___2_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___10534_)))))));
        bufp->chgBit(oldp+63,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19491___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___10534_)))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+64,(vlSelf->DotControl__DOT___19536___DOT___1_));
        bufp->chgBit(oldp+65,(vlSelf->DotControl__DOT___19537___DOT___2_));
        bufp->chgBit(oldp+66,(vlSelf->DotControl__DOT___19538___DOT___1_));
        bufp->chgBit(oldp+67,(vlSelf->DotControl__DOT___19539___DOT___2_));
        bufp->chgBit(oldp+68,(vlSelf->DotControl__DOT___19540___DOT___1_));
        bufp->chgBit(oldp+69,(((IData)(vlSelf->DotControl__DOT___10568_) 
                               & (IData)(vlSelf->DotControl__DOT___10580_))));
        bufp->chgBit(oldp+70,(vlSelf->DotControl__DOT___19543___DOT___1_));
        bufp->chgBit(oldp+71,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___3_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19543___DOT___1_))))));
        bufp->chgBit(oldp+72,(vlSelf->DotControl__DOT___19545___DOT___2_));
        bufp->chgBit(oldp+73,(vlSelf->DotControl__DOT___19548___DOT___1_));
        bufp->chgBit(oldp+74,(vlSelf->DotControl__DOT___19549___DOT___2_));
        bufp->chgBit(oldp+75,(vlSelf->DotControl__DOT___19550___DOT___1_));
        bufp->chgBit(oldp+76,(vlSelf->DotControl__DOT___19551___DOT___2_));
        bufp->chgBit(oldp+77,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_))))));
        bufp->chgBit(oldp+78,(((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_))));
        bufp->chgBit(oldp+79,((((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___10496_))));
        bufp->chgBit(oldp+80,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                     | (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)))));
        bufp->chgBit(oldp+81,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                        | (IData)(vlSelf->DotControl__DOT___19554___DOT___1_))))));
        bufp->chgBit(oldp+82,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19468___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19597___DOT___1_)))))));
        bufp->chgBit(oldp+83,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19468___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19597___DOT___1_)))) 
                                     & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___10496_))) 
                                        | (~ ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)))))))));
        bufp->chgBit(oldp+84,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___19597___DOT___1_))))));
        bufp->chgBit(oldp+85,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___10496_))) 
                                     | (~ ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                              | (IData)(vlSelf->DotControl__DOT___19554___DOT___1_))))))));
        bufp->chgBit(oldp+86,(vlSelf->DotControl__DOT___19557___DOT___1_));
        bufp->chgBit(oldp+87,((((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                | (IData)(vlSelf->DotControl__DOT___07694_)) 
                               & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+88,(vlSelf->DotControl__DOT___19558___DOT___2_));
        bufp->chgBit(oldp+89,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                     | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+90,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19558___DOT___2_))))));
        bufp->chgBit(oldp+91,(vlSelf->DotControl__DOT___19560___DOT___1_));
        bufp->chgBit(oldp+92,(((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___19557___DOT___1_))));
        bufp->chgBit(oldp+93,(vlSelf->DotControl__DOT___19561___DOT___2_));
        bufp->chgBit(oldp+94,(vlSelf->DotControl__DOT___19562___DOT___1_));
        bufp->chgBit(oldp+95,(vlSelf->DotControl__DOT___19563___DOT___2_));
        bufp->chgBit(oldp+96,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___19562___DOT___1_)))));
        bufp->chgBit(oldp+97,(vlSelf->DotControl__DOT___19565___DOT___1_));
        bufp->chgBit(oldp+98,(vlSelf->DotControl__DOT___19566___DOT___1_));
        bufp->chgBit(oldp+99,(vlSelf->DotControl__DOT___19568___DOT___1_));
        bufp->chgBit(oldp+100,(vlSelf->DotControl__DOT___19569___DOT___2_));
        bufp->chgBit(oldp+101,(vlSelf->DotControl__DOT___19570___DOT___1_));
        bufp->chgBit(oldp+102,(vlSelf->DotControl__DOT___19571___DOT___2_));
        bufp->chgBit(oldp+103,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10534_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)))));
        bufp->chgBit(oldp+104,(vlSelf->DotControl__DOT___19572___DOT___3_));
        bufp->chgBit(oldp+105,(((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___19573___DOT___3_))));
        bufp->chgBit(oldp+106,((((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19573___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___10543_))));
        bufp->chgBit(oldp+107,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))));
        bufp->chgBit(oldp+108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___3_)) 
                                      & (~ (((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___19573___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___10543_)))))));
        bufp->chgBit(oldp+109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))))));
        bufp->chgBit(oldp+110,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___3_)) 
                                         & (~ (((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___19573___DOT___3_)) 
                                               & (IData)(vlSelf->DotControl__DOT___10543_))))))));
        bufp->chgBit(oldp+111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+112,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10543_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19500___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+113,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___3_)) 
                                             & (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___19573___DOT___3_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10543_)))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+114,(vlSelf->DotControl__DOT___19577___DOT___3_));
        bufp->chgBit(oldp+115,(vlSelf->DotControl__DOT___19578___DOT___1_));
        bufp->chgBit(oldp+116,(vlSelf->DotControl__DOT___19579___DOT___2_));
        bufp->chgBit(oldp+117,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19578___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19579___DOT___2_))))));
        bufp->chgBit(oldp+118,(vlSelf->DotControl__DOT___19582___DOT___1_));
        bufp->chgBit(oldp+119,(vlSelf->DotControl__DOT___19584___DOT___1_));
        bufp->chgBit(oldp+120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19568___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19584___DOT___1_))))));
        bufp->chgBit(oldp+121,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10624_)))));
        bufp->chgBit(oldp+122,(vlSelf->DotControl__DOT___19591___DOT___1_));
        bufp->chgBit(oldp+123,(vlSelf->DotControl__DOT___19592___DOT___2_));
        bufp->chgBit(oldp+124,(vlSelf->DotControl__DOT___19593___DOT___1_));
        bufp->chgBit(oldp+125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10515_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19593___DOT___1_))))));
        bufp->chgBit(oldp+126,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19565___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19551___DOT___2_))))));
        bufp->chgBit(oldp+127,(vlSelf->DotControl__DOT___19595___DOT___2_));
        bufp->chgBit(oldp+128,(vlSelf->DotControl__DOT___19596___DOT___1_));
        bufp->chgBit(oldp+129,(vlSelf->DotControl__DOT___19597___DOT___2_));
        bufp->chgBit(oldp+130,(vlSelf->DotControl__DOT___19598___DOT___1_));
        bufp->chgBit(oldp+131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))));
        bufp->chgBit(oldp+132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10496_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___19452___DOT___1_))))));
        bufp->chgBit(oldp+133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10496_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)))));
        bufp->chgBit(oldp+134,(vlSelf->DotControl__DOT___19601___DOT___3_));
        bufp->chgBit(oldp+135,(((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___19602___DOT___3_))));
        bufp->chgBit(oldp+136,((((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19602___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___10496_))));
        bufp->chgBit(oldp+137,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___19602___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10496_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19468___DOT___2_)))))));
        bufp->chgBit(oldp+138,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___19602___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10496_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19468___DOT___2_)))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10496_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)))))));
        bufp->chgBit(oldp+139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19468___DOT___2_))))));
        bufp->chgBit(oldp+140,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10496_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_))))));
        bufp->chgBit(oldp+141,((1U & ((~ (((~ (((~ (IData)(vlSelf->DotControl__DOT___19454___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___19602___DOT___3_)) 
                                               & (IData)(vlSelf->DotControl__DOT___10496_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___19468___DOT___2_)))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10496_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___19453___DOT___2_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19477___DOT___1_))))));
        bufp->chgBit(oldp+143,(vlSelf->DotControl__DOT___19607___DOT___2_));
        bufp->chgBit(oldp+144,(vlSelf->DotControl__DOT___19608___DOT___1_));
        bufp->chgBit(oldp+145,(vlSelf->DotControl__DOT___19609___DOT___2_));
        bufp->chgBit(oldp+146,(vlSelf->DotControl__DOT___19610___DOT___1_));
        bufp->chgBit(oldp+147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19596___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19610___DOT___1_))))));
        bufp->chgBit(oldp+148,(((IData)(vlSelf->DotControl__DOT___19596___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___19610___DOT___1_))));
        bufp->chgBit(oldp+149,(vlSelf->DotControl__DOT___19614___DOT___1_));
        bufp->chgBit(oldp+150,(vlSelf->DotControl__DOT___19615___DOT___1_));
        bufp->chgBit(oldp+151,(vlSelf->DotControl__DOT___19616___DOT___1_));
        bufp->chgBit(oldp+152,(vlSelf->DotControl__DOT___19618___DOT___2_));
        bufp->chgBit(oldp+153,(vlSelf->DotControl__DOT___19619___DOT___1_));
        bufp->chgBit(oldp+154,(vlSelf->DotControl__DOT___19620___DOT___1_));
        bufp->chgBit(oldp+155,(((~ (IData)(vlSelf->DotControl__DOT___19571___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___10619_))));
        bufp->chgBit(oldp+156,(vlSelf->DotControl__DOT___19621___DOT___2_));
        bufp->chgBit(oldp+157,(vlSelf->DotControl__DOT___19622___DOT___1_));
        bufp->chgBit(oldp+158,(vlSelf->DotControl__DOT___19624___DOT___2_));
        bufp->chgBit(oldp+159,(((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))));
        bufp->chgBit(oldp+160,(((~ (IData)(vlSelf->DotControl__DOT___19492___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___19572___DOT___1_))));
        bufp->chgBit(oldp+161,((((~ (IData)(vlSelf->DotControl__DOT___19492___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10534_))));
        bufp->chgBit(oldp+162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10534_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)))));
        bufp->chgBit(oldp+163,(vlSelf->DotControl__DOT___19628___DOT___3_));
        bufp->chgBit(oldp+164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_))))));
        bufp->chgBit(oldp+165,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19492___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10534_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_))))));
        bufp->chgBit(oldp+166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)))))));
        bufp->chgBit(oldp+167,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)))) 
                                      | ((~ (((~ (IData)(vlSelf->DotControl__DOT___19492___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10534_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_)))))));
        bufp->chgBit(oldp+168,(vlSelf->DotControl__DOT___19630___DOT___1_));
        bufp->chgBit(oldp+169,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19506___DOT___3_)))) 
                                          | ((~ (((~ (IData)(vlSelf->DotControl__DOT___19492___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___10534_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___3_))))) 
                                      | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_))))));
        bufp->chgBit(oldp+171,(vlSelf->DotControl__DOT___19632___DOT___2_));
        bufp->chgBit(oldp+172,(vlSelf->DotControl__DOT___19633___DOT___1_));
        bufp->chgBit(oldp+173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19632___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19633___DOT___1_))))));
        bufp->chgBit(oldp+174,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19622___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10672_)))));
        bufp->chgBit(oldp+175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19621___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10673_)))));
        bufp->chgBit(oldp+176,(vlSelf->DotControl__DOT___19641___DOT___1_));
        bufp->chgBit(oldp+177,(vlSelf->DotControl__DOT___19642___DOT___1_));
        bufp->chgBit(oldp+178,(((IData)(vlSelf->DotControl__DOT___10654_) 
                                & (IData)(vlSelf->DotControl__DOT___10680_))));
        bufp->chgBit(oldp+179,(vlSelf->DotControl__DOT___19645___DOT___1_));
        bufp->chgBit(oldp+180,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_))))));
        bufp->chgBit(oldp+181,(vlSelf->DotControl__DOT___19650___DOT___1_));
        bufp->chgBit(oldp+182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19645___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_))))));
        bufp->chgBit(oldp+183,(vlSelf->DotControl__DOT___19651___DOT___01_));
        bufp->chgBit(oldp+184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19595___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10648_)))));
        bufp->chgBit(oldp+185,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19596___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19610___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19595___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10648_))))));
        bufp->chgBit(oldp+186,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19614___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10515_)))));
        bufp->chgBit(oldp+187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19614___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10515_))))));
        bufp->chgBit(oldp+188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19610___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19596___DOT___1_))))));
        bufp->chgBit(oldp+189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19609___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19610___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19596___DOT___1_)))))));
        bufp->chgBit(oldp+190,(vlSelf->DotControl__DOT___19653___DOT___1_));
        bufp->chgBit(oldp+191,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))))));
        bufp->chgBit(oldp+192,(((~ (((~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___10483_))) 
                                & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))));
        bufp->chgBit(oldp+193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_))))));
        bufp->chgBit(oldp+194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                      & (((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))) 
                                         | ((~ (((~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10483_))) 
                                            & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)))))));
        bufp->chgBit(oldp+195,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))) 
                                            | ((~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10483_))) 
                                               & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))))))));
        bufp->chgBit(oldp+196,(vlSelf->DotControl__DOT___19656___DOT___3_));
        bufp->chgBit(oldp+197,(vlSelf->DotControl__DOT___19658___DOT___1_));
        bufp->chgBit(oldp+198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19656___DOT___3_))))));
        bufp->chgBit(oldp+199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19658___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19656___DOT___3_)))))));
        bufp->chgBit(oldp+200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19526___DOT___1_))))));
        bufp->chgBit(oldp+201,(vlSelf->DotControl__DOT___19661___DOT___2_));
        bufp->chgBit(oldp+202,(vlSelf->DotControl__DOT___19662___DOT___1_));
        bufp->chgBit(oldp+203,(vlSelf->DotControl__DOT___19662___DOT___2_));
        bufp->chgBit(oldp+204,(((~ (IData)(vlSelf->DotControl__DOT___19661___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___19662___DOT___1_))));
        bufp->chgBit(oldp+205,(vlSelf->DotControl__DOT___19665___DOT___2_));
        bufp->chgBit(oldp+206,(vlSelf->DotControl__DOT___19666___DOT___1_));
        bufp->chgBit(oldp+207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19666___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19609___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10648_))))));
        bufp->chgBit(oldp+208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19609___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10648_)))));
        bufp->chgBit(oldp+209,(vlSelf->DotControl__DOT___19669___DOT___2_));
        bufp->chgBit(oldp+210,(vlSelf->DotControl__DOT___19670___DOT___1_));
        bufp->chgBit(oldp+211,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19523___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10515_)))));
        bufp->chgBit(oldp+212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19523___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10515_))))));
        bufp->chgBit(oldp+213,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19523___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19669___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10515_))))));
        bufp->chgBit(oldp+214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19523___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_))))));
        bufp->chgBit(oldp+215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19669___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10515_)))));
        bufp->chgBit(oldp+216,(vlSelf->DotControl__DOT___19673___DOT___1_));
        bufp->chgBit(oldp+217,(vlSelf->DotControl__DOT___19675___DOT___1_));
        bufp->chgBit(oldp+218,(vlSelf->DotControl__DOT___19676___DOT___1_));
        bufp->chgBit(oldp+219,(vlSelf->DotControl__DOT___19677___DOT___2_));
        bufp->chgBit(oldp+220,(vlSelf->DotControl__DOT___19679___DOT___1_));
        bufp->chgBit(oldp+221,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19620___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10677_)))));
        bufp->chgBit(oldp+222,(vlSelf->DotControl__DOT___19680___DOT___2_));
        bufp->chgBit(oldp+223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_))))));
        bufp->chgBit(oldp+224,(((~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___19508___DOT___1_))));
        bufp->chgBit(oldp+225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))));
        bufp->chgBit(oldp+226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                      & (((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)))))));
        bufp->chgBit(oldp+227,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___19499___DOT___2_)) 
                                               & (IData)(vlSelf->DotControl__DOT___19508___DOT___1_))))))));
        bufp->chgBit(oldp+228,(vlSelf->DotControl__DOT___19685___DOT___3_));
        bufp->chgBit(oldp+229,(vlSelf->DotControl__DOT___19687___DOT___1_));
        bufp->chgBit(oldp+230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19514___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19685___DOT___3_))))));
        bufp->chgBit(oldp+231,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19687___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19514___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19685___DOT___3_)))))));
        bufp->chgBit(oldp+232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19538___DOT___1_))))));
        bufp->chgBit(oldp+233,(vlSelf->DotControl__DOT___19691___DOT___2_));
        bufp->chgBit(oldp+234,(vlSelf->DotControl__DOT___19692___DOT___1_));
        bufp->chgBit(oldp+235,(vlSelf->DotControl__DOT___19692___DOT___2_));
        bufp->chgBit(oldp+236,(((~ (IData)(vlSelf->DotControl__DOT___19691___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___19692___DOT___1_))));
        bufp->chgBit(oldp+237,(vlSelf->DotControl__DOT___19695___DOT___1_));
        bufp->chgBit(oldp+238,(vlSelf->DotControl__DOT___19696___DOT___1_));
        bufp->chgBit(oldp+239,(((~ (IData)(vlSelf->DotControl__DOT___19696___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___19680___DOT___2_))));
        bufp->chgBit(oldp+240,(vlSelf->DotControl__DOT___19699___DOT___1_));
        bufp->chgBit(oldp+241,(vlSelf->DotControl__DOT___19700___DOT___2_));
        bufp->chgBit(oldp+242,(vlSelf->DotControl__DOT___19701___DOT___1_));
        bufp->chgBit(oldp+243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19701___DOT___1_))))));
        bufp->chgBit(oldp+244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19513___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19699___DOT___1_))))));
        bufp->chgBit(oldp+245,(vlSelf->DotControl__DOT___19703___DOT___2_));
        bufp->chgBit(oldp+246,(vlSelf->DotControl__DOT___19706___DOT___1_));
        bufp->chgBit(oldp+247,(vlSelf->DotControl__DOT___19707___DOT___1_));
        bufp->chgBit(oldp+248,(vlSelf->DotControl__DOT___19708___DOT___2_));
        bufp->chgBit(oldp+249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19650___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10746_)))));
        bufp->chgBit(oldp+250,(vlSelf->DotControl__DOT___19712___DOT___1_));
        bufp->chgBit(oldp+251,(vlSelf->DotControl__DOT___19716___DOT___1_));
        bufp->chgBit(oldp+252,(((IData)(vlSelf->DotControl__DOT___10745_) 
                                | (IData)(vlSelf->DotControl__DOT___10714_))));
        bufp->chgBit(oldp+253,(vlSelf->DotControl__DOT___19717___DOT___1_));
        bufp->chgBit(oldp+254,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19673___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10704_)))));
        bufp->chgBit(oldp+255,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19661___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19662___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19653___DOT___1_))))));
        bufp->chgBit(oldp+256,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19662___DOT___2_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19661___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___19662___DOT___1_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19653___DOT___1_)))))));
        bufp->chgBit(oldp+257,(vlSelf->DotControl__DOT___19719___DOT___1_));
        bufp->chgBit(oldp+258,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_))))))));
        bufp->chgBit(oldp+259,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)))));
        bufp->chgBit(oldp+260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_))))));
        bufp->chgBit(oldp+261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)))))));
        bufp->chgBit(oldp+262,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_))))));
        bufp->chgBit(oldp+263,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)))) 
                                      | ((~ (((~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___19601___DOT___3_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))))));
        bufp->chgBit(oldp+264,(vlSelf->DotControl__DOT___19721___DOT___3_));
        bufp->chgBit(oldp+265,(vlSelf->DotControl__DOT___19723___DOT___1_));
        bufp->chgBit(oldp+266,(vlSelf->DotControl__DOT___19724___DOT___1_));
        bufp->chgBit(oldp+267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19721___DOT___3_))))));
        bufp->chgBit(oldp+268,(vlSelf->DotControl__DOT___19725___DOT___2_));
        bufp->chgBit(oldp+269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19525___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19656___DOT___3_))))));
        bufp->chgBit(oldp+270,(vlSelf->DotControl__DOT___19726___DOT___2_));
        bufp->chgBit(oldp+271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19725___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19726___DOT___2_))))));
        bufp->chgBit(oldp+272,(vlSelf->DotControl__DOT___19728___DOT___1_));
        bufp->chgBit(oldp+273,(((IData)(vlSelf->DotControl__DOT___10764_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___19662___DOT___2_))))));
        bufp->chgBit(oldp+274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19662___DOT___2_))))));
        bufp->chgBit(oldp+275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19662___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_))))));
        bufp->chgBit(oldp+276,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19662___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_))) 
                                      | (IData)(vlSelf->DotControl__DOT___10764_)))));
        bufp->chgBit(oldp+277,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19662___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19661___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___19662___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19653___DOT___1_))))) 
                                      ^ (IData)(vlSelf->DotControl__DOT___10764_)))));
        bufp->chgBit(oldp+278,(vlSelf->DotControl__DOT___19733___DOT___2_));
        bufp->chgBit(oldp+279,(vlSelf->DotControl__DOT___19734___DOT___1_));
        bufp->chgBit(oldp+280,(vlSelf->DotControl__DOT___19735___DOT___1_));
        bufp->chgBit(oldp+281,(vlSelf->DotControl__DOT___19736___DOT___1_));
        bufp->chgBit(oldp+282,(vlSelf->DotControl__DOT___19737___DOT___1_));
        bufp->chgBit(oldp+283,(vlSelf->DotControl__DOT___19740___DOT___1_));
        bufp->chgBit(oldp+284,(vlSelf->DotControl__DOT___19741___DOT___1_));
        bufp->chgBit(oldp+285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19717___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19741___DOT___1_))))));
        bufp->chgBit(oldp+286,(vlSelf->DotControl__DOT___19743___DOT___1_));
        bufp->chgBit(oldp+287,(vlSelf->DotControl__DOT___19744___DOT___1_));
        bufp->chgBit(oldp+288,(vlSelf->DotControl__DOT___19745___DOT___1_));
        bufp->chgBit(oldp+289,(vlSelf->DotControl__DOT___19747___DOT___1_));
        bufp->chgBit(oldp+290,(vlSelf->DotControl__DOT___19748___DOT___1_));
        bufp->chgBit(oldp+291,(vlSelf->DotControl__DOT___19749___DOT___1_));
        bufp->chgBit(oldp+292,(((IData)(vlSelf->DotControl__DOT___10734_) 
                                | (IData)(vlSelf->DotControl__DOT___10740_))));
        bufp->chgBit(oldp+293,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19691___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___19692___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___10718_))));
        bufp->chgBit(oldp+294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19692___DOT___2_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19691___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___19692___DOT___1_))) 
                                         & (IData)(vlSelf->DotControl__DOT___10718_))))));
        bufp->chgBit(oldp+295,(vlSelf->DotControl__DOT___19751___DOT___1_));
        bufp->chgBit(oldp+296,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19499___DOT___3_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_))))))));
        bufp->chgBit(oldp+297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19499___DOT___3_)))));
        bufp->chgBit(oldp+298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_))))));
        bufp->chgBit(oldp+299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_)))))));
        bufp->chgBit(oldp+300,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___19499___DOT___3_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_)))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))));
        bufp->chgBit(oldp+301,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19572___DOT___3_)) 
                                      | ((~ (((~ (IData)(vlSelf->DotControl__DOT___19509___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___19499___DOT___3_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___3_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19498___DOT___3_)))))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))))));
        bufp->chgBit(oldp+302,(vlSelf->DotControl__DOT___19755___DOT___3_));
        bufp->chgBit(oldp+303,(vlSelf->DotControl__DOT___19756___DOT___1_));
        bufp->chgBit(oldp+304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19514___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10788_)))));
        bufp->chgBit(oldp+305,(vlSelf->DotControl__DOT___19757___DOT___2_));
        bufp->chgBit(oldp+306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19537___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19685___DOT___3_))))));
        bufp->chgBit(oldp+307,(vlSelf->DotControl__DOT___19758___DOT___2_));
        bufp->chgBit(oldp+308,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19757___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19758___DOT___2_))))));
        bufp->chgBit(oldp+309,(vlSelf->DotControl__DOT___19760___DOT___1_));
        bufp->chgBit(oldp+310,(((IData)(vlSelf->DotControl__DOT___10796_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___19695___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___19692___DOT___2_))))));
        bufp->chgBit(oldp+311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19695___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19692___DOT___2_))))));
        bufp->chgBit(oldp+312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19692___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19695___DOT___1_))))));
        bufp->chgBit(oldp+313,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19692___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19695___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___10796_)))));
        bufp->chgBit(oldp+314,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19692___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19691___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___19692___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___10718_)))) 
                                      ^ (IData)(vlSelf->DotControl__DOT___10796_)))));
        bufp->chgBit(oldp+315,(vlSelf->DotControl__DOT___19765___DOT___1_));
        bufp->chgBit(oldp+316,(((~ (IData)(vlSelf->DotControl__DOT___19577___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___10573_))));
        bufp->chgBit(oldp+317,(((~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___19577___DOT___3_)) 
                                   & (IData)(vlSelf->DotControl__DOT___10573_)))));
        bufp->chgBit(oldp+318,(vlSelf->DotControl__DOT___19852___DOT___0_));
        bufp->chgBit(oldp+319,(((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10573_))));
        bufp->chgBit(oldp+320,(((IData)(vlSelf->DotControl__DOT___19852___DOT___0_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___10573_)))));
        bufp->chgBit(oldp+321,(vlSelf->DotControl__DOT___19769___DOT___1_));
        bufp->chgBit(oldp+322,(vlSelf->DotControl__DOT___19771___DOT___1_));
        bufp->chgBit(oldp+323,(vlSelf->DotControl__DOT___19772___DOT___1_));
        bufp->chgBit(oldp+324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19749___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19772___DOT___1_))))));
        bufp->chgBit(oldp+325,(vlSelf->DotControl__DOT___19774___DOT___1_));
        bufp->chgBit(oldp+326,(vlSelf->DotControl__DOT___19775___DOT___1_));
        bufp->chgBit(oldp+327,(vlSelf->DotControl__DOT___19776___DOT___1_));
        bufp->chgBit(oldp+328,(vlSelf->DotControl__DOT___19778___DOT___1_));
        bufp->chgBit(oldp+329,(vlSelf->DotControl__DOT___19779___DOT___1_));
        bufp->chgBit(oldp+330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19748___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19779___DOT___1_))))));
        bufp->chgBit(oldp+331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19716___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10816_)))));
        bufp->chgBit(oldp+332,(vlSelf->DotControl__DOT___19786___DOT___2_));
        bufp->chgBit(oldp+333,(vlSelf->DotControl__DOT___19787___DOT___1_));
        bufp->chgBit(oldp+334,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19743___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10707_)))));
        bufp->chgBit(oldp+335,(vlSelf->DotControl__DOT___19788___DOT___1_));
        bufp->chgBit(oldp+336,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19662___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_))) 
                                          | (IData)(vlSelf->DotControl__DOT___10764_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19740___DOT___1_))))));
        bufp->chgBit(oldp+337,(vlSelf->DotControl__DOT___19789___DOT___1_));
        bufp->chgBit(oldp+338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19728___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19719___DOT___1_))))));
        bufp->chgBit(oldp+339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19549___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19656___DOT___3_))))));
        bufp->chgBit(oldp+340,(vlSelf->DotControl__DOT___19790___DOT___2_));
        bufp->chgBit(oldp+341,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+343,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19554___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___19461___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_))))));
        bufp->chgBit(oldp+344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___19554___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___19461___DOT___1_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))))));
        bufp->chgBit(oldp+345,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___19554___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___19461___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+346,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10506_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___19602___DOT___3_) 
                                             & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19597___DOT___1_)))))));
        bufp->chgBit(oldp+347,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19602___DOT___3_) 
                                          & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19597___DOT___1_))))));
        bufp->chgBit(oldp+348,(vlSelf->DotControl__DOT___19798___DOT___1_));
        bufp->chgBit(oldp+349,(vlSelf->DotControl__DOT___19799___DOT___2_));
        bufp->chgBit(oldp+350,(vlSelf->DotControl__DOT___19800___DOT___1_));
        bufp->chgBit(oldp+351,(((~ (IData)(vlSelf->DotControl__DOT___19477___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___19800___DOT___1_))));
        bufp->chgBit(oldp+352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19525___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19721___DOT___3_))))));
        bufp->chgBit(oldp+353,(vlSelf->DotControl__DOT___19802___DOT___03_));
        bufp->chgBit(oldp+354,(vlSelf->DotControl__DOT___19802___DOT___01_));
        bufp->chgBit(oldp+355,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19798___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_))))));
        bufp->chgBit(oldp+356,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19798___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)))))));
        bufp->chgBit(oldp+357,(((~ (IData)(vlSelf->DotControl__DOT___19790___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___10835_))));
        bufp->chgBit(oldp+358,(((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___01_)) 
                                & (IData)(vlSelf->DotControl__DOT___10835_))));
        bufp->chgBit(oldp+359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19790___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___01_)) 
                                         & (IData)(vlSelf->DotControl__DOT___10835_))))));
        bufp->chgBit(oldp+360,(vlSelf->DotControl__DOT___19806___DOT___1_));
        bufp->chgBit(oldp+361,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19789___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19806___DOT___1_))))));
        bufp->chgBit(oldp+362,(vlSelf->DotControl__DOT___19808___DOT___1_));
        bufp->chgBit(oldp+363,(vlSelf->DotControl__DOT___19809___DOT___1_));
        bufp->chgBit(oldp+364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10642_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19736___DOT___1_)))));
        bufp->chgBit(oldp+365,(vlSelf->DotControl__DOT___19810___DOT___3_));
        bufp->chgBit(oldp+366,(((~ (IData)(vlSelf->DotControl__DOT___19593___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10642_))));
        bufp->chgBit(oldp+367,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19670___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19560___DOT___1_))))));
        bufp->chgBit(oldp+368,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19593___DOT___1_)) 
                                       & (IData)(vlSelf->DotControl__DOT___10642_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19670___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19560___DOT___1_)))))));
        bufp->chgBit(oldp+369,(vlSelf->DotControl__DOT___19812___DOT___1_));
        bufp->chgBit(oldp+370,(vlSelf->DotControl__DOT___19814___DOT___1_));
        bufp->chgBit(oldp+371,(((~ (IData)(vlSelf->DotControl__DOT___19788___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10849_))));
        bufp->chgBit(oldp+372,(vlSelf->DotControl__DOT___19817___DOT___1_));
        bufp->chgBit(oldp+373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19737___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19736___DOT___1_))))));
        bufp->chgBit(oldp+374,(vlSelf->DotControl__DOT___19818___DOT___2_));
        bufp->chgBit(oldp+375,(vlSelf->DotControl__DOT___19819___DOT___2_));
        bufp->chgBit(oldp+376,(vlSelf->DotControl__DOT___19820___DOT___1_));
        bufp->chgBit(oldp+377,(vlSelf->DotControl__DOT___19821___DOT___1_));
        bufp->chgBit(oldp+378,(vlSelf->DotControl__DOT___19823___DOT___1_));
        bufp->chgBit(oldp+379,(vlSelf->DotControl__DOT___19825___DOT___1_));
        bufp->chgBit(oldp+380,(vlSelf->DotControl__DOT___19826___DOT___1_));
        bufp->chgBit(oldp+381,(vlSelf->DotControl__DOT___19827___DOT___2_));
        bufp->chgBit(oldp+382,(vlSelf->DotControl__DOT___19830___DOT___1_));
        bufp->chgBit(oldp+383,(vlSelf->DotControl__DOT___19831___DOT___1_));
        bufp->chgBit(oldp+384,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19774___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19703___DOT___2_))))));
        bufp->chgBit(oldp+385,(vlSelf->DotControl__DOT___19832___DOT___1_));
        bufp->chgBit(oldp+386,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___19692___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___19695___DOT___1_))) 
                                          | (IData)(vlSelf->DotControl__DOT___10796_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19771___DOT___1_))))));
        bufp->chgBit(oldp+387,(vlSelf->DotControl__DOT___19833___DOT___1_));
        bufp->chgBit(oldp+388,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19760___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19751___DOT___1_))))));
        bufp->chgBit(oldp+389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19569___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19685___DOT___3_))))));
        bufp->chgBit(oldp+390,(vlSelf->DotControl__DOT___19834___DOT___2_));
        bufp->chgBit(oldp+391,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19628___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))))));
        bufp->chgBit(oldp+392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___19628___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))))));
        bufp->chgBit(oldp+393,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___19628___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___19498___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___1_)))) 
                                      | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+394,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___19573___DOT___3_) 
                                             & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_))) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_)))))));
        bufp->chgBit(oldp+395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19505___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___19573___DOT___3_) 
                                                & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_))))))));
        bufp->chgBit(oldp+396,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19573___DOT___3_) 
                                          & (IData)(vlSelf->DotControl__DOT___19499___DOT___3_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19572___DOT___1_))))));
        bufp->chgBit(oldp+397,(vlSelf->DotControl__DOT___19841___DOT___1_));
        bufp->chgBit(oldp+398,(vlSelf->DotControl__DOT___19842___DOT___2_));
        bufp->chgBit(oldp+399,(vlSelf->DotControl__DOT___19843___DOT___1_));
        bufp->chgBit(oldp+400,(((~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___19843___DOT___1_))));
        bufp->chgBit(oldp+401,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19537___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10788_)))));
        bufp->chgBit(oldp+402,(vlSelf->DotControl__DOT___19845___DOT___03_));
        bufp->chgBit(oldp+403,(vlSelf->DotControl__DOT___19845___DOT___01_));
        bufp->chgBit(oldp+404,(vlSelf->DotControl__DOT___19845___DOT___04_));
        bufp->chgBit(oldp+405,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19514___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19845___DOT___04_)))));
        bufp->chgBit(oldp+406,(((~ (IData)(vlSelf->DotControl__DOT___19845___DOT___01_)) 
                                & (IData)(vlSelf->DotControl__DOT___10878_))));
        bufp->chgBit(oldp+407,(((~ (IData)(vlSelf->DotControl__DOT___19834___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___10878_))));
        bufp->chgBit(oldp+408,(((~ (IData)(vlSelf->DotControl__DOT___19845___DOT___01_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___19834___DOT___2_)) 
                                   & (IData)(vlSelf->DotControl__DOT___10878_)))));
        bufp->chgBit(oldp+409,(vlSelf->DotControl__DOT___19848___DOT___1_));
        bufp->chgBit(oldp+410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19833___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19848___DOT___1_))))));
        bufp->chgBit(oldp+411,(vlSelf->DotControl__DOT___19850___DOT___1_));
        bufp->chgBit(oldp+412,(vlSelf->DotControl__DOT___19851___DOT___1_));
        bufp->chgBit(oldp+413,(((IData)(vlSelf->DotControl__DOT___19852___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___10668_))));
        bufp->chgBit(oldp+414,(((~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10668_))));
        bufp->chgBit(oldp+415,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19577___DOT___3_))))));
        bufp->chgBit(oldp+416,(vlSelf->DotControl__DOT___19853___DOT___3_));
        bufp->chgBit(oldp+417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19853___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10886_)))));
        bufp->chgBit(oldp+418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19851___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10886_)))));
        bufp->chgBit(oldp+419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19853___DOT___3_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19851___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10886_))))));
        bufp->chgBit(oldp+420,(((~ (IData)(vlSelf->DotControl__DOT___19832___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10891_))));
        bufp->chgBit(oldp+421,(vlSelf->DotControl__DOT___19859___DOT___1_));
        bufp->chgBit(oldp+422,(vlSelf->DotControl__DOT___19860___DOT___2_));
        bufp->chgBit(oldp+423,(vlSelf->DotControl__DOT___19861___DOT___1_));
        bufp->chgBit(oldp+424,(vlSelf->DotControl__DOT___19862___DOT___2_));
        bufp->chgBit(oldp+425,(vlSelf->DotControl__DOT___19863___DOT___1_));
        bufp->chgBit(oldp+426,(((IData)(vlSelf->DotControl__DOT___10805_) 
                                | (IData)(vlSelf->DotControl__DOT___10802_))));
        bufp->chgBit(oldp+427,(((IData)(vlSelf->DotControl__DOT___10802_) 
                                | (IData)(vlSelf->DotControl__DOT___10805_))));
        bufp->chgBit(oldp+428,(vlSelf->DotControl__DOT___19865___DOT___1_));
        bufp->chgBit(oldp+429,(vlSelf->DotControl__DOT___19867___DOT___1_));
        bufp->chgBit(oldp+430,(vlSelf->DotControl__DOT___19868___DOT___1_));
        bufp->chgBit(oldp+431,(vlSelf->DotControl__DOT___19869___DOT___2_));
        bufp->chgBit(oldp+432,(vlSelf->DotControl__DOT___19872___DOT___1_));
        bufp->chgBit(oldp+433,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19830___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19872___DOT___1_))))));
        bufp->chgBit(oldp+434,(vlSelf->DotControl__DOT___19874___DOT___1_));
        bufp->chgBit(oldp+435,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19786___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_))))));
        bufp->chgBit(oldp+436,(vlSelf->DotControl__DOT___19876___DOT___1_));
        bufp->chgBit(oldp+437,(vlSelf->DotControl__DOT___19882___DOT___1_));
        bufp->chgBit(oldp+438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19817___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19823___DOT___1_))))));
        bufp->chgBit(oldp+439,(vlSelf->DotControl__DOT___19883___DOT___1_));
        bufp->chgBit(oldp+440,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19808___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19814___DOT___1_))))));
        bufp->chgBit(oldp+441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19549___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19721___DOT___3_))))));
        bufp->chgBit(oldp+442,(((IData)(vlSelf->DotControl__DOT___08209_) 
                                | (IData)(vlSelf->DotControl__DOT___19597___DOT___1_))));
        bufp->chgBit(oldp+443,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                & (IData)(vlSelf->DotControl__DOT___19452___DOT___1_))));
        bufp->chgBit(oldp+444,(vlSelf->DotControl__DOT___19889___DOT___2_));
        bufp->chgBit(oldp+445,(vlSelf->DotControl__DOT___19890___DOT___1_));
        bufp->chgBit(oldp+446,(vlSelf->DotControl__DOT___19891___DOT___1_));
        bufp->chgBit(oldp+447,(vlSelf->DotControl__DOT___19892___DOT___2_));
        bufp->chgBit(oldp+448,(vlSelf->DotControl__DOT___19894___DOT___1_));
        bufp->chgBit(oldp+449,(vlSelf->DotControl__DOT___19895___DOT___1_));
        bufp->chgBit(oldp+450,(vlSelf->DotControl__DOT___19897___DOT___1_));
        bufp->chgBit(oldp+451,(vlSelf->DotControl__DOT___19896___DOT___2_));
        bufp->chgBit(oldp+452,(vlSelf->DotControl__DOT___19900___DOT___1_));
        bufp->chgBit(oldp+453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19656___DOT___3_))))));
        bufp->chgBit(oldp+454,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19658___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19656___DOT___3_)))))));
        bufp->chgBit(oldp+455,(vlSelf->DotControl__DOT___19902___DOT___2_));
        bufp->chgBit(oldp+456,(vlSelf->DotControl__DOT___19903___DOT___1_));
        bufp->chgBit(oldp+457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19902___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19903___DOT___1_)))));
        bufp->chgBit(oldp+458,(((~ (IData)(vlSelf->DotControl__DOT___19902___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___19903___DOT___1_))));
        bufp->chgBit(oldp+459,(((IData)(vlSelf->DotControl__DOT___10932_) 
                                | (IData)(vlSelf->DotControl__DOT___10940_))));
        bufp->chgBit(oldp+460,(vlSelf->DotControl__DOT___19909___DOT___1_));
        bufp->chgBit(oldp+461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19883___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19909___DOT___1_))))));
        bufp->chgBit(oldp+462,(vlSelf->DotControl__DOT___19911___DOT___1_));
        bufp->chgBit(oldp+463,(vlSelf->DotControl__DOT___19912___DOT___1_));
        bufp->chgBit(oldp+464,(vlSelf->DotControl__DOT___19915___DOT___2_));
        bufp->chgBit(oldp+465,(vlSelf->DotControl__DOT___20318___DOT___0_));
        bufp->chgBit(oldp+466,(vlSelf->DotControl__DOT___19919___DOT___1_));
        bufp->chgBit(oldp+467,(vlSelf->DotControl__DOT___19919___DOT___2_));
        bufp->chgBit(oldp+468,(vlSelf->DotControl__DOT___19921___DOT___1_));
        bufp->chgBit(oldp+469,(((~ (IData)(vlSelf->DotControl__DOT___19882___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10955_))));
        bufp->chgBit(oldp+470,(vlSelf->DotControl__DOT___19924___DOT___1_));
        bufp->chgBit(oldp+471,(vlSelf->DotControl__DOT___19925___DOT___1_));
        bufp->chgBit(oldp+472,(vlSelf->DotControl__DOT___19926___DOT___1_));
        bufp->chgBit(oldp+473,(vlSelf->DotControl__DOT___19928___DOT___1_));
        bufp->chgBit(oldp+474,(vlSelf->DotControl__DOT___19929___DOT___1_));
        bufp->chgBit(oldp+475,(vlSelf->DotControl__DOT___19930___DOT___1_));
        bufp->chgBit(oldp+476,(vlSelf->DotControl__DOT___19931___DOT___1_));
        bufp->chgBit(oldp+477,(vlSelf->DotControl__DOT___19932___DOT___1_));
        bufp->chgBit(oldp+478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19859___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19865___DOT___1_))))));
        bufp->chgBit(oldp+479,(vlSelf->DotControl__DOT___19933___DOT___1_));
        bufp->chgBit(oldp+480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19850___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10890_)))));
        bufp->chgBit(oldp+481,(vlSelf->DotControl__DOT___19945___DOT___1_));
        bufp->chgBit(oldp+482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19569___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10788_)))));
        bufp->chgBit(oldp+483,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                & (IData)(vlSelf->DotControl__DOT___19490___DOT___1_))));
        bufp->chgBit(oldp+484,(vlSelf->DotControl__DOT___19938___DOT___2_));
        bufp->chgBit(oldp+485,(vlSelf->DotControl__DOT___19939___DOT___1_));
        bufp->chgBit(oldp+486,(vlSelf->DotControl__DOT___19940___DOT___2_));
        bufp->chgBit(oldp+487,(vlSelf->DotControl__DOT___19942___DOT___1_));
        bufp->chgBit(oldp+488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10977_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19945___DOT___1_)))));
        bufp->chgBit(oldp+489,(((~ (IData)(vlSelf->DotControl__DOT___19945___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10977_))));
        bufp->chgBit(oldp+490,(((~ (IData)(vlSelf->DotControl__DOT___10977_)) 
                                & (IData)(vlSelf->DotControl__DOT___19945___DOT___1_))));
        bufp->chgBit(oldp+491,(vlSelf->DotControl__DOT___19948___DOT___1_));
        bufp->chgBit(oldp+492,(vlSelf->DotControl__DOT___19949___DOT___1_));
        bufp->chgBit(oldp+493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19618___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19685___DOT___3_))))));
        bufp->chgBit(oldp+494,(vlSelf->DotControl__DOT___19950___DOT___2_));
        bufp->chgBit(oldp+495,(vlSelf->DotControl__DOT___19952___DOT___1_));
        bufp->chgBit(oldp+496,(((~ (IData)(vlSelf->DotControl__DOT___19950___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___19952___DOT___1_))));
        bufp->chgBit(oldp+497,(vlSelf->DotControl__DOT___19956___DOT___1_));
        bufp->chgBit(oldp+498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19933___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19956___DOT___1_))))));
        bufp->chgBit(oldp+499,(vlSelf->DotControl__DOT___19958___DOT___1_));
        bufp->chgBit(oldp+500,(vlSelf->DotControl__DOT___19959___DOT___1_));
        bufp->chgBit(oldp+501,(vlSelf->DotControl__DOT___19960___DOT___2_));
        bufp->chgBit(oldp+502,(vlSelf->DotControl__DOT___19961___DOT___1_));
        bufp->chgBit(oldp+503,(vlSelf->DotControl__DOT___19962___DOT___2_));
        bufp->chgBit(oldp+504,(vlSelf->DotControl__DOT___19963___DOT___1_));
        bufp->chgBit(oldp+505,(vlSelf->DotControl__DOT___19966___DOT___1_));
        bufp->chgBit(oldp+506,(vlSelf->DotControl__DOT___19966___DOT___2_));
        bufp->chgBit(oldp+507,(vlSelf->DotControl__DOT___19968___DOT___1_));
        bufp->chgBit(oldp+508,(((~ (IData)(vlSelf->DotControl__DOT___19932___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11002_))));
        bufp->chgBit(oldp+509,(vlSelf->DotControl__DOT___19971___DOT___1_));
        bufp->chgBit(oldp+510,(vlSelf->DotControl__DOT___19972___DOT___1_));
        bufp->chgBit(oldp+511,(vlSelf->DotControl__DOT___19973___DOT___1_));
        bufp->chgBit(oldp+512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19869___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11007_)))));
        bufp->chgBit(oldp+513,(vlSelf->DotControl__DOT___19978___DOT___1_));
        bufp->chgBit(oldp+514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19978___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10905_)))));
        bufp->chgBit(oldp+515,(vlSelf->DotControl__DOT___19980___DOT___1_));
        bufp->chgBit(oldp+516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19931___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19980___DOT___1_))))));
        bufp->chgBit(oldp+517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19931___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19980___DOT___1_))))));
        bufp->chgBit(oldp+518,(vlSelf->DotControl__DOT___19983___DOT___1_));
        bufp->chgBit(oldp+519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10914_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19983___DOT___1_))))));
        bufp->chgBit(oldp+520,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19931___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___19980___DOT___1_)))) 
                                & (IData)(vlSelf->DotControl__DOT___10914_))));
        bufp->chgBit(oldp+521,(vlSelf->DotControl__DOT___19987___DOT___2_));
        bufp->chgBit(oldp+522,(vlSelf->DotControl__DOT___19988___DOT___1_));
        bufp->chgBit(oldp+523,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19924___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10856_)))));
        bufp->chgBit(oldp+524,(vlSelf->DotControl__DOT___19989___DOT___1_));
        bufp->chgBit(oldp+525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19911___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19921___DOT___1_))))));
        bufp->chgBit(oldp+526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10930_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___10940_))))));
        bufp->chgBit(oldp+527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19896___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___10930_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___10940_)))))));
        bufp->chgBit(oldp+528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19894___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10917_)))));
        bufp->chgBit(oldp+529,(vlSelf->DotControl__DOT___19994___DOT___1_));
        bufp->chgBit(oldp+530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19477___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19526___DOT___1_))))));
        bufp->chgBit(oldp+531,(vlSelf->DotControl__DOT___19995___DOT___2_));
        bufp->chgBit(oldp+532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19525___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_))))));
        bufp->chgBit(oldp+533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19890___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19525___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)))))));
        bufp->chgBit(oldp+534,(vlSelf->DotControl__DOT___19997___DOT___1_));
        bufp->chgBit(oldp+535,(vlSelf->DotControl__DOT___19999___DOT___1_));
        bufp->chgBit(oldp+536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19999___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11025_)))));
        bufp->chgBit(oldp+537,(vlSelf->DotControl__DOT___20001___DOT___1_));
        bufp->chgBit(oldp+538,(vlSelf->DotControl__DOT___20002___DOT___1_));
        bufp->chgBit(oldp+539,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19721___DOT___3_))))));
        bufp->chgBit(oldp+540,(vlSelf->DotControl__DOT___20003___DOT___2_));
        bufp->chgBit(oldp+541,(vlSelf->DotControl__DOT___20004___DOT___2_));
        bufp->chgBit(oldp+542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20003___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20004___DOT___2_))))));
        bufp->chgBit(oldp+543,(vlSelf->DotControl__DOT___20006___DOT___1_));
        bufp->chgBit(oldp+544,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19902___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19903___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19900___DOT___1_))))));
        bufp->chgBit(oldp+545,(vlSelf->DotControl__DOT___20010___DOT___2_));
        bufp->chgBit(oldp+546,(vlSelf->DotControl__DOT___20011___DOT___1_));
        bufp->chgBit(oldp+547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19523___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10947_)))));
        bufp->chgBit(oldp+548,(vlSelf->DotControl__DOT___20013___DOT___2_));
        bufp->chgBit(oldp+549,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20013___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20011___DOT___1_)))));
        bufp->chgBit(oldp+550,(vlSelf->DotControl__DOT___20015___DOT___1_));
        bufp->chgBit(oldp+551,(vlSelf->DotControl__DOT___20016___DOT___1_));
        bufp->chgBit(oldp+552,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20010___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20016___DOT___1_))))));
        bufp->chgBit(oldp+553,(vlSelf->DotControl__DOT___20019___DOT___1_));
        bufp->chgBit(oldp+554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20019___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11041_)))));
        bufp->chgBit(oldp+555,(((~ (IData)(vlSelf->DotControl__DOT___19989___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11054_))));
        bufp->chgBit(oldp+556,(vlSelf->DotControl__DOT___20024___DOT___1_));
        bufp->chgBit(oldp+557,(vlSelf->DotControl__DOT___20026___DOT___1_));
        bufp->chgBit(oldp+558,(vlSelf->DotControl__DOT___20027___DOT___1_));
        bufp->chgBit(oldp+559,(vlSelf->DotControl__DOT___20028___DOT___2_));
        bufp->chgBit(oldp+560,(vlSelf->DotControl__DOT___20031___DOT___1_));
        bufp->chgBit(oldp+561,(vlSelf->DotControl__DOT___20033___DOT___1_));
        bufp->chgBit(oldp+562,(vlSelf->DotControl__DOT___20034___DOT___1_));
        bufp->chgBit(oldp+563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19971___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19863___DOT___1_))))));
        bufp->chgBit(oldp+564,(vlSelf->DotControl__DOT___20035___DOT___1_));
        bufp->chgBit(oldp+565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19958___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19968___DOT___1_))))));
        bufp->chgBit(oldp+566,(((~ ((~ (IData)(vlSelf->DotControl__DOT___10977_)) 
                                    & (IData)(vlSelf->DotControl__DOT___19945___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___10987_))));
        bufp->chgBit(oldp+567,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10977_)) 
                                          | (IData)(vlSelf->DotControl__DOT___19945___DOT___1_))) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___10977_)) 
                                             & (IData)(vlSelf->DotControl__DOT___19945___DOT___1_))) 
                                         & (IData)(vlSelf->DotControl__DOT___10987_))))));
        bufp->chgBit(oldp+568,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19945___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10977_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19948___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___10987_)))))));
        bufp->chgBit(oldp+569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19948___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___10987_))))));
        bufp->chgBit(oldp+570,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19942___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10968_)))));
        bufp->chgBit(oldp+571,(vlSelf->DotControl__DOT___20040___DOT___1_));
        bufp->chgBit(oldp+572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19538___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_))))));
        bufp->chgBit(oldp+573,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19515___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19538___DOT___1_))))));
        bufp->chgBit(oldp+574,(vlSelf->DotControl__DOT___20042___DOT___2_));
        bufp->chgBit(oldp+575,(vlSelf->DotControl__DOT___20043___DOT___1_));
        bufp->chgBit(oldp+576,(vlSelf->DotControl__DOT___20044___DOT___1_));
        bufp->chgBit(oldp+577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20044___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11071_)))));
        bufp->chgBit(oldp+578,(((~ (IData)(vlSelf->DotControl__DOT___20044___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11071_))));
        bufp->chgBit(oldp+579,(vlSelf->DotControl__DOT___20048___DOT___1_));
        bufp->chgBit(oldp+580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19618___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10788_)))));
        bufp->chgBit(oldp+581,(vlSelf->DotControl__DOT___20049___DOT___2_));
        bufp->chgBit(oldp+582,(vlSelf->DotControl__DOT___20050___DOT___2_));
        bufp->chgBit(oldp+583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20049___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20050___DOT___2_))))));
        bufp->chgBit(oldp+584,(vlSelf->DotControl__DOT___20052___DOT___1_));
        bufp->chgBit(oldp+585,(vlSelf->DotControl__DOT___20054___DOT___1_));
        bufp->chgBit(oldp+586,(vlSelf->DotControl__DOT___20056___DOT___1_));
        bufp->chgBit(oldp+587,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19949___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10986_)))));
        bufp->chgBit(oldp+588,(vlSelf->DotControl__DOT___20057___DOT___1_));
        bufp->chgBit(oldp+589,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10573_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19960___DOT___2_))))));
        bufp->chgBit(oldp+590,(vlSelf->DotControl__DOT___20059___DOT___2_));
        bufp->chgBit(oldp+591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20057___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20059___DOT___2_))))));
        bufp->chgBit(oldp+592,(vlSelf->DotControl__DOT___20064___DOT___1_));
        bufp->chgBit(oldp+593,(vlSelf->DotControl__DOT___20066___DOT___1_));
        bufp->chgBit(oldp+594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20066___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11087_)))));
        bufp->chgBit(oldp+595,(((~ (IData)(vlSelf->DotControl__DOT___20035___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11101_))));
        bufp->chgBit(oldp+596,(vlSelf->DotControl__DOT___20071___DOT___1_));
        bufp->chgBit(oldp+597,(vlSelf->DotControl__DOT___20073___DOT___1_));
        bufp->chgBit(oldp+598,(vlSelf->DotControl__DOT___20074___DOT___1_));
        bufp->chgBit(oldp+599,(vlSelf->DotControl__DOT___20075___DOT___2_));
        bufp->chgBit(oldp+600,((1U ^ ((IData)(vlSelf->DotControl__DOT___11008_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___11108_)))));
        bufp->chgBit(oldp+601,(((IData)(vlSelf->DotControl__DOT___10905_) 
                                | (IData)(vlSelf->DotControl__DOT___11008_))));
        bufp->chgBit(oldp+602,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19869___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11007_))) 
                                      | ((IData)(vlSelf->DotControl__DOT___10905_) 
                                         | (IData)(vlSelf->DotControl__DOT___11008_))))));
        bufp->chgBit(oldp+603,(vlSelf->DotControl__DOT___20080___DOT___1_));
        bufp->chgBit(oldp+604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20033___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20080___DOT___1_))))));
        bufp->chgBit(oldp+605,(vlSelf->DotControl__DOT___20082___DOT___1_));
        bufp->chgBit(oldp+606,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19987___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20082___DOT___1_))))));
        bufp->chgBit(oldp+607,(vlSelf->DotControl__DOT___20088___DOT___1_));
        bufp->chgBit(oldp+608,(((IData)(vlSelf->DotControl__DOT___11062_) 
                                & (IData)(vlSelf->DotControl__DOT___11064_))));
        bufp->chgBit(oldp+609,(vlSelf->DotControl__DOT___20090___DOT___1_));
        bufp->chgBit(oldp+610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20024___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19919___DOT___1_))))));
        bufp->chgBit(oldp+611,(((IData)(vlSelf->DotControl__DOT___11040_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___19896___DOT___2_)) 
                                   | (~ ((IData)(vlSelf->DotControl__DOT___10932_) 
                                         | (IData)(vlSelf->DotControl__DOT___10940_)))))));
        bufp->chgBit(oldp+612,(vlSelf->DotControl__DOT___20091___DOT___2_));
        bufp->chgBit(oldp+613,(((~ (IData)(vlSelf->DotControl__DOT___20001___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11039_))));
        bufp->chgBit(oldp+614,(vlSelf->DotControl__DOT___20092___DOT___2_));
        bufp->chgBit(oldp+615,(vlSelf->DotControl__DOT___20094___DOT___1_));
        bufp->chgBit(oldp+616,(vlSelf->DotControl__DOT___20097___DOT___1_));
        bufp->chgBit(oldp+617,(vlSelf->DotControl__DOT___20098___DOT___1_));
        bufp->chgBit(oldp+618,(vlSelf->DotControl__DOT___20099___DOT___1_));
        bufp->chgBit(oldp+619,(vlSelf->DotControl__DOT___20100___DOT___1_));
        bufp->chgBit(oldp+620,(vlSelf->DotControl__DOT___20101___DOT___1_));
        bufp->chgBit(oldp+621,(vlSelf->DotControl__DOT___20103___DOT___1_));
        bufp->chgBit(oldp+622,(vlSelf->DotControl__DOT___20105___DOT___1_));
        bufp->chgBit(oldp+623,(vlSelf->DotControl__DOT___20106___DOT___1_));
        bufp->chgBit(oldp+624,(vlSelf->DotControl__DOT___20107___DOT___1_));
        bufp->chgBit(oldp+625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20015___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19915___DOT___2_))))));
        bufp->chgBit(oldp+626,(vlSelf->DotControl__DOT___20108___DOT___2_));
        bufp->chgBit(oldp+627,(vlSelf->DotControl__DOT___20109___DOT___1_));
        bufp->chgBit(oldp+628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20006___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20002___DOT___1_))))));
        bufp->chgBit(oldp+629,(vlSelf->DotControl__DOT___20110___DOT___1_));
        bufp->chgBit(oldp+630,(vlSelf->DotControl__DOT___20533___DOT___1_));
        bufp->chgBit(oldp+631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20533___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20110___DOT___1_)))));
        bufp->chgBit(oldp+632,(vlSelf->DotControl__DOT___20113___DOT___1_));
        bufp->chgBit(oldp+633,(vlSelf->DotControl__DOT___20114___DOT___1_));
        bufp->chgBit(oldp+634,(vlSelf->DotControl__DOT___20115___DOT___1_));
        bufp->chgBit(oldp+635,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20108___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20115___DOT___1_))))));
        bufp->chgBit(oldp+636,(vlSelf->DotControl__DOT___20117___DOT___1_));
        bufp->chgBit(oldp+637,(vlSelf->DotControl__DOT___20118___DOT___1_));
        bufp->chgBit(oldp+638,(vlSelf->DotControl__DOT___20119___DOT___1_));
        bufp->chgBit(oldp+639,(vlSelf->DotControl__DOT___20120___DOT___1_));
        bufp->chgBit(oldp+640,(vlSelf->DotControl__DOT___20121___DOT___1_));
        bufp->chgBit(oldp+641,(((IData)(vlSelf->DotControl__DOT___11050_) 
                                & (IData)(vlSelf->DotControl__DOT___10950_))));
        bufp->chgBit(oldp+642,(vlSelf->DotControl__DOT___20122___DOT___2_));
        bufp->chgBit(oldp+643,(vlSelf->DotControl__DOT___20124___DOT___1_));
        bufp->chgBit(oldp+644,(vlSelf->DotControl__DOT___20125___DOT___1_));
        bufp->chgBit(oldp+645,(vlSelf->DotControl__DOT___20127___DOT___1_));
        bufp->chgBit(oldp+646,(vlSelf->DotControl__DOT___20128___DOT___1_));
        bufp->chgBit(oldp+647,(vlSelf->DotControl__DOT___20129___DOT___1_));
        bufp->chgBit(oldp+648,(vlSelf->DotControl__DOT___20131___DOT___1_));
        bufp->chgBit(oldp+649,(((IData)(vlSelf->DotControl__DOT___11064_) 
                                & (IData)(vlSelf->DotControl__DOT___11062_))));
        bufp->chgBit(oldp+650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20131___DOT___1_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___11064_) 
                                         & (IData)(vlSelf->DotControl__DOT___11062_))))));
        bufp->chgBit(oldp+651,(vlSelf->DotControl__DOT___20134___DOT___1_));
        bufp->chgBit(oldp+652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20071___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19966___DOT___1_))))));
        bufp->chgBit(oldp+653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20054___DOT___1_)) 
                                      & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19945___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10977_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___19948___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___10987_)))))))));
        bufp->chgBit(oldp+654,(vlSelf->DotControl__DOT___20135___DOT___2_));
        bufp->chgBit(oldp+655,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20044___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___11071_))) 
                                & (IData)(vlSelf->DotControl__DOT___11085_))));
        bufp->chgBit(oldp+656,(vlSelf->DotControl__DOT___20136___DOT___2_));
        bufp->chgBit(oldp+657,(vlSelf->DotControl__DOT___20137___DOT___1_));
        bufp->chgBit(oldp+658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20043___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20040___DOT___1_))))));
        bufp->chgBit(oldp+659,(vlSelf->DotControl__DOT___20138___DOT___1_));
        bufp->chgBit(oldp+660,(vlSelf->DotControl__DOT___20140___DOT___1_));
        bufp->chgBit(oldp+661,(vlSelf->DotControl__DOT___20141___DOT___1_));
        bufp->chgBit(oldp+662,(vlSelf->DotControl__DOT___20339___DOT___1_));
        bufp->chgBit(oldp+663,(((~ (IData)(vlSelf->DotControl__DOT___19756___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20339___DOT___1_))));
        bufp->chgBit(oldp+664,(vlSelf->DotControl__DOT___20142___DOT___3_));
        bufp->chgBit(oldp+665,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19755___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19700___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10788_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19618___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___19845___DOT___04_))))));
        bufp->chgBit(oldp+666,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19700___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10788_)))));
        bufp->chgBit(oldp+667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19755___DOT___3_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19700___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10788_))))));
        bufp->chgBit(oldp+668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19618___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___19845___DOT___04_)))));
        bufp->chgBit(oldp+669,(vlSelf->DotControl__DOT___20144___DOT___1_));
        bufp->chgBit(oldp+670,(vlSelf->DotControl__DOT___20145___DOT___1_));
        bufp->chgBit(oldp+671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20140___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20145___DOT___1_))))));
        bufp->chgBit(oldp+672,(vlSelf->DotControl__DOT___20149___DOT___1_));
        bufp->chgBit(oldp+673,(((~ (IData)(vlSelf->DotControl__DOT___19962___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11093_))));
        bufp->chgBit(oldp+674,(vlSelf->DotControl__DOT___20151___DOT___2_));
        bufp->chgBit(oldp+675,(vlSelf->DotControl__DOT___20152___DOT___1_));
        bufp->chgBit(oldp+676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20052___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20048___DOT___1_))))));
        bufp->chgBit(oldp+677,(vlSelf->DotControl__DOT___20153___DOT___1_));
        bufp->chgBit(oldp+678,(vlSelf->DotControl__DOT___20584___DOT___1_));
        bufp->chgBit(oldp+679,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20153___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20584___DOT___1_))))));
        bufp->chgBit(oldp+680,(vlSelf->DotControl__DOT___20157___DOT___1_));
        bufp->chgBit(oldp+681,(vlSelf->DotControl__DOT___20158___DOT___1_));
        bufp->chgBit(oldp+682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20151___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20158___DOT___1_))))));
        bufp->chgBit(oldp+683,(vlSelf->DotControl__DOT___20160___DOT___1_));
        bufp->chgBit(oldp+684,(vlSelf->DotControl__DOT___20161___DOT___1_));
        bufp->chgBit(oldp+685,(vlSelf->DotControl__DOT___20162___DOT___1_));
        bufp->chgBit(oldp+686,(vlSelf->DotControl__DOT___20163___DOT___1_));
        bufp->chgBit(oldp+687,(vlSelf->DotControl__DOT___20164___DOT___1_));
        bufp->chgBit(oldp+688,(((~ (IData)(vlSelf->DotControl__DOT___20056___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11095_))));
        bufp->chgBit(oldp+689,(vlSelf->DotControl__DOT___20165___DOT___2_));
        bufp->chgBit(oldp+690,(vlSelf->DotControl__DOT___20167___DOT___1_));
        bufp->chgBit(oldp+691,(vlSelf->DotControl__DOT___20168___DOT___1_));
        bufp->chgBit(oldp+692,(vlSelf->DotControl__DOT___20170___DOT___1_));
        bufp->chgBit(oldp+693,(vlSelf->DotControl__DOT___20171___DOT___1_));
        bufp->chgBit(oldp+694,(vlSelf->DotControl__DOT___20172___DOT___1_));
        bufp->chgBit(oldp+695,(vlSelf->DotControl__DOT___20174___DOT___1_));
        bufp->chgBit(oldp+696,(((IData)(vlSelf->DotControl__DOT___11111_) 
                                & (IData)(vlSelf->DotControl__DOT___11109_))));
        bufp->chgBit(oldp+697,(vlSelf->DotControl__DOT___20175___DOT___2_));
        bufp->chgBit(oldp+698,(((IData)(vlSelf->DotControl__DOT___11109_) 
                                & (IData)(vlSelf->DotControl__DOT___11111_))));
        bufp->chgBit(oldp+699,(((IData)(vlSelf->DotControl__DOT___11164_) 
                                | (IData)(vlSelf->DotControl__DOT___11208_))));
        bufp->chgBit(oldp+700,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11210_)))));
        bufp->chgBit(oldp+701,(vlSelf->DotControl__DOT___20184___DOT___2_));
        bufp->chgBit(oldp+702,(((~ (IData)(vlSelf->DotControl__DOT___20028___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11161_))));
        bufp->chgBit(oldp+703,(vlSelf->DotControl__DOT___20185___DOT___2_));
        bufp->chgBit(oldp+704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20106___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20118___DOT___1_))))));
        bufp->chgBit(oldp+705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___2_))))));
        bufp->chgBit(oldp+706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19549___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___2_)))))));
        bufp->chgBit(oldp+707,(vlSelf->DotControl__DOT___20187___DOT___3_));
        bufp->chgBit(oldp+708,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19995___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19997___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20094___DOT___1_)))))));
        bufp->chgBit(oldp+709,((1U & ((IData)(vlSelf->DotControl__DOT___11127_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19995___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19997___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20094___DOT___1_))))))));
        bufp->chgBit(oldp+710,(((IData)(vlSelf->DotControl__DOT___11127_) 
                                & (IData)(vlSelf->DotControl__DOT___11124_))));
        bufp->chgBit(oldp+711,(vlSelf->DotControl__DOT___20189___DOT___2_));
        bufp->chgBit(oldp+712,(vlSelf->DotControl__DOT___20190___DOT___1_));
        bufp->chgBit(oldp+713,(vlSelf->DotControl__DOT___20191___DOT___1_));
        bufp->chgBit(oldp+714,(vlSelf->DotControl__DOT___20192___DOT___1_));
        bufp->chgBit(oldp+715,(vlSelf->DotControl__DOT___20194___DOT___1_));
        bufp->chgBit(oldp+716,(vlSelf->DotControl__DOT___20195___DOT___1_));
        bufp->chgBit(oldp+717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20189___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20195___DOT___1_))))));
        bufp->chgBit(oldp+718,(vlSelf->DotControl__DOT___20198___DOT___1_));
        bufp->chgBit(oldp+719,(vlSelf->DotControl__DOT___20198___DOT___2_));
        bufp->chgBit(oldp+720,(vlSelf->DotControl__DOT___20200___DOT___1_));
        bufp->chgBit(oldp+721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20113___DOT___1_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___19523___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___10947_)))))));
        bufp->chgBit(oldp+722,(vlSelf->DotControl__DOT___20201___DOT___2_));
        bufp->chgBit(oldp+723,(vlSelf->DotControl__DOT___20202___DOT___1_));
        bufp->chgBit(oldp+724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20100___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20099___DOT___1_))))));
        bufp->chgBit(oldp+725,(vlSelf->DotControl__DOT___20203___DOT___1_));
        bufp->chgBit(oldp+726,(vlSelf->DotControl__DOT___20204___DOT___1_));
        bufp->chgBit(oldp+727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20203___DOT___1_)))));
        bufp->chgBit(oldp+728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20533___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11236_)))));
        bufp->chgBit(oldp+729,(vlSelf->DotControl__DOT___20210___DOT___1_));
        bufp->chgBit(oldp+730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20201___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20210___DOT___1_))))));
        bufp->chgBit(oldp+731,(vlSelf->DotControl__DOT___20212___DOT___1_));
        bufp->chgBit(oldp+732,(((IData)(vlSelf->DotControl__DOT___11243_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___20106___DOT___1_))))));
        bufp->chgBit(oldp+733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20106___DOT___1_))))));
        bufp->chgBit(oldp+734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20114___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20109___DOT___1_))))));
        bufp->chgBit(oldp+735,(vlSelf->DotControl__DOT___20216___DOT___2_));
        bufp->chgBit(oldp+736,(vlSelf->DotControl__DOT___20217___DOT___1_));
        bufp->chgBit(oldp+737,(vlSelf->DotControl__DOT___20219___DOT___1_));
        bufp->chgBit(oldp+738,(vlSelf->DotControl__DOT___20220___DOT___1_));
        bufp->chgBit(oldp+739,(vlSelf->DotControl__DOT___20222___DOT___1_));
        bufp->chgBit(oldp+740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20125___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20120___DOT___1_))))));
        bufp->chgBit(oldp+741,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20120___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20125___DOT___1_))))));
        bufp->chgBit(oldp+742,(vlSelf->DotControl__DOT___20224___DOT___1_));
        bufp->chgBit(oldp+743,(vlSelf->DotControl__DOT___20225___DOT___1_));
        bufp->chgBit(oldp+744,(vlSelf->DotControl__DOT___20226___DOT___1_));
        bufp->chgBit(oldp+745,(((~ (IData)(vlSelf->DotControl__DOT___20129___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11257_))));
        bufp->chgBit(oldp+746,(vlSelf->DotControl__DOT___20229___DOT___1_));
        bufp->chgBit(oldp+747,(((~ (IData)(vlSelf->DotControl__DOT___20075___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11204_))));
        bufp->chgBit(oldp+748,(vlSelf->DotControl__DOT___20231___DOT___2_));
        bufp->chgBit(oldp+749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20163___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20168___DOT___1_))))));
        bufp->chgBit(oldp+750,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20149___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20161___DOT___1_))))));
        bufp->chgBit(oldp+751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20043___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20138___DOT___1_))))));
        bufp->chgBit(oldp+752,((1U & (~ (IData)(vlSelf->DotControl__DOT___11170_)))));
        bufp->chgBit(oldp+753,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11170_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20042___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20043___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20138___DOT___1_))))))));
        bufp->chgBit(oldp+754,(vlSelf->DotControl__DOT___20239___DOT___1_));
        bufp->chgBit(oldp+755,(vlSelf->DotControl__DOT___20240___DOT___1_));
        bufp->chgBit(oldp+756,(vlSelf->DotControl__DOT___20241___DOT___1_));
        bufp->chgBit(oldp+757,(vlSelf->DotControl__DOT___20242___DOT___1_));
        bufp->chgBit(oldp+758,(vlSelf->DotControl__DOT___20244___DOT___1_));
        bufp->chgBit(oldp+759,(vlSelf->DotControl__DOT___20246___DOT___1_));
        bufp->chgBit(oldp+760,(vlSelf->DotControl__DOT___20246___DOT___2_));
        bufp->chgBit(oldp+761,(vlSelf->DotControl__DOT___20248___DOT___1_));
        bufp->chgBit(oldp+762,(((~ ((~ (IData)(vlSelf->DotControl__DOT___10573_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___19960___DOT___2_)))) 
                                & (IData)(vlSelf->DotControl__DOT___11187_))));
        bufp->chgBit(oldp+763,(vlSelf->DotControl__DOT___20249___DOT___2_));
        bufp->chgBit(oldp+764,(vlSelf->DotControl__DOT___20250___DOT___1_));
        bufp->chgBit(oldp+765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20144___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20141___DOT___1_))))));
        bufp->chgBit(oldp+766,(vlSelf->DotControl__DOT___20253___DOT___2_));
        bufp->chgBit(oldp+767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19860___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10725_)))));
        bufp->chgBit(oldp+768,(vlSelf->DotControl__DOT___20252___DOT___2_));
        bufp->chgBit(oldp+769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10725_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_))))));
        bufp->chgBit(oldp+770,((1U & (((~ (IData)(vlSelf->DotControl__DOT___10725_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)))));
        bufp->chgBit(oldp+771,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20584___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11284_)))));
        bufp->chgBit(oldp+772,(vlSelf->DotControl__DOT___20258___DOT___1_));
        bufp->chgBit(oldp+773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20249___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20258___DOT___1_))))));
        bufp->chgBit(oldp+774,(vlSelf->DotControl__DOT___20260___DOT___1_));
        bufp->chgBit(oldp+775,(((IData)(vlSelf->DotControl__DOT___11291_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20161___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___20149___DOT___1_))))));
        bufp->chgBit(oldp+776,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20161___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20149___DOT___1_))))));
        bufp->chgBit(oldp+777,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20157___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20152___DOT___1_))))));
        bufp->chgBit(oldp+778,(vlSelf->DotControl__DOT___20264___DOT___2_));
        bufp->chgBit(oldp+779,(vlSelf->DotControl__DOT___20265___DOT___1_));
        bufp->chgBit(oldp+780,(vlSelf->DotControl__DOT___20267___DOT___1_));
        bufp->chgBit(oldp+781,(vlSelf->DotControl__DOT___20268___DOT___1_));
        bufp->chgBit(oldp+782,(((IData)(vlSelf->DotControl__DOT___11299_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20168___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___20163___DOT___1_))))));
        bufp->chgBit(oldp+783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20168___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20163___DOT___1_))))));
        bufp->chgBit(oldp+784,(vlSelf->DotControl__DOT___20272___DOT___1_));
        bufp->chgBit(oldp+785,(vlSelf->DotControl__DOT___20273___DOT___1_));
        bufp->chgBit(oldp+786,(((~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11304_))));
        bufp->chgBit(oldp+787,(vlSelf->DotControl__DOT___20276___DOT___1_));
        bufp->chgBit(oldp+788,(((IData)(vlSelf->DotControl__DOT___11260_) 
                                & (IData)(vlSelf->DotControl__DOT___11308_))));
        bufp->chgBit(oldp+789,(vlSelf->DotControl__DOT___20280___DOT___1_));
        bufp->chgBit(oldp+790,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_))))));
        bufp->chgBit(oldp+791,(vlSelf->DotControl__DOT___20285___DOT___1_));
        bufp->chgBit(oldp+792,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20280___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20184___DOT___2_))))));
        bufp->chgBit(oldp+793,(vlSelf->DotControl__DOT___20286___DOT___1_));
        bufp->chgBit(oldp+794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20185___DOT___2_))))));
        bufp->chgBit(oldp+795,(vlSelf->DotControl__DOT___20287___DOT___1_));
        bufp->chgBit(oldp+796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20224___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11154_)))));
        bufp->chgBit(oldp+797,(vlSelf->DotControl__DOT___20288___DOT___1_));
        bufp->chgBit(oldp+798,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20220___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11245_)))));
        bufp->chgBit(oldp+799,(vlSelf->DotControl__DOT___20289___DOT___1_));
        bufp->chgBit(oldp+800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20200___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20212___DOT___1_))))));
        bufp->chgBit(oldp+801,(vlSelf->DotControl__DOT___20291___DOT___1_));
        bufp->chgBit(oldp+802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19593___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19670___DOT___1_))))));
        bufp->chgBit(oldp+803,(vlSelf->DotControl__DOT___20292___DOT___2_));
        bufp->chgBit(oldp+804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19669___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_))))));
        bufp->chgBit(oldp+805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19890___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___19669___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___19592___DOT___2_)))))));
        bufp->chgBit(oldp+806,(vlSelf->DotControl__DOT___20294___DOT___1_));
        bufp->chgBit(oldp+807,(vlSelf->DotControl__DOT___20296___DOT___1_));
        bufp->chgBit(oldp+808,(vlSelf->DotControl__DOT___20297___DOT___1_));
        bufp->chgBit(oldp+809,(vlSelf->DotControl__DOT___20300___DOT___1_));
        bufp->chgBit(oldp+810,(vlSelf->DotControl__DOT___20301___DOT___1_));
        bufp->chgBit(oldp+811,(vlSelf->DotControl__DOT___20302___DOT___1_));
        bufp->chgBit(oldp+812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20194___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20190___DOT___1_))))));
        bufp->chgBit(oldp+813,(vlSelf->DotControl__DOT___20303___DOT___1_));
        bufp->chgBit(oldp+814,(vlSelf->DotControl__DOT___20304___DOT___1_));
        bufp->chgBit(oldp+815,(((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20303___DOT___1_))));
        bufp->chgBit(oldp+816,(vlSelf->DotControl__DOT___20309___DOT___1_));
        bufp->chgBit(oldp+817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20301___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20309___DOT___1_))))));
        bufp->chgBit(oldp+818,(vlSelf->DotControl__DOT___20311___DOT___1_));
        bufp->chgBit(oldp+819,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_))))));
        bufp->chgBit(oldp+820,(vlSelf->DotControl__DOT___20315___DOT___1_));
        bufp->chgBit(oldp+821,(vlSelf->DotControl__DOT___20316___DOT___1_));
        bufp->chgBit(oldp+822,(((~ (IData)(vlSelf->DotControl__DOT___20318___DOT___0_)) 
                                & (IData)(vlSelf->DotControl__DOT___11346_))));
        bufp->chgBit(oldp+823,(((~ (IData)(vlSelf->DotControl__DOT___20533___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20318___DOT___0_))));
        bufp->chgBit(oldp+824,(vlSelf->DotControl__DOT___20319___DOT___1_));
        bufp->chgBit(oldp+825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20315___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11349_)))));
        bufp->chgBit(oldp+826,(vlSelf->DotControl__DOT___20324___DOT___1_));
        bufp->chgBit(oldp+827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20324___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20219___DOT___1_)))));
        bufp->chgBit(oldp+828,(vlSelf->DotControl__DOT___20328___DOT___1_));
        bufp->chgBit(oldp+829,(((IData)(vlSelf->DotControl__DOT___20226___DOT___1_) 
                                | (IData)(vlSelf->DotControl__DOT___11358_))));
        bufp->chgBit(oldp+830,(vlSelf->DotControl__DOT___20333___DOT___1_));
        bufp->chgBit(oldp+831,(vlSelf->DotControl__DOT___20334___DOT___1_));
        bufp->chgBit(oldp+832,(((IData)(vlSelf->DotControl__DOT___11301_) 
                                | (IData)(vlSelf->DotControl__DOT___11197_))));
        bufp->chgBit(oldp+833,(vlSelf->DotControl__DOT___20335___DOT___1_));
        bufp->chgBit(oldp+834,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20268___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11293_)))));
        bufp->chgBit(oldp+835,(vlSelf->DotControl__DOT___20336___DOT___1_));
        bufp->chgBit(oldp+836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20260___DOT___1_))))));
        bufp->chgBit(oldp+837,(vlSelf->DotControl__DOT___20337___DOT___1_));
        bufp->chgBit(oldp+838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11268_)))));
        bufp->chgBit(oldp+839,(vlSelf->DotControl__DOT___20338___DOT___1_));
        bufp->chgBit(oldp+840,(vlSelf->DotControl__DOT___20339___DOT___2_));
        bufp->chgBit(oldp+841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_))))));
        bufp->chgBit(oldp+842,(vlSelf->DotControl__DOT___20342___DOT___1_));
        bufp->chgBit(oldp+843,(vlSelf->DotControl__DOT___20343___DOT___1_));
        bufp->chgBit(oldp+844,(vlSelf->DotControl__DOT___20346___DOT___1_));
        bufp->chgBit(oldp+845,(vlSelf->DotControl__DOT___20347___DOT___1_));
        bufp->chgBit(oldp+846,(vlSelf->DotControl__DOT___20348___DOT___1_));
        bufp->chgBit(oldp+847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20241___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_))))));
        bufp->chgBit(oldp+848,(vlSelf->DotControl__DOT___20349___DOT___1_));
        bufp->chgBit(oldp+849,(((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                & (IData)(vlSelf->DotControl__DOT___20349___DOT___1_))));
        bufp->chgBit(oldp+850,(vlSelf->DotControl__DOT___20356___DOT___1_));
        bufp->chgBit(oldp+851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20347___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20356___DOT___1_))))));
        bufp->chgBit(oldp+852,(vlSelf->DotControl__DOT___20358___DOT___1_));
        bufp->chgBit(oldp+853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20346___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20358___DOT___1_))))));
        bufp->chgBit(oldp+854,(vlSelf->DotControl__DOT___20362___DOT___1_));
        bufp->chgBit(oldp+855,(vlSelf->DotControl__DOT___20363___DOT___1_));
        bufp->chgBit(oldp+856,(((~ (IData)(vlSelf->DotControl__DOT___19962___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11393_))));
        bufp->chgBit(oldp+857,(vlSelf->DotControl__DOT___20366___DOT___1_));
        bufp->chgBit(oldp+858,(vlSelf->DotControl__DOT___20367___DOT___2_));
        bufp->chgBit(oldp+859,(vlSelf->DotControl__DOT___20368___DOT___1_));
        bufp->chgBit(oldp+860,(vlSelf->DotControl__DOT___20369___DOT___1_));
        bufp->chgBit(oldp+861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20362___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11399_)))));
        bufp->chgBit(oldp+862,(vlSelf->DotControl__DOT___20374___DOT___1_));
        bufp->chgBit(oldp+863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20374___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20267___DOT___1_)))));
        bufp->chgBit(oldp+864,(vlSelf->DotControl__DOT___20378___DOT___1_));
        bufp->chgBit(oldp+865,(vlSelf->DotControl__DOT___20380___DOT___2_));
        bufp->chgBit(oldp+866,(vlSelf->DotControl__DOT___20383___DOT___1_));
        bufp->chgBit(oldp+867,(vlSelf->DotControl__DOT___20382___DOT___2_));
        bufp->chgBit(oldp+868,(vlSelf->DotControl__DOT___20384___DOT___1_));
        bufp->chgBit(oldp+869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20333___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_))))));
        bufp->chgBit(oldp+870,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11415_)))));
        bufp->chgBit(oldp+871,(vlSelf->DotControl__DOT___20388___DOT___1_));
        bufp->chgBit(oldp+872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11360_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20286___DOT___1_))))));
        bufp->chgBit(oldp+873,(vlSelf->DotControl__DOT___20393___DOT___2_));
        bufp->chgBit(oldp+874,(vlSelf->DotControl__DOT___20394___DOT___1_));
        bufp->chgBit(oldp+875,(vlSelf->DotControl__DOT___20398___DOT___1_));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___20399___DOT___1_));
        bufp->chgBit(oldp+877,(vlSelf->DotControl__DOT___20400___DOT___1_));
        bufp->chgBit(oldp+878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20187___DOT___3_))))));
        bufp->chgBit(oldp+879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20187___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_))))));
        bufp->chgBit(oldp+880,(vlSelf->DotControl__DOT___20402___DOT___1_));
        bufp->chgBit(oldp+881,(vlSelf->DotControl__DOT___20403___DOT___1_));
        bufp->chgBit(oldp+882,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11335_)))));
        bufp->chgBit(oldp+883,(vlSelf->DotControl__DOT___20405___DOT___1_));
        bufp->chgBit(oldp+884,(((~ (IData)(vlSelf->DotControl__DOT___20403___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11439_))));
        bufp->chgBit(oldp+885,(vlSelf->DotControl__DOT___20413___DOT___1_));
        bufp->chgBit(oldp+886,(vlSelf->DotControl__DOT___20416___DOT___1_));
        bufp->chgBit(oldp+887,(vlSelf->DotControl__DOT___20416___DOT___2_));
        bufp->chgBit(oldp+888,(vlSelf->DotControl__DOT___20418___DOT___1_));
        bufp->chgBit(oldp+889,(((~ (IData)(vlSelf->DotControl__DOT___19915___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11346_))));
        bufp->chgBit(oldp+890,(vlSelf->DotControl__DOT___20420___DOT___1_));
        bufp->chgBit(oldp+891,(vlSelf->DotControl__DOT___20421___DOT___2_));
        bufp->chgBit(oldp+892,(vlSelf->DotControl__DOT___20422___DOT___1_));
        bufp->chgBit(oldp+893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20533___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20013___DOT___2_))))));
        bufp->chgBit(oldp+894,(vlSelf->DotControl__DOT___20423___DOT___1_));
        bufp->chgBit(oldp+895,(vlSelf->DotControl__DOT___20424___DOT___1_));
        bufp->chgBit(oldp+896,(vlSelf->DotControl__DOT___20425___DOT___1_));
        bufp->chgBit(oldp+897,(((~ (IData)(vlSelf->DotControl__DOT___20422___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11454_))));
        bufp->chgBit(oldp+898,(vlSelf->DotControl__DOT___20428___DOT___1_));
        bufp->chgBit(oldp+899,(vlSelf->DotControl__DOT___20429___DOT___1_));
        bufp->chgBit(oldp+900,(vlSelf->DotControl__DOT___20430___DOT___1_));
        bufp->chgBit(oldp+901,(vlSelf->DotControl__DOT___20430___DOT___2_));
        bufp->chgBit(oldp+902,(vlSelf->DotControl__DOT___20433___DOT___1_));
        bufp->chgBit(oldp+903,(vlSelf->DotControl__DOT___20434___DOT___1_));
        bufp->chgBit(oldp+904,(vlSelf->DotControl__DOT___20437___DOT___1_));
        bufp->chgBit(oldp+905,(vlSelf->DotControl__DOT___20437___DOT___2_));
        bufp->chgBit(oldp+906,(vlSelf->DotControl__DOT___20439___DOT___1_));
        bufp->chgBit(oldp+907,(vlSelf->DotControl__DOT___20441___DOT___1_));
        bufp->chgBit(oldp+908,(vlSelf->DotControl__DOT___20441___DOT___2_));
        bufp->chgBit(oldp+909,(vlSelf->DotControl__DOT___20443___DOT___1_));
        bufp->chgBit(oldp+910,(vlSelf->DotControl__DOT___20447___DOT___1_));
        bufp->chgBit(oldp+911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20380___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20382___DOT___2_))))));
        bufp->chgBit(oldp+912,(vlSelf->DotControl__DOT___20449___DOT___1_));
        bufp->chgBit(oldp+913,(vlSelf->DotControl__DOT___20450___DOT___1_));
        bufp->chgBit(oldp+914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20343___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11268_)))));
        bufp->chgBit(oldp+915,(vlSelf->DotControl__DOT___20451___DOT___1_));
        bufp->chgBit(oldp+916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11481_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11268_)))));
        bufp->chgBit(oldp+917,(vlSelf->DotControl__DOT___20456___DOT___1_));
        bufp->chgBit(oldp+918,(vlSelf->DotControl__DOT___20457___DOT___1_));
        bufp->chgBit(oldp+919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11382_)))));
        bufp->chgBit(oldp+920,(vlSelf->DotControl__DOT___20460___DOT___1_));
        bufp->chgBit(oldp+921,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11370_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_))))));
        bufp->chgBit(oldp+922,(vlSelf->DotControl__DOT___20461___DOT___1_));
        bufp->chgBit(oldp+923,(vlSelf->DotControl__DOT___20462___DOT___2_));
        bufp->chgBit(oldp+924,(((~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___20461___DOT___1_))));
        bufp->chgBit(oldp+925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20460___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___11493_))))));
        bufp->chgBit(oldp+926,(vlSelf->DotControl__DOT___20469___DOT___1_));
        bufp->chgBit(oldp+927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20457___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20469___DOT___1_))))));
        bufp->chgBit(oldp+928,(vlSelf->DotControl__DOT___20472___DOT___1_));
        bufp->chgBit(oldp+929,(vlSelf->DotControl__DOT___20472___DOT___2_));
        bufp->chgBit(oldp+930,(vlSelf->DotControl__DOT___20474___DOT___1_));
        bufp->chgBit(oldp+931,(vlSelf->DotControl__DOT___20475___DOT___1_));
        bufp->chgBit(oldp+932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20584___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20059___DOT___2_))))));
        bufp->chgBit(oldp+933,(vlSelf->DotControl__DOT___20476___DOT___1_));
        bufp->chgBit(oldp+934,(vlSelf->DotControl__DOT___20477___DOT___1_));
        bufp->chgBit(oldp+935,(vlSelf->DotControl__DOT___20478___DOT___1_));
        bufp->chgBit(oldp+936,(((~ (IData)(vlSelf->DotControl__DOT___20475___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11507_))));
        bufp->chgBit(oldp+937,(vlSelf->DotControl__DOT___20481___DOT___1_));
        bufp->chgBit(oldp+938,(vlSelf->DotControl__DOT___20482___DOT___1_));
        bufp->chgBit(oldp+939,(vlSelf->DotControl__DOT___20483___DOT___1_));
        bufp->chgBit(oldp+940,(vlSelf->DotControl__DOT___20483___DOT___2_));
        bufp->chgBit(oldp+941,(vlSelf->DotControl__DOT___20486___DOT___1_));
        bufp->chgBit(oldp+942,(vlSelf->DotControl__DOT___20487___DOT___1_));
        bufp->chgBit(oldp+943,(((IData)(vlSelf->DotControl__DOT___11517_) 
                                & (IData)(vlSelf->DotControl__DOT___20449___DOT___1_))));
        bufp->chgBit(oldp+944,(vlSelf->DotControl__DOT___20493___DOT___1_));
        bufp->chgBit(oldp+945,(vlSelf->DotControl__DOT___20493___DOT___2_));
        bufp->chgBit(oldp+946,(vlSelf->DotControl__DOT___20495___DOT___1_));
        bufp->chgBit(oldp+947,(((IData)(vlSelf->DotControl__DOT___11524_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20382___DOT___2_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___20380___DOT___2_))))));
        bufp->chgBit(oldp+948,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20382___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20380___DOT___2_))))));
        bufp->chgBit(oldp+949,(vlSelf->DotControl__DOT___20498___DOT___1_));
        bufp->chgBit(oldp+950,(vlSelf->DotControl__DOT___20500___DOT___1_));
        bufp->chgBit(oldp+951,(((~ (IData)(vlSelf->DotControl__DOT___20500___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11420_))));
        bufp->chgBit(oldp+952,(vlSelf->DotControl__DOT___20502___DOT___1_));
        bufp->chgBit(oldp+953,(vlSelf->DotControl__DOT___20505___DOT___1_));
        bufp->chgBit(oldp+954,(vlSelf->DotControl__DOT___20506___DOT___1_));
        bufp->chgBit(oldp+955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11473_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20393___DOT___2_))))));
        bufp->chgBit(oldp+956,(vlSelf->DotControl__DOT___20507___DOT___1_));
        bufp->chgBit(oldp+957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20439___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20319___DOT___1_))))));
        bufp->chgBit(oldp+958,(vlSelf->DotControl__DOT___20508___DOT___1_));
        bufp->chgBit(oldp+959,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20405___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11435_)))));
        bufp->chgBit(oldp+960,(vlSelf->DotControl__DOT___20510___DOT___1_));
        bufp->chgBit(oldp+961,(((~ (IData)(vlSelf->DotControl__DOT___20510___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11538_))));
        bufp->chgBit(oldp+962,(vlSelf->DotControl__DOT___20513___DOT___1_));
        bufp->chgBit(oldp+963,(vlSelf->DotControl__DOT___20514___DOT___1_));
        bufp->chgBit(oldp+964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20514___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11536_)))));
        bufp->chgBit(oldp+965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20398___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20187___DOT___3_))))));
        bufp->chgBit(oldp+966,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20187___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20398___DOT___1_))))));
        bufp->chgBit(oldp+967,(vlSelf->DotControl__DOT___20522___DOT___2_));
        bufp->chgBit(oldp+968,(vlSelf->DotControl__DOT___20523___DOT___1_));
        bufp->chgBit(oldp+969,(vlSelf->DotControl__DOT___20524___DOT___1_));
        bufp->chgBit(oldp+970,(vlSelf->DotControl__DOT___20525___DOT___1_));
        bufp->chgBit(oldp+971,(vlSelf->DotControl__DOT___20527___DOT___1_));
        bufp->chgBit(oldp+972,(vlSelf->DotControl__DOT___20526___DOT___2_));
        bufp->chgBit(oldp+973,(vlSelf->DotControl__DOT___20529___DOT___1_));
        bufp->chgBit(oldp+974,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20428___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20318___DOT___0_))))));
        bufp->chgBit(oldp+975,(vlSelf->DotControl__DOT___20530___DOT___1_));
        bufp->chgBit(oldp+976,(((IData)(vlSelf->DotControl__DOT___11438_) 
                                | (IData)(vlSelf->DotControl__DOT___11432_))));
        bufp->chgBit(oldp+977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10642_)) 
                                      | (IData)(vlSelf->DotControl__DOT___10695_)))));
        bufp->chgBit(oldp+978,((1U & ((IData)(vlSelf->DotControl__DOT___10947_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___10642_)) 
                                         | (IData)(vlSelf->DotControl__DOT___10695_))))));
        bufp->chgBit(oldp+979,(vlSelf->DotControl__DOT___20532___DOT___1_));
        bufp->chgBit(oldp+980,(vlSelf->DotControl__DOT___20534___DOT___1_));
        bufp->chgBit(oldp+981,(vlSelf->DotControl__DOT___20535___DOT___1_));
        bufp->chgBit(oldp+982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20425___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20423___DOT___1_))))));
        bufp->chgBit(oldp+983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20423___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20425___DOT___1_))))));
        bufp->chgBit(oldp+984,(vlSelf->DotControl__DOT___20537___DOT___1_));
        bufp->chgBit(oldp+985,(((~ (IData)(vlSelf->DotControl__DOT___20530___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11565_))));
        bufp->chgBit(oldp+986,(((~ (IData)(vlSelf->DotControl__DOT___20529___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11567_))));
        bufp->chgBit(oldp+987,(vlSelf->DotControl__DOT___20542___DOT___1_));
        bufp->chgBit(oldp+988,(vlSelf->DotControl__DOT___20543___DOT___1_));
        bufp->chgBit(oldp+989,(vlSelf->DotControl__DOT___20544___DOT___1_));
        bufp->chgBit(oldp+990,(vlSelf->DotControl__DOT___20546___DOT___1_));
        bufp->chgBit(oldp+991,(vlSelf->DotControl__DOT___20545___DOT___2_));
        bufp->chgBit(oldp+992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20433___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20430___DOT___1_))))));
        bufp->chgBit(oldp+993,(vlSelf->DotControl__DOT___20548___DOT___2_));
        bufp->chgBit(oldp+994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20430___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20433___DOT___1_))))));
        bufp->chgBit(oldp+995,(vlSelf->DotControl__DOT___20550___DOT___1_));
        bufp->chgBit(oldp+996,(vlSelf->DotControl__DOT___20551___DOT___1_));
        bufp->chgBit(oldp+997,(vlSelf->DotControl__DOT___20552___DOT___1_));
        bufp->chgBit(oldp+998,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20441___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20552___DOT___1_))))));
        bufp->chgBit(oldp+999,(vlSelf->DotControl__DOT___20555___DOT___1_));
        bufp->chgBit(oldp+1000,(vlSelf->DotControl__DOT___20556___DOT___1_));
        bufp->chgBit(oldp+1001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20378___DOT___1_))))));
        bufp->chgBit(oldp+1002,(vlSelf->DotControl__DOT___20557___DOT___1_));
        bufp->chgBit(oldp+1003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20369___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11519_)))));
        bufp->chgBit(oldp+1004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20456___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20450___DOT___1_))))));
        bufp->chgBit(oldp+1005,(vlSelf->DotControl__DOT___20558___DOT___2_));
        bufp->chgBit(oldp+1006,(vlSelf->DotControl__DOT___20559___DOT___1_));
        bufp->chgBit(oldp+1007,(((IData)(vlSelf->DotControl__DOT___11380_) 
                                 | (IData)(vlSelf->DotControl__DOT___11492_))));
        bufp->chgBit(oldp+1008,(((IData)(vlSelf->DotControl__DOT___11588_) 
                                 & (IData)(vlSelf->DotControl__DOT___11589_))));
        bufp->chgBit(oldp+1009,(((~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11591_))));
        bufp->chgBit(oldp+1010,(vlSelf->DotControl__DOT___20566___DOT___1_));
        bufp->chgBit(oldp+1011,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20566___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11587_)))));
        bufp->chgBit(oldp+1012,(vlSelf->DotControl__DOT___20574___DOT___1_));
        bufp->chgBit(oldp+1013,(vlSelf->DotControl__DOT___20574___DOT___2_));
        bufp->chgBit(oldp+1014,(vlSelf->DotControl__DOT___20575___DOT___1_));
        bufp->chgBit(oldp+1015,(vlSelf->DotControl__DOT___20576___DOT___1_));
        bufp->chgBit(oldp+1016,(vlSelf->DotControl__DOT___20577___DOT___1_));
        bufp->chgBit(oldp+1017,(vlSelf->DotControl__DOT___20578___DOT___1_));
        bufp->chgBit(oldp+1018,(vlSelf->DotControl__DOT___20579___DOT___1_));
        bufp->chgBit(oldp+1019,(vlSelf->DotControl__DOT___20580___DOT___1_));
        bufp->chgBit(oldp+1020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20481___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19963___DOT___1_))))));
        bufp->chgBit(oldp+1021,(vlSelf->DotControl__DOT___20581___DOT___1_));
        bufp->chgBit(oldp+1022,(((IData)(vlSelf->DotControl__DOT___11487_) 
                                 | (IData)(vlSelf->DotControl__DOT___11496_))));
        bufp->chgBit(oldp+1023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11380_)))));
        bufp->chgBit(oldp+1024,(vlSelf->DotControl__DOT___20583___DOT___1_));
        bufp->chgBit(oldp+1025,(vlSelf->DotControl__DOT___20585___DOT___1_));
        bufp->chgBit(oldp+1026,(vlSelf->DotControl__DOT___20586___DOT___1_));
        bufp->chgBit(oldp+1027,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20478___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_))))));
        bufp->chgBit(oldp+1028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20478___DOT___1_))))));
        bufp->chgBit(oldp+1029,(vlSelf->DotControl__DOT___20588___DOT___1_));
        bufp->chgBit(oldp+1030,(((~ (IData)(vlSelf->DotControl__DOT___20581___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11616_))));
        bufp->chgBit(oldp+1031,(((~ (IData)(vlSelf->DotControl__DOT___20580___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11618_))));
        bufp->chgBit(oldp+1032,(vlSelf->DotControl__DOT___20593___DOT___1_));
        bufp->chgBit(oldp+1033,(vlSelf->DotControl__DOT___20594___DOT___1_));
        bufp->chgBit(oldp+1034,(vlSelf->DotControl__DOT___20595___DOT___1_));
        bufp->chgBit(oldp+1035,(vlSelf->DotControl__DOT___20597___DOT___1_));
        bufp->chgBit(oldp+1036,(vlSelf->DotControl__DOT___20596___DOT___2_));
        bufp->chgBit(oldp+1037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20486___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20483___DOT___1_))))));
        bufp->chgBit(oldp+1038,(vlSelf->DotControl__DOT___20599___DOT___2_));
        bufp->chgBit(oldp+1039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20483___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20486___DOT___1_))))));
        bufp->chgBit(oldp+1040,(vlSelf->DotControl__DOT___20601___DOT___1_));
        bufp->chgBit(oldp+1041,(vlSelf->DotControl__DOT___20602___DOT___1_));
        bufp->chgBit(oldp+1042,(vlSelf->DotControl__DOT___20603___DOT___1_));
        bufp->chgBit(oldp+1043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20493___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20603___DOT___1_))))));
        bufp->chgBit(oldp+1044,(vlSelf->DotControl__DOT___20607___DOT___1_));
        bufp->chgBit(oldp+1045,(vlSelf->DotControl__DOT___20609___DOT___1_));
        bufp->chgBit(oldp+1046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___20609___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11635_))))));
        bufp->chgBit(oldp+1047,(((~ (IData)(vlSelf->DotControl__DOT___20609___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20505___DOT___1_))));
        bufp->chgBit(oldp+1048,(((~ (IData)(vlSelf->DotControl__DOT___20506___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11581_))));
        bufp->chgBit(oldp+1049,(vlSelf->DotControl__DOT___20617___DOT___1_));
        bufp->chgBit(oldp+1050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20513___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11435_)))));
        bufp->chgBit(oldp+1051,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10947_))))));
        bufp->chgBit(oldp+1052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20510___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___10947_))))))));
        bufp->chgBit(oldp+1053,(vlSelf->DotControl__DOT___20620___DOT___1_));
        bufp->chgBit(oldp+1054,(((~ (IData)(vlSelf->DotControl__DOT___20617___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11647_))));
        bufp->chgBit(oldp+1055,(vlSelf->DotControl__DOT___20624___DOT___1_));
        bufp->chgBit(oldp+1056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20524___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___11548_))))));
        bufp->chgBit(oldp+1057,(vlSelf->DotControl__DOT___20625___DOT___2_));
        bufp->chgBit(oldp+1058,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11548_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20524___DOT___1_))))));
        bufp->chgBit(oldp+1059,(vlSelf->DotControl__DOT___20628___DOT___1_));
        bufp->chgBit(oldp+1060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20537___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11248_)))));
        bufp->chgBit(oldp+1061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___11435_))))));
        bufp->chgBit(oldp+1062,(vlSelf->DotControl__DOT___20630___DOT___1_));
        bufp->chgBit(oldp+1063,(vlSelf->DotControl__DOT___20632___DOT___1_));
        bufp->chgBit(oldp+1064,(vlSelf->DotControl__DOT___20633___DOT___1_));
        bufp->chgBit(oldp+1065,(vlSelf->DotControl__DOT___20636___DOT___1_));
        bufp->chgBit(oldp+1066,(vlSelf->DotControl__DOT___20637___DOT___1_));
        bufp->chgBit(oldp+1067,(vlSelf->DotControl__DOT___20637___DOT___2_));
        bufp->chgBit(oldp+1068,(((~ (IData)(vlSelf->DotControl__DOT___20628___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11665_))));
        bufp->chgBit(oldp+1069,(vlSelf->DotControl__DOT___20641___DOT___1_));
        bufp->chgBit(oldp+1070,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20641___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11653_)))));
        bufp->chgBit(oldp+1071,(vlSelf->DotControl__DOT___20644___DOT___1_));
        bufp->chgBit(oldp+1072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20543___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20526___DOT___2_))))));
        bufp->chgBit(oldp+1073,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20526___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20543___DOT___1_))))));
        bufp->chgBit(oldp+1074,(vlSelf->DotControl__DOT___20646___DOT___1_));
        bufp->chgBit(oldp+1075,(vlSelf->DotControl__DOT___20647___DOT___1_));
        bufp->chgBit(oldp+1076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20217___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20647___DOT___1_))))));
        bufp->chgBit(oldp+1077,(vlSelf->DotControl__DOT___20649___DOT___1_));
        bufp->chgBit(oldp+1078,(vlSelf->DotControl__DOT___20651___DOT___1_));
        bufp->chgBit(oldp+1079,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20548___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20545___DOT___2_))))));
        bufp->chgBit(oldp+1080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20545___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20548___DOT___2_))))));
        bufp->chgBit(oldp+1081,(vlSelf->DotControl__DOT___20653___DOT___1_));
        bufp->chgBit(oldp+1082,(((IData)(vlSelf->DotControl__DOT___11642_) 
                                 & (IData)(vlSelf->DotControl__DOT___11681_))));
        bufp->chgBit(oldp+1083,(vlSelf->DotControl__DOT___20657___DOT___1_));
        bufp->chgBit(oldp+1084,(vlSelf->DotControl__DOT___20658___DOT___1_));
        bufp->chgBit(oldp+1085,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19961___DOT___1_))))));
        bufp->chgBit(oldp+1086,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19961___DOT___1_)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___11588_)))));
        bufp->chgBit(oldp+1087,(vlSelf->DotControl__DOT___20661___DOT___1_));
        bufp->chgBit(oldp+1088,(((~ (IData)(vlSelf->DotControl__DOT___20658___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11688_))));
        bufp->chgBit(oldp+1089,(vlSelf->DotControl__DOT___20665___DOT___1_));
        bufp->chgBit(oldp+1090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20576___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___11600_))))));
        bufp->chgBit(oldp+1091,(vlSelf->DotControl__DOT___20666___DOT___2_));
        bufp->chgBit(oldp+1092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11600_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20576___DOT___1_))))));
        bufp->chgBit(oldp+1093,(vlSelf->DotControl__DOT___20669___DOT___1_));
        bufp->chgBit(oldp+1094,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20588___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11296_)))));
        bufp->chgBit(oldp+1095,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_))))));
        bufp->chgBit(oldp+1096,(vlSelf->DotControl__DOT___20671___DOT___1_));
        bufp->chgBit(oldp+1097,(vlSelf->DotControl__DOT___20673___DOT___1_));
        bufp->chgBit(oldp+1098,(vlSelf->DotControl__DOT___20673___DOT___2_));
        bufp->chgBit(oldp+1099,(vlSelf->DotControl__DOT___20677___DOT___1_));
        bufp->chgBit(oldp+1100,(vlSelf->DotControl__DOT___20678___DOT___1_));
        bufp->chgBit(oldp+1101,(vlSelf->DotControl__DOT___20678___DOT___2_));
        bufp->chgBit(oldp+1102,(((~ (IData)(vlSelf->DotControl__DOT___20669___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11706_))));
        bufp->chgBit(oldp+1103,(vlSelf->DotControl__DOT___20682___DOT___1_));
        bufp->chgBit(oldp+1104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20682___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11694_)))));
        bufp->chgBit(oldp+1105,(vlSelf->DotControl__DOT___20685___DOT___1_));
        bufp->chgBit(oldp+1106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20594___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20578___DOT___1_))))));
        bufp->chgBit(oldp+1107,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20578___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20594___DOT___1_))))));
        bufp->chgBit(oldp+1108,(vlSelf->DotControl__DOT___20687___DOT___1_));
        bufp->chgBit(oldp+1109,(vlSelf->DotControl__DOT___20688___DOT___1_));
        bufp->chgBit(oldp+1110,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20265___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20688___DOT___1_))))));
        bufp->chgBit(oldp+1111,(vlSelf->DotControl__DOT___20690___DOT___1_));
        bufp->chgBit(oldp+1112,(vlSelf->DotControl__DOT___20692___DOT___1_));
        bufp->chgBit(oldp+1113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20599___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20596___DOT___2_))))));
        bufp->chgBit(oldp+1114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20596___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20599___DOT___2_))))));
        bufp->chgBit(oldp+1115,(vlSelf->DotControl__DOT___20694___DOT___1_));
        bufp->chgBit(oldp+1116,(vlSelf->DotControl__DOT___20697___DOT___1_));
        bufp->chgBit(oldp+1117,(vlSelf->DotControl__DOT___20697___DOT___2_));
        bufp->chgBit(oldp+1118,(vlSelf->DotControl__DOT___20701___DOT___1_));
        bufp->chgBit(oldp+1119,(vlSelf->DotControl__DOT___20703___DOT___1_));
        bufp->chgBit(oldp+1120,(((~ (IData)(vlSelf->DotControl__DOT___20701___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20703___DOT___1_))));
        bufp->chgBit(oldp+1121,(vlSelf->DotControl__DOT___20703___DOT___2_));
        bufp->chgBit(oldp+1122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19799___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_)))))));
        bufp->chgBit(oldp+1123,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10947_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19799___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_))))))));
        bufp->chgBit(oldp+1124,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19799___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_))))));
        bufp->chgBit(oldp+1125,((1U ^ ((IData)(vlSelf->DotControl__DOT___20510___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___11536_)))));
        bufp->chgBit(oldp+1126,((1U & (((IData)(vlSelf->DotControl__DOT___20510___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11536_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___10947_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___19799___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_))))))))));
        bufp->chgBit(oldp+1127,(((~ (IData)(vlSelf->DotControl__DOT___11548_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11649_))));
        bufp->chgBit(oldp+1128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20522___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11548_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11649_))))));
        bufp->chgBit(oldp+1129,((1U & (~ (((IData)(vlSelf->DotControl__DOT___20510___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11536_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10947_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___19799___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20522___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___11548_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11649_))))))))));
        bufp->chgBit(oldp+1130,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20617___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___11647_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11536_))))));
        bufp->chgBit(oldp+1131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11536_)))));
        bufp->chgBit(oldp+1132,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___11435_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)))))));
        bufp->chgBit(oldp+1133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_))))));
        bufp->chgBit(oldp+1134,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___11435_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_))))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11538_))))));
        bufp->chgBit(oldp+1135,((1U & ((((IData)(vlSelf->DotControl__DOT___20630___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___11538_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11454_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___11435_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)))))))));
        bufp->chgBit(oldp+1136,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___20630___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___11538_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11454_)) 
                                          ^ ((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20617___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11647_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11536_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___11435_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)))))))))));
        bufp->chgBit(oldp+1137,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20632___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___11660_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20420___DOT___1_)))))));
        bufp->chgBit(oldp+1138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11660_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20420___DOT___1_))))));
        bufp->chgBit(oldp+1139,((1U & ((((IData)(vlSelf->DotControl__DOT___20630___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___11538_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11454_)) 
                                       ^ (((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20617___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11647_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11536_)))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___11435_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20632___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___11660_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20420___DOT___1_))))))))));
        bufp->chgBit(oldp+1140,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___20510___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___11536_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___11538_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11454_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___10947_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19799___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_)))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20522___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___11548_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___11649_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___20617___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11647_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___11536_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___11435_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20632___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___11660_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20420___DOT___1_)))))))))));
        bufp->chgBit(oldp+1141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20641___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11653_)))))));
        bufp->chgBit(oldp+1142,((1U & ((((((IData)(vlSelf->DotControl__DOT___20510___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11536_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___11538_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11454_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___10947_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19799___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20522___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___11548_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11649_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___20617___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11647_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___11536_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20304___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___11435_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20630___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20204___DOT___1_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20632___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___11660_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20420___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20641___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11653_))))))))));
        bufp->chgBit(oldp+1143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20637___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___20628___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11665_)))))));
        bufp->chgBit(oldp+1144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20422___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20637___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20628___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11665_)))))))));
        bufp->chgBit(oldp+1145,((1U & (~ (((IData)(vlSelf->DotControl__DOT___20318___DOT___0_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___20422___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20637___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20628___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___11665_))))))))));
        bufp->chgBit(oldp+1146,(vlSelf->DotControl__DOT___20727___DOT___1_));
        bufp->chgBit(oldp+1147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20644___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20646___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20649___DOT___1_)))))));
        bufp->chgBit(oldp+1148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20646___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20649___DOT___1_))))));
        bufp->chgBit(oldp+1149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20727___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20644___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20646___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20649___DOT___1_)))))))));
        bufp->chgBit(oldp+1150,((1U & ((IData)(vlSelf->DotControl__DOT___20727___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20217___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20647___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20644___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___20646___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20649___DOT___1_))))))))));
        bufp->chgBit(oldp+1151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20651___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20653___DOT___1_)))))));
        bufp->chgBit(oldp+1152,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11642_) 
                                           & (IData)(vlSelf->DotControl__DOT___11681_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20651___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20653___DOT___1_))))))));
        bufp->chgBit(oldp+1153,(vlSelf->DotControl__DOT___20731___DOT___3_));
        bufp->chgBit(oldp+1154,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19842___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)))))));
        bufp->chgBit(oldp+1155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19961___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19842___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_))))))));
        bufp->chgBit(oldp+1156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19842___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_))))));
        bufp->chgBit(oldp+1157,(((IData)(vlSelf->DotControl__DOT___11587_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___11588_))));
        bufp->chgBit(oldp+1158,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19961___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19842___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___11587_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___11588_)))))));
        bufp->chgBit(oldp+1159,(((~ (IData)(vlSelf->DotControl__DOT___11600_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11690_))));
        bufp->chgBit(oldp+1160,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20574___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11600_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11690_))))));
        bufp->chgBit(oldp+1161,((1U & (((IData)(vlSelf->DotControl__DOT___11587_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11588_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19961___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19842___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20574___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___11600_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11690_)))))))));
        bufp->chgBit(oldp+1162,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20658___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___11688_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20661___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11587_))))));
        bufp->chgBit(oldp+1163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20661___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11587_)))));
        bufp->chgBit(oldp+1164,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)))))));
        bufp->chgBit(oldp+1165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_))))));
        bufp->chgBit(oldp+1166,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_))))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11589_))))));
        bufp->chgBit(oldp+1167,((1U & ((((IData)(vlSelf->DotControl__DOT___20671___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___11589_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11507_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)))))))));
        bufp->chgBit(oldp+1168,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___20671___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___11589_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11507_)) 
                                          ^ ((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20658___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11688_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20661___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11587_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)))))))))));
        bufp->chgBit(oldp+1169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20673___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___11701_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20366___DOT___1_)))))));
        bufp->chgBit(oldp+1170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11701_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20366___DOT___1_))))));
        bufp->chgBit(oldp+1171,((1U & ((((IData)(vlSelf->DotControl__DOT___20671___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___11589_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11507_)) 
                                       ^ (((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20658___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11688_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20661___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11587_)))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20673___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___11701_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20366___DOT___1_))))))))));
        bufp->chgBit(oldp+1172,((1U & ((((((IData)(vlSelf->DotControl__DOT___11587_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11588_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___11589_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11507_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___19961___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___19842___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20574___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___11600_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11690_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20658___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___11688_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20661___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___11587_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20673___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___11701_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20366___DOT___1_))))))))));
        bufp->chgBit(oldp+1173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20666___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20682___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11694_)))))));
        bufp->chgBit(oldp+1174,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___11587_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___11588_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___11589_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11507_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19961___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19938___DOT___2_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___19842___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)))))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20574___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___11600_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11690_))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___20658___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11688_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___20661___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___11587_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___11380_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___2_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20253___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20673___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___11701_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20366___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20666___DOT___2_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20682___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___11694_)))))))))));
        bufp->chgBit(oldp+1175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20678___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___20669___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11706_)))))));
        bufp->chgBit(oldp+1176,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20475___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20678___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20669___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11706_)))))))));
        bufp->chgBit(oldp+1177,((1U & (~ (((IData)(vlSelf->DotControl__DOT___19963___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___20475___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20678___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20669___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___11706_))))))))));
        bufp->chgBit(oldp+1178,(vlSelf->DotControl__DOT___20751___DOT___1_));
        bufp->chgBit(oldp+1179,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20685___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20687___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20690___DOT___1_)))))));
        bufp->chgBit(oldp+1180,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20687___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20690___DOT___1_))))));
        bufp->chgBit(oldp+1181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20751___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20685___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20687___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20690___DOT___1_)))))))));
        bufp->chgBit(oldp+1182,((1U & ((IData)(vlSelf->DotControl__DOT___20751___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20265___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20688___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20685___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___20687___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20690___DOT___1_))))))))));
        bufp->chgBit(oldp+1183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20692___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20602___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20694___DOT___1_)))))));
        bufp->chgBit(oldp+1184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20697___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20692___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20602___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20694___DOT___1_))))))));
        bufp->chgBit(oldp+1185,(vlSelf->DotControl__DOT___20755___DOT___3_));
        bufp->chgBit(oldp+1186,((((IData)(vlSelf->DotControl__DOT___11732_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))));
        bufp->chgBit(oldp+1187,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))) 
                                          | (IData)(vlSelf->DotControl__DOT___11732_))))));
        bufp->chgBit(oldp+1188,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20731___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___3_))) 
                                       | (IData)(vlSelf->DotControl__DOT___11732_)))));
        bufp->chgBit(oldp+1189,(vlSelf->DotControl__DOT___20763___DOT___2_));
        bufp->chgBit(oldp+1190,(vlSelf->DotControl__DOT___20764___DOT___1_));
        bufp->chgBit(oldp+1191,(vlSelf->DotControl__DOT___20882___DOT___1_));
        bufp->chgBit(oldp+1192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1193,(vlSelf->DotControl__DOT___20770___DOT___2_));
        bufp->chgBit(oldp+1194,(vlSelf->DotControl__DOT___20772___DOT___2_));
        bufp->chgBit(oldp+1195,(vlSelf->DotControl__DOT___20937___DOT___1_));
        bufp->chgBit(oldp+1196,(vlSelf->DotControl__DOT___20775___DOT___1_));
        bufp->chgBit(oldp+1197,(vlSelf->DotControl__DOT___20776___DOT___2_));
        bufp->chgBit(oldp+1198,(vlSelf->DotControl__DOT___20777___DOT___1_));
        bufp->chgBit(oldp+1199,(vlSelf->DotControl__DOT___20783___DOT___1_));
        bufp->chgBit(oldp+1200,(((IData)(vlSelf->DotControl__DOT___20882___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))));
        bufp->chgBit(oldp+1201,(vlSelf->DotControl__DOT___20782___DOT___1_));
        bufp->chgBit(oldp+1202,(vlSelf->DotControl__DOT___20883___DOT___3_));
        bufp->chgBit(oldp+1203,(vlSelf->DotControl__DOT___20784___DOT___3_));
        bufp->chgBit(oldp+1204,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)))));
        bufp->chgBit(oldp+1205,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))))));
        bufp->chgBit(oldp+1206,(((~ (IData)(vlSelf->DotControl__DOT___20764___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20784___DOT___3_))));
        bufp->chgBit(oldp+1207,(vlSelf->DotControl__DOT___20784___DOT___2_));
        bufp->chgBit(oldp+1208,(vlSelf->DotControl__DOT___20785___DOT___2_));
        bufp->chgBit(oldp+1209,(vlSelf->DotControl__DOT___20786___DOT___1_));
        bufp->chgBit(oldp+1210,(vlSelf->DotControl__DOT___20794___DOT___1_));
        bufp->chgBit(oldp+1211,(vlSelf->DotControl__DOT___20790___DOT___1_));
        bufp->chgBit(oldp+1212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11811_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)))));
        bufp->chgBit(oldp+1213,(vlSelf->DotControl__DOT___20791___DOT___3_));
        bufp->chgBit(oldp+1214,(((~ (IData)(vlSelf->DotControl__DOT___20786___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20784___DOT___3_))));
        bufp->chgBit(oldp+1215,((((~ (IData)(vlSelf->DotControl__DOT___20786___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___20784___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11811_))));
        bufp->chgBit(oldp+1216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_))))));
        bufp->chgBit(oldp+1217,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_)))))));
        bufp->chgBit(oldp+1218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))));
        bufp->chgBit(oldp+1219,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))))));
        bufp->chgBit(oldp+1220,(((~ (IData)(vlSelf->DotControl__DOT___20764___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20790___DOT___1_))));
        bufp->chgBit(oldp+1221,(vlSelf->DotControl__DOT___20795___DOT___2_));
        bufp->chgBit(oldp+1222,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_)))))));
        bufp->chgBit(oldp+1223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_))))));
        bufp->chgBit(oldp+1224,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_))))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))))));
        bufp->chgBit(oldp+1225,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))));
        bufp->chgBit(oldp+1226,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_))))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_))))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1227,(vlSelf->DotControl__DOT___20801___DOT___2_));
        bufp->chgBit(oldp+1228,(vlSelf->DotControl__DOT___20802___DOT___1_));
        bufp->chgBit(oldp+1229,(vlSelf->DotControl__DOT___20803___DOT___2_));
        bufp->chgBit(oldp+1230,(vlSelf->DotControl__DOT___20804___DOT___1_));
        bufp->chgBit(oldp+1231,(vlSelf->DotControl__DOT___20906___DOT___1_));
        bufp->chgBit(oldp+1232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1233,(vlSelf->DotControl__DOT___20810___DOT___2_));
        bufp->chgBit(oldp+1234,(vlSelf->DotControl__DOT___20967___DOT___1_));
        bufp->chgBit(oldp+1235,(vlSelf->DotControl__DOT___20815___DOT___1_));
        bufp->chgBit(oldp+1236,(vlSelf->DotControl__DOT___20816___DOT___2_));
        bufp->chgBit(oldp+1237,(vlSelf->DotControl__DOT___20817___DOT___1_));
        bufp->chgBit(oldp+1238,(vlSelf->DotControl__DOT___20823___DOT___1_));
        bufp->chgBit(oldp+1239,(((IData)(vlSelf->DotControl__DOT___20906___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))));
        bufp->chgBit(oldp+1240,(vlSelf->DotControl__DOT___20822___DOT___1_));
        bufp->chgBit(oldp+1241,(vlSelf->DotControl__DOT___20907___DOT___3_));
        bufp->chgBit(oldp+1242,(vlSelf->DotControl__DOT___20824___DOT___3_));
        bufp->chgBit(oldp+1243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)))));
        bufp->chgBit(oldp+1244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))))));
        bufp->chgBit(oldp+1245,(((~ (IData)(vlSelf->DotControl__DOT___20804___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20824___DOT___3_))));
        bufp->chgBit(oldp+1246,(vlSelf->DotControl__DOT___20824___DOT___2_));
        bufp->chgBit(oldp+1247,(vlSelf->DotControl__DOT___20825___DOT___2_));
        bufp->chgBit(oldp+1248,(vlSelf->DotControl__DOT___20826___DOT___1_));
        bufp->chgBit(oldp+1249,(vlSelf->DotControl__DOT___20834___DOT___1_));
        bufp->chgBit(oldp+1250,(vlSelf->DotControl__DOT___20830___DOT___1_));
        bufp->chgBit(oldp+1251,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11851_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)))));
        bufp->chgBit(oldp+1252,(vlSelf->DotControl__DOT___20831___DOT___3_));
        bufp->chgBit(oldp+1253,(((~ (IData)(vlSelf->DotControl__DOT___20826___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20824___DOT___3_))));
        bufp->chgBit(oldp+1254,((((~ (IData)(vlSelf->DotControl__DOT___20826___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___20824___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11851_))));
        bufp->chgBit(oldp+1255,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_))))));
        bufp->chgBit(oldp+1256,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_)))))));
        bufp->chgBit(oldp+1257,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))));
        bufp->chgBit(oldp+1258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))));
        bufp->chgBit(oldp+1259,(((~ (IData)(vlSelf->DotControl__DOT___20804___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20830___DOT___1_))));
        bufp->chgBit(oldp+1260,(vlSelf->DotControl__DOT___20835___DOT___2_));
        bufp->chgBit(oldp+1261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_)))))));
        bufp->chgBit(oldp+1262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_))))));
        bufp->chgBit(oldp+1263,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_))))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))))));
        bufp->chgBit(oldp+1264,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))));
        bufp->chgBit(oldp+1265,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_))))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_))))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1266,(vlSelf->DotControl__DOT___20841___DOT___2_));
        bufp->chgBit(oldp+1267,(vlSelf->DotControl__DOT___20842___DOT___1_));
        bufp->chgBit(oldp+1268,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___11823_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11863_))))));
        bufp->chgBit(oldp+1269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11823_)))));
        bufp->chgBit(oldp+1270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11863_)))));
        bufp->chgBit(oldp+1271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11823_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20802___DOT___1_))))));
        bufp->chgBit(oldp+1272,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11863_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___11823_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20802___DOT___1_)))))));
        bufp->chgBit(oldp+1273,(vlSelf->DotControl__DOT___20844___DOT___3_));
        bufp->chgBit(oldp+1274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+1275,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___11802_))))))));
        bufp->chgBit(oldp+1276,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                                | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))))))));
        bufp->chgBit(oldp+1277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)))))))));
        bufp->chgBit(oldp+1278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___11802_))))));
        bufp->chgBit(oldp+1279,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___11802_)))))));
        bufp->chgBit(oldp+1280,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20763___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___11789_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20795___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___11802_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1281,(vlSelf->DotControl__DOT___21357___DOT___1_));
        bufp->chgBit(oldp+1282,(vlSelf->DotControl__DOT___20852___DOT___1_));
        bufp->chgBit(oldp+1283,(vlSelf->DotControl__DOT___20853___DOT___2_));
        bufp->chgBit(oldp+1284,(vlSelf->DotControl__DOT___20854___DOT___1_));
        bufp->chgBit(oldp+1285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11823_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20852___DOT___1_))))));
        bufp->chgBit(oldp+1286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___11823_))))));
        bufp->chgBit(oldp+1287,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20852___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___11823_)))))));
        bufp->chgBit(oldp+1288,(vlSelf->DotControl__DOT___20857___DOT___1_));
        bufp->chgBit(oldp+1289,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+1290,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___11842_))))))));
        bufp->chgBit(oldp+1291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))))))));
        bufp->chgBit(oldp+1292,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)))))))));
        bufp->chgBit(oldp+1293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___11842_))))));
        bufp->chgBit(oldp+1294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___11842_)))))));
        bufp->chgBit(oldp+1295,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___11842_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1296,(vlSelf->DotControl__DOT___21402___DOT___1_));
        bufp->chgBit(oldp+1297,(vlSelf->DotControl__DOT___20863___DOT___1_));
        bufp->chgBit(oldp+1298,(vlSelf->DotControl__DOT___20864___DOT___2_));
        bufp->chgBit(oldp+1299,(vlSelf->DotControl__DOT___20865___DOT___1_));
        bufp->chgBit(oldp+1300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11863_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20863___DOT___1_))))));
        bufp->chgBit(oldp+1301,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20865___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___11863_))))));
        bufp->chgBit(oldp+1302,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20863___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20865___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___11863_)))))));
        bufp->chgBit(oldp+1303,(vlSelf->DotControl__DOT___20868___DOT___1_));
        bufp->chgBit(oldp+1304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20857___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20868___DOT___1_))))));
        bufp->chgBit(oldp+1305,(vlSelf->DotControl__DOT___20870___DOT___1_));
        bufp->chgBit(oldp+1306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20844___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_))))));
        bufp->chgBit(oldp+1307,(vlSelf->DotControl__DOT___20872___DOT___2_));
        bufp->chgBit(oldp+1308,(vlSelf->DotControl__DOT___20875___DOT___1_));
        bufp->chgBit(oldp+1309,(vlSelf->DotControl__DOT___20876___DOT___2_));
        bufp->chgBit(oldp+1310,(vlSelf->DotControl__DOT___20877___DOT___1_));
        bufp->chgBit(oldp+1311,(vlSelf->DotControl__DOT___20878___DOT___2_));
        bufp->chgBit(oldp+1312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11802_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)))));
        bufp->chgBit(oldp+1314,(vlSelf->DotControl__DOT___20882___DOT___3_));
        bufp->chgBit(oldp+1315,(((~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20883___DOT___3_))));
        bufp->chgBit(oldp+1316,(vlSelf->DotControl__DOT___20883___DOT___2_));
        bufp->chgBit(oldp+1317,(vlSelf->DotControl__DOT___20884___DOT___3_));
        bufp->chgBit(oldp+1318,(vlSelf->DotControl__DOT___20885___DOT___1_));
        bufp->chgBit(oldp+1319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_))))));
        bufp->chgBit(oldp+1320,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)))))));
        bufp->chgBit(oldp+1321,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_))))))));
        bufp->chgBit(oldp+1322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))))));
        bufp->chgBit(oldp+1323,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))))))));
        bufp->chgBit(oldp+1324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))))));
        bufp->chgBit(oldp+1325,(vlSelf->DotControl__DOT___20888___DOT___1_));
        bufp->chgBit(oldp+1326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20888___DOT___1_)))));
        bufp->chgBit(oldp+1327,(((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20889___DOT___2_))));
        bufp->chgBit(oldp+1328,(vlSelf->DotControl__DOT___20889___DOT___2_));
        bufp->chgBit(oldp+1329,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___20889___DOT___2_)))))));
        bufp->chgBit(oldp+1330,((1U & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___20889___DOT___2_))))))));
        bufp->chgBit(oldp+1331,(vlSelf->DotControl__DOT___20891___DOT___1_));
        bufp->chgBit(oldp+1332,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___20888___DOT___1_)))))));
        bufp->chgBit(oldp+1333,(vlSelf->DotControl__DOT___20950___DOT___1_));
        bufp->chgBit(oldp+1334,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___20889___DOT___2_)))))) 
                                       | (IData)(vlSelf->DotControl__DOT___11901_)))));
        bufp->chgBit(oldp+1335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20852___DOT___1_)))));
        bufp->chgBit(oldp+1336,(vlSelf->DotControl__DOT___20895___DOT___1_));
        bufp->chgBit(oldp+1337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_))))));
        bufp->chgBit(oldp+1338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20950___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_))))));
        bufp->chgBit(oldp+1339,(vlSelf->DotControl__DOT___20899___DOT___1_));
        bufp->chgBit(oldp+1340,(vlSelf->DotControl__DOT___20900___DOT___1_));
        bufp->chgBit(oldp+1341,(vlSelf->DotControl__DOT___20901___DOT___2_));
        bufp->chgBit(oldp+1342,(vlSelf->DotControl__DOT___20902___DOT___2_));
        bufp->chgBit(oldp+1343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11842_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)))));
        bufp->chgBit(oldp+1345,(vlSelf->DotControl__DOT___20906___DOT___3_));
        bufp->chgBit(oldp+1346,(((~ (IData)(vlSelf->DotControl__DOT___20817___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20907___DOT___3_))));
        bufp->chgBit(oldp+1347,(vlSelf->DotControl__DOT___20907___DOT___2_));
        bufp->chgBit(oldp+1348,(((IData)(vlSelf->DotControl__DOT___20823___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))));
        bufp->chgBit(oldp+1349,(vlSelf->DotControl__DOT___20909___DOT___1_));
        bufp->chgBit(oldp+1350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_))))));
        bufp->chgBit(oldp+1351,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___20823___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)))))));
        bufp->chgBit(oldp+1352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___20823___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_))))))));
        bufp->chgBit(oldp+1353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))));
        bufp->chgBit(oldp+1354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))))));
        bufp->chgBit(oldp+1355,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))));
        bufp->chgBit(oldp+1356,(vlSelf->DotControl__DOT___20912___DOT___1_));
        bufp->chgBit(oldp+1357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20912___DOT___1_)))));
        bufp->chgBit(oldp+1358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))))));
        bufp->chgBit(oldp+1359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))))));
        bufp->chgBit(oldp+1360,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))))))));
        bufp->chgBit(oldp+1361,((1U & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))))))))));
        bufp->chgBit(oldp+1362,(vlSelf->DotControl__DOT___20915___DOT___1_));
        bufp->chgBit(oldp+1363,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___20823___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)))))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___20912___DOT___1_)))))));
        bufp->chgBit(oldp+1364,(vlSelf->DotControl__DOT___20978___DOT___1_));
        bufp->chgBit(oldp+1365,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))))))) 
                                       | (IData)(vlSelf->DotControl__DOT___11925_)))));
        bufp->chgBit(oldp+1366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20863___DOT___1_)))));
        bufp->chgBit(oldp+1367,(vlSelf->DotControl__DOT___20919___DOT___1_));
        bufp->chgBit(oldp+1368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_))))));
        bufp->chgBit(oldp+1369,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_))))));
        bufp->chgBit(oldp+1370,(vlSelf->DotControl__DOT___20923___DOT___1_));
        bufp->chgBit(oldp+1371,(vlSelf->DotControl__DOT___20924___DOT___1_));
        bufp->chgBit(oldp+1372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20900___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20924___DOT___1_))))));
        bufp->chgBit(oldp+1373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11947_)))));
        bufp->chgBit(oldp+1374,(vlSelf->DotControl__DOT___20931___DOT___1_));
        bufp->chgBit(oldp+1375,(vlSelf->DotControl__DOT___20932___DOT___2_));
        bufp->chgBit(oldp+1376,(vlSelf->DotControl__DOT___20933___DOT___1_));
        bufp->chgBit(oldp+1377,(vlSelf->DotControl__DOT___20934___DOT___1_));
        bufp->chgBit(oldp+1378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20895___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_))))));
        bufp->chgBit(oldp+1379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11915_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20895___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)))))));
        bufp->chgBit(oldp+1380,(vlSelf->DotControl__DOT___20936___DOT___1_));
        bufp->chgBit(oldp+1381,(vlSelf->DotControl__DOT___20937___DOT___2_));
        bufp->chgBit(oldp+1382,(vlSelf->DotControl__DOT___20938___DOT___1_));
        bufp->chgBit(oldp+1383,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))));
        bufp->chgBit(oldp+1384,(vlSelf->DotControl__DOT___20939___DOT___3_));
        bufp->chgBit(oldp+1385,(((IData)(vlSelf->DotControl__DOT___20889___DOT___2_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))))));
        bufp->chgBit(oldp+1386,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))))));
        bufp->chgBit(oldp+1387,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+1388,(vlSelf->DotControl__DOT___20942___DOT___1_));
        bufp->chgBit(oldp+1389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_))))));
        bufp->chgBit(oldp+1390,(vlSelf->DotControl__DOT___20947___DOT___1_));
        bufp->chgBit(oldp+1391,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                           | (IData)(vlSelf->DotControl__DOT___05719_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___20889___DOT___2_) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)))))))));
        bufp->chgBit(oldp+1392,(vlSelf->DotControl__DOT___20948___DOT___2_));
        bufp->chgBit(oldp+1393,(vlSelf->DotControl__DOT___20949___DOT___1_));
        bufp->chgBit(oldp+1394,(vlSelf->DotControl__DOT___20950___DOT___2_));
        bufp->chgBit(oldp+1395,(vlSelf->DotControl__DOT___20951___DOT___1_));
        bufp->chgBit(oldp+1396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20949___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20950___DOT___2_))))));
        bufp->chgBit(oldp+1397,(vlSelf->DotControl__DOT___20953___DOT___1_));
        bufp->chgBit(oldp+1398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20953___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20936___DOT___1_)))));
        bufp->chgBit(oldp+1399,(vlSelf->DotControl__DOT___20955___DOT___1_));
        bufp->chgBit(oldp+1400,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20955___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___11915_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11917_)))))));
        bufp->chgBit(oldp+1401,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11915_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11917_))))));
        bufp->chgBit(oldp+1402,(vlSelf->DotControl__DOT___20957___DOT___1_));
        bufp->chgBit(oldp+1403,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20934___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20957___DOT___1_))))));
        bufp->chgBit(oldp+1404,(vlSelf->DotControl__DOT___20959___DOT___1_));
        bufp->chgBit(oldp+1405,(vlSelf->DotControl__DOT___20960___DOT___1_));
        bufp->chgBit(oldp+1406,(vlSelf->DotControl__DOT___20962___DOT___2_));
        bufp->chgBit(oldp+1407,(vlSelf->DotControl__DOT___20963___DOT___1_));
        bufp->chgBit(oldp+1408,(vlSelf->DotControl__DOT___20964___DOT___1_));
        bufp->chgBit(oldp+1409,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20919___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_))))));
        bufp->chgBit(oldp+1410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11939_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20919___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_)))))));
        bufp->chgBit(oldp+1411,(vlSelf->DotControl__DOT___20966___DOT___1_));
        bufp->chgBit(oldp+1412,(vlSelf->DotControl__DOT___20967___DOT___2_));
        bufp->chgBit(oldp+1413,(vlSelf->DotControl__DOT___20968___DOT___1_));
        bufp->chgBit(oldp+1414,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))));
        bufp->chgBit(oldp+1415,(vlSelf->DotControl__DOT___20969___DOT___3_));
        bufp->chgBit(oldp+1416,(vlSelf->DotControl__DOT___20970___DOT___1_));
        bufp->chgBit(oldp+1417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_))))));
        bufp->chgBit(oldp+1418,(vlSelf->DotControl__DOT___20974___DOT___1_));
        bufp->chgBit(oldp+1419,(vlSelf->DotControl__DOT___20974___DOT___2_));
        bufp->chgBit(oldp+1420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___1_))))));
        bufp->chgBit(oldp+1421,(vlSelf->DotControl__DOT___20976___DOT___1_));
        bufp->chgBit(oldp+1422,(vlSelf->DotControl__DOT___21034___DOT___3_));
        bufp->chgBit(oldp+1423,(vlSelf->DotControl__DOT___20978___DOT___2_));
        bufp->chgBit(oldp+1424,(vlSelf->DotControl__DOT___20979___DOT___1_));
        bufp->chgBit(oldp+1425,(((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11997_))));
        bufp->chgBit(oldp+1426,(vlSelf->DotControl__DOT___20981___DOT___1_));
        bufp->chgBit(oldp+1427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20966___DOT___1_)))));
        bufp->chgBit(oldp+1428,(vlSelf->DotControl__DOT___20983___DOT___1_));
        bufp->chgBit(oldp+1429,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20983___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___11939_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11941_)))))));
        bufp->chgBit(oldp+1430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11939_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11941_))))));
        bufp->chgBit(oldp+1431,(vlSelf->DotControl__DOT___20985___DOT___1_));
        bufp->chgBit(oldp+1432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20985___DOT___1_))))));
        bufp->chgBit(oldp+1433,(vlSelf->DotControl__DOT___20987___DOT___1_));
        bufp->chgBit(oldp+1434,(vlSelf->DotControl__DOT___20988___DOT___1_));
        bufp->chgBit(oldp+1435,(((IData)(vlSelf->DotControl__DOT___11981_) 
                                 & (IData)(vlSelf->DotControl__DOT___12009_))));
        bufp->chgBit(oldp+1436,(vlSelf->DotControl__DOT___20991___DOT___1_));
        bufp->chgBit(oldp+1437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))));
        bufp->chgBit(oldp+1438,(vlSelf->DotControl__DOT___20996___DOT___1_));
        bufp->chgBit(oldp+1439,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_))))));
        bufp->chgBit(oldp+1440,(vlSelf->DotControl__DOT___20997___DOT___1_));
        bufp->chgBit(oldp+1441,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20949___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20950___DOT___2_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20936___DOT___1_))))));
        bufp->chgBit(oldp+1442,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20951___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20949___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20950___DOT___2_)))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20936___DOT___1_)))))));
        bufp->chgBit(oldp+1443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11901_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_))))));
        bufp->chgBit(oldp+1444,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20876___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11901_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)))))));
        bufp->chgBit(oldp+1445,(vlSelf->DotControl__DOT___20999___DOT___3_));
        bufp->chgBit(oldp+1446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))))));
        bufp->chgBit(oldp+1447,(((~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))));
        bufp->chgBit(oldp+1448,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))));
        bufp->chgBit(oldp+1449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))))));
        bufp->chgBit(oldp+1450,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))))))));
        bufp->chgBit(oldp+1451,(vlSelf->DotControl__DOT___21002___DOT___3_));
        bufp->chgBit(oldp+1452,(vlSelf->DotControl__DOT___21004___DOT___1_));
        bufp->chgBit(oldp+1453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___3_))))));
        bufp->chgBit(oldp+1454,(vlSelf->DotControl__DOT___21006___DOT___2_));
        bufp->chgBit(oldp+1455,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)))))));
        bufp->chgBit(oldp+1456,(vlSelf->DotControl__DOT___21007___DOT___2_));
        bufp->chgBit(oldp+1457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_))))));
        bufp->chgBit(oldp+1458,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21007___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21006___DOT___2_)))));
        bufp->chgBit(oldp+1459,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20947___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12024_))))));
        bufp->chgBit(oldp+1460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_))))))));
        bufp->chgBit(oldp+1461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20947___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)))))))));
        bufp->chgBit(oldp+1462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12024_)))));
        bufp->chgBit(oldp+1463,(vlSelf->DotControl__DOT___21011___DOT___1_));
        bufp->chgBit(oldp+1464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21011___DOT___1_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20953___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___20936___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20951___DOT___1_)))))));
        bufp->chgBit(oldp+1465,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20953___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___20936___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20951___DOT___1_))))));
        bufp->chgBit(oldp+1466,(vlSelf->DotControl__DOT___21014___DOT___2_));
        bufp->chgBit(oldp+1467,(vlSelf->DotControl__DOT___21015___DOT___1_));
        bufp->chgBit(oldp+1468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11823_)))));
        bufp->chgBit(oldp+1469,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11823_))))));
        bufp->chgBit(oldp+1470,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11823_))))));
        bufp->chgBit(oldp+1471,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_))))));
        bufp->chgBit(oldp+1472,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11823_)))));
        bufp->chgBit(oldp+1473,(vlSelf->DotControl__DOT___21018___DOT___1_));
        bufp->chgBit(oldp+1474,(vlSelf->DotControl__DOT___21020___DOT___1_));
        bufp->chgBit(oldp+1475,(vlSelf->DotControl__DOT___21022___DOT___1_));
        bufp->chgBit(oldp+1476,(vlSelf->DotControl__DOT___21023___DOT___1_));
        bufp->chgBit(oldp+1477,(vlSelf->DotControl__DOT___21024___DOT___1_));
        bufp->chgBit(oldp+1478,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___11997_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20966___DOT___1_))))));
        bufp->chgBit(oldp+1479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20979___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11997_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20966___DOT___1_)))))));
        bufp->chgBit(oldp+1480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11925_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_))))));
        bufp->chgBit(oldp+1481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20901___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11925_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)))))));
        bufp->chgBit(oldp+1482,(vlSelf->DotControl__DOT___21026___DOT___3_));
        bufp->chgBit(oldp+1483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))));
        bufp->chgBit(oldp+1484,(((~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))));
        bufp->chgBit(oldp+1485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))));
        bufp->chgBit(oldp+1486,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))));
        bufp->chgBit(oldp+1487,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))))));
        bufp->chgBit(oldp+1488,(vlSelf->DotControl__DOT___21029___DOT___3_));
        bufp->chgBit(oldp+1489,(vlSelf->DotControl__DOT___21031___DOT___1_));
        bufp->chgBit(oldp+1490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21029___DOT___3_))))));
        bufp->chgBit(oldp+1491,(vlSelf->DotControl__DOT___21033___DOT___2_));
        bufp->chgBit(oldp+1492,(((~ (IData)(vlSelf->DotControl__DOT___20865___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21034___DOT___3_))));
        bufp->chgBit(oldp+1493,(vlSelf->DotControl__DOT___21034___DOT___2_));
        bufp->chgBit(oldp+1494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21034___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21033___DOT___2_)))));
        bufp->chgBit(oldp+1495,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___1_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_)))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12051_))))));
        bufp->chgBit(oldp+1496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_))))))));
        bufp->chgBit(oldp+1497,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_)))))))));
        bufp->chgBit(oldp+1498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12051_)))));
        bufp->chgBit(oldp+1499,(vlSelf->DotControl__DOT___21038___DOT___1_));
        bufp->chgBit(oldp+1500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21038___DOT___1_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___20966___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20979___DOT___1_)))))));
        bufp->chgBit(oldp+1501,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___20966___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20979___DOT___1_))))));
        bufp->chgBit(oldp+1502,(vlSelf->DotControl__DOT___21041___DOT___2_));
        bufp->chgBit(oldp+1503,(vlSelf->DotControl__DOT___21042___DOT___1_));
        bufp->chgBit(oldp+1504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11863_)))));
        bufp->chgBit(oldp+1505,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11863_))))));
        bufp->chgBit(oldp+1506,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11863_))))));
        bufp->chgBit(oldp+1507,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_))))));
        bufp->chgBit(oldp+1508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11863_)))));
        bufp->chgBit(oldp+1509,(vlSelf->DotControl__DOT___21045___DOT___1_));
        bufp->chgBit(oldp+1510,(vlSelf->DotControl__DOT___21047___DOT___1_));
        bufp->chgBit(oldp+1511,(vlSelf->DotControl__DOT___21049___DOT___1_));
        bufp->chgBit(oldp+1512,(vlSelf->DotControl__DOT___21050___DOT___1_));
        bufp->chgBit(oldp+1513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21023___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21050___DOT___1_))))));
        bufp->chgBit(oldp+1514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20996___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12071_)))));
        bufp->chgBit(oldp+1515,(vlSelf->DotControl__DOT___21056___DOT___2_));
        bufp->chgBit(oldp+1516,(vlSelf->DotControl__DOT___21057___DOT___1_));
        bufp->chgBit(oldp+1517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21018___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12032_)))));
        bufp->chgBit(oldp+1518,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20947___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12024_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20999___DOT___3_))))));
        bufp->chgBit(oldp+1519,(vlSelf->DotControl__DOT___21058___DOT___2_));
        bufp->chgBit(oldp+1520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)))));
        bufp->chgBit(oldp+1521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_))))));
        bufp->chgBit(oldp+1522,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___11802_))))))));
        bufp->chgBit(oldp+1523,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_))))));
        bufp->chgBit(oldp+1524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)))))));
        bufp->chgBit(oldp+1525,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___11802_))))));
        bufp->chgBit(oldp+1526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___11802_)))))));
        bufp->chgBit(oldp+1527,(vlSelf->DotControl__DOT___21062___DOT___1_));
        bufp->chgBit(oldp+1528,(vlSelf->DotControl__DOT___21065___DOT___1_));
        bufp->chgBit(oldp+1529,(vlSelf->DotControl__DOT___21065___DOT___2_));
        bufp->chgBit(oldp+1530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21065___DOT___1_))))));
        bufp->chgBit(oldp+1531,(vlSelf->DotControl__DOT___21067___DOT___1_));
        bufp->chgBit(oldp+1532,(((~ (IData)(vlSelf->DotControl__DOT___20802___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21062___DOT___1_))));
        bufp->chgBit(oldp+1533,(((~ (IData)(vlSelf->DotControl__DOT___21065___DOT___2_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___20802___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___21062___DOT___1_)))));
        bufp->chgBit(oldp+1534,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___3_))))));
        bufp->chgBit(oldp+1535,(vlSelf->DotControl__DOT___21069___DOT___2_));
        bufp->chgBit(oldp+1536,(vlSelf->DotControl__DOT___21071___DOT___01_));
        bufp->chgBit(oldp+1537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21062___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21065___DOT___1_))))))));
        bufp->chgBit(oldp+1538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21062___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21065___DOT___1_)))))))));
        bufp->chgBit(oldp+1539,(((IData)(vlSelf->DotControl__DOT___12077_) 
                                 & (IData)(vlSelf->DotControl__DOT___12088_))));
        bufp->chgBit(oldp+1540,(((~ (IData)(vlSelf->DotControl__DOT___21071___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12088_))));
        bufp->chgBit(oldp+1541,(vlSelf->DotControl__DOT___21073___DOT___2_));
        bufp->chgBit(oldp+1542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21058___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12090_)))));
        bufp->chgBit(oldp+1543,(vlSelf->DotControl__DOT___21076___DOT___1_));
        bufp->chgBit(oldp+1544,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21073___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12090_)))));
        bufp->chgBit(oldp+1545,(((~ (IData)(vlSelf->DotControl__DOT___21076___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12093_))));
        bufp->chgBit(oldp+1546,(vlSelf->DotControl__DOT___21078___DOT___2_));
        bufp->chgBit(oldp+1547,(vlSelf->DotControl__DOT___21079___DOT___1_));
        bufp->chgBit(oldp+1548,(vlSelf->DotControl__DOT___21080___DOT___2_));
        bufp->chgBit(oldp+1549,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___11901_))))));
        bufp->chgBit(oldp+1550,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___11901_)))))));
        bufp->chgBit(oldp+1551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___11901_))))))));
        bufp->chgBit(oldp+1552,(vlSelf->DotControl__DOT___21082___DOT___2_));
        bufp->chgBit(oldp+1553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20950___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_))))));
        bufp->chgBit(oldp+1554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21082___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20950___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)))))));
        bufp->chgBit(oldp+1555,(vlSelf->DotControl__DOT___21084___DOT___1_));
        bufp->chgBit(oldp+1556,(vlSelf->DotControl__DOT___21086___DOT___1_));
        bufp->chgBit(oldp+1557,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21057___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21086___DOT___1_))))));
        bufp->chgBit(oldp+1558,(vlSelf->DotControl__DOT___21088___DOT___1_));
        bufp->chgBit(oldp+1559,(vlSelf->DotControl__DOT___21089___DOT___1_));
        bufp->chgBit(oldp+1560,(vlSelf->DotControl__DOT___21090___DOT___1_));
        bufp->chgBit(oldp+1561,(vlSelf->DotControl__DOT___21091___DOT___1_));
        bufp->chgBit(oldp+1562,(vlSelf->DotControl__DOT___21094___DOT___1_));
        bufp->chgBit(oldp+1563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12059_)))));
        bufp->chgBit(oldp+1564,((1U & ((~ (((~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___1_)))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_)))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12051_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21026___DOT___3_))))));
        bufp->chgBit(oldp+1565,(vlSelf->DotControl__DOT___21095___DOT___2_));
        bufp->chgBit(oldp+1566,(vlSelf->DotControl__DOT___21096___DOT___1_));
        bufp->chgBit(oldp+1567,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11836_)) 
                                       | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)))));
        bufp->chgBit(oldp+1568,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___11836_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_))))));
        bufp->chgBit(oldp+1569,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___11836_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___11842_))))))));
        bufp->chgBit(oldp+1570,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_))))));
        bufp->chgBit(oldp+1571,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)))))));
        bufp->chgBit(oldp+1572,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___11836_)) 
                                              | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___11842_))))));
        bufp->chgBit(oldp+1573,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___11836_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___11842_)))))));
        bufp->chgBit(oldp+1574,(vlSelf->DotControl__DOT___21099___DOT___1_));
        bufp->chgBit(oldp+1575,(vlSelf->DotControl__DOT___21102___DOT___1_));
        bufp->chgBit(oldp+1576,(vlSelf->DotControl__DOT___21102___DOT___2_));
        bufp->chgBit(oldp+1577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_))))));
        bufp->chgBit(oldp+1578,(vlSelf->DotControl__DOT___21104___DOT___1_));
        bufp->chgBit(oldp+1579,(((~ (IData)(vlSelf->DotControl__DOT___20842___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21099___DOT___1_))));
        bufp->chgBit(oldp+1580,(((~ (IData)(vlSelf->DotControl__DOT___21102___DOT___2_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___20842___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)))));
        bufp->chgBit(oldp+1581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21029___DOT___3_))))));
        bufp->chgBit(oldp+1582,(vlSelf->DotControl__DOT___21106___DOT___2_));
        bufp->chgBit(oldp+1583,(vlSelf->DotControl__DOT___21108___DOT___01_));
        bufp->chgBit(oldp+1584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_))))))));
        bufp->chgBit(oldp+1585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)))))))));
        bufp->chgBit(oldp+1586,(((~ (IData)(vlSelf->DotControl__DOT___21096___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12125_))));
        bufp->chgBit(oldp+1587,(((~ (IData)(vlSelf->DotControl__DOT___21108___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12125_))));
        bufp->chgBit(oldp+1588,(vlSelf->DotControl__DOT___21110___DOT___2_));
        bufp->chgBit(oldp+1589,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21095___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12127_)))));
        bufp->chgBit(oldp+1590,(vlSelf->DotControl__DOT___21113___DOT___1_));
        bufp->chgBit(oldp+1591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21110___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12127_)))));
        bufp->chgBit(oldp+1592,(((~ (IData)(vlSelf->DotControl__DOT___21113___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12130_))));
        bufp->chgBit(oldp+1593,(vlSelf->DotControl__DOT___21117___DOT___2_));
        bufp->chgBit(oldp+1594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___11925_))))));
        bufp->chgBit(oldp+1595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___11925_)))))));
        bufp->chgBit(oldp+1596,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___11925_))))))));
        bufp->chgBit(oldp+1597,(vlSelf->DotControl__DOT___21119___DOT___2_));
        bufp->chgBit(oldp+1598,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_))))));
        bufp->chgBit(oldp+1599,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21119___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)))))));
        bufp->chgBit(oldp+1600,(vlSelf->DotControl__DOT___21121___DOT___1_));
        bufp->chgBit(oldp+1601,(vlSelf->DotControl__DOT___21123___DOT___1_));
        bufp->chgBit(oldp+1602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21094___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21123___DOT___1_))))));
        bufp->chgBit(oldp+1603,(vlSelf->DotControl__DOT___21125___DOT___1_));
        bufp->chgBit(oldp+1604,(vlSelf->DotControl__DOT___21126___DOT___1_));
        bufp->chgBit(oldp+1605,(vlSelf->DotControl__DOT___21127___DOT___1_));
        bufp->chgBit(oldp+1606,(vlSelf->DotControl__DOT___21128___DOT___1_));
        bufp->chgBit(oldp+1607,(((IData)(vlSelf->DotControl__DOT___12111_) 
                                 & (IData)(vlSelf->DotControl__DOT___12148_))));
        bufp->chgBit(oldp+1608,(vlSelf->DotControl__DOT___21132___DOT___1_));
        bufp->chgBit(oldp+1609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_))))));
        bufp->chgBit(oldp+1610,(vlSelf->DotControl__DOT___21139___DOT___1_));
        bufp->chgBit(oldp+1611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21088___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12035_)))));
        bufp->chgBit(oldp+1612,(((~ (IData)(vlSelf->DotControl__DOT___21076___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12103_))));
        bufp->chgBit(oldp+1613,(vlSelf->DotControl__DOT___21140___DOT___2_));
        bufp->chgBit(oldp+1614,(((~ (IData)(vlSelf->DotControl__DOT___21071___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12077_))));
        bufp->chgBit(oldp+1615,(vlSelf->DotControl__DOT___21141___DOT___2_));
        bufp->chgBit(oldp+1616,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20876___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___3_))))));
        bufp->chgBit(oldp+1617,(vlSelf->DotControl__DOT___21142___DOT___2_));
        bufp->chgBit(oldp+1618,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___20882___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))));
        bufp->chgBit(oldp+1619,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___20882___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))))));
        bufp->chgBit(oldp+1620,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___20882___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+1621,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)))))));
        bufp->chgBit(oldp+1622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))))))));
        bufp->chgBit(oldp+1623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))))));
        bufp->chgBit(oldp+1624,(vlSelf->DotControl__DOT___21241___DOT___1_));
        bufp->chgBit(oldp+1625,(vlSelf->DotControl__DOT___21149___DOT___2_));
        bufp->chgBit(oldp+1626,(vlSelf->DotControl__DOT___21151___DOT___1_));
        bufp->chgBit(oldp+1627,(vlSelf->DotControl__DOT___21151___DOT___2_));
        bufp->chgBit(oldp+1628,(((~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21062___DOT___1_))));
        bufp->chgBit(oldp+1629,(vlSelf->DotControl__DOT___21152___DOT___2_));
        bufp->chgBit(oldp+1630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_))))));
        bufp->chgBit(oldp+1631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_))))));
        bufp->chgBit(oldp+1632,(((IData)(vlSelf->DotControl__DOT___21151___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_))));
        bufp->chgBit(oldp+1633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21141___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12173_)))));
        bufp->chgBit(oldp+1634,(vlSelf->DotControl__DOT___21159___DOT___1_));
        bufp->chgBit(oldp+1635,(vlSelf->DotControl__DOT___21160___DOT___1_));
        bufp->chgBit(oldp+1636,(vlSelf->DotControl__DOT___21161___DOT___2_));
        bufp->chgBit(oldp+1637,(vlSelf->DotControl__DOT___21162___DOT___1_));
        bufp->chgBit(oldp+1638,(vlSelf->DotControl__DOT___21164___DOT___1_));
        bufp->chgBit(oldp+1639,(vlSelf->DotControl__DOT___21165___DOT___1_));
        bufp->chgBit(oldp+1640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21140___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21165___DOT___1_))))));
        bufp->chgBit(oldp+1641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21084___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21080___DOT___2_))))));
        bufp->chgBit(oldp+1642,(vlSelf->DotControl__DOT___21168___DOT___2_));
        bufp->chgBit(oldp+1643,(vlSelf->DotControl__DOT___21169___DOT___2_));
        bufp->chgBit(oldp+1644,(vlSelf->DotControl__DOT___21170___DOT___1_));
        bufp->chgBit(oldp+1645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11823_)))));
        bufp->chgBit(oldp+1646,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21168___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11823_)))));
        bufp->chgBit(oldp+1647,(vlSelf->DotControl__DOT___21172___DOT___2_));
        bufp->chgBit(oldp+1648,(vlSelf->DotControl__DOT___21173___DOT___1_));
        bufp->chgBit(oldp+1649,(vlSelf->DotControl__DOT___21175___DOT___1_));
        bufp->chgBit(oldp+1650,(vlSelf->DotControl__DOT___21176___DOT___1_));
        bufp->chgBit(oldp+1651,(vlSelf->DotControl__DOT___21177___DOT___2_));
        bufp->chgBit(oldp+1652,(vlSelf->DotControl__DOT___21179___DOT___1_));
        bufp->chgBit(oldp+1653,(vlSelf->DotControl__DOT___21180___DOT___1_));
        bufp->chgBit(oldp+1654,(vlSelf->DotControl__DOT___21181___DOT___1_));
        bufp->chgBit(oldp+1655,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21125___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12062_)))));
        bufp->chgBit(oldp+1656,(((~ (IData)(vlSelf->DotControl__DOT___21113___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12140_))));
        bufp->chgBit(oldp+1657,(vlSelf->DotControl__DOT___21182___DOT___2_));
        bufp->chgBit(oldp+1658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21108___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21096___DOT___1_))))));
        bufp->chgBit(oldp+1659,(vlSelf->DotControl__DOT___21183___DOT___2_));
        bufp->chgBit(oldp+1660,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20901___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21029___DOT___3_))))));
        bufp->chgBit(oldp+1661,(vlSelf->DotControl__DOT___21184___DOT___2_));
        bufp->chgBit(oldp+1662,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___20906___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))));
        bufp->chgBit(oldp+1663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___20906___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))))));
        bufp->chgBit(oldp+1664,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___20906___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+1665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)))))));
        bufp->chgBit(oldp+1666,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_))))))));
        bufp->chgBit(oldp+1667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_))))));
        bufp->chgBit(oldp+1668,(vlSelf->DotControl__DOT___21289___DOT___1_));
        bufp->chgBit(oldp+1669,(vlSelf->DotControl__DOT___21191___DOT___2_));
        bufp->chgBit(oldp+1670,(vlSelf->DotControl__DOT___21193___DOT___1_));
        bufp->chgBit(oldp+1671,(vlSelf->DotControl__DOT___21193___DOT___2_));
        bufp->chgBit(oldp+1672,(((~ (IData)(vlSelf->DotControl__DOT___20865___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21099___DOT___1_))));
        bufp->chgBit(oldp+1673,(vlSelf->DotControl__DOT___21194___DOT___2_));
        bufp->chgBit(oldp+1674,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21193___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_))))));
        bufp->chgBit(oldp+1675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21193___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_))))));
        bufp->chgBit(oldp+1676,(((IData)(vlSelf->DotControl__DOT___21193___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_))));
        bufp->chgBit(oldp+1677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21183___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12215_)))));
        bufp->chgBit(oldp+1678,(vlSelf->DotControl__DOT___21201___DOT___1_));
        bufp->chgBit(oldp+1679,(vlSelf->DotControl__DOT___21203___DOT___2_));
        bufp->chgBit(oldp+1680,(vlSelf->DotControl__DOT___21204___DOT___1_));
        bufp->chgBit(oldp+1681,(vlSelf->DotControl__DOT___21206___DOT___1_));
        bufp->chgBit(oldp+1682,(vlSelf->DotControl__DOT___21207___DOT___1_));
        bufp->chgBit(oldp+1683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21182___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21207___DOT___1_))))));
        bufp->chgBit(oldp+1684,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21121___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21117___DOT___2_))))));
        bufp->chgBit(oldp+1685,(vlSelf->DotControl__DOT___21210___DOT___2_));
        bufp->chgBit(oldp+1686,(vlSelf->DotControl__DOT___21211___DOT___2_));
        bufp->chgBit(oldp+1687,(vlSelf->DotControl__DOT___21212___DOT___1_));
        bufp->chgBit(oldp+1688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11863_)))));
        bufp->chgBit(oldp+1689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21210___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11863_)))));
        bufp->chgBit(oldp+1690,(vlSelf->DotControl__DOT___21214___DOT___2_));
        bufp->chgBit(oldp+1691,(vlSelf->DotControl__DOT___21215___DOT___1_));
        bufp->chgBit(oldp+1692,(vlSelf->DotControl__DOT___21217___DOT___1_));
        bufp->chgBit(oldp+1693,(vlSelf->DotControl__DOT___21218___DOT___1_));
        bufp->chgBit(oldp+1694,(vlSelf->DotControl__DOT___21219___DOT___2_));
        bufp->chgBit(oldp+1695,(vlSelf->DotControl__DOT___21221___DOT___1_));
        bufp->chgBit(oldp+1696,(vlSelf->DotControl__DOT___21222___DOT___1_));
        bufp->chgBit(oldp+1697,(vlSelf->DotControl__DOT___21224___DOT___1_));
        bufp->chgBit(oldp+1698,(vlSelf->DotControl__DOT___21226___DOT___2_));
        bufp->chgBit(oldp+1699,(vlSelf->DotControl__DOT___21229___DOT___1_));
        bufp->chgBit(oldp+1700,(((~ (IData)(vlSelf->DotControl__DOT___21173___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12184_))));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___21230___DOT___2_));
        bufp->chgBit(oldp+1702,(((~ (IData)(vlSelf->DotControl__DOT___21164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12175_))));
        bufp->chgBit(oldp+1703,(vlSelf->DotControl__DOT___21231___DOT___2_));
        bufp->chgBit(oldp+1704,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21142___DOT___2_))))));
        bufp->chgBit(oldp+1705,(vlSelf->DotControl__DOT___21232___DOT___2_));
        bufp->chgBit(oldp+1706,(((IData)(vlSelf->DotControl__DOT___08209_) 
                                 | (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))));
        bufp->chgBit(oldp+1707,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))));
        bufp->chgBit(oldp+1708,(vlSelf->DotControl__DOT___21238___DOT___2_));
        bufp->chgBit(oldp+1709,(vlSelf->DotControl__DOT___21239___DOT___1_));
        bufp->chgBit(oldp+1710,(vlSelf->DotControl__DOT___21240___DOT___1_));
        bufp->chgBit(oldp+1711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21241___DOT___1_)))));
        bufp->chgBit(oldp+1712,(vlSelf->DotControl__DOT___21241___DOT___3_));
        bufp->chgBit(oldp+1713,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21240___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21241___DOT___3_))))));
        bufp->chgBit(oldp+1714,(vlSelf->DotControl__DOT___21243___DOT___1_));
        bufp->chgBit(oldp+1715,(vlSelf->DotControl__DOT___21245___DOT___1_));
        bufp->chgBit(oldp+1716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21232___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21245___DOT___1_))))));
        bufp->chgBit(oldp+1717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___3_))))));
        bufp->chgBit(oldp+1718,(vlSelf->DotControl__DOT___21249___DOT___2_));
        bufp->chgBit(oldp+1719,(vlSelf->DotControl__DOT___21250___DOT___1_));
        bufp->chgBit(oldp+1720,(((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21250___DOT___1_))));
        bufp->chgBit(oldp+1721,(vlSelf->DotControl__DOT___21255___DOT___1_));
        bufp->chgBit(oldp+1722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21231___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_))))));
        bufp->chgBit(oldp+1723,(vlSelf->DotControl__DOT___21258___DOT___1_));
        bufp->chgBit(oldp+1724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21161___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21160___DOT___1_))))));
        bufp->chgBit(oldp+1725,(vlSelf->DotControl__DOT___21259___DOT___1_));
        bufp->chgBit(oldp+1726,(vlSelf->DotControl__DOT___21260___DOT___2_));
        bufp->chgBit(oldp+1727,(vlSelf->DotControl__DOT___21261___DOT___1_));
        bufp->chgBit(oldp+1728,(vlSelf->DotControl__DOT___21262___DOT___2_));
        bufp->chgBit(oldp+1729,(vlSelf->DotControl__DOT___21263___DOT___1_));
        bufp->chgBit(oldp+1730,(vlSelf->DotControl__DOT___21264___DOT___1_));
        bufp->chgBit(oldp+1731,(vlSelf->DotControl__DOT___21268___DOT___1_));
        bufp->chgBit(oldp+1732,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21230___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21268___DOT___1_))))));
        bufp->chgBit(oldp+1733,(vlSelf->DotControl__DOT___21271___DOT___1_));
        bufp->chgBit(oldp+1734,(vlSelf->DotControl__DOT___21272___DOT___1_));
        bufp->chgBit(oldp+1735,(vlSelf->DotControl__DOT___21274___DOT___1_));
        bufp->chgBit(oldp+1736,(vlSelf->DotControl__DOT___21376___DOT___1_));
        bufp->chgBit(oldp+1737,(vlSelf->DotControl__DOT___21277___DOT___1_));
        bufp->chgBit(oldp+1738,(((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12226_))));
        bufp->chgBit(oldp+1739,(vlSelf->DotControl__DOT___21278___DOT___2_));
        bufp->chgBit(oldp+1740,(((~ (IData)(vlSelf->DotControl__DOT___21206___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12217_))));
        bufp->chgBit(oldp+1741,(vlSelf->DotControl__DOT___21279___DOT___2_));
        bufp->chgBit(oldp+1742,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21193___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21184___DOT___2_))))));
        bufp->chgBit(oldp+1743,(vlSelf->DotControl__DOT___21280___DOT___2_));
        bufp->chgBit(oldp+1744,(((IData)(vlSelf->DotControl__DOT___08209_) 
                                 | (IData)(vlSelf->DotControl__DOT___20967___DOT___1_))));
        bufp->chgBit(oldp+1745,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))));
        bufp->chgBit(oldp+1746,(vlSelf->DotControl__DOT___21286___DOT___2_));
        bufp->chgBit(oldp+1747,(vlSelf->DotControl__DOT___21287___DOT___1_));
        bufp->chgBit(oldp+1748,(vlSelf->DotControl__DOT___21288___DOT___1_));
        bufp->chgBit(oldp+1749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21289___DOT___1_)))));
        bufp->chgBit(oldp+1750,(vlSelf->DotControl__DOT___21289___DOT___3_));
        bufp->chgBit(oldp+1751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21288___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21289___DOT___3_))))));
        bufp->chgBit(oldp+1752,(vlSelf->DotControl__DOT___21291___DOT___1_));
        bufp->chgBit(oldp+1753,(vlSelf->DotControl__DOT___21293___DOT___1_));
        bufp->chgBit(oldp+1754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21280___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21293___DOT___1_))))));
        bufp->chgBit(oldp+1755,(vlSelf->DotControl__DOT___21296___DOT___1_));
        bufp->chgBit(oldp+1756,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21029___DOT___3_))))));
        bufp->chgBit(oldp+1757,(vlSelf->DotControl__DOT___21297___DOT___2_));
        bufp->chgBit(oldp+1758,(vlSelf->DotControl__DOT___21298___DOT___1_));
        bufp->chgBit(oldp+1759,(((IData)(vlSelf->DotControl__DOT___21297___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21298___DOT___1_))));
        bufp->chgBit(oldp+1760,(vlSelf->DotControl__DOT___21302___DOT___1_));
        bufp->chgBit(oldp+1761,(vlSelf->DotControl__DOT___21304___DOT___1_));
        bufp->chgBit(oldp+1762,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21279___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21304___DOT___1_))))));
        bufp->chgBit(oldp+1763,(vlSelf->DotControl__DOT___21307___DOT___1_));
        bufp->chgBit(oldp+1764,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21203___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12219_)))));
        bufp->chgBit(oldp+1765,(vlSelf->DotControl__DOT___21308___DOT___1_));
        bufp->chgBit(oldp+1766,(vlSelf->DotControl__DOT___21309___DOT___2_));
        bufp->chgBit(oldp+1767,(vlSelf->DotControl__DOT___21310___DOT___1_));
        bufp->chgBit(oldp+1768,(vlSelf->DotControl__DOT___21311___DOT___2_));
        bufp->chgBit(oldp+1769,(vlSelf->DotControl__DOT___21312___DOT___1_));
        bufp->chgBit(oldp+1770,(vlSelf->DotControl__DOT___21313___DOT___1_));
        bufp->chgBit(oldp+1771,(vlSelf->DotControl__DOT___21317___DOT___1_));
        bufp->chgBit(oldp+1772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21278___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21317___DOT___1_))))));
        bufp->chgBit(oldp+1773,(vlSelf->DotControl__DOT___21320___DOT___1_));
        bufp->chgBit(oldp+1774,(vlSelf->DotControl__DOT___21321___DOT___1_));
        bufp->chgBit(oldp+1775,(vlSelf->DotControl__DOT___21323___DOT___1_));
        bufp->chgBit(oldp+1776,(vlSelf->DotControl__DOT___21420___DOT___1_));
        bufp->chgBit(oldp+1777,(vlSelf->DotControl__DOT___21326___DOT___1_));
        bufp->chgBit(oldp+1778,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21277___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21326___DOT___1_))))));
        bufp->chgBit(oldp+1779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21229___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12344_)))));
        bufp->chgBit(oldp+1780,(vlSelf->DotControl__DOT___21332___DOT___1_));
        bufp->chgBit(oldp+1781,(((~ (IData)(vlSelf->DotControl__DOT___21172___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12286_))));
        bufp->chgBit(oldp+1782,(vlSelf->DotControl__DOT___21333___DOT___2_));
        bufp->chgBit(oldp+1783,(((IData)(vlSelf->DotControl__DOT___12273_) 
                                 & (IData)(vlSelf->DotControl__DOT___12283_))));
        bufp->chgBit(oldp+1784,(vlSelf->DotControl__DOT___21334___DOT___2_));
        bufp->chgBit(oldp+1785,(vlSelf->DotControl__DOT___21335___DOT___2_));
        bufp->chgBit(oldp+1786,(vlSelf->DotControl__DOT___21343___DOT___1_));
        bufp->chgBit(oldp+1787,(vlSelf->DotControl__DOT___21337___DOT___1_));
        bufp->chgBit(oldp+1788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_))))));
        bufp->chgBit(oldp+1789,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)))))));
        bufp->chgBit(oldp+1790,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20802___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_))))));
        bufp->chgBit(oldp+1791,(vlSelf->DotControl__DOT___21339___DOT___2_));
        bufp->chgBit(oldp+1792,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_))))));
        bufp->chgBit(oldp+1793,(vlSelf->DotControl__DOT___21340___DOT___2_));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___21341___DOT___1_));
        bufp->chgBit(oldp+1795,(vlSelf->DotControl__DOT___21342___DOT___1_));
        bufp->chgBit(oldp+1796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21343___DOT___1_)))));
        bufp->chgBit(oldp+1797,(((~ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21343___DOT___1_))));
        bufp->chgBit(oldp+1798,(vlSelf->DotControl__DOT___21347___DOT___1_));
        bufp->chgBit(oldp+1799,(vlSelf->DotControl__DOT___21348___DOT___2_));
        bufp->chgBit(oldp+1800,(vlSelf->DotControl__DOT___21352___DOT___1_));
        bufp->chgBit(oldp+1801,(((~ (IData)(vlSelf->DotControl__DOT___21352___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21335___DOT___2_))));
        bufp->chgBit(oldp+1802,(vlSelf->DotControl__DOT___21355___DOT___1_));
        bufp->chgBit(oldp+1803,(((IData)(vlSelf->DotControl__DOT___12268_) 
                                 | (IData)(vlSelf->DotControl__DOT___12264_))));
        bufp->chgBit(oldp+1804,(vlSelf->DotControl__DOT___21356___DOT___2_));
        bufp->chgBit(oldp+1805,(vlSelf->DotControl__DOT___21358___DOT___1_));
        bufp->chgBit(oldp+1806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21356___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21358___DOT___1_)))));
        bufp->chgBit(oldp+1807,(vlSelf->DotControl__DOT___21359___DOT___1_));
        bufp->chgBit(oldp+1808,(((~ (IData)(vlSelf->DotControl__DOT___21355___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12376_))));
        bufp->chgBit(oldp+1809,(vlSelf->DotControl__DOT___21364___DOT___1_));
        bufp->chgBit(oldp+1810,(vlSelf->DotControl__DOT___21366___DOT___1_));
        bufp->chgBit(oldp+1811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21334___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21366___DOT___1_))))));
        bufp->chgBit(oldp+1812,(vlSelf->DotControl__DOT___21369___DOT___1_));
        bufp->chgBit(oldp+1813,(vlSelf->DotControl__DOT___21370___DOT___1_));
        bufp->chgBit(oldp+1814,(vlSelf->DotControl__DOT___21372___DOT___1_));
        bufp->chgBit(oldp+1815,(vlSelf->DotControl__DOT___21373___DOT___1_));
        bufp->chgBit(oldp+1816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21274___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21373___DOT___1_))))));
        bufp->chgBit(oldp+1817,(vlSelf->DotControl__DOT___21377___DOT___1_));
        bufp->chgBit(oldp+1818,(((~ (IData)(vlSelf->DotControl__DOT___21214___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12335_))));
        bufp->chgBit(oldp+1819,(vlSelf->DotControl__DOT___21378___DOT___2_));
        bufp->chgBit(oldp+1820,(((IData)(vlSelf->DotControl__DOT___12322_) 
                                 & (IData)(vlSelf->DotControl__DOT___12332_))));
        bufp->chgBit(oldp+1821,(vlSelf->DotControl__DOT___21379___DOT___2_));
        bufp->chgBit(oldp+1822,(vlSelf->DotControl__DOT___21380___DOT___2_));
        bufp->chgBit(oldp+1823,(vlSelf->DotControl__DOT___21388___DOT___1_));
        bufp->chgBit(oldp+1824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_))))));
        bufp->chgBit(oldp+1825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)))))));
        bufp->chgBit(oldp+1826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20842___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20865___DOT___1_))))));
        bufp->chgBit(oldp+1827,(vlSelf->DotControl__DOT___21384___DOT___2_));
        bufp->chgBit(oldp+1828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_))))));
        bufp->chgBit(oldp+1829,(vlSelf->DotControl__DOT___21385___DOT___2_));
        bufp->chgBit(oldp+1830,(vlSelf->DotControl__DOT___21386___DOT___1_));
        bufp->chgBit(oldp+1831,(vlSelf->DotControl__DOT___21387___DOT___1_));
        bufp->chgBit(oldp+1832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21388___DOT___1_)))));
        bufp->chgBit(oldp+1833,(((~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21388___DOT___1_))));
        bufp->chgBit(oldp+1834,(vlSelf->DotControl__DOT___21391___DOT___1_));
        bufp->chgBit(oldp+1835,(vlSelf->DotControl__DOT___21392___DOT___1_));
        bufp->chgBit(oldp+1836,(vlSelf->DotControl__DOT___21393___DOT___2_));
        bufp->chgBit(oldp+1837,(vlSelf->DotControl__DOT___21397___DOT___1_));
        bufp->chgBit(oldp+1838,(((~ (IData)(vlSelf->DotControl__DOT___21397___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21380___DOT___2_))));
        bufp->chgBit(oldp+1839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21296___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21297___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21298___DOT___1_)))))));
        bufp->chgBit(oldp+1840,(vlSelf->DotControl__DOT___21400___DOT___2_));
        bufp->chgBit(oldp+1841,(vlSelf->DotControl__DOT___21401___DOT___2_));
        bufp->chgBit(oldp+1842,(vlSelf->DotControl__DOT___21403___DOT___1_));
        bufp->chgBit(oldp+1843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21401___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21403___DOT___1_)))));
        bufp->chgBit(oldp+1844,(vlSelf->DotControl__DOT___21404___DOT___1_));
        bufp->chgBit(oldp+1845,(vlSelf->DotControl__DOT___21405___DOT___1_));
        bufp->chgBit(oldp+1846,(vlSelf->DotControl__DOT___21406___DOT___1_));
        bufp->chgBit(oldp+1847,(vlSelf->DotControl__DOT___21408___DOT___1_));
        bufp->chgBit(oldp+1848,(vlSelf->DotControl__DOT___21410___DOT___1_));
        bufp->chgBit(oldp+1849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21379___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21410___DOT___1_))))));
        bufp->chgBit(oldp+1850,(vlSelf->DotControl__DOT___21413___DOT___1_));
        bufp->chgBit(oldp+1851,(vlSelf->DotControl__DOT___21414___DOT___1_));
        bufp->chgBit(oldp+1852,(vlSelf->DotControl__DOT___21416___DOT___1_));
        bufp->chgBit(oldp+1853,(vlSelf->DotControl__DOT___21417___DOT___1_));
        bufp->chgBit(oldp+1854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21323___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21417___DOT___1_))))));
        bufp->chgBit(oldp+1855,(vlSelf->DotControl__DOT___21421___DOT___1_));
        bufp->chgBit(oldp+1856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21377___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21421___DOT___1_))))));
        bufp->chgBit(oldp+1857,(vlSelf->DotControl__DOT___21423___DOT___1_));
        bufp->chgBit(oldp+1858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))));
        bufp->chgBit(oldp+1859,(vlSelf->DotControl__DOT___21428___DOT___1_));
        bufp->chgBit(oldp+1860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_))))));
        bufp->chgBit(oldp+1861,(((IData)(vlSelf->DotControl__DOT___12383_) 
                                 & (IData)(vlSelf->DotControl__DOT___12282_))));
        bufp->chgBit(oldp+1862,(vlSelf->DotControl__DOT___21429___DOT___2_));
        bufp->chgBit(oldp+1863,(vlSelf->DotControl__DOT___21459___DOT___1_));
        bufp->chgBit(oldp+1864,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___21343___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___12366_))));
        bufp->chgBit(oldp+1865,(vlSelf->DotControl__DOT___21431___DOT___2_));
        bufp->chgBit(oldp+1866,(vlSelf->DotControl__DOT___21432___DOT___1_));
        bufp->chgBit(oldp+1867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21341___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21337___DOT___1_))))));
        bufp->chgBit(oldp+1868,(vlSelf->DotControl__DOT___21433___DOT___1_));
        bufp->chgBit(oldp+1869,(vlSelf->DotControl__DOT___21532___DOT___0_));
        bufp->chgBit(oldp+1870,(vlSelf->DotControl__DOT___21435___DOT___1_));
        bufp->chgBit(oldp+1871,(vlSelf->DotControl__DOT___21436___DOT___1_));
        bufp->chgBit(oldp+1872,(vlSelf->DotControl__DOT___21437___DOT___1_));
        bufp->chgBit(oldp+1873,(vlSelf->DotControl__DOT___21438___DOT___1_));
        bufp->chgBit(oldp+1874,(vlSelf->DotControl__DOT___21439___DOT___2_));
        bufp->chgBit(oldp+1875,(vlSelf->DotControl__DOT___21441___DOT___2_));
        bufp->chgBit(oldp+1876,(vlSelf->DotControl__DOT___21443___DOT___1_));
        bufp->chgBit(oldp+1877,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21431___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21443___DOT___1_))))));
        bufp->chgBit(oldp+1878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21359___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21262___DOT___2_))))));
        bufp->chgBit(oldp+1879,(vlSelf->DotControl__DOT___21446___DOT___2_));
        bufp->chgBit(oldp+1880,(((IData)(vlSelf->DotControl__DOT___12365_) 
                                 & (IData)(vlSelf->DotControl__DOT___12361_))));
        bufp->chgBit(oldp+1881,(vlSelf->DotControl__DOT___21447___DOT___2_));
        bufp->chgBit(oldp+1882,(vlSelf->DotControl__DOT___21448___DOT___1_));
        bufp->chgBit(oldp+1883,(vlSelf->DotControl__DOT___21451___DOT___1_));
        bufp->chgBit(oldp+1884,(((~ (IData)(vlSelf->DotControl__DOT___21451___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12372_))));
        bufp->chgBit(oldp+1885,(vlSelf->DotControl__DOT___21453___DOT___1_));
        bufp->chgBit(oldp+1886,(vlSelf->DotControl__DOT___21454___DOT___1_));
        bufp->chgBit(oldp+1887,(vlSelf->DotControl__DOT___21455___DOT___1_));
        bufp->chgBit(oldp+1888,(vlSelf->DotControl__DOT___21456___DOT___1_));
        bufp->chgBit(oldp+1889,(vlSelf->DotControl__DOT___21458___DOT___1_));
        bufp->chgBit(oldp+1890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21458___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21459___DOT___1_)))));
        bufp->chgBit(oldp+1891,(vlSelf->DotControl__DOT___21462___DOT___1_));
        bufp->chgBit(oldp+1892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21264___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12378_)))));
        bufp->chgBit(oldp+1893,(vlSelf->DotControl__DOT___21463___DOT___1_));
        bufp->chgBit(oldp+1894,(vlSelf->DotControl__DOT___21464___DOT___1_));
        bufp->chgBit(oldp+1895,(vlSelf->DotControl__DOT___21466___DOT___1_));
        bufp->chgBit(oldp+1896,(vlSelf->DotControl__DOT___21468___DOT___1_));
        bufp->chgBit(oldp+1897,(vlSelf->DotControl__DOT___21469___DOT___1_));
        bufp->chgBit(oldp+1898,(vlSelf->DotControl__DOT___21471___DOT___1_));
        bufp->chgBit(oldp+1899,(vlSelf->DotControl__DOT___21471___DOT___2_));
        bufp->chgBit(oldp+1900,(vlSelf->DotControl__DOT___21473___DOT___1_));
        bufp->chgBit(oldp+1901,(((IData)(vlSelf->DotControl__DOT___12427_) 
                                 & (IData)(vlSelf->DotControl__DOT___12331_))));
        bufp->chgBit(oldp+1902,(vlSelf->DotControl__DOT___21474___DOT___2_));
        bufp->chgBit(oldp+1903,(vlSelf->DotControl__DOT___21504___DOT___1_));
        bufp->chgBit(oldp+1904,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___21388___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___12411_))));
        bufp->chgBit(oldp+1905,(vlSelf->DotControl__DOT___21476___DOT___2_));
        bufp->chgBit(oldp+1906,(vlSelf->DotControl__DOT___21477___DOT___1_));
        bufp->chgBit(oldp+1907,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21386___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12397_)))));
        bufp->chgBit(oldp+1908,(vlSelf->DotControl__DOT___21478___DOT___1_));
        bufp->chgBit(oldp+1909,(vlSelf->DotControl__DOT___21582___DOT___0_));
        bufp->chgBit(oldp+1910,(vlSelf->DotControl__DOT___21480___DOT___1_));
        bufp->chgBit(oldp+1911,(vlSelf->DotControl__DOT___21481___DOT___1_));
        bufp->chgBit(oldp+1912,(vlSelf->DotControl__DOT___21482___DOT___1_));
        bufp->chgBit(oldp+1913,(vlSelf->DotControl__DOT___21483___DOT___1_));
        bufp->chgBit(oldp+1914,(vlSelf->DotControl__DOT___21484___DOT___2_));
        bufp->chgBit(oldp+1915,(vlSelf->DotControl__DOT___21486___DOT___2_));
        bufp->chgBit(oldp+1916,(vlSelf->DotControl__DOT___21488___DOT___1_));
        bufp->chgBit(oldp+1917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21476___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21488___DOT___1_))))));
        bufp->chgBit(oldp+1918,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21404___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_))))));
        bufp->chgBit(oldp+1919,(vlSelf->DotControl__DOT___21491___DOT___2_));
        bufp->chgBit(oldp+1920,(((~ (IData)(vlSelf->DotControl__DOT___21391___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12410_))));
        bufp->chgBit(oldp+1921,(vlSelf->DotControl__DOT___21492___DOT___2_));
        bufp->chgBit(oldp+1922,(vlSelf->DotControl__DOT___21496___DOT___1_));
        bufp->chgBit(oldp+1923,(((~ (IData)(vlSelf->DotControl__DOT___21496___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12417_))));
        bufp->chgBit(oldp+1924,(vlSelf->DotControl__DOT___21498___DOT___1_));
        bufp->chgBit(oldp+1925,(vlSelf->DotControl__DOT___21499___DOT___1_));
        bufp->chgBit(oldp+1926,(vlSelf->DotControl__DOT___21500___DOT___1_));
        bufp->chgBit(oldp+1927,(vlSelf->DotControl__DOT___21501___DOT___1_));
        bufp->chgBit(oldp+1928,(vlSelf->DotControl__DOT___21503___DOT___1_));
        bufp->chgBit(oldp+1929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21503___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)))));
        bufp->chgBit(oldp+1930,(vlSelf->DotControl__DOT___21507___DOT___1_));
        bufp->chgBit(oldp+1931,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21400___DOT___2_))))));
        bufp->chgBit(oldp+1932,(vlSelf->DotControl__DOT___21508___DOT___1_));
        bufp->chgBit(oldp+1933,(vlSelf->DotControl__DOT___21509___DOT___1_));
        bufp->chgBit(oldp+1934,(vlSelf->DotControl__DOT___21511___DOT___1_));
        bufp->chgBit(oldp+1935,(vlSelf->DotControl__DOT___21513___DOT___1_));
        bufp->chgBit(oldp+1936,(vlSelf->DotControl__DOT___21514___DOT___1_));
        bufp->chgBit(oldp+1937,(vlSelf->DotControl__DOT___21516___DOT___1_));
        bufp->chgBit(oldp+1938,(vlSelf->DotControl__DOT___21516___DOT___2_));
        bufp->chgBit(oldp+1939,(vlSelf->DotControl__DOT___21518___DOT___1_));
        bufp->chgBit(oldp+1940,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21473___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21518___DOT___1_))))));
        bufp->chgBit(oldp+1941,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12534_)))));
        bufp->chgBit(oldp+1942,(vlSelf->DotControl__DOT___21525___DOT___2_));
        bufp->chgBit(oldp+1943,(vlSelf->DotControl__DOT___21526___DOT___1_));
        bufp->chgBit(oldp+1944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21372___DOT___1_))))));
        bufp->chgBit(oldp+1945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12474_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21464___DOT___1_))))));
        bufp->chgBit(oldp+1946,(vlSelf->DotControl__DOT___21527___DOT___2_));
        bufp->chgBit(oldp+1947,(((IData)(vlSelf->DotControl__DOT___12459_) 
                                 & (IData)(vlSelf->DotControl__DOT___12471_))));
        bufp->chgBit(oldp+1948,(vlSelf->DotControl__DOT___21528___DOT___2_));
        bufp->chgBit(oldp+1949,(vlSelf->DotControl__DOT___21635___DOT___1_));
        bufp->chgBit(oldp+1950,(vlSelf->DotControl__DOT___21530___DOT___1_));
        bufp->chgBit(oldp+1951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21435___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12456_)))));
        bufp->chgBit(oldp+1952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21340___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21433___DOT___1_))))));
        bufp->chgBit(oldp+1953,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21340___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21433___DOT___1_)))))));
        bufp->chgBit(oldp+1954,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21340___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21433___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___21532___DOT___0_))));
        bufp->chgBit(oldp+1955,(vlSelf->DotControl__DOT___21534___DOT___1_));
        bufp->chgBit(oldp+1956,(vlSelf->DotControl__DOT___21535___DOT___1_));
        bufp->chgBit(oldp+1957,(vlSelf->DotControl__DOT___21536___DOT___1_));
        bufp->chgBit(oldp+1958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21535___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21536___DOT___1_))))));
        bufp->chgBit(oldp+1959,(vlSelf->DotControl__DOT___21538___DOT___1_));
        bufp->chgBit(oldp+1960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21538___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21534___DOT___1_)))));
        bufp->chgBit(oldp+1961,(vlSelf->DotControl__DOT___21540___DOT___1_));
        bufp->chgBit(oldp+1962,(vlSelf->DotControl__DOT___21541___DOT___1_));
        bufp->chgBit(oldp+1963,(vlSelf->DotControl__DOT___21542___DOT___1_));
        bufp->chgBit(oldp+1964,(vlSelf->DotControl__DOT___21543___DOT___1_));
        bufp->chgBit(oldp+1965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21448___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12464_)))));
        bufp->chgBit(oldp+1966,(vlSelf->DotControl__DOT___21544___DOT___1_));
        bufp->chgBit(oldp+1967,(((~ (IData)(vlSelf->DotControl__DOT___21544___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12559_))));
        bufp->chgBit(oldp+1968,(vlSelf->DotControl__DOT___21548___DOT___1_));
        bufp->chgBit(oldp+1969,(vlSelf->DotControl__DOT___21549___DOT___1_));
        bufp->chgBit(oldp+1970,(vlSelf->DotControl__DOT___21550___DOT___1_));
        bufp->chgBit(oldp+1971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21441___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21439___DOT___2_))))));
        bufp->chgBit(oldp+1972,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21439___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21441___DOT___2_))))));
        bufp->chgBit(oldp+1973,(((~ (IData)(vlSelf->DotControl__DOT___21543___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12565_))));
        bufp->chgBit(oldp+1974,(vlSelf->DotControl__DOT___21554___DOT___1_));
        bufp->chgBit(oldp+1975,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21542___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21554___DOT___1_))))));
        bufp->chgBit(oldp+1976,(vlSelf->DotControl__DOT___21556___DOT___1_));
        bufp->chgBit(oldp+1977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21528___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21556___DOT___1_))))));
        bufp->chgBit(oldp+1978,(vlSelf->DotControl__DOT___21558___DOT___1_));
        bufp->chgBit(oldp+1979,(vlSelf->DotControl__DOT___21559___DOT___1_));
        bufp->chgBit(oldp+1980,(vlSelf->DotControl__DOT___21562___DOT___1_));
        bufp->chgBit(oldp+1981,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21454___DOT___1_))))));
        bufp->chgBit(oldp+1982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21454___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_))))));
        bufp->chgBit(oldp+1983,(vlSelf->DotControl__DOT___21564___DOT___1_));
        bufp->chgBit(oldp+1984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21558___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))))));
        bufp->chgBit(oldp+1985,(vlSelf->DotControl__DOT___21566___DOT___1_));
        bufp->chgBit(oldp+1986,(vlSelf->DotControl__DOT___21567___DOT___1_));
        bufp->chgBit(oldp+1987,(vlSelf->DotControl__DOT___21568___DOT___1_));
        bufp->chgBit(oldp+1988,(vlSelf->DotControl__DOT___21569___DOT___1_));
        bufp->chgBit(oldp+1989,(vlSelf->DotControl__DOT___21571___DOT___1_));
        bufp->chgBit(oldp+1990,(vlSelf->DotControl__DOT___21572___DOT___1_));
        bufp->chgBit(oldp+1991,(((~ (IData)(vlSelf->DotControl__DOT___21526___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12586_))));
        bufp->chgBit(oldp+1992,(vlSelf->DotControl__DOT___21576___DOT___1_));
        bufp->chgBit(oldp+1993,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21514___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21416___DOT___1_))))));
        bufp->chgBit(oldp+1994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12519_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21509___DOT___1_))))));
        bufp->chgBit(oldp+1995,(vlSelf->DotControl__DOT___21577___DOT___2_));
        bufp->chgBit(oldp+1996,(((IData)(vlSelf->DotControl__DOT___12504_) 
                                 & (IData)(vlSelf->DotControl__DOT___12516_))));
        bufp->chgBit(oldp+1997,(vlSelf->DotControl__DOT___21578___DOT___2_));
        bufp->chgBit(oldp+1998,(vlSelf->DotControl__DOT___21683___DOT___1_));
        bufp->chgBit(oldp+1999,(vlSelf->DotControl__DOT___21580___DOT___1_));
        bufp->chgBit(oldp+2000,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21480___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12501_)))));
        bufp->chgBit(oldp+2001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21385___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_))))));
        bufp->chgBit(oldp+2002,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21385___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_)))))));
        bufp->chgBit(oldp+2003,(((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_))))) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___21385___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___21582___DOT___0_))));
        bufp->chgBit(oldp+2004,(vlSelf->DotControl__DOT___21584___DOT___1_));
        bufp->chgBit(oldp+2005,(vlSelf->DotControl__DOT___21585___DOT___1_));
        bufp->chgBit(oldp+2006,(vlSelf->DotControl__DOT___21586___DOT___1_));
        bufp->chgBit(oldp+2007,(vlSelf->DotControl__DOT___21588___DOT___2_));
        bufp->chgBit(oldp+2008,(((~ (IData)(vlSelf->DotControl__DOT___21586___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21588___DOT___2_))));
        bufp->chgBit(oldp+2009,(vlSelf->DotControl__DOT___21590___DOT___1_));
        bufp->chgBit(oldp+2010,(vlSelf->DotControl__DOT___21591___DOT___1_));
        bufp->chgBit(oldp+2011,(vlSelf->DotControl__DOT___21592___DOT___1_));
        bufp->chgBit(oldp+2012,(((IData)(vlSelf->DotControl__DOT___12509_) 
                                 | (IData)(vlSelf->DotControl__DOT___12507_))));
        bufp->chgBit(oldp+2013,(vlSelf->DotControl__DOT___21593___DOT___1_));
        bufp->chgBit(oldp+2014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12607_))))));
        bufp->chgBit(oldp+2015,(vlSelf->DotControl__DOT___21597___DOT___1_));
        bufp->chgBit(oldp+2016,(vlSelf->DotControl__DOT___21598___DOT___1_));
        bufp->chgBit(oldp+2017,(vlSelf->DotControl__DOT___21599___DOT___1_));
        bufp->chgBit(oldp+2018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21486___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21484___DOT___2_))))));
        bufp->chgBit(oldp+2019,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21484___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21486___DOT___2_))))));
        bufp->chgBit(oldp+2020,(vlSelf->DotControl__DOT___21602___DOT___1_));
        bufp->chgBit(oldp+2021,(vlSelf->DotControl__DOT___21603___DOT___1_));
        bufp->chgBit(oldp+2022,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21603___DOT___1_))))));
        bufp->chgBit(oldp+2023,(vlSelf->DotControl__DOT___21605___DOT___1_));
        bufp->chgBit(oldp+2024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21578___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21605___DOT___1_))))));
        bufp->chgBit(oldp+2025,(vlSelf->DotControl__DOT___21607___DOT___1_));
        bufp->chgBit(oldp+2026,(vlSelf->DotControl__DOT___21611___DOT___1_));
        bufp->chgBit(oldp+2027,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21499___DOT___1_))))));
        bufp->chgBit(oldp+2028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21499___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_))))));
        bufp->chgBit(oldp+2029,(vlSelf->DotControl__DOT___21613___DOT___1_));
        bufp->chgBit(oldp+2030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21607___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21613___DOT___1_))))));
        bufp->chgBit(oldp+2031,(vlSelf->DotControl__DOT___21615___DOT___1_));
        bufp->chgBit(oldp+2032,(vlSelf->DotControl__DOT___21616___DOT___1_));
        bufp->chgBit(oldp+2033,(vlSelf->DotControl__DOT___21617___DOT___1_));
        bufp->chgBit(oldp+2034,(vlSelf->DotControl__DOT___21618___DOT___1_));
        bufp->chgBit(oldp+2035,(vlSelf->DotControl__DOT___21620___DOT___1_));
        bufp->chgBit(oldp+2036,(vlSelf->DotControl__DOT___21621___DOT___1_));
        bufp->chgBit(oldp+2037,(((~ (IData)(vlSelf->DotControl__DOT___21576___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12635_))));
        bufp->chgBit(oldp+2038,(((IData)(vlSelf->DotControl__DOT___12588_) 
                                 & (IData)(vlSelf->DotControl__DOT___12637_))));
        bufp->chgBit(oldp+2039,(vlSelf->DotControl__DOT___21626___DOT___1_));
        bufp->chgBit(oldp+2040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))));
        bufp->chgBit(oldp+2041,(vlSelf->DotControl__DOT___21631___DOT___1_));
        bufp->chgBit(oldp+2042,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_))))));
        bufp->chgBit(oldp+2043,(vlSelf->DotControl__DOT___21632___DOT___1_));
        bufp->chgBit(oldp+2044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21468___DOT___1_))))));
        bufp->chgBit(oldp+2045,(vlSelf->DotControl__DOT___21633___DOT___1_));
        bufp->chgBit(oldp+2046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21541___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_))))));
        bufp->chgBit(oldp+2047,(vlSelf->DotControl__DOT___21634___DOT___2_));
        bufp->chgBit(oldp+2048,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12545_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21540___DOT___1_))))));
        bufp->chgBit(oldp+2049,(vlSelf->DotControl__DOT___21635___DOT___3_));
        bufp->chgBit(oldp+2050,(vlSelf->DotControl__DOT___21636___DOT___1_));
        bufp->chgBit(oldp+2051,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_))))));
        bufp->chgBit(oldp+2052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_)))))));
        bufp->chgBit(oldp+2053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20933___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21015___DOT___1_))))));
        bufp->chgBit(oldp+2054,(vlSelf->DotControl__DOT___21638___DOT___2_));
        bufp->chgBit(oldp+2055,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_))))));
        bufp->chgBit(oldp+2056,(vlSelf->DotControl__DOT___21639___DOT___2_));
        bufp->chgBit(oldp+2057,(vlSelf->DotControl__DOT___21640___DOT___1_));
        bufp->chgBit(oldp+2058,(vlSelf->DotControl__DOT___21641___DOT___1_));
        bufp->chgBit(oldp+2059,(vlSelf->DotControl__DOT___21642___DOT___1_));
        bufp->chgBit(oldp+2060,(vlSelf->DotControl__DOT___21643___DOT___1_));
        bufp->chgBit(oldp+2061,(vlSelf->DotControl__DOT___21644___DOT___1_));
        bufp->chgBit(oldp+2062,(vlSelf->DotControl__DOT___21645___DOT___1_));
        bufp->chgBit(oldp+2063,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21548___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12464_)))));
        bufp->chgBit(oldp+2064,(vlSelf->DotControl__DOT___21647___DOT___1_));
        bufp->chgBit(oldp+2065,(((IData)(vlSelf->DotControl__DOT___21647___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___12660_))));
        bufp->chgBit(oldp+2066,(vlSelf->DotControl__DOT___21650___DOT___1_));
        bufp->chgBit(oldp+2067,(vlSelf->DotControl__DOT___21652___DOT___1_));
        bufp->chgBit(oldp+2068,(vlSelf->DotControl__DOT___21653___DOT___1_));
        bufp->chgBit(oldp+2069,(vlSelf->DotControl__DOT___21656___DOT___1_));
        bufp->chgBit(oldp+2070,(vlSelf->DotControl__DOT___21658___DOT___1_));
        bufp->chgBit(oldp+2071,(vlSelf->DotControl__DOT___21659___DOT___1_));
        bufp->chgBit(oldp+2072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21634___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21659___DOT___1_))))));
        bufp->chgBit(oldp+2073,(vlSelf->DotControl__DOT___21662___DOT___1_));
        bufp->chgBit(oldp+2074,(vlSelf->DotControl__DOT___21663___DOT___1_));
        bufp->chgBit(oldp+2075,(vlSelf->DotControl__DOT___21664___DOT___1_));
        bufp->chgBit(oldp+2076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12464_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21262___DOT___2_))))));
        bufp->chgBit(oldp+2077,(vlSelf->DotControl__DOT___21665___DOT___2_));
        bufp->chgBit(oldp+2078,(vlSelf->DotControl__DOT___21669___DOT___1_));
        bufp->chgBit(oldp+2079,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21633___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21669___DOT___1_))))));
        bufp->chgBit(oldp+2080,(vlSelf->DotControl__DOT___21671___DOT___1_));
        bufp->chgBit(oldp+2081,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21671___DOT___1_))))));
        bufp->chgBit(oldp+2082,(vlSelf->DotControl__DOT___21674___DOT___1_));
        bufp->chgBit(oldp+2083,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21569___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21567___DOT___1_))))));
        bufp->chgBit(oldp+2084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21567___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21569___DOT___1_))))));
        bufp->chgBit(oldp+2085,(vlSelf->DotControl__DOT___21676___DOT___1_));
        bufp->chgBit(oldp+2086,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21571___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21676___DOT___1_))))));
        bufp->chgBit(oldp+2087,(vlSelf->DotControl__DOT___21679___DOT___1_));
        bufp->chgBit(oldp+2088,(vlSelf->DotControl__DOT___21680___DOT___1_));
        bufp->chgBit(oldp+2089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21621___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21513___DOT___1_))))));
        bufp->chgBit(oldp+2090,(vlSelf->DotControl__DOT___21681___DOT___1_));
        bufp->chgBit(oldp+2091,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21590___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21580___DOT___1_))))));
        bufp->chgBit(oldp+2092,(vlSelf->DotControl__DOT___21682___DOT___2_));
        bufp->chgBit(oldp+2093,(((~ (IData)(vlSelf->DotControl__DOT___12595_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12602_))));
        bufp->chgBit(oldp+2094,(vlSelf->DotControl__DOT___21683___DOT___3_));
        bufp->chgBit(oldp+2095,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_))))));
        bufp->chgBit(oldp+2096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_)))))));
        bufp->chgBit(oldp+2097,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20963___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21042___DOT___1_))))));
        bufp->chgBit(oldp+2098,(vlSelf->DotControl__DOT___21686___DOT___2_));
        bufp->chgBit(oldp+2099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_))))));
        bufp->chgBit(oldp+2100,(vlSelf->DotControl__DOT___21687___DOT___2_));
        bufp->chgBit(oldp+2101,(vlSelf->DotControl__DOT___21688___DOT___1_));
        bufp->chgBit(oldp+2102,(vlSelf->DotControl__DOT___21689___DOT___1_));
        bufp->chgBit(oldp+2103,(vlSelf->DotControl__DOT___21690___DOT___1_));
        bufp->chgBit(oldp+2104,(vlSelf->DotControl__DOT___21691___DOT___1_));
        bufp->chgBit(oldp+2105,(vlSelf->DotControl__DOT___21692___DOT___1_));
        bufp->chgBit(oldp+2106,(vlSelf->DotControl__DOT___21693___DOT___1_));
        bufp->chgBit(oldp+2107,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12509_)))));
        bufp->chgBit(oldp+2108,(vlSelf->DotControl__DOT___21694___DOT___1_));
        bufp->chgBit(oldp+2109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21585___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21584___DOT___1_))))));
        bufp->chgBit(oldp+2110,(vlSelf->DotControl__DOT___21695___DOT___1_));
        bufp->chgBit(oldp+2111,(vlSelf->DotControl__DOT___21699___DOT___1_));
        bufp->chgBit(oldp+2112,(vlSelf->DotControl__DOT___21701___DOT___1_));
        bufp->chgBit(oldp+2113,(vlSelf->DotControl__DOT___21702___DOT___1_));
        bufp->chgBit(oldp+2114,(vlSelf->DotControl__DOT___21705___DOT___1_));
        bufp->chgBit(oldp+2115,(vlSelf->DotControl__DOT___21707___DOT___1_));
        bufp->chgBit(oldp+2116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12720_)))));
        bufp->chgBit(oldp+2117,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21682___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_))))));
        bufp->chgBit(oldp+2118,(vlSelf->DotControl__DOT___21710___DOT___2_));
        bufp->chgBit(oldp+2119,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21599___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21602___DOT___1_))))));
        bufp->chgBit(oldp+2120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_))))));
        bufp->chgBit(oldp+2121,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21309___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_)))))));
        bufp->chgBit(oldp+2122,(vlSelf->DotControl__DOT___21714___DOT___1_));
        bufp->chgBit(oldp+2123,(vlSelf->DotControl__DOT___21715___DOT___1_));
        bufp->chgBit(oldp+2124,(vlSelf->DotControl__DOT___21716___DOT___2_));
        bufp->chgBit(oldp+2125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21602___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21599___DOT___1_))))));
        bufp->chgBit(oldp+2126,(vlSelf->DotControl__DOT___21718___DOT___2_));
        bufp->chgBit(oldp+2127,(vlSelf->DotControl__DOT___21720___DOT___1_));
        bufp->chgBit(oldp+2128,(vlSelf->DotControl__DOT___21721___DOT___1_));
        bufp->chgBit(oldp+2129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21681___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21721___DOT___1_))))));
        bufp->chgBit(oldp+2130,(vlSelf->DotControl__DOT___21723___DOT___1_));
        bufp->chgBit(oldp+2131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21611___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21723___DOT___1_))))));
        bufp->chgBit(oldp+2132,(vlSelf->DotControl__DOT___21726___DOT___1_));
        bufp->chgBit(oldp+2133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21616___DOT___1_))))));
        bufp->chgBit(oldp+2134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21616___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_))))));
        bufp->chgBit(oldp+2135,(vlSelf->DotControl__DOT___21728___DOT___1_));
        bufp->chgBit(oldp+2136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21620___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_))))));
        bufp->chgBit(oldp+2137,(vlSelf->DotControl__DOT___21731___DOT___1_));
        bufp->chgBit(oldp+2138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21679___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21731___DOT___1_))))));
        bufp->chgBit(oldp+2139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21631___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12745_)))));
        bufp->chgBit(oldp+2140,(vlSelf->DotControl__DOT___21738___DOT___2_));
        bufp->chgBit(oldp+2141,(((~ (IData)(vlSelf->DotControl__DOT___21632___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12690_))));
        bufp->chgBit(oldp+2142,(vlSelf->DotControl__DOT___21739___DOT___2_));
        bufp->chgBit(oldp+2143,(vlSelf->DotControl__DOT___21740___DOT___1_));
        bufp->chgBit(oldp+2144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21643___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21658___DOT___1_))))));
        bufp->chgBit(oldp+2145,(vlSelf->DotControl__DOT___21742___DOT___1_));
        bufp->chgBit(oldp+2146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21641___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12545_)))));
        bufp->chgBit(oldp+2147,(vlSelf->DotControl__DOT___21743___DOT___1_));
        bufp->chgBit(oldp+2148,(vlSelf->DotControl__DOT___21746___DOT___1_));
        bufp->chgBit(oldp+2149,(vlSelf->DotControl__DOT___21747___DOT___1_));
        bufp->chgBit(oldp+2150,(vlSelf->DotControl__DOT___21748___DOT___1_));
        bufp->chgBit(oldp+2151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21640___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21636___DOT___1_))))));
        bufp->chgBit(oldp+2152,(vlSelf->DotControl__DOT___21749___DOT___1_));
        bufp->chgBit(oldp+2153,(vlSelf->DotControl__DOT___21753___DOT___1_));
        bufp->chgBit(oldp+2154,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21753___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12660_)))));
        bufp->chgBit(oldp+2155,(vlSelf->DotControl__DOT___21757___DOT___1_));
        bufp->chgBit(oldp+2156,(vlSelf->DotControl__DOT___21760___DOT___1_));
        bufp->chgBit(oldp+2157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21757___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21760___DOT___1_)))));
        bufp->chgBit(oldp+2158,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21747___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12772_)))));
        bufp->chgBit(oldp+2159,(((IData)(vlSelf->DotControl__DOT___12774_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___21658___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___21643___DOT___1_))))));
        bufp->chgBit(oldp+2160,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21658___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21643___DOT___1_))))));
        bufp->chgBit(oldp+2161,(vlSelf->DotControl__DOT___21767___DOT___1_));
        bufp->chgBit(oldp+2162,(vlSelf->DotControl__DOT___21768___DOT___2_));
        bufp->chgBit(oldp+2163,(((~ (IData)(vlSelf->DotControl__DOT___12464_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12372_))));
        bufp->chgBit(oldp+2164,(vlSelf->DotControl__DOT___21771___DOT___1_));
        bufp->chgBit(oldp+2165,(vlSelf->DotControl__DOT___21772___DOT___1_));
        bufp->chgBit(oldp+2166,(vlSelf->DotControl__DOT___21773___DOT___2_));
        bufp->chgBit(oldp+2167,(vlSelf->DotControl__DOT___21774___DOT___1_));
        bufp->chgBit(oldp+2168,(vlSelf->DotControl__DOT___21775___DOT___1_));
        bufp->chgBit(oldp+2169,(vlSelf->DotControl__DOT___21777___DOT___1_));
        bufp->chgBit(oldp+2170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21656___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21653___DOT___1_))))));
        bufp->chgBit(oldp+2171,(vlSelf->DotControl__DOT___21778___DOT___2_));
        bufp->chgBit(oldp+2172,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21653___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21656___DOT___1_))))));
        bufp->chgBit(oldp+2173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21768___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12791_)))));
        bufp->chgBit(oldp+2174,(vlSelf->DotControl__DOT___21782___DOT___1_));
        bufp->chgBit(oldp+2175,(vlSelf->DotControl__DOT___21784___DOT___1_));
        bufp->chgBit(oldp+2176,(vlSelf->DotControl__DOT___21784___DOT___2_));
        bufp->chgBit(oldp+2177,(vlSelf->DotControl__DOT___21787___DOT___1_));
        bufp->chgBit(oldp+2178,(vlSelf->DotControl__DOT___21788___DOT___1_));
        bufp->chgBit(oldp+2179,(vlSelf->DotControl__DOT___21789___DOT___1_));
        bufp->chgBit(oldp+2180,(vlSelf->DotControl__DOT___21790___DOT___1_));
        bufp->chgBit(oldp+2181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21674___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21790___DOT___1_))))));
        bufp->chgBit(oldp+2182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21739___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12803_))))));
        bufp->chgBit(oldp+2183,(vlSelf->DotControl__DOT___21795___DOT___1_));
        bufp->chgBit(oldp+2184,(((~ (IData)(vlSelf->DotControl__DOT___21680___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12742_))));
        bufp->chgBit(oldp+2185,(vlSelf->DotControl__DOT___21798___DOT___1_));
        bufp->chgBit(oldp+2186,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_))))));
        bufp->chgBit(oldp+2187,(vlSelf->DotControl__DOT___21800___DOT___1_));
        bufp->chgBit(oldp+2188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21689___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12595_)))));
        bufp->chgBit(oldp+2189,(vlSelf->DotControl__DOT___21801___DOT___1_));
        bufp->chgBit(oldp+2190,(vlSelf->DotControl__DOT___21804___DOT___1_));
        bufp->chgBit(oldp+2191,(vlSelf->DotControl__DOT___21805___DOT___1_));
        bufp->chgBit(oldp+2192,(vlSelf->DotControl__DOT___21806___DOT___1_));
        bufp->chgBit(oldp+2193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21688___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12696_)))));
        bufp->chgBit(oldp+2194,(vlSelf->DotControl__DOT___21807___DOT___1_));
        bufp->chgBit(oldp+2195,(vlSelf->DotControl__DOT___21811___DOT___1_));
        bufp->chgBit(oldp+2196,(vlSelf->DotControl__DOT___21814___DOT___1_));
        bufp->chgBit(oldp+2197,(((IData)(vlSelf->DotControl__DOT___12712_) 
                                 | (IData)(vlSelf->DotControl__DOT___12710_))));
        bufp->chgBit(oldp+2198,(((IData)(vlSelf->DotControl__DOT___12710_) 
                                 | (IData)(vlSelf->DotControl__DOT___12712_))));
        bufp->chgBit(oldp+2199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21814___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___12710_) 
                                          | (IData)(vlSelf->DotControl__DOT___12712_))))));
        bufp->chgBit(oldp+2200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21805___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12829_)))));
        bufp->chgBit(oldp+2201,(((IData)(vlSelf->DotControl__DOT___12831_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___1_))))));
        bufp->chgBit(oldp+2202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___1_))))));
        bufp->chgBit(oldp+2203,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_))))));
        bufp->chgBit(oldp+2204,(vlSelf->DotControl__DOT___21823___DOT___2_));
        bufp->chgBit(oldp+2205,(vlSelf->DotControl__DOT___21824___DOT___1_));
        bufp->chgBit(oldp+2206,(vlSelf->DotControl__DOT___21825___DOT___1_));
        bufp->chgBit(oldp+2207,(vlSelf->DotControl__DOT___21826___DOT___2_));
        bufp->chgBit(oldp+2208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21823___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12839_)))));
        bufp->chgBit(oldp+2209,(vlSelf->DotControl__DOT___21830___DOT___1_));
        bufp->chgBit(oldp+2210,(vlSelf->DotControl__DOT___21831___DOT___1_));
        bufp->chgBit(oldp+2211,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21705___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21702___DOT___1_))))));
        bufp->chgBit(oldp+2212,(vlSelf->DotControl__DOT___21832___DOT___2_));
        bufp->chgBit(oldp+2213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21702___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21705___DOT___1_))))));
        bufp->chgBit(oldp+2214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21716___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12845_)))));
        bufp->chgBit(oldp+2215,(vlSelf->DotControl__DOT___21836___DOT___1_));
        bufp->chgBit(oldp+2216,(vlSelf->DotControl__DOT___21838___DOT___1_));
        bufp->chgBit(oldp+2217,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21720___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21710___DOT___2_))))));
        bufp->chgBit(oldp+2218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21710___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21720___DOT___1_))))));
        bufp->chgBit(oldp+2219,(vlSelf->DotControl__DOT___21841___DOT___1_));
        bufp->chgBit(oldp+2220,(vlSelf->DotControl__DOT___21842___DOT___1_));
        bufp->chgBit(oldp+2221,(vlSelf->DotControl__DOT___21843___DOT___1_));
        bufp->chgBit(oldp+2222,(vlSelf->DotControl__DOT___21844___DOT___1_));
        bufp->chgBit(oldp+2223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21844___DOT___1_))))));
        bufp->chgBit(oldp+2224,(vlSelf->DotControl__DOT___21847___DOT___1_));
        bufp->chgBit(oldp+2225,(vlSelf->DotControl__DOT___21848___DOT___1_));
        bufp->chgBit(oldp+2226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_))))));
        bufp->chgBit(oldp+2227,(vlSelf->DotControl__DOT___21850___DOT___1_));
        bufp->chgBit(oldp+2228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21847___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21795___DOT___1_))))));
        bufp->chgBit(oldp+2229,(vlSelf->DotControl__DOT___21853___DOT___2_));
        bufp->chgBit(oldp+2230,(vlSelf->DotControl__DOT___21854___DOT___1_));
        bufp->chgBit(oldp+2231,(vlSelf->DotControl__DOT___21855___DOT___1_));
        bufp->chgBit(oldp+2232,(vlSelf->DotControl__DOT___21856___DOT___1_));
        bufp->chgBit(oldp+2233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21782___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12776_)))));
        bufp->chgBit(oldp+2234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21746___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21742___DOT___1_))))));
        bufp->chgBit(oldp+2235,(vlSelf->DotControl__DOT___21857___DOT___2_));
        bufp->chgBit(oldp+2236,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21639___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21743___DOT___1_))))));
        bufp->chgBit(oldp+2237,(vlSelf->DotControl__DOT___21858___DOT___2_));
        bufp->chgBit(oldp+2238,(vlSelf->DotControl__DOT___21859___DOT___1_));
        bufp->chgBit(oldp+2239,(vlSelf->DotControl__DOT___21860___DOT___1_));
        bufp->chgBit(oldp+2240,(vlSelf->DotControl__DOT___21862___DOT___1_));
        bufp->chgBit(oldp+2241,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21862___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12762_)))));
        bufp->chgBit(oldp+2242,(vlSelf->DotControl__DOT___21866___DOT___1_));
        bufp->chgBit(oldp+2243,(vlSelf->DotControl__DOT___21867___DOT___1_));
        bufp->chgBit(oldp+2244,(vlSelf->DotControl__DOT___21867___DOT___2_));
        bufp->chgBit(oldp+2245,(vlSelf->DotControl__DOT___21870___DOT___1_));
        bufp->chgBit(oldp+2246,(((IData)(vlSelf->DotControl__DOT___12756_) 
                                 | (IData)(vlSelf->DotControl__DOT___12545_))));
        bufp->chgBit(oldp+2247,(vlSelf->DotControl__DOT___21875___DOT___1_));
        bufp->chgBit(oldp+2248,(vlSelf->DotControl__DOT___21876___DOT___1_));
        bufp->chgBit(oldp+2249,(vlSelf->DotControl__DOT___21877___DOT___1_));
        bufp->chgBit(oldp+2250,(((~ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12781_))));
        bufp->chgBit(oldp+2251,(((~ (IData)(vlSelf->DotControl__DOT___21748___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12767_))));
        bufp->chgBit(oldp+2252,(vlSelf->DotControl__DOT___21880___DOT___2_));
        bufp->chgBit(oldp+2253,(vlSelf->DotControl__DOT___21881___DOT___1_));
        bufp->chgBit(oldp+2254,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12464_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21881___DOT___1_))))));
        bufp->chgBit(oldp+2255,(vlSelf->DotControl__DOT___21883___DOT___1_));
        bufp->chgBit(oldp+2256,(vlSelf->DotControl__DOT___21884___DOT___1_));
        bufp->chgBit(oldp+2257,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21773___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_))))));
        bufp->chgBit(oldp+2258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21773___DOT___2_))))));
        bufp->chgBit(oldp+2259,(vlSelf->DotControl__DOT___21886___DOT___1_));
        bufp->chgBit(oldp+2260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21880___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12898_)))));
        bufp->chgBit(oldp+2261,(vlSelf->DotControl__DOT___21890___DOT___1_));
        bufp->chgBit(oldp+2262,(vlSelf->DotControl__DOT___21892___DOT___1_));
        bufp->chgBit(oldp+2263,(((~ (IData)(vlSelf->DotControl__DOT___21856___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12903_))));
        bufp->chgBit(oldp+2264,(vlSelf->DotControl__DOT___21895___DOT___1_));
        bufp->chgBit(oldp+2265,(vlSelf->DotControl__DOT___21896___DOT___1_));
        bufp->chgBit(oldp+2266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21787___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21784___DOT___1_))))));
        bufp->chgBit(oldp+2267,(vlSelf->DotControl__DOT___21897___DOT___2_));
        bufp->chgBit(oldp+2268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21784___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21787___DOT___1_))))));
        bufp->chgBit(oldp+2269,(vlSelf->DotControl__DOT___21899___DOT___1_));
        bufp->chgBit(oldp+2270,(vlSelf->DotControl__DOT___21902___DOT___1_));
        bufp->chgBit(oldp+2271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21902___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12911_)))));
        bufp->chgBit(oldp+2272,(vlSelf->DotControl__DOT___21904___DOT___1_));
        bufp->chgBit(oldp+2273,(((IData)(vlSelf->DotControl__DOT___12808_) 
                                 & (IData)(vlSelf->DotControl__DOT___12857_))));
        bufp->chgBit(oldp+2274,(vlSelf->DotControl__DOT___21905___DOT___2_));
        bufp->chgBit(oldp+2275,(vlSelf->DotControl__DOT___21906___DOT___1_));
        bufp->chgBit(oldp+2276,(vlSelf->DotControl__DOT___21907___DOT___1_));
        bufp->chgBit(oldp+2277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21836___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12833_)))));
        bufp->chgBit(oldp+2278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21804___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_))))));
        bufp->chgBit(oldp+2279,(vlSelf->DotControl__DOT___21908___DOT___2_));
        bufp->chgBit(oldp+2280,(vlSelf->DotControl__DOT___21909___DOT___1_));
        bufp->chgBit(oldp+2281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21811___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12709_)))));
        bufp->chgBit(oldp+2282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21801___DOT___1_))))));
        bufp->chgBit(oldp+2283,(vlSelf->DotControl__DOT___21910___DOT___2_));
        bufp->chgBit(oldp+2284,(vlSelf->DotControl__DOT___21911___DOT___1_));
        bufp->chgBit(oldp+2285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21193___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_))))));
        bufp->chgBit(oldp+2286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21193___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_)))))));
        bufp->chgBit(oldp+2287,(vlSelf->DotControl__DOT___21912___DOT___3_));
        bufp->chgBit(oldp+2288,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21212___DOT___1_))))));
        bufp->chgBit(oldp+2289,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21212___DOT___1_)))))));
        bufp->chgBit(oldp+2290,(vlSelf->DotControl__DOT___21915___DOT___1_));
        bufp->chgBit(oldp+2291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21909___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12928_))))));
        bufp->chgBit(oldp+2292,(vlSelf->DotControl__DOT___21921___DOT___1_));
        bufp->chgBit(oldp+2293,(vlSelf->DotControl__DOT___21922___DOT___1_));
        bufp->chgBit(oldp+2294,(((IData)(vlSelf->DotControl__DOT___12814_) 
                                 | (IData)(vlSelf->DotControl__DOT___12595_))));
        bufp->chgBit(oldp+2295,(vlSelf->DotControl__DOT___21927___DOT___1_));
        bufp->chgBit(oldp+2296,(vlSelf->DotControl__DOT___21929___DOT___1_));
        bufp->chgBit(oldp+2297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21830___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_))))));
        bufp->chgBit(oldp+2298,(((~ (IData)(vlSelf->DotControl__DOT___21806___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12824_))));
        bufp->chgBit(oldp+2299,(vlSelf->DotControl__DOT___21932___DOT___2_));
        bufp->chgBit(oldp+2300,(((IData)(vlSelf->DotControl__DOT___12607_) 
                                 | (IData)(vlSelf->DotControl__DOT___12709_))));
        bufp->chgBit(oldp+2301,(vlSelf->DotControl__DOT___21934___DOT___1_));
        bufp->chgBit(oldp+2302,(vlSelf->DotControl__DOT___21936___DOT___1_));
        bufp->chgBit(oldp+2303,(vlSelf->DotControl__DOT___21937___DOT___1_));
        bufp->chgBit(oldp+2304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21826___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21824___DOT___1_))))));
        bufp->chgBit(oldp+2305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21824___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21826___DOT___2_))))));
        bufp->chgBit(oldp+2306,(vlSelf->DotControl__DOT___21939___DOT___1_));
        bufp->chgBit(oldp+2307,(vlSelf->DotControl__DOT___21942___DOT___1_));
        bufp->chgBit(oldp+2308,(vlSelf->DotControl__DOT___21943___DOT___1_));
        bufp->chgBit(oldp+2309,(vlSelf->DotControl__DOT___21944___DOT___1_));
        bufp->chgBit(oldp+2310,(((~ (IData)(vlSelf->DotControl__DOT___21907___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12956_))));
        bufp->chgBit(oldp+2311,(vlSelf->DotControl__DOT___21948___DOT___1_));
        bufp->chgBit(oldp+2312,(vlSelf->DotControl__DOT___21949___DOT___1_));
        bufp->chgBit(oldp+2313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21841___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21838___DOT___1_))))));
        bufp->chgBit(oldp+2314,(vlSelf->DotControl__DOT___21950___DOT___2_));
        bufp->chgBit(oldp+2315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21838___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21841___DOT___1_))))));
        bufp->chgBit(oldp+2316,(vlSelf->DotControl__DOT___21952___DOT___1_));
        bufp->chgBit(oldp+2317,(vlSelf->DotControl__DOT___21953___DOT___1_));
        bufp->chgBit(oldp+2318,(vlSelf->DotControl__DOT___21957___DOT___1_));
        bufp->chgBit(oldp+2319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_))))));
        bufp->chgBit(oldp+2320,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_))))));
        bufp->chgBit(oldp+2321,((1U ^ (((IData)(vlSelf->DotControl__DOT___21853___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))));
        bufp->chgBit(oldp+2322,(vlSelf->DotControl__DOT___21964___DOT___1_));
        bufp->chgBit(oldp+2323,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21853___DOT___2_))))));
        bufp->chgBit(oldp+2324,(vlSelf->DotControl__DOT___21965___DOT___1_));
        bufp->chgBit(oldp+2325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21902___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21854___DOT___1_))))));
        bufp->chgBit(oldp+2326,(vlSelf->DotControl__DOT___21966___DOT___1_));
        bufp->chgBit(oldp+2327,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21895___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21855___DOT___1_))))));
        bufp->chgBit(oldp+2328,(((IData)(vlSelf->DotControl__DOT___12883_) 
                                 & (IData)(vlSelf->DotControl__DOT___12879_))));
        bufp->chgBit(oldp+2329,(vlSelf->DotControl__DOT___21967___DOT___2_));
        bufp->chgBit(oldp+2330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21238___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21261___DOT___1_))))));
        bufp->chgBit(oldp+2331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21238___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21261___DOT___1_))))))));
        bufp->chgBit(oldp+2332,(vlSelf->DotControl__DOT___21970___DOT___1_));
        bufp->chgBit(oldp+2333,(vlSelf->DotControl__DOT___21972___DOT___1_));
        bufp->chgBit(oldp+2334,(vlSelf->DotControl__DOT___21972___DOT___2_));
        bufp->chgBit(oldp+2335,(vlSelf->DotControl__DOT___21974___DOT___1_));
        bufp->chgBit(oldp+2336,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21967___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12984_)))));
        bufp->chgBit(oldp+2337,(vlSelf->DotControl__DOT___21978___DOT___1_));
        bufp->chgBit(oldp+2338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21886___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12574_))))));
        bufp->chgBit(oldp+2339,(vlSelf->DotControl__DOT___21979___DOT___1_));
        bufp->chgBit(oldp+2340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12875_)))));
        bufp->chgBit(oldp+2341,(vlSelf->DotControl__DOT___21980___DOT___1_));
        bufp->chgBit(oldp+2342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12559_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12660_)))));
        bufp->chgBit(oldp+2343,(vlSelf->DotControl__DOT___21981___DOT___1_));
        bufp->chgBit(oldp+2344,(vlSelf->DotControl__DOT___21989___DOT___1_));
        bufp->chgBit(oldp+2345,(vlSelf->DotControl__DOT___21990___DOT___1_));
        bufp->chgBit(oldp+2346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21892___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_))))));
        bufp->chgBit(oldp+2347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21892___DOT___1_))))));
        bufp->chgBit(oldp+2348,(vlSelf->DotControl__DOT___21992___DOT___1_));
        bufp->chgBit(oldp+2349,(((~ (IData)(vlSelf->DotControl__DOT___21890___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12889_))));
        bufp->chgBit(oldp+2350,(vlSelf->DotControl__DOT___21993___DOT___2_));
        bufp->chgBit(oldp+2351,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21559___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21993___DOT___2_))))));
        bufp->chgBit(oldp+2352,(vlSelf->DotControl__DOT___21997___DOT___1_));
        bufp->chgBit(oldp+2353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21997___DOT___1_))))));
        bufp->chgBit(oldp+2354,(vlSelf->DotControl__DOT___22000___DOT___1_));
        bufp->chgBit(oldp+2355,(((~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13010_))));
        bufp->chgBit(oldp+2356,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21965___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_))))));
        bufp->chgBit(oldp+2357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21953___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___12964_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)))))));
        bufp->chgBit(oldp+2358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12964_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_))))));
        bufp->chgBit(oldp+2359,(vlSelf->DotControl__DOT___22007___DOT___1_));
        bufp->chgBit(oldp+2360,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21948___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21906___DOT___1_))))));
        bufp->chgBit(oldp+2361,(((~ (IData)(vlSelf->DotControl__DOT___21921___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12935_))));
        bufp->chgBit(oldp+2362,(vlSelf->DotControl__DOT___22008___DOT___2_));
        bufp->chgBit(oldp+2363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_))))));
        bufp->chgBit(oldp+2364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21310___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_)))))));
        bufp->chgBit(oldp+2365,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21212___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_))))));
        bufp->chgBit(oldp+2366,(vlSelf->DotControl__DOT___22010___DOT___2_));
        bufp->chgBit(oldp+2367,(vlSelf->DotControl__DOT___22011___DOT___1_));
        bufp->chgBit(oldp+2368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_))))));
        bufp->chgBit(oldp+2369,(vlSelf->DotControl__DOT___22015___DOT___1_));
        bufp->chgBit(oldp+2370,(vlSelf->DotControl__DOT___22016___DOT___1_));
        bufp->chgBit(oldp+2371,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21915___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21912___DOT___3_))))));
        bufp->chgBit(oldp+2372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21912___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21915___DOT___1_))))));
        bufp->chgBit(oldp+2373,(vlSelf->DotControl__DOT___22018___DOT___1_));
        bufp->chgBit(oldp+2374,(vlSelf->DotControl__DOT___22019___DOT___1_));
        bufp->chgBit(oldp+2375,(vlSelf->DotControl__DOT___22021___DOT___1_));
        bufp->chgBit(oldp+2376,(vlSelf->DotControl__DOT___22022___DOT___1_));
        bufp->chgBit(oldp+2377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21939___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12623_))))));
        bufp->chgBit(oldp+2378,(vlSelf->DotControl__DOT___22023___DOT___1_));
        bufp->chgBit(oldp+2379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12927_)))));
        bufp->chgBit(oldp+2380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12820_))))));
        bufp->chgBit(oldp+2381,(vlSelf->DotControl__DOT___22025___DOT___1_));
        bufp->chgBit(oldp+2382,(vlSelf->DotControl__DOT___22026___DOT___1_));
        bufp->chgBit(oldp+2383,(vlSelf->DotControl__DOT___22027___DOT___1_));
        bufp->chgBit(oldp+2384,(vlSelf->DotControl__DOT___22027___DOT___2_));
        bufp->chgBit(oldp+2385,(vlSelf->DotControl__DOT___22031___DOT___1_));
        bufp->chgBit(oldp+2386,(vlSelf->DotControl__DOT___22034___DOT___1_));
        bufp->chgBit(oldp+2387,(vlSelf->DotControl__DOT___22035___DOT___1_));
        bufp->chgBit(oldp+2388,(((IData)(vlSelf->DotControl__DOT___12955_) 
                                 & (IData)(vlSelf->DotControl__DOT___12938_))));
        bufp->chgBit(oldp+2389,(vlSelf->DotControl__DOT___22036___DOT___2_));
        bufp->chgBit(oldp+2390,(((IData)(vlSelf->DotControl__DOT___12938_) 
                                 & (IData)(vlSelf->DotControl__DOT___12955_))));
        bufp->chgBit(oldp+2391,(((~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12941_))));
        bufp->chgBit(oldp+2392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12941_))))));
        bufp->chgBit(oldp+2393,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)))))));
        bufp->chgBit(oldp+2394,((((~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_)) 
                                  & ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___12417_))));
        bufp->chgBit(oldp+2395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_))))));
        bufp->chgBit(oldp+2396,(vlSelf->DotControl__DOT___22042___DOT___1_));
        bufp->chgBit(oldp+2397,(vlSelf->DotControl__DOT___22043___DOT___1_));
        bufp->chgBit(oldp+2398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22007___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22043___DOT___1_))))));
        bufp->chgBit(oldp+2399,(((~ (IData)(vlSelf->DotControl__DOT___21950___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13054_))));
        bufp->chgBit(oldp+2400,(vlSelf->DotControl__DOT___22047___DOT___1_));
        bufp->chgBit(oldp+2401,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21953___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___12964_)))))));
        bufp->chgBit(oldp+2402,(vlSelf->DotControl__DOT___22048___DOT___2_));
        bufp->chgBit(oldp+2403,(vlSelf->DotControl__DOT___22049___DOT___1_));
        bufp->chgBit(oldp+2404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13014_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22049___DOT___1_))))));
        bufp->chgBit(oldp+2405,(vlSelf->DotControl__DOT___22051___DOT___1_));
        bufp->chgBit(oldp+2406,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22051___DOT___1_))))));
        bufp->chgBit(oldp+2407,(vlSelf->DotControl__DOT___22053___DOT___1_));
        bufp->chgBit(oldp+2408,(vlSelf->DotControl__DOT___22056___DOT___1_));
        bufp->chgBit(oldp+2409,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_))))));
        bufp->chgBit(oldp+2410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))));
        bufp->chgBit(oldp+2411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_))))))));
        bufp->chgBit(oldp+2412,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_))))));
        bufp->chgBit(oldp+2413,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                           ^ ((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___12883_)))));
        bufp->chgBit(oldp+2414,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)))))));
        bufp->chgBit(oldp+2415,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_))))));
        bufp->chgBit(oldp+2416,((1U & ((((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_))))))))));
        bufp->chgBit(oldp+2417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_)))))));
        bufp->chgBit(oldp+2418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_))))));
        bufp->chgBit(oldp+2419,(((IData)(vlSelf->DotControl__DOT___12660_) 
                                 & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                    | (IData)(vlSelf->DotControl__DOT___12762_)))));
        bufp->chgBit(oldp+2420,(((IData)(vlSelf->DotControl__DOT___12559_) 
                                 | (IData)(vlSelf->DotControl__DOT___12762_))));
        bufp->chgBit(oldp+2421,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12660_) 
                                           & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                              | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))));
        bufp->chgBit(oldp+2422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12559_))))));
        bufp->chgBit(oldp+2423,((1U & (((IData)(vlSelf->DotControl__DOT___21774___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                 & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                    | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))))));
        bufp->chgBit(oldp+2424,((1U & (~ (((IData)(vlSelf->DotControl__DOT___21774___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                     & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                        | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))))))));
        bufp->chgBit(oldp+2425,(((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12992_))));
        bufp->chgBit(oldp+2426,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12992_))))));
        bufp->chgBit(oldp+2427,((1U & (((IData)(vlSelf->DotControl__DOT___21774___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                       ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_))))) 
                                           ^ (~ ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                   & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                      | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12992_)))))))));
        bufp->chgBit(oldp+2428,((1U & ((((((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_)))))) 
                                           ^ (~ ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                   & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                      | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12992_)))))))));
        bufp->chgBit(oldp+2429,(((IData)(vlSelf->DotControl__DOT___12997_) 
                                 & (IData)(vlSelf->DotControl__DOT___12986_))));
        bufp->chgBit(oldp+2430,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21967___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12984_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___12997_) 
                                          & (IData)(vlSelf->DotControl__DOT___12986_))))));
        bufp->chgBit(oldp+2431,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                     & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                        | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))) 
                                              ^ (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___12992_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21967___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___12984_))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___12997_) 
                                                      & (IData)(vlSelf->DotControl__DOT___12986_))))))))));
        bufp->chgBit(oldp+2432,(((~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12995_))));
        bufp->chgBit(oldp+2433,((((~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___12993_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___12995_)))));
        bufp->chgBit(oldp+2434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12781_)) 
                                       ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___12993_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___12995_))))))));
        bufp->chgBit(oldp+2435,((1U & (~ (((IData)(vlSelf->DotControl__DOT___21263___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___12781_)) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___12993_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12995_)))))))));
        bufp->chgBit(oldp+2436,(vlSelf->DotControl__DOT___22077___DOT___1_));
        bufp->chgBit(oldp+2437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21990___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13004_)))))));
        bufp->chgBit(oldp+2438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13004_))))));
        bufp->chgBit(oldp+2439,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22077___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21990___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___13004_)))))))));
        bufp->chgBit(oldp+2440,((1U & ((IData)(vlSelf->DotControl__DOT___22077___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21559___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___21993___DOT___2_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21990___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___13004_))))))))));
        bufp->chgBit(oldp+2441,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21997___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_))))));
        bufp->chgBit(oldp+2442,(vlSelf->DotControl__DOT___22081___DOT___2_));
        bufp->chgBit(oldp+2443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_))))))));
        bufp->chgBit(oldp+2444,((1U & ((IData)(vlSelf->DotControl__DOT___12935_) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))))))));
        bufp->chgBit(oldp+2445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_)))))));
        bufp->chgBit(oldp+2446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_))))));
        bufp->chgBit(oldp+2447,((1U & (((IData)(vlSelf->DotControl__DOT___12935_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_))))))))));
        bufp->chgBit(oldp+2448,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)))))));
        bufp->chgBit(oldp+2449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_))))));
        bufp->chgBit(oldp+2450,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12607_))))));
        bufp->chgBit(oldp+2451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12607_)))));
        bufp->chgBit(oldp+2452,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12607_)))) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___21911___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))))));
        bufp->chgBit(oldp+2453,((1U & ((((IData)(vlSelf->DotControl__DOT___12839_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___12607_))))))));
        bufp->chgBit(oldp+2454,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___12839_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___12607_))))))))));
        bufp->chgBit(oldp+2455,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_)))))));
        bufp->chgBit(oldp+2456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_))))));
        bufp->chgBit(oldp+2457,((1U & ((((IData)(vlSelf->DotControl__DOT___12839_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                       ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___12607_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_))))))))));
        bufp->chgBit(oldp+2458,((1U & ((((((IData)(vlSelf->DotControl__DOT___12935_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___12839_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___12607_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_))))))))));
        bufp->chgBit(oldp+2459,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22008___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___22019___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22021___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22034___DOT___1_)))))));
        bufp->chgBit(oldp+2460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22021___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22034___DOT___1_))))));
        bufp->chgBit(oldp+2461,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___12935_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___12839_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_)))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___12607_))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_)))))) 
                                             ^ (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22008___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22019___DOT___1_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22021___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22034___DOT___1_)))))))))));
        bufp->chgBit(oldp+2462,(((~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13042_))));
        bufp->chgBit(oldp+2463,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13042_))))));
        bufp->chgBit(oldp+2464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21823___DOT___2_)) 
                                       ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___13042_))))))));
        bufp->chgBit(oldp+2465,((1U & (~ (((IData)(vlSelf->DotControl__DOT___21312___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21823___DOT___2_)) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___13042_)))))))));
        bufp->chgBit(oldp+2466,(vlSelf->DotControl__DOT___22101___DOT___1_));
        bufp->chgBit(oldp+2467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13047_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_))))));
        bufp->chgBit(oldp+2468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22036___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___13047_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_)))))));
        bufp->chgBit(oldp+2469,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22101___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22036___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___13047_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_)))))))));
        bufp->chgBit(oldp+2470,((1U & ((IData)(vlSelf->DotControl__DOT___22101___DOT___1_) 
                                       ^ ((~ (((~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)))) 
                                              & (IData)(vlSelf->DotControl__DOT___12417_))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22036___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___13047_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_))))))))));
        bufp->chgBit(oldp+2471,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22007___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22043___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___21950___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___13054_)))))));
        bufp->chgBit(oldp+2472,(vlSelf->DotControl__DOT___22105___DOT___2_));
        bufp->chgBit(oldp+2473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22048___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13012_)))));
        bufp->chgBit(oldp+2474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22081___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22048___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13012_))))));
        bufp->chgBit(oldp+2475,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22081___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___13012_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22105___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22048___DOT___2_)))))));
        bufp->chgBit(oldp+2476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22081___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13012_)))));
        bufp->chgBit(oldp+2477,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22105___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22048___DOT___2_))))));
        bufp->chgBit(oldp+2478,(vlSelf->DotControl__DOT___22108___DOT___1_));
        bufp->chgBit(oldp+2479,(((IData)(vlSelf->DotControl__DOT___22056___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_))));
        bufp->chgBit(oldp+2480,(((IData)(vlSelf->DotControl__DOT___13114_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___22056___DOT___1_))))));
        bufp->chgBit(oldp+2481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22056___DOT___1_))))));
        bufp->chgBit(oldp+2482,(vlSelf->DotControl__DOT___22113___DOT___2_));
        bufp->chgBit(oldp+2483,(vlSelf->DotControl__DOT___22114___DOT___1_));
        bufp->chgBit(oldp+2484,(vlSelf->DotControl__DOT___22115___DOT___2_));
        bufp->chgBit(oldp+2485,(vlSelf->DotControl__DOT___22116___DOT___1_));
        bufp->chgBit(oldp+2486,(vlSelf->DotControl__DOT___22216___DOT___1_));
        bufp->chgBit(oldp+2487,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+2488,(vlSelf->DotControl__DOT___22126___DOT___2_));
        bufp->chgBit(oldp+2489,(vlSelf->DotControl__DOT___22134___DOT___1_));
        bufp->chgBit(oldp+2490,(vlSelf->DotControl__DOT___22131___DOT___1_));
        bufp->chgBit(oldp+2491,(((IData)(vlSelf->DotControl__DOT___22216___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_))));
        bufp->chgBit(oldp+2492,((((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___13124_))) 
                                 & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))));
        bufp->chgBit(oldp+2493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13124_))))));
        bufp->chgBit(oldp+2494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13124_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)))));
        bufp->chgBit(oldp+2495,(vlSelf->DotControl__DOT___22134___DOT___3_));
        bufp->chgBit(oldp+2496,(((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))));
        bufp->chgBit(oldp+2497,((((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13124_))));
        bufp->chgBit(oldp+2498,(vlSelf->DotControl__DOT___22136___DOT___2_));
        bufp->chgBit(oldp+2499,(vlSelf->DotControl__DOT___22137___DOT___1_));
        bufp->chgBit(oldp+2500,(vlSelf->DotControl__DOT___22143___DOT___1_));
        bufp->chgBit(oldp+2501,(vlSelf->DotControl__DOT___22141___DOT___1_));
        bufp->chgBit(oldp+2502,(((~ (IData)(vlSelf->DotControl__DOT___22137___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))));
        bufp->chgBit(oldp+2503,(vlSelf->DotControl__DOT___22142___DOT___2_));
        bufp->chgBit(oldp+2504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13124_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)))));
        bufp->chgBit(oldp+2505,(vlSelf->DotControl__DOT___22143___DOT___3_));
        bufp->chgBit(oldp+2506,(((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22141___DOT___1_))));
        bufp->chgBit(oldp+2507,(vlSelf->DotControl__DOT___22144___DOT___2_));
        bufp->chgBit(oldp+2508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))))));
        bufp->chgBit(oldp+2509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_))))))));
        bufp->chgBit(oldp+2510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_))))));
        bufp->chgBit(oldp+2511,(((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13131_))));
        bufp->chgBit(oldp+2512,(((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___13131_)))));
        bufp->chgBit(oldp+2513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_))))))))));
        bufp->chgBit(oldp+2514,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13131_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))))))))));
        bufp->chgBit(oldp+2515,(vlSelf->DotControl__DOT___22148___DOT___1_));
        bufp->chgBit(oldp+2516,(vlSelf->DotControl__DOT___22149___DOT___2_));
        bufp->chgBit(oldp+2517,(vlSelf->DotControl__DOT___22150___DOT___1_));
        bufp->chgBit(oldp+2518,(vlSelf->DotControl__DOT___22153___DOT___1_));
        bufp->chgBit(oldp+2519,(vlSelf->DotControl__DOT___22237___DOT___1_));
        bufp->chgBit(oldp+2520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+2521,(vlSelf->DotControl__DOT___22162___DOT___2_));
        bufp->chgBit(oldp+2522,(vlSelf->DotControl__DOT___22168___DOT___2_));
        bufp->chgBit(oldp+2523,(vlSelf->DotControl__DOT___22167___DOT___1_));
        bufp->chgBit(oldp+2524,(((IData)(vlSelf->DotControl__DOT___22237___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___22168___DOT___2_))));
        bufp->chgBit(oldp+2525,(vlSelf->DotControl__DOT___22169___DOT___1_));
        bufp->chgBit(oldp+2526,(vlSelf->DotControl__DOT___22169___DOT___3_));
        bufp->chgBit(oldp+2527,(((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_))));
        bufp->chgBit(oldp+2528,((((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13160_))));
        bufp->chgBit(oldp+2529,(vlSelf->DotControl__DOT___22171___DOT___2_));
        bufp->chgBit(oldp+2530,(vlSelf->DotControl__DOT___22172___DOT___1_));
        bufp->chgBit(oldp+2531,(vlSelf->DotControl__DOT___22178___DOT___2_));
        bufp->chgBit(oldp+2532,(vlSelf->DotControl__DOT___22176___DOT___1_));
        bufp->chgBit(oldp+2533,(((~ (IData)(vlSelf->DotControl__DOT___22172___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_))));
        bufp->chgBit(oldp+2534,(vlSelf->DotControl__DOT___22177___DOT___2_));
        bufp->chgBit(oldp+2535,(vlSelf->DotControl__DOT___22178___DOT___3_));
        bufp->chgBit(oldp+2536,(((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22176___DOT___1_))));
        bufp->chgBit(oldp+2537,(vlSelf->DotControl__DOT___22179___DOT___2_));
        bufp->chgBit(oldp+2538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))))));
        bufp->chgBit(oldp+2539,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_))))))));
        bufp->chgBit(oldp+2540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_))))));
        bufp->chgBit(oldp+2541,(((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13167_))));
        bufp->chgBit(oldp+2542,(((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___13167_)))));
        bufp->chgBit(oldp+2543,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_))))))))));
        bufp->chgBit(oldp+2544,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13167_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))))))))));
        bufp->chgBit(oldp+2545,(vlSelf->DotControl__DOT___22183___DOT___1_));
        bufp->chgBit(oldp+2546,(vlSelf->DotControl__DOT___22185___DOT___0_));
        bufp->chgBit(oldp+2547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_))))));
        bufp->chgBit(oldp+2548,((1U & ((IData)(vlSelf->DotControl__DOT___22185___DOT___0_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))))));
        bufp->chgBit(oldp+2549,(((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22185___DOT___0_))));
        bufp->chgBit(oldp+2550,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+2551,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13131_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22126___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___13135_))))))));
        bufp->chgBit(oldp+2552,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13131_)))));
        bufp->chgBit(oldp+2553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+2554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13135_))))));
        bufp->chgBit(oldp+2555,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22126___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13135_)))))));
        bufp->chgBit(oldp+2556,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)) 
                                               | (IData)(vlSelf->DotControl__DOT___13131_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22126___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___13135_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2557,(vlSelf->DotControl__DOT___22192___DOT___2_));
        bufp->chgBit(oldp+2558,(vlSelf->DotControl__DOT___22193___DOT___1_));
        bufp->chgBit(oldp+2559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22193___DOT___1_))))));
        bufp->chgBit(oldp+2560,(((~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13196_))));
        bufp->chgBit(oldp+2561,(vlSelf->DotControl__DOT___22195___DOT___2_));
        bufp->chgBit(oldp+2562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+2563,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13167_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22162___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___13171_))))))));
        bufp->chgBit(oldp+2564,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13167_)))));
        bufp->chgBit(oldp+2565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+2566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13171_))))));
        bufp->chgBit(oldp+2567,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22162___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13171_)))))));
        bufp->chgBit(oldp+2568,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)) 
                                               | (IData)(vlSelf->DotControl__DOT___13167_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22162___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___13171_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2569,(vlSelf->DotControl__DOT___22201___DOT___2_));
        bufp->chgBit(oldp+2570,(vlSelf->DotControl__DOT___22202___DOT___1_));
        bufp->chgBit(oldp+2571,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22202___DOT___1_))))));
        bufp->chgBit(oldp+2572,(((~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13205_))));
        bufp->chgBit(oldp+2573,(vlSelf->DotControl__DOT___22204___DOT___2_));
        bufp->chgBit(oldp+2574,(((IData)(vlSelf->DotControl__DOT___13201_) 
                                 | (IData)(vlSelf->DotControl__DOT___13210_))));
        bufp->chgBit(oldp+2575,(((IData)(vlSelf->DotControl__DOT___13191_) 
                                 | (IData)(vlSelf->DotControl__DOT___13212_))));
        bufp->chgBit(oldp+2576,(((IData)(vlSelf->DotControl__DOT___13212_) 
                                 & (IData)(vlSelf->DotControl__DOT___13191_))));
        bufp->chgBit(oldp+2577,(vlSelf->DotControl__DOT___22212___DOT___2_));
        bufp->chgBit(oldp+2578,(vlSelf->DotControl__DOT___22213___DOT___2_));
        bufp->chgBit(oldp+2579,(vlSelf->DotControl__DOT___22214___DOT___1_));
        bufp->chgBit(oldp+2580,(vlSelf->DotControl__DOT___22215___DOT___1_));
        bufp->chgBit(oldp+2581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13135_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)))));
        bufp->chgBit(oldp+2582,(vlSelf->DotControl__DOT___22216___DOT___3_));
        bufp->chgBit(oldp+2583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_))))));
        bufp->chgBit(oldp+2584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13131_)))));
        bufp->chgBit(oldp+2585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13131_)))));
        bufp->chgBit(oldp+2586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+2587,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))))));
        bufp->chgBit(oldp+2588,((1U & ((IData)(vlSelf->DotControl__DOT___13131_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)))))));
        bufp->chgBit(oldp+2589,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_))))));
        bufp->chgBit(oldp+2590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)))))));
        bufp->chgBit(oldp+2591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+2592,(vlSelf->DotControl__DOT___22223___DOT___3_));
        bufp->chgBit(oldp+2593,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___13131_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_))))))));
        bufp->chgBit(oldp+2594,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_))))) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___13131_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)))))))));
        bufp->chgBit(oldp+2595,(vlSelf->DotControl__DOT___22224___DOT___3_));
        bufp->chgBit(oldp+2596,(vlSelf->DotControl__DOT___22227___DOT___1_));
        bufp->chgBit(oldp+2597,(vlSelf->DotControl__DOT___22228___DOT___1_));
        bufp->chgBit(oldp+2598,(vlSelf->DotControl__DOT___22230___DOT___1_));
        bufp->chgBit(oldp+2599,(vlSelf->DotControl__DOT___22232___DOT___3_));
        bufp->chgBit(oldp+2600,(vlSelf->DotControl__DOT___22233___DOT___1_));
        bufp->chgBit(oldp+2601,(vlSelf->DotControl__DOT___22234___DOT___2_));
        bufp->chgBit(oldp+2602,(vlSelf->DotControl__DOT___22235___DOT___1_));
        bufp->chgBit(oldp+2603,(vlSelf->DotControl__DOT___22236___DOT___1_));
        bufp->chgBit(oldp+2604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13171_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)))));
        bufp->chgBit(oldp+2605,(vlSelf->DotControl__DOT___22237___DOT___3_));
        bufp->chgBit(oldp+2606,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_))))));
        bufp->chgBit(oldp+2607,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13167_)))));
        bufp->chgBit(oldp+2608,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13167_)))));
        bufp->chgBit(oldp+2609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+2610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))))));
        bufp->chgBit(oldp+2611,((1U & ((IData)(vlSelf->DotControl__DOT___13167_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)))))));
        bufp->chgBit(oldp+2612,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_))))));
        bufp->chgBit(oldp+2613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)))))));
        bufp->chgBit(oldp+2614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+2615,(vlSelf->DotControl__DOT___22244___DOT___3_));
        bufp->chgBit(oldp+2616,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___13167_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_))))))));
        bufp->chgBit(oldp+2617,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_))))) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___13167_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)))))))));
        bufp->chgBit(oldp+2618,(vlSelf->DotControl__DOT___22245___DOT___3_));
        bufp->chgBit(oldp+2619,(vlSelf->DotControl__DOT___22248___DOT___1_));
        bufp->chgBit(oldp+2620,(vlSelf->DotControl__DOT___22249___DOT___1_));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___22251___DOT___1_));
        bufp->chgBit(oldp+2622,(vlSelf->DotControl__DOT___22253___DOT___3_));
        bufp->chgBit(oldp+2623,(vlSelf->DotControl__DOT___22254___DOT___1_));
        bufp->chgBit(oldp+2624,(vlSelf->DotControl__DOT___22255___DOT___1_));
        bufp->chgBit(oldp+2625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_))))));
        bufp->chgBit(oldp+2626,(vlSelf->DotControl__DOT___22257___DOT___1_));
        bufp->chgBit(oldp+2627,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22254___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22233___DOT___1_))))));
        bufp->chgBit(oldp+2628,(vlSelf->DotControl__DOT___22260___DOT___2_));
        bufp->chgBit(oldp+2629,(vlSelf->DotControl__DOT___22261___DOT___2_));
        bufp->chgBit(oldp+2630,(vlSelf->DotControl__DOT___22262___DOT___1_));
        bufp->chgBit(oldp+2631,(vlSelf->DotControl__DOT___22263___DOT___1_));
        bufp->chgBit(oldp+2632,(vlSelf->DotControl__DOT___22264___DOT___1_));
        bufp->chgBit(oldp+2633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22230___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_))))));
        bufp->chgBit(oldp+2634,(vlSelf->DotControl__DOT___22267___DOT___2_));
        bufp->chgBit(oldp+2635,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___13131_)))))))));
        bufp->chgBit(oldp+2636,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                                | (IData)(vlSelf->DotControl__DOT___13131_))))))));
        bufp->chgBit(oldp+2637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+2638,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___13131_)))))));
        bufp->chgBit(oldp+2639,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___13131_))))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___13131_)))))))));
        bufp->chgBit(oldp+2640,((1U & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                                 | (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___13131_))))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___13131_))))))))));
        bufp->chgBit(oldp+2641,(vlSelf->DotControl__DOT___22278___DOT___1_));
        bufp->chgBit(oldp+2642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22223___DOT___3_))))));
        bufp->chgBit(oldp+2643,(vlSelf->DotControl__DOT___22276___DOT___2_));
        bufp->chgBit(oldp+2644,(vlSelf->DotControl__DOT___22277___DOT___2_));
        bufp->chgBit(oldp+2645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22276___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22278___DOT___1_)))));
        bufp->chgBit(oldp+2646,(vlSelf->DotControl__DOT___22279___DOT___1_));
        bufp->chgBit(oldp+2647,(((~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13268_))));
        bufp->chgBit(oldp+2648,(vlSelf->DotControl__DOT___22281___DOT___1_));
        bufp->chgBit(oldp+2649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22264___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22281___DOT___1_))))));
        bufp->chgBit(oldp+2650,(vlSelf->DotControl__DOT___22283___DOT___1_));
        bufp->chgBit(oldp+2651,(vlSelf->DotControl__DOT___22284___DOT___1_));
        bufp->chgBit(oldp+2652,(vlSelf->DotControl__DOT___22285___DOT___1_));
        bufp->chgBit(oldp+2653,(vlSelf->DotControl__DOT___22286___DOT___1_));
        bufp->chgBit(oldp+2654,(vlSelf->DotControl__DOT___22287___DOT___2_));
        bufp->chgBit(oldp+2655,(vlSelf->DotControl__DOT___22288___DOT___1_));
        bufp->chgBit(oldp+2656,(vlSelf->DotControl__DOT___22289___DOT___1_));
        bufp->chgBit(oldp+2657,(vlSelf->DotControl__DOT___22290___DOT___1_));
        bufp->chgBit(oldp+2658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22251___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_))))));
        bufp->chgBit(oldp+2659,(vlSelf->DotControl__DOT___22293___DOT___2_));
        bufp->chgBit(oldp+2660,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___13167_)))))))));
        bufp->chgBit(oldp+2661,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                                | (IData)(vlSelf->DotControl__DOT___13167_))))))));
        bufp->chgBit(oldp+2662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+2663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___13167_)))))));
        bufp->chgBit(oldp+2664,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___13167_))))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___13167_)))))))));
        bufp->chgBit(oldp+2665,((1U & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                                 | (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___13167_))))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___13167_))))))))));
        bufp->chgBit(oldp+2666,(vlSelf->DotControl__DOT___22304___DOT___1_));
        bufp->chgBit(oldp+2667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22244___DOT___3_))))));
        bufp->chgBit(oldp+2668,(vlSelf->DotControl__DOT___22302___DOT___2_));
        bufp->chgBit(oldp+2669,(vlSelf->DotControl__DOT___22303___DOT___2_));
        bufp->chgBit(oldp+2670,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22302___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22304___DOT___1_)))));
        bufp->chgBit(oldp+2671,(vlSelf->DotControl__DOT___22305___DOT___1_));
        bufp->chgBit(oldp+2672,(((~ (IData)(vlSelf->DotControl__DOT___22305___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13294_))));
        bufp->chgBit(oldp+2673,(vlSelf->DotControl__DOT___22307___DOT___1_));
        bufp->chgBit(oldp+2674,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22290___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22307___DOT___1_))))));
        bufp->chgBit(oldp+2675,(vlSelf->DotControl__DOT___22309___DOT___1_));
        bufp->chgBit(oldp+2676,(vlSelf->DotControl__DOT___22310___DOT___1_));
        bufp->chgBit(oldp+2677,(vlSelf->DotControl__DOT___22311___DOT___1_));
        bufp->chgBit(oldp+2678,(vlSelf->DotControl__DOT___22312___DOT___1_));
        bufp->chgBit(oldp+2679,(vlSelf->DotControl__DOT___22314___DOT___1_));
        bufp->chgBit(oldp+2680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_))))));
        bufp->chgBit(oldp+2681,(vlSelf->DotControl__DOT___22316___DOT___2_));
        bufp->chgBit(oldp+2682,(vlSelf->DotControl__DOT___22319___DOT___1_));
        bufp->chgBit(oldp+2683,(vlSelf->DotControl__DOT___22320___DOT___1_));
        bufp->chgBit(oldp+2684,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22283___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_))))));
        bufp->chgBit(oldp+2685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22277___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22276___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___22278___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13268_)))))));
        bufp->chgBit(oldp+2686,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22276___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___22278___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13268_))))));
        bufp->chgBit(oldp+2687,(vlSelf->DotControl__DOT___22322___DOT___1_));
        bufp->chgBit(oldp+2688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))))));
        bufp->chgBit(oldp+2689,(((~ (((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___13124_))) 
                                 & (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))));
        bufp->chgBit(oldp+2690,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13131_)))));
        bufp->chgBit(oldp+2691,(vlSelf->DotControl__DOT___22325___DOT___3_));
        bufp->chgBit(oldp+2692,(((((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))) 
                                  | ((~ (((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13124_))) 
                                     & (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___13131_))));
        bufp->chgBit(oldp+2693,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13131_))) 
                                       | ((((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))) 
                                           | ((~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13124_))) 
                                              & (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))) 
                                          & (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+2694,(vlSelf->DotControl__DOT___22326___DOT___3_));
        bufp->chgBit(oldp+2695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22325___DOT___3_))))));
        bufp->chgBit(oldp+2696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22326___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22325___DOT___3_)))))));
        bufp->chgBit(oldp+2697,(vlSelf->DotControl__DOT___22330___DOT___1_));
        bufp->chgBit(oldp+2698,(vlSelf->DotControl__DOT___22331___DOT___1_));
        bufp->chgBit(oldp+2699,(vlSelf->DotControl__DOT___22331___DOT___2_));
        bufp->chgBit(oldp+2700,(((~ (IData)(vlSelf->DotControl__DOT___22330___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22331___DOT___1_))));
        bufp->chgBit(oldp+2701,(vlSelf->DotControl__DOT___22334___DOT___2_));
        bufp->chgBit(oldp+2702,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___13268_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22277___DOT___2_))))));
        bufp->chgBit(oldp+2703,((1U & ((IData)(vlSelf->DotControl__DOT___13337_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13268_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22277___DOT___2_)))))));
        bufp->chgBit(oldp+2704,(vlSelf->DotControl__DOT___22337___DOT___1_));
        bufp->chgBit(oldp+2705,(vlSelf->DotControl__DOT___22339___DOT___2_));
        bufp->chgBit(oldp+2706,(vlSelf->DotControl__DOT___22340___DOT___1_));
        bufp->chgBit(oldp+2707,(((~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13340_))));
        bufp->chgBit(oldp+2708,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_))))));
        bufp->chgBit(oldp+2709,((1U & ((IData)(vlSelf->DotControl__DOT___13340_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)))))));
        bufp->chgBit(oldp+2710,(vlSelf->DotControl__DOT___22344___DOT___1_));
        bufp->chgBit(oldp+2711,(vlSelf->DotControl__DOT___22346___DOT___1_));
        bufp->chgBit(oldp+2712,(vlSelf->DotControl__DOT___22347___DOT___1_));
        bufp->chgBit(oldp+2713,(vlSelf->DotControl__DOT___22348___DOT___2_));
        bufp->chgBit(oldp+2714,(vlSelf->DotControl__DOT___22350___DOT___1_));
        bufp->chgBit(oldp+2715,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22289___DOT___1_))))));
        bufp->chgBit(oldp+2716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22303___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22302___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___22304___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13294_)))))));
        bufp->chgBit(oldp+2717,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22302___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___22304___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13294_))))));
        bufp->chgBit(oldp+2718,(vlSelf->DotControl__DOT___22352___DOT___1_));
        bufp->chgBit(oldp+2719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))))));
        bufp->chgBit(oldp+2720,(((~ (((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___13160_))) 
                                 & (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))));
        bufp->chgBit(oldp+2721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13167_)))));
        bufp->chgBit(oldp+2722,(vlSelf->DotControl__DOT___22355___DOT___3_));
        bufp->chgBit(oldp+2723,(((((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))) 
                                  | ((~ (((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13160_))) 
                                     & (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))) 
                                 & (IData)(vlSelf->DotControl__DOT___13167_))));
        bufp->chgBit(oldp+2724,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13167_))) 
                                       | ((((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))) 
                                           | ((~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13160_))) 
                                              & (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))) 
                                          & (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+2725,(vlSelf->DotControl__DOT___22356___DOT___3_));
        bufp->chgBit(oldp+2726,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22355___DOT___3_))))));
        bufp->chgBit(oldp+2727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22356___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22355___DOT___3_)))))));
        bufp->chgBit(oldp+2728,(vlSelf->DotControl__DOT___22360___DOT___1_));
        bufp->chgBit(oldp+2729,(vlSelf->DotControl__DOT___22361___DOT___1_));
        bufp->chgBit(oldp+2730,(vlSelf->DotControl__DOT___22361___DOT___2_));
        bufp->chgBit(oldp+2731,(((~ (IData)(vlSelf->DotControl__DOT___22360___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22361___DOT___1_))));
        bufp->chgBit(oldp+2732,(vlSelf->DotControl__DOT___22364___DOT___2_));
        bufp->chgBit(oldp+2733,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22305___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___13294_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22303___DOT___2_))))));
        bufp->chgBit(oldp+2734,((1U & ((IData)(vlSelf->DotControl__DOT___13367_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22305___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13294_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22303___DOT___2_)))))));
        bufp->chgBit(oldp+2735,(vlSelf->DotControl__DOT___22367___DOT___1_));
        bufp->chgBit(oldp+2736,(vlSelf->DotControl__DOT___22369___DOT___2_));
        bufp->chgBit(oldp+2737,(vlSelf->DotControl__DOT___22370___DOT___1_));
        bufp->chgBit(oldp+2738,(((~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13370_))));
        bufp->chgBit(oldp+2739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_))))));
        bufp->chgBit(oldp+2740,((1U & ((IData)(vlSelf->DotControl__DOT___13370_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))))));
        bufp->chgBit(oldp+2741,(vlSelf->DotControl__DOT___22374___DOT___1_));
        bufp->chgBit(oldp+2742,(vlSelf->DotControl__DOT___22376___DOT___1_));
        bufp->chgBit(oldp+2743,(vlSelf->DotControl__DOT___22377___DOT___1_));
        bufp->chgBit(oldp+2744,(vlSelf->DotControl__DOT___22378___DOT___2_));
        bufp->chgBit(oldp+2745,(((IData)(vlSelf->DotControl__DOT___13351_) 
                                 | (IData)(vlSelf->DotControl__DOT___13381_))));
        bufp->chgBit(oldp+2746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22319___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13383_)))));
        bufp->chgBit(oldp+2747,(vlSelf->DotControl__DOT___22386___DOT___2_));
        bufp->chgBit(oldp+2748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22337___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22344___DOT___1_))))));
        bufp->chgBit(oldp+2749,(vlSelf->DotControl__DOT___22387___DOT___2_));
        bufp->chgBit(oldp+2750,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22330___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___22331___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22322___DOT___1_))))));
        bufp->chgBit(oldp+2751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22330___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___22331___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22322___DOT___1_)))))));
        bufp->chgBit(oldp+2752,(vlSelf->DotControl__DOT___22389___DOT___1_));
        bufp->chgBit(oldp+2753,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_))))))));
        bufp->chgBit(oldp+2754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)))));
        bufp->chgBit(oldp+2755,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_))))));
        bufp->chgBit(oldp+2756,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))))));
        bufp->chgBit(oldp+2757,(vlSelf->DotControl__DOT___22391___DOT___3_));
        bufp->chgBit(oldp+2758,(((~ (((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))))) 
                                 & (IData)(vlSelf->DotControl__DOT___13131_))));
        bufp->chgBit(oldp+2759,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13131_))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))))) 
                                          & (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+2760,(vlSelf->DotControl__DOT___22392___DOT___3_));
        bufp->chgBit(oldp+2761,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22391___DOT___3_))))));
        bufp->chgBit(oldp+2762,(vlSelf->DotControl__DOT___22395___DOT___2_));
        bufp->chgBit(oldp+2763,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22325___DOT___3_))))));
        bufp->chgBit(oldp+2764,(vlSelf->DotControl__DOT___22396___DOT___2_));
        bufp->chgBit(oldp+2765,(((IData)(vlSelf->DotControl__DOT___22395___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22396___DOT___2_))));
        bufp->chgBit(oldp+2766,(vlSelf->DotControl__DOT___22400___DOT___1_));
        bufp->chgBit(oldp+2767,(vlSelf->DotControl__DOT___22401___DOT___1_));
        bufp->chgBit(oldp+2768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_))))));
        bufp->chgBit(oldp+2769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_))))));
        bufp->chgBit(oldp+2770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22400___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_)))))));
        bufp->chgBit(oldp+2771,(vlSelf->DotControl__DOT___22403___DOT___1_));
        bufp->chgBit(oldp+2772,(vlSelf->DotControl__DOT___22404___DOT___2_));
        bufp->chgBit(oldp+2773,(vlSelf->DotControl__DOT___22405___DOT___1_));
        bufp->chgBit(oldp+2774,(vlSelf->DotControl__DOT___22406___DOT___1_));
        bufp->chgBit(oldp+2775,(vlSelf->DotControl__DOT___22407___DOT___1_));
        bufp->chgBit(oldp+2776,(vlSelf->DotControl__DOT___22408___DOT___1_));
        bufp->chgBit(oldp+2777,(vlSelf->DotControl__DOT___22410___DOT___1_));
        bufp->chgBit(oldp+2778,(((~ (IData)(vlSelf->DotControl__DOT___22403___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13412_))));
        bufp->chgBit(oldp+2779,(vlSelf->DotControl__DOT___22414___DOT___1_));
        bufp->chgBit(oldp+2780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22387___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22414___DOT___1_))))));
        bufp->chgBit(oldp+2781,(vlSelf->DotControl__DOT___22417___DOT___1_));
        bufp->chgBit(oldp+2782,(vlSelf->DotControl__DOT___22418___DOT___1_));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___22421___DOT___1_));
        bufp->chgBit(oldp+2784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22367___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22374___DOT___1_))))));
        bufp->chgBit(oldp+2785,(vlSelf->DotControl__DOT___22422___DOT___2_));
        bufp->chgBit(oldp+2786,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22360___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___22361___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22352___DOT___1_))))));
        bufp->chgBit(oldp+2787,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22360___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___22361___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22352___DOT___1_)))))));
        bufp->chgBit(oldp+2788,(vlSelf->DotControl__DOT___22424___DOT___1_));
        bufp->chgBit(oldp+2789,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_))))))));
        bufp->chgBit(oldp+2790,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)))));
        bufp->chgBit(oldp+2791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_))))));
        bufp->chgBit(oldp+2792,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))))));
        bufp->chgBit(oldp+2793,(vlSelf->DotControl__DOT___22426___DOT___3_));
        bufp->chgBit(oldp+2794,(((~ (((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))))) 
                                 & (IData)(vlSelf->DotControl__DOT___13167_))));
        bufp->chgBit(oldp+2795,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13167_))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))))) 
                                          & (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+2796,(vlSelf->DotControl__DOT___22427___DOT___3_));
        bufp->chgBit(oldp+2797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22426___DOT___3_))))));
        bufp->chgBit(oldp+2798,(vlSelf->DotControl__DOT___22430___DOT___2_));
        bufp->chgBit(oldp+2799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22355___DOT___3_))))));
        bufp->chgBit(oldp+2800,(vlSelf->DotControl__DOT___22431___DOT___2_));
        bufp->chgBit(oldp+2801,(((IData)(vlSelf->DotControl__DOT___22430___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22431___DOT___2_))));
        bufp->chgBit(oldp+2802,(vlSelf->DotControl__DOT___22435___DOT___1_));
        bufp->chgBit(oldp+2803,(vlSelf->DotControl__DOT___22436___DOT___1_));
        bufp->chgBit(oldp+2804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_))))));
        bufp->chgBit(oldp+2805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_))))));
        bufp->chgBit(oldp+2806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22435___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_)))))));
        bufp->chgBit(oldp+2807,(vlSelf->DotControl__DOT___22438___DOT___1_));
        bufp->chgBit(oldp+2808,(vlSelf->DotControl__DOT___22439___DOT___1_));
        bufp->chgBit(oldp+2809,(vlSelf->DotControl__DOT___22440___DOT___2_));
        bufp->chgBit(oldp+2810,(vlSelf->DotControl__DOT___22441___DOT___1_));
        bufp->chgBit(oldp+2811,(vlSelf->DotControl__DOT___22442___DOT___1_));
        bufp->chgBit(oldp+2812,(vlSelf->DotControl__DOT___22443___DOT___1_));
        bufp->chgBit(oldp+2813,(vlSelf->DotControl__DOT___22444___DOT___1_));
        bufp->chgBit(oldp+2814,(vlSelf->DotControl__DOT___22446___DOT___1_));
        bufp->chgBit(oldp+2815,(((~ (IData)(vlSelf->DotControl__DOT___22438___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13448_))));
        bufp->chgBit(oldp+2816,(vlSelf->DotControl__DOT___22450___DOT___1_));
        bufp->chgBit(oldp+2817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22422___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22450___DOT___1_))))));
        bufp->chgBit(oldp+2818,(vlSelf->DotControl__DOT___22453___DOT___1_));
        bufp->chgBit(oldp+2819,(vlSelf->DotControl__DOT___22454___DOT___1_));
        bufp->chgBit(oldp+2820,(vlSelf->DotControl__DOT___22457___DOT___1_));
        bufp->chgBit(oldp+2821,(vlSelf->DotControl__DOT___22459___DOT___1_));
        bufp->chgBit(oldp+2822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))));
        bufp->chgBit(oldp+2823,(vlSelf->DotControl__DOT___22464___DOT___1_));
        bufp->chgBit(oldp+2824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_))))));
        bufp->chgBit(oldp+2825,(((IData)(vlSelf->DotControl__DOT___13344_) 
                                 & (IData)(vlSelf->DotControl__DOT___13417_))));
        bufp->chgBit(oldp+2826,(vlSelf->DotControl__DOT___22465___DOT___2_));
        bufp->chgBit(oldp+2827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22401___DOT___1_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22400___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13412_)))))));
        bufp->chgBit(oldp+2828,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22400___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13412_))))));
        bufp->chgBit(oldp+2829,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22389___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22395___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22396___DOT___2_)))))));
        bufp->chgBit(oldp+2830,(vlSelf->DotControl__DOT___22467___DOT___2_));
        bufp->chgBit(oldp+2831,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22213___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13329_)))));
        bufp->chgBit(oldp+2832,(vlSelf->DotControl__DOT___22470___DOT___1_));
        bufp->chgBit(oldp+2833,(((~ ((IData)(vlSelf->DotControl__DOT___22216___DOT___1_) 
                                     | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___13131_))));
        bufp->chgBit(oldp+2834,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___22216___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_))) 
                                          & (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+2835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___13124_))) 
                                              & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13131_)))))));
        bufp->chgBit(oldp+2836,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___13124_))) 
                                           & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+2837,(vlSelf->DotControl__DOT___22473___DOT___1_));
        bufp->chgBit(oldp+2838,(vlSelf->DotControl__DOT___22474___DOT___1_));
        bufp->chgBit(oldp+2839,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                           & ((~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___13124_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___13131_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2840,(vlSelf->DotControl__DOT___22475___DOT___2_));
        bufp->chgBit(oldp+2841,(((~ (IData)(vlSelf->DotControl__DOT___22114___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22473___DOT___1_))));
        bufp->chgBit(oldp+2842,(vlSelf->DotControl__DOT___22476___DOT___2_));
        bufp->chgBit(oldp+2843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13394_)))));
        bufp->chgBit(oldp+2844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22476___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13394_))))));
        bufp->chgBit(oldp+2845,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22391___DOT___3_))))));
        bufp->chgBit(oldp+2846,(vlSelf->DotControl__DOT___22479___DOT___03_));
        bufp->chgBit(oldp+2847,(vlSelf->DotControl__DOT___22479___DOT___01_));
        bufp->chgBit(oldp+2848,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22473___DOT___1_))))));
        bufp->chgBit(oldp+2849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22473___DOT___1_)))))));
        bufp->chgBit(oldp+2850,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22214___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___13329_))))));
        bufp->chgBit(oldp+2851,((((~ (IData)(vlSelf->DotControl__DOT___22214___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___13329_))) 
                                 & (IData)(vlSelf->DotControl__DOT___13478_))));
        bufp->chgBit(oldp+2852,(vlSelf->DotControl__DOT___22482___DOT___1_));
        bufp->chgBit(oldp+2853,(vlSelf->DotControl__DOT___22484___DOT___1_));
        bufp->chgBit(oldp+2854,(vlSelf->DotControl__DOT___22485___DOT___1_));
        bufp->chgBit(oldp+2855,(vlSelf->DotControl__DOT___22486___DOT___1_));
        bufp->chgBit(oldp+2856,(vlSelf->DotControl__DOT___22487___DOT___1_));
        bufp->chgBit(oldp+2857,(((IData)(vlSelf->DotControl__DOT___22485___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00459_))));
        bufp->chgBit(oldp+2858,(vlSelf->DotControl__DOT___22492___DOT___1_));
        bufp->chgBit(oldp+2859,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22403___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___13412_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22401___DOT___1_))))));
        bufp->chgBit(oldp+2860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22492___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22403___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13412_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22401___DOT___1_)))))));
        bufp->chgBit(oldp+2861,(vlSelf->DotControl__DOT___22494___DOT___1_));
        bufp->chgBit(oldp+2862,(vlSelf->DotControl__DOT___22495___DOT___1_));
        bufp->chgBit(oldp+2863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22410___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_))))));
        bufp->chgBit(oldp+2864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22495___DOT___1_))))));
        bufp->chgBit(oldp+2865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00467_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_))))));
        bufp->chgBit(oldp+2866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22495___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___00467_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)))))));
        bufp->chgBit(oldp+2867,(vlSelf->DotControl__DOT___22501___DOT___1_));
        bufp->chgBit(oldp+2868,(vlSelf->DotControl__DOT___22502___DOT___1_));
        bufp->chgBit(oldp+2869,(vlSelf->DotControl__DOT___22503___DOT___1_));
        bufp->chgBit(oldp+2870,(vlSelf->DotControl__DOT___22505___DOT___1_));
        bufp->chgBit(oldp+2871,(vlSelf->DotControl__DOT___22508___DOT___1_));
        bufp->chgBit(oldp+2872,(((IData)(vlSelf->DotControl__DOT___13374_) 
                                 & (IData)(vlSelf->DotControl__DOT___13453_))));
        bufp->chgBit(oldp+2873,(vlSelf->DotControl__DOT___22510___DOT___2_));
        bufp->chgBit(oldp+2874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22436___DOT___1_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22435___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13448_)))))));
        bufp->chgBit(oldp+2875,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22435___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13448_))))));
        bufp->chgBit(oldp+2876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22424___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22430___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22431___DOT___2_)))))));
        bufp->chgBit(oldp+2877,(vlSelf->DotControl__DOT___22512___DOT___2_));
        bufp->chgBit(oldp+2878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22234___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13359_)))));
        bufp->chgBit(oldp+2879,(vlSelf->DotControl__DOT___22515___DOT___1_));
        bufp->chgBit(oldp+2880,(((~ ((IData)(vlSelf->DotControl__DOT___22237___DOT___1_) 
                                     | (IData)(vlSelf->DotControl__DOT___22168___DOT___2_))) 
                                 & (IData)(vlSelf->DotControl__DOT___13167_))));
        bufp->chgBit(oldp+2881,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___22237___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___22168___DOT___2_))) 
                                          & (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+2882,(vlSelf->DotControl__DOT___22517___DOT___1_));
        bufp->chgBit(oldp+2883,(vlSelf->DotControl__DOT___22518___DOT___1_));
        bufp->chgBit(oldp+2884,(vlSelf->DotControl__DOT___22519___DOT___1_));
        bufp->chgBit(oldp+2885,(((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22517___DOT___1_))));
        bufp->chgBit(oldp+2886,(vlSelf->DotControl__DOT___22520___DOT___2_));
        bufp->chgBit(oldp+2887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13429_)))));
        bufp->chgBit(oldp+2888,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22520___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13429_))))));
        bufp->chgBit(oldp+2889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22426___DOT___3_))))));
        bufp->chgBit(oldp+2890,(vlSelf->DotControl__DOT___22523___DOT___03_));
        bufp->chgBit(oldp+2891,(vlSelf->DotControl__DOT___22523___DOT___01_));
        bufp->chgBit(oldp+2892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)))));
        bufp->chgBit(oldp+2893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22235___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___13359_))))));
        bufp->chgBit(oldp+2894,((((~ (IData)(vlSelf->DotControl__DOT___22235___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___13359_))) 
                                 & (IData)(vlSelf->DotControl__DOT___00492_))));
        bufp->chgBit(oldp+2895,(vlSelf->DotControl__DOT___22526___DOT___1_));
        bufp->chgBit(oldp+2896,(vlSelf->DotControl__DOT___22528___DOT___1_));
        bufp->chgBit(oldp+2897,(vlSelf->DotControl__DOT___22529___DOT___1_));
        bufp->chgBit(oldp+2898,(vlSelf->DotControl__DOT___22530___DOT___1_));
        bufp->chgBit(oldp+2899,(vlSelf->DotControl__DOT___22531___DOT___1_));
        bufp->chgBit(oldp+2900,(((IData)(vlSelf->DotControl__DOT___22529___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00503_))));
        bufp->chgBit(oldp+2901,(vlSelf->DotControl__DOT___22536___DOT___1_));
        bufp->chgBit(oldp+2902,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22438___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___13448_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22436___DOT___1_))))));
        bufp->chgBit(oldp+2903,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22536___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13448_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22436___DOT___1_)))))));
        bufp->chgBit(oldp+2904,(vlSelf->DotControl__DOT___22538___DOT___1_));
        bufp->chgBit(oldp+2905,(vlSelf->DotControl__DOT___22539___DOT___1_));
        bufp->chgBit(oldp+2906,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22446___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22442___DOT___1_))))));
        bufp->chgBit(oldp+2907,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22539___DOT___1_))))));
        bufp->chgBit(oldp+2908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00511_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_))))));
        bufp->chgBit(oldp+2909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22539___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___00511_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))))));
        bufp->chgBit(oldp+2910,(vlSelf->DotControl__DOT___22545___DOT___1_));
        bufp->chgBit(oldp+2911,(vlSelf->DotControl__DOT___22546___DOT___1_));
        bufp->chgBit(oldp+2912,(vlSelf->DotControl__DOT___22547___DOT___1_));
        bufp->chgBit(oldp+2913,(vlSelf->DotControl__DOT___22549___DOT___1_));
        bufp->chgBit(oldp+2914,(vlSelf->DotControl__DOT___22552___DOT___1_));
        bufp->chgBit(oldp+2915,(((IData)(vlSelf->DotControl__DOT___00479_) 
                                 | (IData)(vlSelf->DotControl__DOT___00523_))));
        bufp->chgBit(oldp+2916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22464___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00525_)))));
        bufp->chgBit(oldp+2917,(vlSelf->DotControl__DOT___22559___DOT___1_));
        bufp->chgBit(oldp+2918,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22494___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22501___DOT___1_))))));
        bufp->chgBit(oldp+2919,(vlSelf->DotControl__DOT___22560___DOT___2_));
        bufp->chgBit(oldp+2920,(vlSelf->DotControl__DOT___22561___DOT___1_));
        bufp->chgBit(oldp+2921,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22484___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00461_)))));
        bufp->chgBit(oldp+2922,(vlSelf->DotControl__DOT___22562___DOT___1_));
        bufp->chgBit(oldp+2923,(vlSelf->DotControl__DOT___22563___DOT___1_));
        bufp->chgBit(oldp+2924,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13131_))));
        bufp->chgBit(oldp+2925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+2926,(vlSelf->DotControl__DOT___22660___DOT___1_));
        bufp->chgBit(oldp+2927,(((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22660___DOT___1_))));
        bufp->chgBit(oldp+2928,(vlSelf->DotControl__DOT___22566___DOT___3_));
        bufp->chgBit(oldp+2929,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00533_))))));
        bufp->chgBit(oldp+2930,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))));
        bufp->chgBit(oldp+2931,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00533_)))));
        bufp->chgBit(oldp+2932,(vlSelf->DotControl__DOT___22568___DOT___1_));
        bufp->chgBit(oldp+2933,(((IData)(vlSelf->DotControl__DOT___00539_) 
                                 & (IData)(vlSelf->DotControl__DOT___22562___DOT___1_))));
        bufp->chgBit(oldp+2934,(vlSelf->DotControl__DOT___22573___DOT___1_));
        bufp->chgBit(oldp+2935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13277_))))));
        bufp->chgBit(oldp+2936,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___13277_))) 
                                       | (IData)(vlSelf->DotControl__DOT___13329_)))));
        bufp->chgBit(oldp+2937,(vlSelf->DotControl__DOT___22574___DOT___3_));
        bufp->chgBit(oldp+2938,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22262___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___13329_))))));
        bufp->chgBit(oldp+2939,(((~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13277_))));
        bufp->chgBit(oldp+2940,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22262___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___13329_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13277_))))));
        bufp->chgBit(oldp+2941,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___13329_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13277_)))))));
        bufp->chgBit(oldp+2942,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13329_)))));
        bufp->chgBit(oldp+2943,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13277_))))));
        bufp->chgBit(oldp+2944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22574___DOT___3_)) 
                                       | (~ (((~ (IData)(vlSelf->DotControl__DOT___22262___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___13329_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___13277_))))))));
        bufp->chgBit(oldp+2945,(vlSelf->DotControl__DOT___22578___DOT___1_));
        bufp->chgBit(oldp+2946,(((~ (IData)(vlSelf->DotControl__DOT___22561___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00548_))));
        bufp->chgBit(oldp+2947,(vlSelf->DotControl__DOT___22581___DOT___1_));
        bufp->chgBit(oldp+2948,(vlSelf->DotControl__DOT___22684___DOT___0_));
        bufp->chgBit(oldp+2949,(vlSelf->DotControl__DOT___22584___DOT___1_));
        bufp->chgBit(oldp+2950,(vlSelf->DotControl__DOT___22588___DOT___1_));
        bufp->chgBit(oldp+2951,(vlSelf->DotControl__DOT___22590___DOT___1_));
        bufp->chgBit(oldp+2952,(vlSelf->DotControl__DOT___22591___DOT___1_));
        bufp->chgBit(oldp+2953,(vlSelf->DotControl__DOT___22593___DOT___1_));
        bufp->chgBit(oldp+2954,(vlSelf->DotControl__DOT___22594___DOT___1_));
        bufp->chgBit(oldp+2955,(vlSelf->DotControl__DOT___22595___DOT___1_));
        bufp->chgBit(oldp+2956,(vlSelf->DotControl__DOT___22596___DOT___1_));
        bufp->chgBit(oldp+2957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22508___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00567_))))));
        bufp->chgBit(oldp+2958,(vlSelf->DotControl__DOT___22601___DOT___2_));
        bufp->chgBit(oldp+2959,(vlSelf->DotControl__DOT___22602___DOT___1_));
        bufp->chgBit(oldp+2960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22538___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22545___DOT___1_))))));
        bufp->chgBit(oldp+2961,(vlSelf->DotControl__DOT___22603___DOT___2_));
        bufp->chgBit(oldp+2962,(vlSelf->DotControl__DOT___22604___DOT___1_));
        bufp->chgBit(oldp+2963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22528___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00505_)))));
        bufp->chgBit(oldp+2964,(vlSelf->DotControl__DOT___22605___DOT___1_));
        bufp->chgBit(oldp+2965,(vlSelf->DotControl__DOT___22606___DOT___1_));
        bufp->chgBit(oldp+2966,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13167_))));
        bufp->chgBit(oldp+2967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+2968,(vlSelf->DotControl__DOT___22609___DOT___1_));
        bufp->chgBit(oldp+2969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22518___DOT___1_))))));
        bufp->chgBit(oldp+2970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22609___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22518___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)))))));
        bufp->chgBit(oldp+2971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22518___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_))))));
        bufp->chgBit(oldp+2972,(vlSelf->DotControl__DOT___22612___DOT___1_));
        bufp->chgBit(oldp+2973,(((IData)(vlSelf->DotControl__DOT___00583_) 
                                 & (IData)(vlSelf->DotControl__DOT___22605___DOT___1_))));
        bufp->chgBit(oldp+2974,(vlSelf->DotControl__DOT___22617___DOT___1_));
        bufp->chgBit(oldp+2975,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13303_))))));
        bufp->chgBit(oldp+2976,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___13303_))) 
                                       | (IData)(vlSelf->DotControl__DOT___13359_)))));
        bufp->chgBit(oldp+2977,(vlSelf->DotControl__DOT___22618___DOT___3_));
        bufp->chgBit(oldp+2978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___13359_))))));
        bufp->chgBit(oldp+2979,(((~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13303_))));
        bufp->chgBit(oldp+2980,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___13359_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13303_))))));
        bufp->chgBit(oldp+2981,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___13359_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___13303_)))))));
        bufp->chgBit(oldp+2982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13359_)))));
        bufp->chgBit(oldp+2983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___13303_))))));
        bufp->chgBit(oldp+2984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22618___DOT___3_)) 
                                       | (~ (((~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___13359_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___13303_))))))));
        bufp->chgBit(oldp+2985,(vlSelf->DotControl__DOT___22622___DOT___1_));
        bufp->chgBit(oldp+2986,(((~ (IData)(vlSelf->DotControl__DOT___22604___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00592_))));
        bufp->chgBit(oldp+2987,(vlSelf->DotControl__DOT___22625___DOT___1_));
        bufp->chgBit(oldp+2988,(vlSelf->DotControl__DOT___22729___DOT___0_));
        bufp->chgBit(oldp+2989,(vlSelf->DotControl__DOT___22628___DOT___1_));
        bufp->chgBit(oldp+2990,(vlSelf->DotControl__DOT___22632___DOT___1_));
        bufp->chgBit(oldp+2991,(vlSelf->DotControl__DOT___22634___DOT___1_));
        bufp->chgBit(oldp+2992,(vlSelf->DotControl__DOT___22635___DOT___1_));
        bufp->chgBit(oldp+2993,(vlSelf->DotControl__DOT___22637___DOT___1_));
        bufp->chgBit(oldp+2994,(vlSelf->DotControl__DOT___22638___DOT___1_));
        bufp->chgBit(oldp+2995,(vlSelf->DotControl__DOT___22639___DOT___1_));
        bufp->chgBit(oldp+2996,(vlSelf->DotControl__DOT___22640___DOT___1_));
        bufp->chgBit(oldp+2997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22552___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00611_))))));
        bufp->chgBit(oldp+2998,(vlSelf->DotControl__DOT___22645___DOT___2_));
        bufp->chgBit(oldp+2999,(vlSelf->DotControl__DOT___22646___DOT___1_));
        bufp->chgBit(oldp+3000,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22602___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22646___DOT___1_))))));
        bufp->chgBit(oldp+3001,(vlSelf->DotControl__DOT___22648___DOT___1_));
        bufp->chgBit(oldp+3002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_))))));
        bufp->chgBit(oldp+3003,(vlSelf->DotControl__DOT___22653___DOT___1_));
        bufp->chgBit(oldp+3004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22648___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22559___DOT___1_))))));
        bufp->chgBit(oldp+3005,(vlSelf->DotControl__DOT___22654___DOT___1_));
        bufp->chgBit(oldp+3006,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22593___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00468_))))));
        bufp->chgBit(oldp+3007,(vlSelf->DotControl__DOT___22655___DOT___1_));
        bufp->chgBit(oldp+3008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22590___DOT___1_))))));
        bufp->chgBit(oldp+3009,(vlSelf->DotControl__DOT___22656___DOT___1_));
        bufp->chgBit(oldp+3010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22578___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00541_)))));
        bufp->chgBit(oldp+3011,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22566___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22568___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22563___DOT___1_)))))));
        bufp->chgBit(oldp+3012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22568___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22563___DOT___1_))))));
        bufp->chgBit(oldp+3013,(vlSelf->DotControl__DOT___22658___DOT___1_));
        bufp->chgBit(oldp+3014,(vlSelf->DotControl__DOT___22659___DOT___1_));
        bufp->chgBit(oldp+3015,(((IData)(vlSelf->DotControl__DOT___22659___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___00533_))));
        bufp->chgBit(oldp+3016,(vlSelf->DotControl__DOT___22660___DOT___2_));
        bufp->chgBit(oldp+3017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_))))));
        bufp->chgBit(oldp+3018,(vlSelf->DotControl__DOT___22661___DOT___2_));
        bufp->chgBit(oldp+3019,(vlSelf->DotControl__DOT___22662___DOT___1_));
        bufp->chgBit(oldp+3020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22566___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22563___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22568___DOT___1_)))))));
        bufp->chgBit(oldp+3021,((1U & ((IData)(vlSelf->DotControl__DOT___00631_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22566___DOT___3_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22563___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22568___DOT___1_))))))));
        bufp->chgBit(oldp+3022,(vlSelf->DotControl__DOT___22665___DOT___1_));
        bufp->chgBit(oldp+3023,(vlSelf->DotControl__DOT___22666___DOT___1_));
        bufp->chgBit(oldp+3024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22391___DOT___3_))))));
        bufp->chgBit(oldp+3025,(vlSelf->DotControl__DOT___22667___DOT___2_));
        bufp->chgBit(oldp+3026,(vlSelf->DotControl__DOT___22668___DOT___2_));
        bufp->chgBit(oldp+3027,(vlSelf->DotControl__DOT___22670___DOT___1_));
        bufp->chgBit(oldp+3028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22666___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22670___DOT___1_))))));
        bufp->chgBit(oldp+3029,(((~ (IData)(vlSelf->DotControl__DOT___22656___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00641_))));
        bufp->chgBit(oldp+3030,(vlSelf->DotControl__DOT___22675___DOT___1_));
        bufp->chgBit(oldp+3031,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___13329_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___13277_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22573___DOT___1_))))));
        bufp->chgBit(oldp+3032,(vlSelf->DotControl__DOT___22676___DOT___2_));
        bufp->chgBit(oldp+3033,(vlSelf->DotControl__DOT___22677___DOT___2_));
        bufp->chgBit(oldp+3034,(((~ (IData)(vlSelf->DotControl__DOT___22677___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00646_))));
        bufp->chgBit(oldp+3035,(vlSelf->DotControl__DOT___22680___DOT___1_));
        bufp->chgBit(oldp+3036,(vlSelf->DotControl__DOT___22681___DOT___1_));
        bufp->chgBit(oldp+3037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22676___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22681___DOT___1_))))));
        bufp->chgBit(oldp+3038,(((IData)(vlSelf->DotControl__DOT___22684___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___00554_))));
        bufp->chgBit(oldp+3039,(vlSelf->DotControl__DOT___22687___DOT___1_));
        bufp->chgBit(oldp+3040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22655___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22687___DOT___1_))))));
        bufp->chgBit(oldp+3041,(vlSelf->DotControl__DOT___22689___DOT___1_));
        bufp->chgBit(oldp+3042,(vlSelf->DotControl__DOT___22691___DOT___1_));
        bufp->chgBit(oldp+3043,(vlSelf->DotControl__DOT___22692___DOT___1_));
        bufp->chgBit(oldp+3044,(vlSelf->DotControl__DOT___22693___DOT___1_));
        bufp->chgBit(oldp+3045,(vlSelf->DotControl__DOT___22694___DOT___1_));
        bufp->chgBit(oldp+3046,((1U ^ ((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___00567_)))));
        bufp->chgBit(oldp+3047,(vlSelf->DotControl__DOT___22698___DOT___1_));
        bufp->chgBit(oldp+3048,(vlSelf->DotControl__DOT___22699___DOT___1_));
        bufp->chgBit(oldp+3049,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22637___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00512_))))));
        bufp->chgBit(oldp+3050,(vlSelf->DotControl__DOT___22700___DOT___1_));
        bufp->chgBit(oldp+3051,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22625___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22634___DOT___1_))))));
        bufp->chgBit(oldp+3052,(vlSelf->DotControl__DOT___22701___DOT___1_));
        bufp->chgBit(oldp+3053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22622___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00585_)))));
        bufp->chgBit(oldp+3054,(((IData)(vlSelf->DotControl__DOT___00579_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22612___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___22606___DOT___1_))))));
        bufp->chgBit(oldp+3055,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22612___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22606___DOT___1_))))));
        bufp->chgBit(oldp+3056,(vlSelf->DotControl__DOT___22703___DOT___1_));
        bufp->chgBit(oldp+3057,(vlSelf->DotControl__DOT___22704___DOT___1_));
        bufp->chgBit(oldp+3058,(((IData)(vlSelf->DotControl__DOT___22704___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___00576_))));
        bufp->chgBit(oldp+3059,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22202___DOT___1_))))));
        bufp->chgBit(oldp+3060,(vlSelf->DotControl__DOT___22705___DOT___2_));
        bufp->chgBit(oldp+3061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_))))));
        bufp->chgBit(oldp+3062,(vlSelf->DotControl__DOT___22706___DOT___2_));
        bufp->chgBit(oldp+3063,(vlSelf->DotControl__DOT___22707___DOT___1_));
        bufp->chgBit(oldp+3064,((((~ (IData)(vlSelf->DotControl__DOT___22606___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___22612___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___00579_))));
        bufp->chgBit(oldp+3065,(((IData)(vlSelf->DotControl__DOT___00676_) 
                                 | (((~ (IData)(vlSelf->DotControl__DOT___22606___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___22612___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___00579_)))));
        bufp->chgBit(oldp+3066,(vlSelf->DotControl__DOT___22710___DOT___1_));
        bufp->chgBit(oldp+3067,(vlSelf->DotControl__DOT___22711___DOT___1_));
        bufp->chgBit(oldp+3068,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22426___DOT___3_))))));
        bufp->chgBit(oldp+3069,(vlSelf->DotControl__DOT___22712___DOT___2_));
        bufp->chgBit(oldp+3070,(vlSelf->DotControl__DOT___22713___DOT___2_));
        bufp->chgBit(oldp+3071,(vlSelf->DotControl__DOT___22715___DOT___1_));
        bufp->chgBit(oldp+3072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22711___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22715___DOT___1_))))));
        bufp->chgBit(oldp+3073,(((~ (IData)(vlSelf->DotControl__DOT___22701___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00686_))));
        bufp->chgBit(oldp+3074,(vlSelf->DotControl__DOT___22720___DOT___1_));
        bufp->chgBit(oldp+3075,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___13359_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___13303_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22617___DOT___1_))))));
        bufp->chgBit(oldp+3076,(vlSelf->DotControl__DOT___22721___DOT___2_));
        bufp->chgBit(oldp+3077,(vlSelf->DotControl__DOT___22722___DOT___2_));
        bufp->chgBit(oldp+3078,(((~ (IData)(vlSelf->DotControl__DOT___22722___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00691_))));
        bufp->chgBit(oldp+3079,(vlSelf->DotControl__DOT___22725___DOT___1_));
        bufp->chgBit(oldp+3080,(vlSelf->DotControl__DOT___22726___DOT___1_));
        bufp->chgBit(oldp+3081,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22721___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22726___DOT___1_))))));
        bufp->chgBit(oldp+3082,(((IData)(vlSelf->DotControl__DOT___22729___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___00598_))));
        bufp->chgBit(oldp+3083,(vlSelf->DotControl__DOT___22732___DOT___1_));
        bufp->chgBit(oldp+3084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22700___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22732___DOT___1_))))));
        bufp->chgBit(oldp+3085,(vlSelf->DotControl__DOT___22734___DOT___1_));
        bufp->chgBit(oldp+3086,(vlSelf->DotControl__DOT___22736___DOT___1_));
        bufp->chgBit(oldp+3087,(vlSelf->DotControl__DOT___22737___DOT___1_));
        bufp->chgBit(oldp+3088,(vlSelf->DotControl__DOT___22738___DOT___1_));
        bufp->chgBit(oldp+3089,(vlSelf->DotControl__DOT___22739___DOT___1_));
        bufp->chgBit(oldp+3090,((1U ^ ((IData)(vlSelf->DotControl__DOT___22739___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___00611_)))));
        bufp->chgBit(oldp+3091,(vlSelf->DotControl__DOT___22743___DOT___1_));
        bufp->chgBit(oldp+3092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22653___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00713_)))));
        bufp->chgBit(oldp+3093,(vlSelf->DotControl__DOT___22749___DOT___2_));
        bufp->chgBit(oldp+3094,(vlSelf->DotControl__DOT___22750___DOT___1_));
        bufp->chgBit(oldp+3095,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22689___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00558_)))));
        bufp->chgBit(oldp+3096,(vlSelf->DotControl__DOT___22751___DOT___1_));
        bufp->chgBit(oldp+3097,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22675___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00654_)))));
        bufp->chgBit(oldp+3098,(((~ (IData)(vlSelf->DotControl__DOT___22665___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00640_))));
        bufp->chgBit(oldp+3099,(vlSelf->DotControl__DOT___22752___DOT___2_));
        bufp->chgBit(oldp+3100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22661___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22658___DOT___1_))))));
        bufp->chgBit(oldp+3101,(vlSelf->DotControl__DOT___22753___DOT___2_));
        bufp->chgBit(oldp+3102,(vlSelf->DotControl__DOT___22754___DOT___1_));
        bufp->chgBit(oldp+3103,(((~ (IData)(vlSelf->DotControl__DOT___22754___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22662___DOT___1_))));
        bufp->chgBit(oldp+3104,(vlSelf->DotControl__DOT___22756___DOT___1_));
        bufp->chgBit(oldp+3105,(vlSelf->DotControl__DOT___22757___DOT___1_));
        bufp->chgBit(oldp+3106,(vlSelf->DotControl__DOT___22758___DOT___1_));
        bufp->chgBit(oldp+3107,(vlSelf->DotControl__DOT___22973___DOT___1_));
        bufp->chgBit(oldp+3108,(((~ (IData)(vlSelf->DotControl__DOT___13394_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22973___DOT___1_))));
        bufp->chgBit(oldp+3109,(vlSelf->DotControl__DOT___22759___DOT___3_));
        bufp->chgBit(oldp+3110,(vlSelf->DotControl__DOT___22760___DOT___1_));
        bufp->chgBit(oldp+3111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13394_)))));
        bufp->chgBit(oldp+3112,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_))))));
        bufp->chgBit(oldp+3113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22759___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22760___DOT___1_))))));
        bufp->chgBit(oldp+3114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22758___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22759___DOT___3_))))));
        bufp->chgBit(oldp+3115,(vlSelf->DotControl__DOT___22762___DOT___2_));
        bufp->chgBit(oldp+3116,(vlSelf->DotControl__DOT___22763___DOT___1_));
        bufp->chgBit(oldp+3117,(vlSelf->DotControl__DOT___22764___DOT___1_));
        bufp->chgBit(oldp+3118,(vlSelf->DotControl__DOT___22766___DOT___1_));
        bufp->chgBit(oldp+3119,(vlSelf->DotControl__DOT___22767___DOT___1_));
        bufp->chgBit(oldp+3120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22680___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00554_))))));
        bufp->chgBit(oldp+3121,(vlSelf->DotControl__DOT___22768___DOT___1_));
        bufp->chgBit(oldp+3122,(vlSelf->DotControl__DOT___22769___DOT___1_));
        bufp->chgBit(oldp+3123,(vlSelf->DotControl__DOT___22771___DOT___2_));
        bufp->chgBit(oldp+3124,(vlSelf->DotControl__DOT___22772___DOT___1_));
        bufp->chgBit(oldp+3125,(vlSelf->DotControl__DOT___22773___DOT___1_));
        bufp->chgBit(oldp+3126,(vlSelf->DotControl__DOT___22775___DOT___1_));
        bufp->chgBit(oldp+3127,(vlSelf->DotControl__DOT___22776___DOT___1_));
        bufp->chgBit(oldp+3128,(vlSelf->DotControl__DOT___22777___DOT___1_));
        bufp->chgBit(oldp+3129,(vlSelf->DotControl__DOT___22778___DOT___1_));
        bufp->chgBit(oldp+3130,(vlSelf->DotControl__DOT___22781___DOT___1_));
        bufp->chgBit(oldp+3131,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22676___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22681___DOT___1_)))) 
                                       | (((IData)(vlSelf->DotControl__DOT___22684___DOT___0_) 
                                           & (IData)(vlSelf->DotControl__DOT___00554_)) 
                                          & (IData)(vlSelf->DotControl__DOT___00651_))))));
        bufp->chgBit(oldp+3132,(vlSelf->DotControl__DOT___22784___DOT___1_));
        bufp->chgBit(oldp+3133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22676___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22680___DOT___1_))))));
        bufp->chgBit(oldp+3134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00750_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22784___DOT___1_))))));
        bufp->chgBit(oldp+3135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22781___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00750_))))));
        bufp->chgBit(oldp+3136,(vlSelf->DotControl__DOT___22787___DOT___1_));
        bufp->chgBit(oldp+3137,(vlSelf->DotControl__DOT___22788___DOT___1_));
        bufp->chgBit(oldp+3138,(vlSelf->DotControl__DOT___22789___DOT___1_));
        bufp->chgBit(oldp+3139,(vlSelf->DotControl__DOT___22790___DOT___1_));
        bufp->chgBit(oldp+3140,(vlSelf->DotControl__DOT___22792___DOT___1_));
        bufp->chgBit(oldp+3141,(((IData)(vlSelf->DotControl__DOT___00665_) 
                                 & (IData)(vlSelf->DotControl__DOT___00663_))));
        bufp->chgBit(oldp+3142,(vlSelf->DotControl__DOT___22793___DOT___2_));
        bufp->chgBit(oldp+3143,(((IData)(vlSelf->DotControl__DOT___00663_) 
                                 & (IData)(vlSelf->DotControl__DOT___00665_))));
        bufp->chgBit(oldp+3144,(vlSelf->DotControl__DOT___22795___DOT___1_));
        bufp->chgBit(oldp+3145,(vlSelf->DotControl__DOT___22796___DOT___1_));
        bufp->chgBit(oldp+3146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22734___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00602_)))));
        bufp->chgBit(oldp+3147,(vlSelf->DotControl__DOT___22797___DOT___1_));
        bufp->chgBit(oldp+3148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22720___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00699_)))));
        bufp->chgBit(oldp+3149,(((~ (IData)(vlSelf->DotControl__DOT___22710___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00685_))));
        bufp->chgBit(oldp+3150,(vlSelf->DotControl__DOT___22798___DOT___2_));
        bufp->chgBit(oldp+3151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22706___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22703___DOT___1_))))));
        bufp->chgBit(oldp+3152,(vlSelf->DotControl__DOT___22799___DOT___2_));
        bufp->chgBit(oldp+3153,(vlSelf->DotControl__DOT___22800___DOT___1_));
        bufp->chgBit(oldp+3154,(((~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22707___DOT___1_))));
        bufp->chgBit(oldp+3155,(vlSelf->DotControl__DOT___22802___DOT___1_));
        bufp->chgBit(oldp+3156,(vlSelf->DotControl__DOT___22803___DOT___1_));
        bufp->chgBit(oldp+3157,(vlSelf->DotControl__DOT___22804___DOT___1_));
        bufp->chgBit(oldp+3158,(vlSelf->DotControl__DOT___23026___DOT___1_));
        bufp->chgBit(oldp+3159,(((~ (IData)(vlSelf->DotControl__DOT___13429_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23026___DOT___1_))));
        bufp->chgBit(oldp+3160,(vlSelf->DotControl__DOT___22805___DOT___3_));
        bufp->chgBit(oldp+3161,(vlSelf->DotControl__DOT___22806___DOT___1_));
        bufp->chgBit(oldp+3162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13429_)))));
        bufp->chgBit(oldp+3163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22518___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_))))));
        bufp->chgBit(oldp+3164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22805___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22806___DOT___1_))))));
        bufp->chgBit(oldp+3165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22804___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___3_))))));
        bufp->chgBit(oldp+3166,(vlSelf->DotControl__DOT___22808___DOT___2_));
        bufp->chgBit(oldp+3167,(vlSelf->DotControl__DOT___22809___DOT___1_));
        bufp->chgBit(oldp+3168,(vlSelf->DotControl__DOT___22810___DOT___1_));
        bufp->chgBit(oldp+3169,(vlSelf->DotControl__DOT___22812___DOT___1_));
        bufp->chgBit(oldp+3170,(vlSelf->DotControl__DOT___22813___DOT___1_));
        bufp->chgBit(oldp+3171,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22725___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00598_))))));
        bufp->chgBit(oldp+3172,(vlSelf->DotControl__DOT___22814___DOT___1_));
        bufp->chgBit(oldp+3173,(vlSelf->DotControl__DOT___22815___DOT___1_));
        bufp->chgBit(oldp+3174,(vlSelf->DotControl__DOT___22819___DOT___1_));
        bufp->chgBit(oldp+3175,(((~ (IData)(vlSelf->DotControl__DOT___22819___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00691_))));
        bufp->chgBit(oldp+3176,(vlSelf->DotControl__DOT___22822___DOT___1_));
        bufp->chgBit(oldp+3177,(vlSelf->DotControl__DOT___22823___DOT___1_));
        bufp->chgBit(oldp+3178,(vlSelf->DotControl__DOT___22824___DOT___1_));
        bufp->chgBit(oldp+3179,(vlSelf->DotControl__DOT___22825___DOT___1_));
        bufp->chgBit(oldp+3180,(vlSelf->DotControl__DOT___22828___DOT___1_));
        bufp->chgBit(oldp+3181,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22721___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22726___DOT___1_)))) 
                                       | (((IData)(vlSelf->DotControl__DOT___22729___DOT___0_) 
                                           & (IData)(vlSelf->DotControl__DOT___00598_)) 
                                          & (IData)(vlSelf->DotControl__DOT___00696_))))));
        bufp->chgBit(oldp+3182,(vlSelf->DotControl__DOT___22831___DOT___1_));
        bufp->chgBit(oldp+3183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22721___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22725___DOT___1_))))));
        bufp->chgBit(oldp+3184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00797_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22831___DOT___1_))))));
        bufp->chgBit(oldp+3185,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00797_))))));
        bufp->chgBit(oldp+3186,(vlSelf->DotControl__DOT___22834___DOT___1_));
        bufp->chgBit(oldp+3187,(vlSelf->DotControl__DOT___22835___DOT___1_));
        bufp->chgBit(oldp+3188,(vlSelf->DotControl__DOT___22836___DOT___1_));
        bufp->chgBit(oldp+3189,(vlSelf->DotControl__DOT___22837___DOT___1_));
        bufp->chgBit(oldp+3190,(vlSelf->DotControl__DOT___22839___DOT___1_));
        bufp->chgBit(oldp+3191,(((IData)(vlSelf->DotControl__DOT___00710_) 
                                 & (IData)(vlSelf->DotControl__DOT___00708_))));
        bufp->chgBit(oldp+3192,(vlSelf->DotControl__DOT___22840___DOT___2_));
        bufp->chgBit(oldp+3193,(((IData)(vlSelf->DotControl__DOT___00708_) 
                                 & (IData)(vlSelf->DotControl__DOT___00710_))));
        bufp->chgBit(oldp+3194,(vlSelf->DotControl__DOT___22842___DOT___1_));
        bufp->chgBit(oldp+3195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22795___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22842___DOT___1_))))));
        bufp->chgBit(oldp+3196,(vlSelf->DotControl__DOT___22844___DOT___1_));
        bufp->chgBit(oldp+3197,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_))))));
        bufp->chgBit(oldp+3198,(vlSelf->DotControl__DOT___22849___DOT___1_));
        bufp->chgBit(oldp+3199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22749___DOT___2_))))));
        bufp->chgBit(oldp+3200,(((~ (IData)(vlSelf->DotControl__DOT___22693___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00758_))));
        bufp->chgBit(oldp+3201,(vlSelf->DotControl__DOT___22850___DOT___2_));
        bufp->chgBit(oldp+3202,(((~ (IData)(vlSelf->DotControl__DOT___22751___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00747_))));
        bufp->chgBit(oldp+3203,(vlSelf->DotControl__DOT___22851___DOT___2_));
        bufp->chgBit(oldp+3204,(vlSelf->DotControl__DOT___22852___DOT___1_));
        bufp->chgBit(oldp+3205,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22766___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22778___DOT___1_))))));
        bufp->chgBit(oldp+3206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22213___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22659___DOT___1_)))));
        bufp->chgBit(oldp+3207,(vlSelf->DotControl__DOT___22853___DOT___3_));
        bufp->chgBit(oldp+3208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22763___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22757___DOT___1_))))));
        bufp->chgBit(oldp+3209,(vlSelf->DotControl__DOT___22854___DOT___2_));
        bufp->chgBit(oldp+3210,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22754___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___22662___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22660___DOT___2_))))));
        bufp->chgBit(oldp+3211,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22754___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___22662___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22660___DOT___2_)))))));
        bufp->chgBit(oldp+3212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22753___DOT___2_))))));
        bufp->chgBit(oldp+3213,(vlSelf->DotControl__DOT___22856___DOT___2_));
        bufp->chgBit(oldp+3214,(vlSelf->DotControl__DOT___22857___DOT___1_));
        bufp->chgBit(oldp+3215,(vlSelf->DotControl__DOT___22858___DOT___1_));
        bufp->chgBit(oldp+3216,(vlSelf->DotControl__DOT___22859___DOT___1_));
        bufp->chgBit(oldp+3217,(vlSelf->DotControl__DOT___22861___DOT___2_));
        bufp->chgBit(oldp+3218,(((~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22861___DOT___2_))));
        bufp->chgBit(oldp+3219,(vlSelf->DotControl__DOT___22862___DOT___1_));
        bufp->chgBit(oldp+3220,(vlSelf->DotControl__DOT___22863___DOT___1_));
        bufp->chgBit(oldp+3221,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22854___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00830_))))));
        bufp->chgBit(oldp+3222,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22854___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00830_))))));
        bufp->chgBit(oldp+3223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22771___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22773___DOT___1_))))));
        bufp->chgBit(oldp+3224,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22759___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22762___DOT___2_))))));
        bufp->chgBit(oldp+3225,(((IData)(vlSelf->DotControl__DOT___00467_) 
                                 | (IData)(vlSelf->DotControl__DOT___13329_))));
        bufp->chgBit(oldp+3226,(vlSelf->DotControl__DOT___22873___DOT___2_));
        bufp->chgBit(oldp+3227,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13329_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00467_))))));
        bufp->chgBit(oldp+3228,((1U & (((~ (IData)(vlSelf->DotControl__DOT___13329_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___00467_))) 
                                       | (IData)(vlSelf->DotControl__DOT___00838_)))));
        bufp->chgBit(oldp+3229,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22762___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22759___DOT___3_))))));
        bufp->chgBit(oldp+3230,(vlSelf->DotControl__DOT___22878___DOT___2_));
        bufp->chgBit(oldp+3231,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22773___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22771___DOT___2_))))));
        bufp->chgBit(oldp+3232,(vlSelf->DotControl__DOT___22880___DOT___2_));
        bufp->chgBit(oldp+3233,(vlSelf->DotControl__DOT___22881___DOT___1_));
        bufp->chgBit(oldp+3234,(vlSelf->DotControl__DOT___22882___DOT___1_));
        bufp->chgBit(oldp+3235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22852___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22882___DOT___1_))))));
        bufp->chgBit(oldp+3236,(vlSelf->DotControl__DOT___22884___DOT___1_));
        bufp->chgBit(oldp+3237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22777___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22775___DOT___1_))))));
        bufp->chgBit(oldp+3238,(vlSelf->DotControl__DOT___22889___DOT___2_));
        bufp->chgBit(oldp+3239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22775___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22777___DOT___1_))))));
        bufp->chgBit(oldp+3240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00860_)))));
        bufp->chgBit(oldp+3241,(vlSelf->DotControl__DOT___22896___DOT___1_));
        bufp->chgBit(oldp+3242,(vlSelf->DotControl__DOT___22898___DOT___1_));
        bufp->chgBit(oldp+3243,(((~ (IData)(vlSelf->DotControl__DOT___22790___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00867_))));
        bufp->chgBit(oldp+3244,(vlSelf->DotControl__DOT___22903___DOT___1_));
        bufp->chgBit(oldp+3245,(((~ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00805_))));
        bufp->chgBit(oldp+3246,(vlSelf->DotControl__DOT___22906___DOT___2_));
        bufp->chgBit(oldp+3247,(((~ (IData)(vlSelf->DotControl__DOT___22797___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00794_))));
        bufp->chgBit(oldp+3248,(vlSelf->DotControl__DOT___22907___DOT___2_));
        bufp->chgBit(oldp+3249,(vlSelf->DotControl__DOT___22908___DOT___1_));
        bufp->chgBit(oldp+3250,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_))))));
        bufp->chgBit(oldp+3251,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22234___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22704___DOT___1_)))));
        bufp->chgBit(oldp+3252,(vlSelf->DotControl__DOT___22909___DOT___3_));
        bufp->chgBit(oldp+3253,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_))))));
        bufp->chgBit(oldp+3254,(vlSelf->DotControl__DOT___22910___DOT___2_));
        bufp->chgBit(oldp+3255,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___22707___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22705___DOT___2_))))));
        bufp->chgBit(oldp+3256,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___22707___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22705___DOT___2_)))))));
        bufp->chgBit(oldp+3257,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22799___DOT___2_))))));
        bufp->chgBit(oldp+3258,(vlSelf->DotControl__DOT___22912___DOT___2_));
        bufp->chgBit(oldp+3259,(vlSelf->DotControl__DOT___22913___DOT___1_));
        bufp->chgBit(oldp+3260,(vlSelf->DotControl__DOT___22914___DOT___1_));
        bufp->chgBit(oldp+3261,(vlSelf->DotControl__DOT___22915___DOT___1_));
        bufp->chgBit(oldp+3262,(vlSelf->DotControl__DOT___22916___DOT___1_));
        bufp->chgBit(oldp+3263,(vlSelf->DotControl__DOT___22919___DOT___1_));
        bufp->chgBit(oldp+3264,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22910___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00886_))))));
        bufp->chgBit(oldp+3265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22910___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00886_))))));
        bufp->chgBit(oldp+3266,(vlSelf->DotControl__DOT___22935___DOT___1_));
        bufp->chgBit(oldp+3267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22805___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_))))));
        bufp->chgBit(oldp+3268,(vlSelf->DotControl__DOT___22929___DOT___2_));
        bufp->chgBit(oldp+3269,(((IData)(vlSelf->DotControl__DOT___00511_) 
                                 | (IData)(vlSelf->DotControl__DOT___13359_))));
        bufp->chgBit(oldp+3270,(vlSelf->DotControl__DOT___22928___DOT___2_));
        bufp->chgBit(oldp+3271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13359_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00511_))))));
        bufp->chgBit(oldp+3272,((1U & (((~ (IData)(vlSelf->DotControl__DOT___13359_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___00511_))) 
                                       | (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))));
        bufp->chgBit(oldp+3273,(vlSelf->DotControl__DOT___22932___DOT___1_));
        bufp->chgBit(oldp+3274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___3_))))));
        bufp->chgBit(oldp+3275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22932___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___3_)))))));
        bufp->chgBit(oldp+3276,(((IData)(vlSelf->DotControl__DOT___00900_) 
                                 | (IData)(vlSelf->DotControl__DOT___22935___DOT___1_))));
        bufp->chgBit(oldp+3277,(vlSelf->DotControl__DOT___22936___DOT___1_));
        bufp->chgBit(oldp+3278,(vlSelf->DotControl__DOT___22937___DOT___1_));
        bufp->chgBit(oldp+3279,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22908___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22937___DOT___1_))))));
        bufp->chgBit(oldp+3280,(vlSelf->DotControl__DOT___22939___DOT___1_));
        bufp->chgBit(oldp+3281,(vlSelf->DotControl__DOT___22940___DOT___1_));
        bufp->chgBit(oldp+3282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22824___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22822___DOT___1_))))));
        bufp->chgBit(oldp+3283,(vlSelf->DotControl__DOT___22943___DOT___2_));
        bufp->chgBit(oldp+3284,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22822___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22824___DOT___1_))))));
        bufp->chgBit(oldp+3285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22907___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00914_)))));
        bufp->chgBit(oldp+3286,(vlSelf->DotControl__DOT___22950___DOT___1_));
        bufp->chgBit(oldp+3287,(vlSelf->DotControl__DOT___22952___DOT___1_));
        bufp->chgBit(oldp+3288,(((~ (IData)(vlSelf->DotControl__DOT___22837___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00921_))));
        bufp->chgBit(oldp+3289,(vlSelf->DotControl__DOT___22957___DOT___1_));
        bufp->chgBit(oldp+3290,(((IData)(vlSelf->DotControl__DOT___00871_) 
                                 & (IData)(vlSelf->DotControl__DOT___00925_))));
        bufp->chgBit(oldp+3291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22849___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00927_)))));
        bufp->chgBit(oldp+3292,(vlSelf->DotControl__DOT___22963___DOT___1_));
        bufp->chgBit(oldp+3293,(vlSelf->DotControl__DOT___22966___DOT___1_));
        bufp->chgBit(oldp+3294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22884___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00858_)))));
        bufp->chgBit(oldp+3295,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22854___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___00830_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_))))));
        bufp->chgBit(oldp+3296,(vlSelf->DotControl__DOT___22971___DOT___1_));
        bufp->chgBit(oldp+3297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_))))));
        bufp->chgBit(oldp+3298,(vlSelf->DotControl__DOT___22972___DOT___2_));
        bufp->chgBit(oldp+3299,(((IData)(vlSelf->DotControl__DOT___22973___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00534_))));
        bufp->chgBit(oldp+3300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_))))));
        bufp->chgBit(oldp+3301,(vlSelf->DotControl__DOT___22974___DOT___2_));
        bufp->chgBit(oldp+3302,(vlSelf->DotControl__DOT___22975___DOT___1_));
        bufp->chgBit(oldp+3303,(vlSelf->DotControl__DOT___22977___DOT___1_));
        bufp->chgBit(oldp+3304,(vlSelf->DotControl__DOT___22979___DOT___1_));
        bufp->chgBit(oldp+3305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22863___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22853___DOT___3_))))));
        bufp->chgBit(oldp+3306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22853___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22863___DOT___1_))))));
        bufp->chgBit(oldp+3307,(vlSelf->DotControl__DOT___22981___DOT___1_));
        bufp->chgBit(oldp+3308,(((~ (IData)(vlSelf->DotControl__DOT___00841_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00737_))));
        bufp->chgBit(oldp+3309,(vlSelf->DotControl__DOT___22982___DOT___2_));
        bufp->chgBit(oldp+3310,(vlSelf->DotControl__DOT___22983___DOT___1_));
        bufp->chgBit(oldp+3311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22858___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22857___DOT___1_))))));
        bufp->chgBit(oldp+3312,(vlSelf->DotControl__DOT___22984___DOT___1_));
        bufp->chgBit(oldp+3313,(vlSelf->DotControl__DOT___22988___DOT___1_));
        bufp->chgBit(oldp+3314,(vlSelf->DotControl__DOT___22989___DOT___1_));
        bufp->chgBit(oldp+3315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22983___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22989___DOT___1_))))));
        bufp->chgBit(oldp+3316,(vlSelf->DotControl__DOT___22991___DOT___1_));
        bufp->chgBit(oldp+3317,(vlSelf->DotControl__DOT___22995___DOT___1_));
        bufp->chgBit(oldp+3318,(((IData)(vlSelf->DotControl__DOT___00646_) 
                                 & (IData)(vlSelf->DotControl__DOT___00737_))));
        bufp->chgBit(oldp+3319,(vlSelf->DotControl__DOT___22998___DOT___1_));
        bufp->chgBit(oldp+3320,(vlSelf->DotControl__DOT___23001___DOT___1_));
        bufp->chgBit(oldp+3321,(vlSelf->DotControl__DOT___23002___DOT___1_));
        bufp->chgBit(oldp+3322,(vlSelf->DotControl__DOT___23003___DOT___1_));
        bufp->chgBit(oldp+3323,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22880___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___2_))))));
        bufp->chgBit(oldp+3324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22878___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22880___DOT___2_))))));
        bufp->chgBit(oldp+3325,(vlSelf->DotControl__DOT___23005___DOT___1_));
        bufp->chgBit(oldp+3326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23005___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00961_)))));
        bufp->chgBit(oldp+3327,(vlSelf->DotControl__DOT___23007___DOT___1_));
        bufp->chgBit(oldp+3328,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23007___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00933_)))));
        bufp->chgBit(oldp+3329,(vlSelf->DotControl__DOT___23009___DOT___1_));
        bufp->chgBit(oldp+3330,(vlSelf->DotControl__DOT___23011___DOT___2_));
        bufp->chgBit(oldp+3331,(vlSelf->DotControl__DOT___23014___DOT___1_));
        bufp->chgBit(oldp+3332,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23014___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00866_)))));
        bufp->chgBit(oldp+3333,(vlSelf->DotControl__DOT___23016___DOT___1_));
        bufp->chgBit(oldp+3334,(vlSelf->DotControl__DOT___23018___DOT___1_));
        bufp->chgBit(oldp+3335,(vlSelf->DotControl__DOT___23017___DOT___2_));
        bufp->chgBit(oldp+3336,(vlSelf->DotControl__DOT___23019___DOT___1_));
        bufp->chgBit(oldp+3337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22939___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00912_)))));
        bufp->chgBit(oldp+3338,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22910___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___00886_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_))))));
        bufp->chgBit(oldp+3339,(vlSelf->DotControl__DOT___23024___DOT___1_));
        bufp->chgBit(oldp+3340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_))))));
        bufp->chgBit(oldp+3341,(vlSelf->DotControl__DOT___23025___DOT___2_));
        bufp->chgBit(oldp+3342,(((IData)(vlSelf->DotControl__DOT___23026___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00577_))));
        bufp->chgBit(oldp+3343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_))))));
        bufp->chgBit(oldp+3344,(vlSelf->DotControl__DOT___23027___DOT___2_));
        bufp->chgBit(oldp+3345,(vlSelf->DotControl__DOT___23028___DOT___1_));
        bufp->chgBit(oldp+3346,(vlSelf->DotControl__DOT___23030___DOT___1_));
        bufp->chgBit(oldp+3347,(vlSelf->DotControl__DOT___23032___DOT___1_));
        bufp->chgBit(oldp+3348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22919___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___3_))))));
        bufp->chgBit(oldp+3349,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22909___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22919___DOT___1_))))));
        bufp->chgBit(oldp+3350,(vlSelf->DotControl__DOT___23034___DOT___1_));
        bufp->chgBit(oldp+3351,(((~ (IData)(vlSelf->DotControl__DOT___00896_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00783_))));
        bufp->chgBit(oldp+3352,(vlSelf->DotControl__DOT___23035___DOT___2_));
        bufp->chgBit(oldp+3353,(vlSelf->DotControl__DOT___23036___DOT___1_));
        bufp->chgBit(oldp+3354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22915___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22914___DOT___1_))))));
        bufp->chgBit(oldp+3355,(vlSelf->DotControl__DOT___23037___DOT___1_));
        bufp->chgBit(oldp+3356,(vlSelf->DotControl__DOT___23041___DOT___1_));
        bufp->chgBit(oldp+3357,(((~ (IData)(vlSelf->DotControl__DOT___23036___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01007_))));
        bufp->chgBit(oldp+3358,(vlSelf->DotControl__DOT___23044___DOT___1_));
        bufp->chgBit(oldp+3359,(vlSelf->DotControl__DOT___23048___DOT___1_));
        bufp->chgBit(oldp+3360,(vlSelf->DotControl__DOT___23050___DOT___1_));
        bufp->chgBit(oldp+3361,(((IData)(vlSelf->DotControl__DOT___00691_) 
                                 & (IData)(vlSelf->DotControl__DOT___00783_))));
        bufp->chgBit(oldp+3362,(vlSelf->DotControl__DOT___23052___DOT___1_));
        bufp->chgBit(oldp+3363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23052___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00598_))))));
        bufp->chgBit(oldp+3364,(((IData)(vlSelf->DotControl__DOT___00598_) 
                                 & (IData)(vlSelf->DotControl__DOT___00783_))));
        bufp->chgBit(oldp+3365,(vlSelf->DotControl__DOT___23055___DOT___1_));
        bufp->chgBit(oldp+3366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23055___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01014_)))));
        bufp->chgBit(oldp+3367,(vlSelf->DotControl__DOT___23057___DOT___1_));
        bufp->chgBit(oldp+3368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00986_)))));
        bufp->chgBit(oldp+3369,(vlSelf->DotControl__DOT___23059___DOT___1_));
        bufp->chgBit(oldp+3370,(vlSelf->DotControl__DOT___23061___DOT___2_));
        bufp->chgBit(oldp+3371,(vlSelf->DotControl__DOT___23064___DOT___1_));
        bufp->chgBit(oldp+3372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23064___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00920_)))));
        bufp->chgBit(oldp+3373,(vlSelf->DotControl__DOT___23066___DOT___1_));
        bufp->chgBit(oldp+3374,(vlSelf->DotControl__DOT___23068___DOT___1_));
        bufp->chgBit(oldp+3375,(vlSelf->DotControl__DOT___23067___DOT___2_));
        bufp->chgBit(oldp+3376,(vlSelf->DotControl__DOT___23069___DOT___1_));
        bufp->chgBit(oldp+3377,(vlSelf->DotControl__DOT___23070___DOT___1_));
        bufp->chgBit(oldp+3378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22966___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01036_)))));
        bufp->chgBit(oldp+3379,(vlSelf->DotControl__DOT___23073___DOT___1_));
        bufp->chgBit(oldp+3380,(vlSelf->DotControl__DOT___23077___DOT___1_));
        bufp->chgBit(oldp+3381,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23009___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22889___DOT___2_))))));
        bufp->chgBit(oldp+3382,(((~ (IData)(vlSelf->DotControl__DOT___22995___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00935_))));
        bufp->chgBit(oldp+3383,(vlSelf->DotControl__DOT___23080___DOT___2_));
        bufp->chgBit(oldp+3384,(vlSelf->DotControl__DOT___23081___DOT___1_));
        bufp->chgBit(oldp+3385,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00958_))))));
        bufp->chgBit(oldp+3386,(vlSelf->DotControl__DOT___23082___DOT___1_));
        bufp->chgBit(oldp+3387,(vlSelf->DotControl__DOT___23084___DOT___1_));
        bufp->chgBit(oldp+3388,(vlSelf->DotControl__DOT___23086___DOT___1_));
        bufp->chgBit(oldp+3389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22977___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22853___DOT___3_))))));
        bufp->chgBit(oldp+3390,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22853___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))))));
        bufp->chgBit(oldp+3391,(vlSelf->DotControl__DOT___23088___DOT___1_));
        bufp->chgBit(oldp+3392,(vlSelf->DotControl__DOT___23089___DOT___1_));
        bufp->chgBit(oldp+3393,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22988___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00838_))))));
        bufp->chgBit(oldp+3394,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22974___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22971___DOT___1_))))));
        bufp->chgBit(oldp+3395,(vlSelf->DotControl__DOT___23090___DOT___2_));
        bufp->chgBit(oldp+3396,(vlSelf->DotControl__DOT___23091___DOT___1_));
        bufp->chgBit(oldp+3397,(((IData)(vlSelf->DotControl__DOT___23091___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01056_))));
        bufp->chgBit(oldp+3398,(vlSelf->DotControl__DOT___23095___DOT___1_));
        bufp->chgBit(oldp+3399,(((~ (IData)(vlSelf->DotControl__DOT___23089___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01060_))));
        bufp->chgBit(oldp+3400,(vlSelf->DotControl__DOT___23098___DOT___1_));
        bufp->chgBit(oldp+3401,(((~ (IData)(vlSelf->DotControl__DOT___23081___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01064_))));
        bufp->chgBit(oldp+3402,(vlSelf->DotControl__DOT___23102___DOT___1_));
        bufp->chgBit(oldp+3403,(vlSelf->DotControl__DOT___23103___DOT___1_));
        bufp->chgBit(oldp+3404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22998___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00554_))))));
        bufp->chgBit(oldp+3405,(vlSelf->DotControl__DOT___23104___DOT___1_));
        bufp->chgBit(oldp+3406,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00554_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01072_)))));
        bufp->chgBit(oldp+3407,(vlSelf->DotControl__DOT___23110___DOT___1_));
        bufp->chgBit(oldp+3408,(vlSelf->DotControl__DOT___23111___DOT___1_));
        bufp->chgBit(oldp+3409,(((~ (IData)(vlSelf->DotControl__DOT___23110___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23111___DOT___1_))));
        bufp->chgBit(oldp+3410,(vlSelf->DotControl__DOT___23114___DOT___1_));
        bufp->chgBit(oldp+3411,(vlSelf->DotControl__DOT___23115___DOT___1_));
        bufp->chgBit(oldp+3412,(vlSelf->DotControl__DOT___23116___DOT___1_));
        bufp->chgBit(oldp+3413,(vlSelf->DotControl__DOT___23117___DOT___1_));
        bufp->chgBit(oldp+3414,(vlSelf->DotControl__DOT___23118___DOT___1_));
        bufp->chgBit(oldp+3415,(vlSelf->DotControl__DOT___23119___DOT___1_));
        bufp->chgBit(oldp+3416,(vlSelf->DotControl__DOT___23121___DOT___1_));
        bufp->chgBit(oldp+3417,(vlSelf->DotControl__DOT___23122___DOT___1_));
        bufp->chgBit(oldp+3418,(((~ (IData)(vlSelf->DotControl__DOT___23122___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00977_))));
        bufp->chgBit(oldp+3419,(vlSelf->DotControl__DOT___23128___DOT___1_));
        bufp->chgBit(oldp+3420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23059___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22943___DOT___2_))))));
        bufp->chgBit(oldp+3421,(((~ (IData)(vlSelf->DotControl__DOT___23048___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00988_))));
        bufp->chgBit(oldp+3422,(vlSelf->DotControl__DOT___23131___DOT___2_));
        bufp->chgBit(oldp+3423,(vlSelf->DotControl__DOT___23132___DOT___1_));
        bufp->chgBit(oldp+3424,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23034___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01011_))))));
        bufp->chgBit(oldp+3425,(vlSelf->DotControl__DOT___23133___DOT___1_));
        bufp->chgBit(oldp+3426,(vlSelf->DotControl__DOT___23135___DOT___1_));
        bufp->chgBit(oldp+3427,(vlSelf->DotControl__DOT___23137___DOT___1_));
        bufp->chgBit(oldp+3428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23030___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___3_))))));
        bufp->chgBit(oldp+3429,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22909___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23030___DOT___1_))))));
        bufp->chgBit(oldp+3430,(vlSelf->DotControl__DOT___23139___DOT___1_));
        bufp->chgBit(oldp+3431,(vlSelf->DotControl__DOT___23140___DOT___1_));
        bufp->chgBit(oldp+3432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23041___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_))))));
        bufp->chgBit(oldp+3433,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23027___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23024___DOT___1_))))));
        bufp->chgBit(oldp+3434,(vlSelf->DotControl__DOT___23141___DOT___2_));
        bufp->chgBit(oldp+3435,(vlSelf->DotControl__DOT___23142___DOT___1_));
        bufp->chgBit(oldp+3436,(((IData)(vlSelf->DotControl__DOT___23142___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01107_))));
        bufp->chgBit(oldp+3437,(vlSelf->DotControl__DOT___23146___DOT___1_));
        bufp->chgBit(oldp+3438,(((~ (IData)(vlSelf->DotControl__DOT___23140___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01111_))));
        bufp->chgBit(oldp+3439,(vlSelf->DotControl__DOT___23149___DOT___1_));
        bufp->chgBit(oldp+3440,(((~ (IData)(vlSelf->DotControl__DOT___23132___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01115_))));
        bufp->chgBit(oldp+3441,(vlSelf->DotControl__DOT___23153___DOT___1_));
        bufp->chgBit(oldp+3442,(vlSelf->DotControl__DOT___23156___DOT___2_));
        bufp->chgBit(oldp+3443,(vlSelf->DotControl__DOT___23157___DOT___1_));
        bufp->chgBit(oldp+3444,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23052___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00598_))))));
        bufp->chgBit(oldp+3445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00783_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_))))));
        bufp->chgBit(oldp+3446,(vlSelf->DotControl__DOT___23159___DOT___1_));
        bufp->chgBit(oldp+3447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00598_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01126_)))));
        bufp->chgBit(oldp+3448,(vlSelf->DotControl__DOT___23164___DOT___1_));
        bufp->chgBit(oldp+3449,(vlSelf->DotControl__DOT___23165___DOT___1_));
        bufp->chgBit(oldp+3450,(((~ (IData)(vlSelf->DotControl__DOT___23164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23165___DOT___1_))));
        bufp->chgBit(oldp+3451,(vlSelf->DotControl__DOT___23168___DOT___1_));
        bufp->chgBit(oldp+3452,(vlSelf->DotControl__DOT___23169___DOT___1_));
        bufp->chgBit(oldp+3453,(vlSelf->DotControl__DOT___23170___DOT___1_));
        bufp->chgBit(oldp+3454,(vlSelf->DotControl__DOT___23171___DOT___1_));
        bufp->chgBit(oldp+3455,(vlSelf->DotControl__DOT___23172___DOT___1_));
        bufp->chgBit(oldp+3456,(vlSelf->DotControl__DOT___23173___DOT___1_));
        bufp->chgBit(oldp+3457,(vlSelf->DotControl__DOT___23175___DOT___1_));
        bufp->chgBit(oldp+3458,(vlSelf->DotControl__DOT___23176___DOT___1_));
        bufp->chgBit(oldp+3459,(((~ (IData)(vlSelf->DotControl__DOT___23176___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01027_))));
        bufp->chgBit(oldp+3460,(vlSelf->DotControl__DOT___23180___DOT___1_));
        bufp->chgBit(oldp+3461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_))))));
        bufp->chgBit(oldp+3462,((((~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___01145_))));
        bufp->chgBit(oldp+3463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23073___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23070___DOT___1_))))));
        bufp->chgBit(oldp+3464,(vlSelf->DotControl__DOT___23183___DOT___2_));
        bufp->chgBit(oldp+3465,(((~ (IData)(vlSelf->DotControl__DOT___23180___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01091_))));
        bufp->chgBit(oldp+3466,(vlSelf->DotControl__DOT___23186___DOT___2_));
        bufp->chgBit(oldp+3467,(vlSelf->DotControl__DOT___23187___DOT___1_));
        bufp->chgBit(oldp+3468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23077___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01089_)))));
        bufp->chgBit(oldp+3469,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23001___DOT___1_))))));
        bufp->chgBit(oldp+3470,(vlSelf->DotControl__DOT___23190___DOT___1_));
        bufp->chgBit(oldp+3471,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23115___DOT___1_))))));
        bufp->chgBit(oldp+3472,(vlSelf->DotControl__DOT___23191___DOT___1_));
        bufp->chgBit(oldp+3473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00950_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01058_)))));
        bufp->chgBit(oldp+3474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22974___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23082___DOT___1_))))));
        bufp->chgBit(oldp+3475,(vlSelf->DotControl__DOT___23192___DOT___2_));
        bufp->chgBit(oldp+3476,(vlSelf->DotControl__DOT___23193___DOT___1_));
        bufp->chgBit(oldp+3477,(((~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01157_))));
        bufp->chgBit(oldp+3478,(((IData)(vlSelf->DotControl__DOT___01056_) 
                                 & (IData)(vlSelf->DotControl__DOT___01159_))));
        bufp->chgBit(oldp+3479,(vlSelf->DotControl__DOT___23198___DOT___1_));
        bufp->chgBit(oldp+3480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23192___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23198___DOT___1_))))));
        bufp->chgBit(oldp+3481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23084___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22853___DOT___3_))))));
        bufp->chgBit(oldp+3482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22853___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23084___DOT___1_))))));
        bufp->chgBit(oldp+3483,(((IData)(vlSelf->DotControl__DOT___01165_) 
                                 & (IData)(vlSelf->DotControl__DOT___01169_))));
        bufp->chgBit(oldp+3484,(vlSelf->DotControl__DOT___23208___DOT___1_));
        bufp->chgBit(oldp+3485,(vlSelf->DotControl__DOT___23209___DOT___1_));
        bufp->chgBit(oldp+3486,(((~ (IData)(vlSelf->DotControl__DOT___23208___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23209___DOT___1_))));
        bufp->chgBit(oldp+3487,(vlSelf->DotControl__DOT___23212___DOT___1_));
        bufp->chgBit(oldp+3488,(((~ (IData)(vlSelf->DotControl__DOT___23103___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01071_))));
        bufp->chgBit(oldp+3489,(vlSelf->DotControl__DOT___23213___DOT___2_));
        bufp->chgBit(oldp+3490,(vlSelf->DotControl__DOT___23214___DOT___1_));
        bufp->chgBit(oldp+3491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23095___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23090___DOT___2_))))));
        bufp->chgBit(oldp+3492,(((IData)(vlSelf->DotControl__DOT___00838_) 
                                 & (IData)(vlSelf->DotControl__DOT___00737_))));
        bufp->chgBit(oldp+3493,(vlSelf->DotControl__DOT___23215___DOT___2_));
        bufp->chgBit(oldp+3494,(vlSelf->DotControl__DOT___23216___DOT___1_));
        bufp->chgBit(oldp+3495,(vlSelf->DotControl__DOT___23217___DOT___1_));
        bufp->chgBit(oldp+3496,(vlSelf->DotControl__DOT___23218___DOT___1_));
        bufp->chgBit(oldp+3497,(vlSelf->DotControl__DOT___23219___DOT___1_));
        bufp->chgBit(oldp+3498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23215___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23219___DOT___1_))))));
        bufp->chgBit(oldp+3499,(vlSelf->DotControl__DOT___23222___DOT___1_));
        bufp->chgBit(oldp+3500,(vlSelf->DotControl__DOT___23223___DOT___1_));
        bufp->chgBit(oldp+3501,(vlSelf->DotControl__DOT___23224___DOT___1_));
        bufp->chgBit(oldp+3502,(vlSelf->DotControl__DOT___23228___DOT___1_));
        bufp->chgBit(oldp+3503,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23190___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23228___DOT___1_))))));
        bufp->chgBit(oldp+3504,(vlSelf->DotControl__DOT___23230___DOT___1_));
        bufp->chgBit(oldp+3505,(vlSelf->DotControl__DOT___23231___DOT___1_));
        bufp->chgBit(oldp+3506,(vlSelf->DotControl__DOT___23232___DOT___1_));
        bufp->chgBit(oldp+3507,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23119___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23117___DOT___1_))))));
        bufp->chgBit(oldp+3508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23117___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23119___DOT___1_))))));
        bufp->chgBit(oldp+3509,(vlSelf->DotControl__DOT___23234___DOT___1_));
        bufp->chgBit(oldp+3510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23121___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23234___DOT___1_))))));
        bufp->chgBit(oldp+3511,(vlSelf->DotControl__DOT___23238___DOT___1_));
        bufp->chgBit(oldp+3512,(vlSelf->DotControl__DOT___23239___DOT___1_));
        bufp->chgBit(oldp+3513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23128___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01143_)))));
        bufp->chgBit(oldp+3514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23168___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23156___DOT___2_))))));
        bufp->chgBit(oldp+3515,(vlSelf->DotControl__DOT___23242___DOT___1_));
        bufp->chgBit(oldp+3516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23153___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23169___DOT___1_))))));
        bufp->chgBit(oldp+3517,(vlSelf->DotControl__DOT___23243___DOT___1_));
        bufp->chgBit(oldp+3518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01003_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01109_)))));
        bufp->chgBit(oldp+3519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23027___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23133___DOT___1_))))));
        bufp->chgBit(oldp+3520,(vlSelf->DotControl__DOT___23244___DOT___2_));
        bufp->chgBit(oldp+3521,(vlSelf->DotControl__DOT___23245___DOT___1_));
        bufp->chgBit(oldp+3522,(((~ (IData)(vlSelf->DotControl__DOT___23245___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01209_))));
        bufp->chgBit(oldp+3523,(((IData)(vlSelf->DotControl__DOT___01107_) 
                                 & (IData)(vlSelf->DotControl__DOT___01211_))));
        bufp->chgBit(oldp+3524,(vlSelf->DotControl__DOT___23250___DOT___1_));
        bufp->chgBit(oldp+3525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23244___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23250___DOT___1_))))));
        bufp->chgBit(oldp+3526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23135___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___3_))))));
        bufp->chgBit(oldp+3527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22909___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23135___DOT___1_))))));
        bufp->chgBit(oldp+3528,(((IData)(vlSelf->DotControl__DOT___01217_) 
                                 & (IData)(vlSelf->DotControl__DOT___01221_))));
        bufp->chgBit(oldp+3529,(vlSelf->DotControl__DOT___23260___DOT___1_));
        bufp->chgBit(oldp+3530,(vlSelf->DotControl__DOT___23261___DOT___1_));
        bufp->chgBit(oldp+3531,(((~ (IData)(vlSelf->DotControl__DOT___23260___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23261___DOT___1_))));
        bufp->chgBit(oldp+3532,(vlSelf->DotControl__DOT___23264___DOT___1_));
        bufp->chgBit(oldp+3533,(((~ (IData)(vlSelf->DotControl__DOT___23157___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01125_))));
        bufp->chgBit(oldp+3534,(vlSelf->DotControl__DOT___23265___DOT___2_));
        bufp->chgBit(oldp+3535,(vlSelf->DotControl__DOT___23266___DOT___1_));
        bufp->chgBit(oldp+3536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23146___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23141___DOT___2_))))));
        bufp->chgBit(oldp+3537,(((~ (IData)(vlSelf->DotControl__DOT___23159___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00691_))));
        bufp->chgBit(oldp+3538,(vlSelf->DotControl__DOT___23267___DOT___2_));
        bufp->chgBit(oldp+3539,(((~ (IData)(vlSelf->DotControl__DOT___13359_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13303_))));
        bufp->chgBit(oldp+3540,(vlSelf->DotControl__DOT___23268___DOT___2_));
        bufp->chgBit(oldp+3541,(vlSelf->DotControl__DOT___23269___DOT___1_));
        bufp->chgBit(oldp+3542,(vlSelf->DotControl__DOT___23270___DOT___1_));
        bufp->chgBit(oldp+3543,(vlSelf->DotControl__DOT___23271___DOT___1_));
        bufp->chgBit(oldp+3544,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23267___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23271___DOT___1_))))));
        bufp->chgBit(oldp+3545,(vlSelf->DotControl__DOT___23274___DOT___1_));
        bufp->chgBit(oldp+3546,(vlSelf->DotControl__DOT___23275___DOT___1_));
        bufp->chgBit(oldp+3547,(vlSelf->DotControl__DOT___23276___DOT___1_));
        bufp->chgBit(oldp+3548,(vlSelf->DotControl__DOT___23280___DOT___1_));
        bufp->chgBit(oldp+3549,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23242___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23280___DOT___1_))))));
        bufp->chgBit(oldp+3550,(vlSelf->DotControl__DOT___23282___DOT___1_));
        bufp->chgBit(oldp+3551,(vlSelf->DotControl__DOT___23283___DOT___1_));
        bufp->chgBit(oldp+3552,(vlSelf->DotControl__DOT___23284___DOT___1_));
        bufp->chgBit(oldp+3553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23173___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_))))));
        bufp->chgBit(oldp+3554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23173___DOT___1_))))));
        bufp->chgBit(oldp+3555,(vlSelf->DotControl__DOT___23286___DOT___1_));
        bufp->chgBit(oldp+3556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23175___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23286___DOT___1_))))));
        bufp->chgBit(oldp+3557,(vlSelf->DotControl__DOT___23289___DOT___1_));
        bufp->chgBit(oldp+3558,((1U ^ (((IData)(vlSelf->DotControl__DOT___23186___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___23238___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___23289___DOT___1_)))));
        bufp->chgBit(oldp+3559,(vlSelf->DotControl__DOT___23296___DOT___1_));
        bufp->chgBit(oldp+3560,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23186___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23238___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23289___DOT___1_)))))));
        bufp->chgBit(oldp+3561,(vlSelf->DotControl__DOT___23297___DOT___1_));
        bufp->chgBit(oldp+3562,(vlSelf->DotControl__DOT___23298___DOT___1_));
        bufp->chgBit(oldp+3563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23230___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01152_)))));
        bufp->chgBit(oldp+3564,(vlSelf->DotControl__DOT___23299___DOT___1_));
        bufp->chgBit(oldp+3565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23212___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01189_))))));
        bufp->chgBit(oldp+3566,(vlSelf->DotControl__DOT___23300___DOT___1_));
        bufp->chgBit(oldp+3567,(vlSelf->DotControl__DOT___23301___DOT___1_));
        bufp->chgBit(oldp+3568,(((~ (IData)(vlSelf->DotControl__DOT___22584___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00534_))));
        bufp->chgBit(oldp+3569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22584___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___00534_)))))));
        bufp->chgBit(oldp+3570,(vlSelf->DotControl__DOT___23304___DOT___1_));
        bufp->chgBit(oldp+3571,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23192___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_))))));
        bufp->chgBit(oldp+3572,(vlSelf->DotControl__DOT___23307___DOT___1_));
        bufp->chgBit(oldp+3573,(vlSelf->DotControl__DOT___23308___DOT___1_));
        bufp->chgBit(oldp+3574,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23300___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23308___DOT___1_))))));
        bufp->chgBit(oldp+3575,(vlSelf->DotControl__DOT___23310___DOT___1_));
        bufp->chgBit(oldp+3576,(((IData)(vlSelf->DotControl__DOT___00854_) 
                                 & (IData)(vlSelf->DotControl__DOT___01184_))));
        bufp->chgBit(oldp+3577,(((~ (IData)(vlSelf->DotControl__DOT___23191___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01163_))));
        bufp->chgBit(oldp+3578,(vlSelf->DotControl__DOT___23313___DOT___2_));
        bufp->chgBit(oldp+3579,(((IData)(vlSelf->DotControl__DOT___00950_) 
                                 & (IData)(vlSelf->DotControl__DOT___01056_))));
        bufp->chgBit(oldp+3580,(vlSelf->DotControl__DOT___23315___DOT___1_));
        bufp->chgBit(oldp+3581,(vlSelf->DotControl__DOT___23316___DOT___1_));
        bufp->chgBit(oldp+3582,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23218___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23216___DOT___1_))))));
        bufp->chgBit(oldp+3583,(vlSelf->DotControl__DOT___23317___DOT___2_));
        bufp->chgBit(oldp+3584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23216___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23218___DOT___1_))))));
        bufp->chgBit(oldp+3585,(vlSelf->DotControl__DOT___23319___DOT___1_));
        bufp->chgBit(oldp+3586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23313___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01283_)))));
        bufp->chgBit(oldp+3587,(vlSelf->DotControl__DOT___23323___DOT___1_));
        bufp->chgBit(oldp+3588,(vlSelf->DotControl__DOT___23324___DOT___1_));
        bufp->chgBit(oldp+3589,((1U ^ ((IData)(vlSelf->DotControl__DOT___23299___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___01287_)))));
        bufp->chgBit(oldp+3590,(((~ (IData)(vlSelf->DotControl__DOT___23223___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01188_))));
        bufp->chgBit(oldp+3591,(vlSelf->DotControl__DOT___23329___DOT___2_));
        bufp->chgBit(oldp+3592,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00851_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23223___DOT___1_))))));
        bufp->chgBit(oldp+3593,(vlSelf->DotControl__DOT___23331___DOT___1_));
        bufp->chgBit(oldp+3594,(vlSelf->DotControl__DOT___23332___DOT___1_));
        bufp->chgBit(oldp+3595,(vlSelf->DotControl__DOT___23333___DOT___1_));
        bufp->chgBit(oldp+3596,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23232___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23333___DOT___1_))))));
        bufp->chgBit(oldp+3597,(((IData)(vlSelf->DotControl__DOT___01297_) 
                                 & (IData)(vlSelf->DotControl__DOT___23297___DOT___1_))));
        bufp->chgBit(oldp+3598,(((~ (IData)(vlSelf->DotControl__DOT___23239___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01251_))));
        bufp->chgBit(oldp+3599,(vlSelf->DotControl__DOT___23340___DOT___1_));
        bufp->chgBit(oldp+3600,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01204_)))));
        bufp->chgBit(oldp+3601,(vlSelf->DotControl__DOT___23341___DOT___1_));
        bufp->chgBit(oldp+3602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23264___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01241_))))));
        bufp->chgBit(oldp+3603,(vlSelf->DotControl__DOT___23342___DOT___1_));
        bufp->chgBit(oldp+3604,(vlSelf->DotControl__DOT___23343___DOT___1_));
        bufp->chgBit(oldp+3605,(((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00577_))));
        bufp->chgBit(oldp+3606,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23245___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___00577_)))))));
        bufp->chgBit(oldp+3607,(vlSelf->DotControl__DOT___23346___DOT___1_));
        bufp->chgBit(oldp+3608,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23244___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23346___DOT___1_))))));
        bufp->chgBit(oldp+3609,(vlSelf->DotControl__DOT___23349___DOT___1_));
        bufp->chgBit(oldp+3610,(vlSelf->DotControl__DOT___23350___DOT___1_));
        bufp->chgBit(oldp+3611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23342___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23350___DOT___1_))))));
        bufp->chgBit(oldp+3612,(vlSelf->DotControl__DOT___23352___DOT___1_));
        bufp->chgBit(oldp+3613,(((IData)(vlSelf->DotControl__DOT___00908_) 
                                 & (IData)(vlSelf->DotControl__DOT___01236_))));
        bufp->chgBit(oldp+3614,(((~ (IData)(vlSelf->DotControl__DOT___23243___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01215_))));
        bufp->chgBit(oldp+3615,(vlSelf->DotControl__DOT___23355___DOT___2_));
        bufp->chgBit(oldp+3616,(((IData)(vlSelf->DotControl__DOT___01003_) 
                                 & (IData)(vlSelf->DotControl__DOT___01107_))));
        bufp->chgBit(oldp+3617,(vlSelf->DotControl__DOT___23357___DOT___1_));
        bufp->chgBit(oldp+3618,(vlSelf->DotControl__DOT___23358___DOT___1_));
        bufp->chgBit(oldp+3619,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23270___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23268___DOT___2_))))));
        bufp->chgBit(oldp+3620,(vlSelf->DotControl__DOT___23359___DOT___2_));
        bufp->chgBit(oldp+3621,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23268___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23270___DOT___1_))))));
        bufp->chgBit(oldp+3622,(vlSelf->DotControl__DOT___23361___DOT___1_));
        bufp->chgBit(oldp+3623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23355___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01325_)))));
        bufp->chgBit(oldp+3624,(vlSelf->DotControl__DOT___23365___DOT___1_));
        bufp->chgBit(oldp+3625,(vlSelf->DotControl__DOT___23366___DOT___1_));
        bufp->chgBit(oldp+3626,((1U ^ ((IData)(vlSelf->DotControl__DOT___23341___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___01329_)))));
        bufp->chgBit(oldp+3627,(((~ (IData)(vlSelf->DotControl__DOT___23275___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01240_))));
        bufp->chgBit(oldp+3628,(vlSelf->DotControl__DOT___23371___DOT___2_));
        bufp->chgBit(oldp+3629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22940___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23275___DOT___1_))))));
        bufp->chgBit(oldp+3630,(vlSelf->DotControl__DOT___23373___DOT___1_));
        bufp->chgBit(oldp+3631,(vlSelf->DotControl__DOT___23374___DOT___1_));
        bufp->chgBit(oldp+3632,(vlSelf->DotControl__DOT___23375___DOT___1_));
        bufp->chgBit(oldp+3633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23284___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23375___DOT___1_))))));
        bufp->chgBit(oldp+3634,(((IData)(vlSelf->DotControl__DOT___01301_) 
                                 & (IData)(vlSelf->DotControl__DOT___01339_))));
        bufp->chgBit(oldp+3635,(((IData)(vlSelf->DotControl__DOT___01299_) 
                                 | (IData)(vlSelf->DotControl__DOT___01341_))));
        bufp->chgBit(oldp+3636,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01343_)))));
        bufp->chgBit(oldp+3637,((((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___00467_))) 
                                 & (IData)(vlSelf->DotControl__DOT___00534_))));
        bufp->chgBit(oldp+3638,(((~ (IData)(vlSelf->DotControl__DOT___22584___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___00467_))) 
                                    & (IData)(vlSelf->DotControl__DOT___00534_)))));
        bufp->chgBit(oldp+3639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00467_))))));
        bufp->chgBit(oldp+3640,(((IData)(vlSelf->DotControl__DOT___23192___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_))));
        bufp->chgBit(oldp+3641,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22584___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___00467_))) 
                                              & (IData)(vlSelf->DotControl__DOT___00534_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___23192___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)))))));
        bufp->chgBit(oldp+3642,(((IData)(vlSelf->DotControl__DOT___01168_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___23307___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___01167_)))));
        bufp->chgBit(oldp+3643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23307___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01167_)))));
        bufp->chgBit(oldp+3644,((1U & (((IData)(vlSelf->DotControl__DOT___23192___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22584___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___00467_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___00534_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___01168_) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___23307___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___01167_)))))))));
        bufp->chgBit(oldp+3645,(((~ (IData)(vlSelf->DotControl__DOT___23301___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01268_))));
        bufp->chgBit(oldp+3646,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23192___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23301___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01268_))))));
        bufp->chgBit(oldp+3647,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___00950_) 
                                           & (IData)(vlSelf->DotControl__DOT___01056_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___00838_)))))));
        bufp->chgBit(oldp+3648,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00838_))))));
        bufp->chgBit(oldp+3649,((1U ^ ((IData)(vlSelf->DotControl__DOT___23315___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___01157_)))));
        bufp->chgBit(oldp+3650,((1U & (((IData)(vlSelf->DotControl__DOT___23315___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01157_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___00950_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01056_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___00838_)))))))));
        bufp->chgBit(oldp+3651,((1U & ((((IData)(vlSelf->DotControl__DOT___01071_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01157_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___00950_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01056_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___00838_)))))))));
        bufp->chgBit(oldp+3652,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___01071_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01157_)) 
                                          ^ ((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___23192___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___23301___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___01268_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___00950_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01056_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___00838_)))))))))));
        bufp->chgBit(oldp+3653,(((~ (IData)(vlSelf->DotControl__DOT___23319___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00965_))));
        bufp->chgBit(oldp+3654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23317___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23319___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___00965_))))));
        bufp->chgBit(oldp+3655,((1U & ((((IData)(vlSelf->DotControl__DOT___01071_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01157_)) 
                                       ^ (((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___23192___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___23301___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01268_)))) 
                                           ^ (~ ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___00950_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01056_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___00838_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23317___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23319___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___00965_)))))))));
        bufp->chgBit(oldp+3656,((1U & ((((((IData)(vlSelf->DotControl__DOT___23192___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___01071_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01157_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___22584___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___00467_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___00534_)))) 
                                             ^ (~ ((IData)(vlSelf->DotControl__DOT___01168_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23307___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01167_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23192___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___23301___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01268_))))) 
                                           ^ (~ ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___00950_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01056_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___00838_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23317___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23319___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___00965_)))))))));
        bufp->chgBit(oldp+3657,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23300___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23308___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)))))));
        bufp->chgBit(oldp+3658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))))));
        bufp->chgBit(oldp+3659,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___23192___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___01071_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01157_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22584___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___00467_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___00534_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((IData)(vlSelf->DotControl__DOT___01168_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23307___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01167_))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___23192___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___23301___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___01268_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((IData)(vlSelf->DotControl__DOT___00950_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01056_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___00838_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23317___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___23319___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___00965_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23300___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23308___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)))))))))));
        bufp->chgBit(oldp+3660,(((~ (IData)(vlSelf->DotControl__DOT___23323___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01274_))));
        bufp->chgBit(oldp+3661,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23313___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01283_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23323___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01274_))))));
        bufp->chgBit(oldp+3662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23103___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23313___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___01283_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23323___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___01274_))))))));
        bufp->chgBit(oldp+3663,((1U & (((IData)(vlSelf->DotControl__DOT___23103___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___00554_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23313___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___01283_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23323___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___01274_))))))));
        bufp->chgBit(oldp+3664,(vlSelf->DotControl__DOT___23406___DOT___1_));
        bufp->chgBit(oldp+3665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23331___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01287_))))));
        bufp->chgBit(oldp+3666,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01287_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23331___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01287_)))))));
        bufp->chgBit(oldp+3667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_)) 
                                       ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01287_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23331___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___01287_)))))))));
        bufp->chgBit(oldp+3668,((1U & (~ (((IData)(vlSelf->DotControl__DOT___23329___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_)) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___01287_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23331___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01287_))))))))));
        bufp->chgBit(oldp+3669,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23332___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23298___DOT___1_))))));
        bufp->chgBit(oldp+3670,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23232___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23333___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23332___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23298___DOT___1_)))))));
        bufp->chgBit(oldp+3671,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01297_) 
                                           & (IData)(vlSelf->DotControl__DOT___23297___DOT___1_))) 
                                       & (~ (1U & (~ 
                                                   (((IData)(vlSelf->DotControl__DOT___23329___DOT___2_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_)) 
                                                    ^ 
                                                    (~ 
                                                     (((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___01287_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23331___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___01287_)))))))))))));
        bufp->chgBit(oldp+3672,(vlSelf->DotControl__DOT___23411___DOT___2_));
        bufp->chgBit(oldp+3673,((((~ (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___00511_))) 
                                 & (IData)(vlSelf->DotControl__DOT___00577_))));
        bufp->chgBit(oldp+3674,(((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___00511_))) 
                                    & (IData)(vlSelf->DotControl__DOT___00577_)))));
        bufp->chgBit(oldp+3675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00511_))))));
        bufp->chgBit(oldp+3676,(((IData)(vlSelf->DotControl__DOT___23244___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23245___DOT___1_))));
        bufp->chgBit(oldp+3677,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___00511_))) 
                                              & (IData)(vlSelf->DotControl__DOT___00577_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___23244___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___23245___DOT___1_)))))));
        bufp->chgBit(oldp+3678,(((IData)(vlSelf->DotControl__DOT___01220_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___23349___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___01219_)))));
        bufp->chgBit(oldp+3679,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23349___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01219_)))));
        bufp->chgBit(oldp+3680,((1U & (((IData)(vlSelf->DotControl__DOT___23244___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___23245___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___00511_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___00577_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___01220_) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___23349___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___01219_)))))))));
        bufp->chgBit(oldp+3681,(((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01310_))));
        bufp->chgBit(oldp+3682,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23244___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23346___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01310_))))));
        bufp->chgBit(oldp+3683,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01003_) 
                                           & (IData)(vlSelf->DotControl__DOT___01107_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))))));
        bufp->chgBit(oldp+3684,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_))))));
        bufp->chgBit(oldp+3685,((1U ^ ((IData)(vlSelf->DotControl__DOT___23357___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___01209_)))));
        bufp->chgBit(oldp+3686,((1U & (((IData)(vlSelf->DotControl__DOT___23357___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01209_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___01003_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01107_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))))))));
        bufp->chgBit(oldp+3687,((1U & ((((IData)(vlSelf->DotControl__DOT___01125_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01209_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___01003_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01107_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))))))));
        bufp->chgBit(oldp+3688,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___01125_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01209_)) 
                                          ^ ((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___23244___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___23346___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___01310_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___01003_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01107_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))))))))));
        bufp->chgBit(oldp+3689,(((~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01119_))));
        bufp->chgBit(oldp+3690,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23359___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01119_))))));
        bufp->chgBit(oldp+3691,((1U & ((((IData)(vlSelf->DotControl__DOT___01125_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01209_)) 
                                       ^ (((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___23244___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___23346___DOT___1_)))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01310_)))) 
                                           ^ (~ ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___01003_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01107_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23359___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___01119_)))))))));
        bufp->chgBit(oldp+3692,((1U & ((((((IData)(vlSelf->DotControl__DOT___23244___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___23245___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___01125_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01209_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___00511_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___00577_)))) 
                                             ^ (~ ((IData)(vlSelf->DotControl__DOT___01220_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23349___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01219_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23244___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23346___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01310_))))) 
                                           ^ (~ ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___01003_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01107_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23359___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___01119_)))))))));
        bufp->chgBit(oldp+3693,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23342___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23350___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23352___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)))))));
        bufp->chgBit(oldp+3694,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23352___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_))))));
        bufp->chgBit(oldp+3695,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___23244___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___23245___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___01125_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01209_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___22519___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___00511_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___00577_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((IData)(vlSelf->DotControl__DOT___01220_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23349___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01219_))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___23244___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23346___DOT___1_)))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___01310_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((IData)(vlSelf->DotControl__DOT___01003_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01107_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23359___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01119_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23342___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___23350___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23352___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)))))))))));
        bufp->chgBit(oldp+3696,(((~ (IData)(vlSelf->DotControl__DOT___23365___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01316_))));
        bufp->chgBit(oldp+3697,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23355___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01325_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23365___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01316_))))));
        bufp->chgBit(oldp+3698,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23157___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23355___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___01325_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23365___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___01316_))))))));
        bufp->chgBit(oldp+3699,((1U & (((IData)(vlSelf->DotControl__DOT___23157___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___00598_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23355___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___01325_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23365___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___01316_))))))));
        bufp->chgBit(oldp+3700,(vlSelf->DotControl__DOT___23431___DOT___1_));
        bufp->chgBit(oldp+3701,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23373___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01329_))))));
        bufp->chgBit(oldp+3702,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01329_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23373___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01329_)))))));
        bufp->chgBit(oldp+3703,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23431___DOT___1_)) 
                                       ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01329_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23373___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___01329_)))))))));
        bufp->chgBit(oldp+3704,((1U & (~ (((IData)(vlSelf->DotControl__DOT___23371___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___23431___DOT___1_)) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___01329_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23373___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01329_))))))))));
        bufp->chgBit(oldp+3705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23374___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23340___DOT___1_))))));
        bufp->chgBit(oldp+3706,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23284___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23375___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23374___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23340___DOT___1_)))))));
        bufp->chgBit(oldp+3707,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01301_) 
                                           & (IData)(vlSelf->DotControl__DOT___01339_))) 
                                       & (~ (1U & (~ 
                                                   (((IData)(vlSelf->DotControl__DOT___23371___DOT___2_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___23431___DOT___1_)) 
                                                    ^ 
                                                    (~ 
                                                     (((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___01329_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23373___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___01329_)))))))))))));
        bufp->chgBit(oldp+3708,(vlSelf->DotControl__DOT___23436___DOT___2_));
        bufp->chgBit(oldp+3709,((((IData)(vlSelf->DotControl__DOT___01347_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))));
        bufp->chgBit(oldp+3710,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))) 
                                          | (IData)(vlSelf->DotControl__DOT___01347_))))));
        bufp->chgBit(oldp+3711,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23411___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23436___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___01347_)))));
        bufp->chgBit(oldp+3712,(vlSelf->DotControl__DOT___23444___DOT___2_));
        bufp->chgBit(oldp+3713,(vlSelf->DotControl__DOT___23445___DOT___1_));
        bufp->chgBit(oldp+3714,(vlSelf->DotControl__DOT___23448___DOT___1_));
        bufp->chgBit(oldp+3715,(vlSelf->DotControl__DOT___23547___DOT___1_));
        bufp->chgBit(oldp+3716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+3717,(vlSelf->DotControl__DOT___23549___DOT___1_));
        bufp->chgBit(oldp+3718,(vlSelf->DotControl__DOT___23458___DOT___1_));
        bufp->chgBit(oldp+3719,(vlSelf->DotControl__DOT___23459___DOT___2_));
        bufp->chgBit(oldp+3720,(vlSelf->DotControl__DOT___23465___DOT___2_));
        bufp->chgBit(oldp+3721,(vlSelf->DotControl__DOT___23464___DOT___1_));
        bufp->chgBit(oldp+3722,(((IData)(vlSelf->DotControl__DOT___23547___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___23465___DOT___2_))));
        bufp->chgBit(oldp+3723,(vlSelf->DotControl__DOT___23466___DOT___1_));
        bufp->chgBit(oldp+3724,(vlSelf->DotControl__DOT___23466___DOT___3_));
        bufp->chgBit(oldp+3725,(((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_))));
        bufp->chgBit(oldp+3726,((((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01408_))));
        bufp->chgBit(oldp+3727,(vlSelf->DotControl__DOT___23468___DOT___2_));
        bufp->chgBit(oldp+3728,(vlSelf->DotControl__DOT___23469___DOT___1_));
        bufp->chgBit(oldp+3729,(vlSelf->DotControl__DOT___23475___DOT___2_));
        bufp->chgBit(oldp+3730,(vlSelf->DotControl__DOT___23473___DOT___1_));
        bufp->chgBit(oldp+3731,(((~ (IData)(vlSelf->DotControl__DOT___23469___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_))));
        bufp->chgBit(oldp+3732,(vlSelf->DotControl__DOT___23474___DOT___2_));
        bufp->chgBit(oldp+3733,(vlSelf->DotControl__DOT___23475___DOT___3_));
        bufp->chgBit(oldp+3734,(((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23473___DOT___1_))));
        bufp->chgBit(oldp+3735,(vlSelf->DotControl__DOT___23476___DOT___2_));
        bufp->chgBit(oldp+3736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_)))))));
        bufp->chgBit(oldp+3737,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23474___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_))))))));
        bufp->chgBit(oldp+3738,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_))))));
        bufp->chgBit(oldp+3739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23464___DOT___1_))))));
        bufp->chgBit(oldp+3740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)))))));
        bufp->chgBit(oldp+3741,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___23474___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_))))))))));
        bufp->chgBit(oldp+3742,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23464___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___23474___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_)))))))))));
        bufp->chgBit(oldp+3743,(vlSelf->DotControl__DOT___23480___DOT___1_));
        bufp->chgBit(oldp+3744,(vlSelf->DotControl__DOT___23481___DOT___2_));
        bufp->chgBit(oldp+3745,(vlSelf->DotControl__DOT___23482___DOT___1_));
        bufp->chgBit(oldp+3746,(vlSelf->DotControl__DOT___23483___DOT___2_));
        bufp->chgBit(oldp+3747,(vlSelf->DotControl__DOT___23484___DOT___1_));
        bufp->chgBit(oldp+3748,(vlSelf->DotControl__DOT___23487___DOT___1_));
        bufp->chgBit(oldp+3749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+3750,(vlSelf->DotControl__DOT___23491___DOT___2_));
        bufp->chgBit(oldp+3751,(vlSelf->DotControl__DOT___23492___DOT___2_));
        bufp->chgBit(oldp+3752,(vlSelf->DotControl__DOT___23569___DOT___0_));
        bufp->chgBit(oldp+3753,(vlSelf->DotControl__DOT___23494___DOT___2_));
        bufp->chgBit(oldp+3754,(vlSelf->DotControl__DOT___23495___DOT___1_));
        bufp->chgBit(oldp+3755,(vlSelf->DotControl__DOT___23501___DOT___1_));
        bufp->chgBit(oldp+3756,(vlSelf->DotControl__DOT___23499___DOT___1_));
        bufp->chgBit(oldp+3757,(vlSelf->DotControl__DOT___23624___DOT___1_));
        bufp->chgBit(oldp+3758,(((IData)(vlSelf->DotControl__DOT___23624___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___23501___DOT___1_))));
        bufp->chgBit(oldp+3759,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01445_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23501___DOT___1_)))));
        bufp->chgBit(oldp+3760,(vlSelf->DotControl__DOT___23501___DOT___3_));
        bufp->chgBit(oldp+3761,(((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_))));
        bufp->chgBit(oldp+3762,((((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01445_))));
        bufp->chgBit(oldp+3763,(vlSelf->DotControl__DOT___23504___DOT___1_));
        bufp->chgBit(oldp+3764,(vlSelf->DotControl__DOT___23680___DOT___0_));
        bufp->chgBit(oldp+3765,(vlSelf->DotControl__DOT___23508___DOT___1_));
        bufp->chgBit(oldp+3766,(((~ (IData)(vlSelf->DotControl__DOT___23504___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_))));
        bufp->chgBit(oldp+3767,(vlSelf->DotControl__DOT___23509___DOT___2_));
        bufp->chgBit(oldp+3768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23509___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))))));
        bufp->chgBit(oldp+3769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_))))));
        bufp->chgBit(oldp+3770,(((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23508___DOT___1_))));
        bufp->chgBit(oldp+3771,(vlSelf->DotControl__DOT___23511___DOT___2_));
        bufp->chgBit(oldp+3772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23501___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)))))));
        bufp->chgBit(oldp+3773,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23509___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___23569___DOT___0_))));
        bufp->chgBit(oldp+3774,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___23501___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)))) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23509___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_))))) 
                                             & (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)))))));
        bufp->chgBit(oldp+3775,(vlSelf->DotControl__DOT___23516___DOT___0_));
        bufp->chgBit(oldp+3776,(((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01473_))));
        bufp->chgBit(oldp+3777,(((IData)(vlSelf->DotControl__DOT___23516___DOT___0_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___01473_)))));
        bufp->chgBit(oldp+3778,(((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23516___DOT___0_))));
        bufp->chgBit(oldp+3779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+3780,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23459___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___01421_))))))));
        bufp->chgBit(oldp+3781,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_))))));
        bufp->chgBit(oldp+3782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_)))))));
        bufp->chgBit(oldp+3783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01421_))))));
        bufp->chgBit(oldp+3784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23459___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01421_)))))));
        bufp->chgBit(oldp+3785,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___23459___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___01421_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+3786,(vlSelf->DotControl__DOT___23524___DOT___2_));
        bufp->chgBit(oldp+3787,(vlSelf->DotControl__DOT___23525___DOT___1_));
        bufp->chgBit(oldp+3788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23525___DOT___1_))))));
        bufp->chgBit(oldp+3789,(((~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01481_))));
        bufp->chgBit(oldp+3790,(vlSelf->DotControl__DOT___23527___DOT___2_));
        bufp->chgBit(oldp+3791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+3792,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___01456_))))))));
        bufp->chgBit(oldp+3793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_))))));
        bufp->chgBit(oldp+3794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))))));
        bufp->chgBit(oldp+3795,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01456_))))));
        bufp->chgBit(oldp+3796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01456_)))))));
        bufp->chgBit(oldp+3797,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___01456_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+3798,(vlSelf->DotControl__DOT___23533___DOT___2_));
        bufp->chgBit(oldp+3799,(vlSelf->DotControl__DOT___23534___DOT___1_));
        bufp->chgBit(oldp+3800,(((~ (IData)(vlSelf->DotControl__DOT___23534___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01473_))));
        bufp->chgBit(oldp+3801,(((IData)(vlSelf->DotControl__DOT___01473_) 
                                 & (IData)(vlSelf->DotControl__DOT___01490_))));
        bufp->chgBit(oldp+3802,(vlSelf->DotControl__DOT___23536___DOT___2_));
        bufp->chgBit(oldp+3803,(((IData)(vlSelf->DotControl__DOT___01486_) 
                                 | (IData)(vlSelf->DotControl__DOT___01495_))));
        bufp->chgBit(oldp+3804,(((IData)(vlSelf->DotControl__DOT___01475_) 
                                 | (IData)(vlSelf->DotControl__DOT___01497_))));
        bufp->chgBit(oldp+3805,(vlSelf->DotControl__DOT___23543___DOT___1_));
        bufp->chgBit(oldp+3806,(vlSelf->DotControl__DOT___23544___DOT___2_));
        bufp->chgBit(oldp+3807,(vlSelf->DotControl__DOT___23545___DOT___1_));
        bufp->chgBit(oldp+3808,(vlSelf->DotControl__DOT___23546___DOT___1_));
        bufp->chgBit(oldp+3809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01421_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)))));
        bufp->chgBit(oldp+3810,(vlSelf->DotControl__DOT___23547___DOT___3_));
        bufp->chgBit(oldp+3811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_))))));
        bufp->chgBit(oldp+3812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01430_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)))));
        bufp->chgBit(oldp+3813,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23468___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___01430_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23549___DOT___1_))))));
        bufp->chgBit(oldp+3814,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))))));
        bufp->chgBit(oldp+3815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)))))));
        bufp->chgBit(oldp+3816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23474___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_))))));
        bufp->chgBit(oldp+3817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23474___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)))))));
        bufp->chgBit(oldp+3818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+3819,(vlSelf->DotControl__DOT___23553___DOT___3_));
        bufp->chgBit(oldp+3820,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_))))))));
        bufp->chgBit(oldp+3821,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23474___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_))))) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)))))))));
        bufp->chgBit(oldp+3822,(vlSelf->DotControl__DOT___23554___DOT___3_));
        bufp->chgBit(oldp+3823,(vlSelf->DotControl__DOT___23555___DOT___1_));
        bufp->chgBit(oldp+3824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23553___DOT___3_))))));
        bufp->chgBit(oldp+3825,(vlSelf->DotControl__DOT___23556___DOT___2_));
        bufp->chgBit(oldp+3826,(vlSelf->DotControl__DOT___23557___DOT___1_));
        bufp->chgBit(oldp+3827,(((~ (IData)(vlSelf->DotControl__DOT___23556___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23557___DOT___1_))));
        bufp->chgBit(oldp+3828,(vlSelf->DotControl__DOT___23561___DOT___3_));
        bufp->chgBit(oldp+3829,(vlSelf->DotControl__DOT___23562___DOT___1_));
        bufp->chgBit(oldp+3830,(vlSelf->DotControl__DOT___23563___DOT___2_));
        bufp->chgBit(oldp+3831,(vlSelf->DotControl__DOT___23564___DOT___1_));
        bufp->chgBit(oldp+3832,(vlSelf->DotControl__DOT___23565___DOT___1_));
        bufp->chgBit(oldp+3833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_))))));
        bufp->chgBit(oldp+3834,(vlSelf->DotControl__DOT___23568___DOT___2_));
        bufp->chgBit(oldp+3835,(((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23569___DOT___0_))));
        bufp->chgBit(oldp+3836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23491___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)))));
        bufp->chgBit(oldp+3837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23492___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23491___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_))))));
        bufp->chgBit(oldp+3838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23492___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23491___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)))) 
                                          | (IData)(vlSelf->DotControl__DOT___01526_))))));
        bufp->chgBit(oldp+3839,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23492___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23491___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___01526_)))));
        bufp->chgBit(oldp+3840,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23501___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_))))));
        bufp->chgBit(oldp+3841,(((~ (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01526_))));
        bufp->chgBit(oldp+3842,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23501___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01526_))))));
        bufp->chgBit(oldp+3843,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23492___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___23491___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)))) 
                                              | (IData)(vlSelf->DotControl__DOT___01526_)))) 
                                       & (~ (((~ (IData)(vlSelf->DotControl__DOT___23501___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___01526_))))))));
        bufp->chgBit(oldp+3844,(vlSelf->DotControl__DOT___23573___DOT___2_));
        bufp->chgBit(oldp+3845,(vlSelf->DotControl__DOT___23575___DOT___1_));
        bufp->chgBit(oldp+3846,(vlSelf->DotControl__DOT___23576___DOT___1_));
        bufp->chgBit(oldp+3847,(((IData)(vlSelf->DotControl__DOT___23565___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01536_))));
        bufp->chgBit(oldp+3848,(vlSelf->DotControl__DOT___23581___DOT___1_));
        bufp->chgBit(oldp+3849,(vlSelf->DotControl__DOT___23582___DOT___3_));
        bufp->chgBit(oldp+3850,(vlSelf->DotControl__DOT___23583___DOT___1_));
        bufp->chgBit(oldp+3851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23562___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23583___DOT___1_))))));
        bufp->chgBit(oldp+3852,(vlSelf->DotControl__DOT___23585___DOT___1_));
        bufp->chgBit(oldp+3853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23585___DOT___1_))))));
        bufp->chgBit(oldp+3854,(vlSelf->DotControl__DOT___23587___DOT___2_));
        bufp->chgBit(oldp+3855,(vlSelf->DotControl__DOT___23589___DOT___1_));
        bufp->chgBit(oldp+3856,(vlSelf->DotControl__DOT___23590___DOT___2_));
        bufp->chgBit(oldp+3857,(vlSelf->DotControl__DOT___23591___DOT___1_));
        bufp->chgBit(oldp+3858,(vlSelf->DotControl__DOT___23592___DOT___1_));
        bufp->chgBit(oldp+3859,(vlSelf->DotControl__DOT___23593___DOT___1_));
        bufp->chgBit(oldp+3860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23546___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01516_)))));
        bufp->chgBit(oldp+3861,(vlSelf->DotControl__DOT___23597___DOT___1_));
        bufp->chgBit(oldp+3862,(vlSelf->DotControl__DOT___23598___DOT___1_));
        bufp->chgBit(oldp+3863,(vlSelf->DotControl__DOT___23599___DOT___2_));
        bufp->chgBit(oldp+3864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___23468___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___01430_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)))))))));
        bufp->chgBit(oldp+3865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___23468___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___01430_)) 
                                                | (IData)(vlSelf->DotControl__DOT___23549___DOT___1_))))))));
        bufp->chgBit(oldp+3866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_))))));
        bufp->chgBit(oldp+3867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)))))));
        bufp->chgBit(oldp+3868,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23468___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___01430_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___23549___DOT___1_))))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)))))))));
        bufp->chgBit(oldp+3869,(vlSelf->DotControl__DOT___23602___DOT___2_));
        bufp->chgBit(oldp+3870,(vlSelf->DotControl__DOT___23607___DOT___1_));
        bufp->chgBit(oldp+3871,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23553___DOT___3_))))));
        bufp->chgBit(oldp+3872,(vlSelf->DotControl__DOT___23605___DOT___2_));
        bufp->chgBit(oldp+3873,(vlSelf->DotControl__DOT___23606___DOT___2_));
        bufp->chgBit(oldp+3874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23605___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23607___DOT___1_)))));
        bufp->chgBit(oldp+3875,(vlSelf->DotControl__DOT___23608___DOT___1_));
        bufp->chgBit(oldp+3876,(((~ (IData)(vlSelf->DotControl__DOT___23608___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01550_))));
        bufp->chgBit(oldp+3877,(vlSelf->DotControl__DOT___23610___DOT___1_));
        bufp->chgBit(oldp+3878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23593___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23610___DOT___1_))))));
        bufp->chgBit(oldp+3879,(vlSelf->DotControl__DOT___23612___DOT___1_));
        bufp->chgBit(oldp+3880,(vlSelf->DotControl__DOT___23613___DOT___1_));
        bufp->chgBit(oldp+3881,(vlSelf->DotControl__DOT___23614___DOT___1_));
        bufp->chgBit(oldp+3882,(vlSelf->DotControl__DOT___23615___DOT___1_));
        bufp->chgBit(oldp+3883,(((IData)(vlSelf->DotControl__DOT___01534_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___23565___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___23575___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23576___DOT___1_)))))));
        bufp->chgBit(oldp+3884,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23565___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23575___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23576___DOT___1_)))))));
        bufp->chgBit(oldp+3885,(vlSelf->DotControl__DOT___23621___DOT___1_));
        bufp->chgBit(oldp+3886,(vlSelf->DotControl__DOT___23622___DOT___1_));
        bufp->chgBit(oldp+3887,(vlSelf->DotControl__DOT___23626___DOT___1_));
        bufp->chgBit(oldp+3888,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01456_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23624___DOT___1_)))));
        bufp->chgBit(oldp+3889,(vlSelf->DotControl__DOT___23624___DOT___3_));
        bufp->chgBit(oldp+3890,(((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23487___DOT___1_))));
        bufp->chgBit(oldp+3891,((((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01456_))));
        bufp->chgBit(oldp+3892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23626___DOT___1_)))));
        bufp->chgBit(oldp+3893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01456_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23626___DOT___1_))))));
        bufp->chgBit(oldp+3894,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01456_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23509___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)))))));
        bufp->chgBit(oldp+3895,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01456_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___23509___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___01456_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___23626___DOT___1_)))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)))))));
        bufp->chgBit(oldp+3896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23509___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_))))));
        bufp->chgBit(oldp+3897,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___01456_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___23626___DOT___1_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_))))));
        bufp->chgBit(oldp+3898,((1U & ((~ (((~ (((~ (IData)(vlSelf->DotControl__DOT___23495___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___01456_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___23509___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___01456_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___23494___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___23626___DOT___1_)))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+3899,(vlSelf->DotControl__DOT___23629___DOT___1_));
        bufp->chgBit(oldp+3900,(vlSelf->DotControl__DOT___23630___DOT___1_));
        bufp->chgBit(oldp+3901,(vlSelf->DotControl__DOT___23631___DOT___1_));
        bufp->chgBit(oldp+3902,(vlSelf->DotControl__DOT___23634___DOT___1_));
        bufp->chgBit(oldp+3903,(vlSelf->DotControl__DOT___23635___DOT___1_));
        bufp->chgBit(oldp+3904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23634___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23635___DOT___1_)))));
        bufp->chgBit(oldp+3905,(((~ (IData)(vlSelf->DotControl__DOT___23634___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23635___DOT___1_))));
        bufp->chgBit(oldp+3906,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01534_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___23565___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___23575___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___23576___DOT___1_)))))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___23634___DOT___1_))))));
        bufp->chgBit(oldp+3907,(vlSelf->DotControl__DOT___23638___DOT___1_));
        bufp->chgBit(oldp+3908,(vlSelf->DotControl__DOT___23639___DOT___1_));
        bufp->chgBit(oldp+3909,(vlSelf->DotControl__DOT___23640___DOT___1_));
        bufp->chgBit(oldp+3910,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23615___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23640___DOT___1_))))));
        bufp->chgBit(oldp+3911,(vlSelf->DotControl__DOT___23643___DOT___1_));
        bufp->chgBit(oldp+3912,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01598_)))));
        bufp->chgBit(oldp+3913,(vlSelf->DotControl__DOT___23647___DOT___2_));
        bufp->chgBit(oldp+3914,(vlSelf->DotControl__DOT___23648___DOT___1_));
        bufp->chgBit(oldp+3915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23612___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23592___DOT___1_))))));
        bufp->chgBit(oldp+3916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23606___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23605___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___23607___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01550_)))))));
        bufp->chgBit(oldp+3917,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23605___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___23607___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01550_))))));
        bufp->chgBit(oldp+3918,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23544___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23553___DOT___3_))))));
        bufp->chgBit(oldp+3919,(vlSelf->DotControl__DOT___23650___DOT___2_));
        bufp->chgBit(oldp+3920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))))));
        bufp->chgBit(oldp+3921,(((~ (((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___01408_))) 
                                 & (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))));
        bufp->chgBit(oldp+3922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_))))));
        bufp->chgBit(oldp+3923,(vlSelf->DotControl__DOT___23653___DOT___3_));
        bufp->chgBit(oldp+3924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))) 
                                          | ((~ (((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___01408_))) 
                                             & (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)))))));
        bufp->chgBit(oldp+3925,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))) 
                                             | ((~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___23448___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01408_))) 
                                                & (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))))))));
        bufp->chgBit(oldp+3926,(vlSelf->DotControl__DOT___23654___DOT___3_));
        bufp->chgBit(oldp+3927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23653___DOT___3_))))));
        bufp->chgBit(oldp+3928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23654___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23653___DOT___3_)))))));
        bufp->chgBit(oldp+3929,(vlSelf->DotControl__DOT___23657___DOT___1_));
        bufp->chgBit(oldp+3930,(vlSelf->DotControl__DOT___23658___DOT___1_));
        bufp->chgBit(oldp+3931,(vlSelf->DotControl__DOT___23658___DOT___2_));
        bufp->chgBit(oldp+3932,(((~ (IData)(vlSelf->DotControl__DOT___23657___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23658___DOT___1_))));
        bufp->chgBit(oldp+3933,(vlSelf->DotControl__DOT___23661___DOT___3_));
        bufp->chgBit(oldp+3934,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23608___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01550_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23606___DOT___2_))))));
        bufp->chgBit(oldp+3935,((1U & ((IData)(vlSelf->DotControl__DOT___01617_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23608___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01550_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23606___DOT___2_)))))));
        bufp->chgBit(oldp+3936,(vlSelf->DotControl__DOT___23664___DOT___1_));
        bufp->chgBit(oldp+3937,(vlSelf->DotControl__DOT___23666___DOT___2_));
        bufp->chgBit(oldp+3938,(vlSelf->DotControl__DOT___23667___DOT___1_));
        bufp->chgBit(oldp+3939,(((~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01620_))));
        bufp->chgBit(oldp+3940,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23667___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_))))));
        bufp->chgBit(oldp+3941,((1U & ((IData)(vlSelf->DotControl__DOT___01620_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23667___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_)))))));
        bufp->chgBit(oldp+3942,(vlSelf->DotControl__DOT___23671___DOT___1_));
        bufp->chgBit(oldp+3943,(vlSelf->DotControl__DOT___23673___DOT___1_));
        bufp->chgBit(oldp+3944,(vlSelf->DotControl__DOT___23674___DOT___1_));
        bufp->chgBit(oldp+3945,(vlSelf->DotControl__DOT___23675___DOT___2_));
        bufp->chgBit(oldp+3946,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23634___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___23635___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___01574_))));
        bufp->chgBit(oldp+3947,(vlSelf->DotControl__DOT___23677___DOT___2_));
        bufp->chgBit(oldp+3948,(((IData)(vlSelf->DotControl__DOT___01588_) 
                                 & (IData)(vlSelf->DotControl__DOT___01576_))));
        bufp->chgBit(oldp+3949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23631___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___01588_) 
                                          & (IData)(vlSelf->DotControl__DOT___01576_))))));
        bufp->chgBit(oldp+3950,(vlSelf->DotControl__DOT___23679___DOT___1_));
        bufp->chgBit(oldp+3951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_))))));
        bufp->chgBit(oldp+3952,(((~ (((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___01445_))) 
                                 & (IData)(vlSelf->DotControl__DOT___23680___DOT___0_))));
        bufp->chgBit(oldp+3953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_)))));
        bufp->chgBit(oldp+3954,(vlSelf->DotControl__DOT___23682___DOT___3_));
        bufp->chgBit(oldp+3955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_))) 
                                          | ((~ (((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___01445_))) 
                                             & (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)))))));
        bufp->chgBit(oldp+3956,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                           | (IData)(vlSelf->DotControl__DOT___23487___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_))) 
                                             | ((~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01445_))) 
                                                & (IData)(vlSelf->DotControl__DOT___23680___DOT___0_))))))));
        bufp->chgBit(oldp+3957,(vlSelf->DotControl__DOT___23683___DOT___3_));
        bufp->chgBit(oldp+3958,(vlSelf->DotControl__DOT___23684___DOT___1_));
        bufp->chgBit(oldp+3959,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23481___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23682___DOT___3_))))));
    }
}
