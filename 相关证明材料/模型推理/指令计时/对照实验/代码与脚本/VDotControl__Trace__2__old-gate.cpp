// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_2(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_2\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 9068);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,((1U & (~ (IData)(vlSelf->DotControl__DOT___21282___DOT___1_)))));
        bufp->chgBit(oldp+1,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21282___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12243_))))));
        bufp->chgBit(oldp+2,(vlSelf->DotControl__DOT___12297_));
        bufp->chgBit(oldp+3,(vlSelf->DotControl__DOT___12298_));
        bufp->chgBit(oldp+4,((1U & (~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)))));
        bufp->chgBit(oldp+5,((1U & (~ (IData)(vlSelf->DotControl__DOT___21290___DOT___2_)))));
        bufp->chgBit(oldp+6,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21221___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21223___DOT___1_)))))));
        bufp->chgBit(oldp+7,((1U & (~ (IData)(vlSelf->DotControl__DOT___21292___DOT___1_)))));
        bufp->chgBit(oldp+8,((1U & (~ (IData)(vlSelf->DotControl__DOT___21293___DOT___2_)))));
        bufp->chgBit(oldp+9,((1U & (~ (IData)(vlSelf->DotControl__DOT___21294___DOT___1_)))));
        bufp->chgBit(oldp+10,((1U & (~ (IData)(vlSelf->DotControl__DOT___21295___DOT___2_)))));
        bufp->chgBit(oldp+11,((1U & (~ (IData)(vlSelf->DotControl__DOT___21296___DOT___1_)))));
        bufp->chgBit(oldp+12,((1U & (~ (IData)(vlSelf->DotControl__DOT___21297___DOT___1_)))));
        bufp->chgBit(oldp+13,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21293___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21297___DOT___1_)))))));
        bufp->chgBit(oldp+14,((1U & (~ (IData)(vlSelf->DotControl__DOT___21299___DOT___1_)))));
        bufp->chgBit(oldp+15,((1U & (~ (IData)(vlSelf->DotControl__DOT___21300___DOT___1_)))));
        bufp->chgBit(oldp+16,(vlSelf->DotControl__DOT___12313_));
        bufp->chgBit(oldp+17,((1U & (~ (IData)(vlSelf->DotControl__DOT___21302___DOT___2_)))));
        bufp->chgBit(oldp+18,((1U & (~ (IData)(vlSelf->DotControl__DOT___21303___DOT___1_)))));
        bufp->chgBit(oldp+19,((1U & (~ (IData)(vlSelf->DotControl__DOT___21304___DOT___1_)))));
        bufp->chgBit(oldp+20,((1U & (~ (IData)(vlSelf->DotControl__DOT___21305___DOT___1_)))));
        bufp->chgBit(oldp+21,((1U & (~ (IData)(vlSelf->DotControl__DOT___21306___DOT___2_)))));
        bufp->chgBit(oldp+22,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21305___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___12199_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___21189___DOT___2_)))))));
        bufp->chgBit(oldp+23,(vlSelf->DotControl__DOT___12320_));
        bufp->chgBit(oldp+24,((1U & (~ (IData)(vlSelf->DotControl__DOT___21309___DOT___2_)))));
        bufp->chgBit(oldp+25,((((IData)(vlSelf->DotControl__DOT___12212_) 
                                & (IData)(vlSelf->DotControl__DOT___12214_)) 
                               & (IData)(vlSelf->DotControl__DOT___12320_))));
        bufp->chgBit(oldp+26,(vlSelf->DotControl__DOT___12323_));
        bufp->chgBit(oldp+27,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21299___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___12323_))))));
        bufp->chgBit(oldp+28,(vlSelf->DotControl__DOT___12325_));
        bufp->chgBit(oldp+29,((1U & (~ (IData)(vlSelf->DotControl__DOT___21314___DOT___1_)))));
        bufp->chgBit(oldp+30,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21192___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21207___DOT___1_))) 
                                     | (IData)(vlSelf->DotControl__DOT___12325_)))));
        bufp->chgBit(oldp+31,((1U & (~ (IData)(vlSelf->DotControl__DOT___21316___DOT___1_)))));
        bufp->chgBit(oldp+32,((1U & (~ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)))));
        bufp->chgBit(oldp+33,((1U & (~ (IData)(vlSelf->DotControl__DOT___21318___DOT___1_)))));
        bufp->chgBit(oldp+34,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21318___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___11912_))))));
        bufp->chgBit(oldp+35,((1U & (~ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)))));
        bufp->chgBit(oldp+36,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)))))));
        bufp->chgBit(oldp+37,(vlSelf->DotControl__DOT___12334_));
        bufp->chgBit(oldp+38,((1U & (~ (IData)(vlSelf->DotControl__DOT___21323___DOT___1_)))));
        bufp->chgBit(oldp+39,((1U & (~ (IData)(vlSelf->DotControl__DOT___12337_)))));
        bufp->chgBit(oldp+40,(vlSelf->DotControl__DOT___12337_));
        bufp->chgBit(oldp+41,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21323___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21203___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21205___DOT___1_))))))));
        bufp->chgBit(oldp+42,(vlSelf->DotControl__DOT___12339_));
        bufp->chgBit(oldp+43,((1U & (~ (IData)(vlSelf->DotControl__DOT___12339_)))));
        bufp->chgBit(oldp+44,(vlSelf->DotControl__DOT___12341_));
        bufp->chgBit(oldp+45,(vlSelf->DotControl__DOT___12342_));
        bufp->chgBit(oldp+46,(((~ (IData)(vlSelf->DotControl__DOT___21292___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___12342_))));
        bufp->chgBit(oldp+47,((1U & (~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)))));
        bufp->chgBit(oldp+48,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21218___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)))))));
        bufp->chgBit(oldp+49,(vlSelf->DotControl__DOT___12346_));
        bufp->chgBit(oldp+50,((1U & (~ (IData)(vlSelf->DotControl__DOT___21335___DOT___1_)))));
        bufp->chgBit(oldp+51,(vlSelf->DotControl__DOT___12348_));
        bufp->chgBit(oldp+52,((1U & (~ (IData)(vlSelf->DotControl__DOT___21337___DOT___1_)))));
        bufp->chgBit(oldp+53,(vlSelf->DotControl__DOT___12350_));
        bufp->chgBit(oldp+54,((1U & (~ (IData)(vlSelf->DotControl__DOT___12350_)))));
        bufp->chgBit(oldp+55,((1U & (~ (IData)(vlSelf->DotControl__DOT___21340___DOT___1_)))));
        bufp->chgBit(oldp+56,((1U & (~ (IData)(vlSelf->DotControl__DOT___21341___DOT___1_)))));
        bufp->chgBit(oldp+57,((1U & (~ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_)))));
        bufp->chgBit(oldp+58,((1U & (~ (IData)(vlSelf->DotControl__DOT___21343___DOT___2_)))));
        bufp->chgBit(oldp+59,((1U & (~ (IData)(vlSelf->DotControl__DOT___21344___DOT___2_)))));
        bufp->chgBit(oldp+60,((1U & (~ (IData)(vlSelf->DotControl__DOT___21345___DOT___1_)))));
        bufp->chgBit(oldp+61,((1U & (~ (IData)(vlSelf->DotControl__DOT___21346___DOT___2_)))));
        bufp->chgBit(oldp+62,((1U & (~ (IData)(vlSelf->DotControl__DOT___21347___DOT___1_)))));
        bufp->chgBit(oldp+63,((1U & (~ (IData)(vlSelf->DotControl__DOT___21348___DOT___1_)))));
        bufp->chgBit(oldp+64,((1U & (~ (IData)(vlSelf->DotControl__DOT___21349___DOT___1_)))));
        bufp->chgBit(oldp+65,((1U & (~ (IData)(vlSelf->DotControl__DOT___21350___DOT___1_)))));
        bufp->chgBit(oldp+66,((1U & (~ (IData)(vlSelf->DotControl__DOT___21351___DOT___1_)))));
        bufp->chgBit(oldp+67,((1U & (~ (IData)(vlSelf->DotControl__DOT___21352___DOT___1_)))));
        bufp->chgBit(oldp+68,((1U & (~ (IData)(vlSelf->DotControl__DOT___21353___DOT___1_)))));
        bufp->chgBit(oldp+69,((1U & (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))));
        bufp->chgBit(oldp+70,((1U & (~ (IData)(vlSelf->DotControl__DOT___21355___DOT___2_)))));
        bufp->chgBit(oldp+71,((1U & (~ (IData)(vlSelf->DotControl__DOT___21356___DOT___1_)))));
        bufp->chgBit(oldp+72,((1U & (~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)))));
        bufp->chgBit(oldp+73,((1U & (~ (IData)(vlSelf->DotControl__DOT___21358___DOT___1_)))));
        bufp->chgBit(oldp+74,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21352___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21358___DOT___1_)))))));
        bufp->chgBit(oldp+75,(vlSelf->DotControl__DOT___12372_));
        bufp->chgBit(oldp+76,((1U & (~ (IData)(vlSelf->DotControl__DOT___21361___DOT___1_)))));
        bufp->chgBit(oldp+77,((1U & (~ (IData)(vlSelf->DotControl__DOT___21362___DOT___1_)))));
        bufp->chgBit(oldp+78,((1U & (~ (IData)(vlSelf->DotControl__DOT___21363___DOT___1_)))));
        bufp->chgBit(oldp+79,(vlSelf->DotControl__DOT___12376_));
        bufp->chgBit(oldp+80,((1U & (~ (IData)(vlSelf->DotControl__DOT___21365___DOT___1_)))));
        bufp->chgBit(oldp+81,(vlSelf->DotControl__DOT___12378_));
        bufp->chgBit(oldp+82,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___12378_))))));
        bufp->chgBit(oldp+83,((1U & (~ (IData)(vlSelf->DotControl__DOT___12381_)))));
        bufp->chgBit(oldp+84,(vlSelf->DotControl__DOT___12381_));
        bufp->chgBit(oldp+85,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21365___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___12381_))))));
        bufp->chgBit(oldp+86,((1U & (~ (IData)(vlSelf->DotControl__DOT___21371___DOT___1_)))));
        bufp->chgBit(oldp+87,((1U & (~ (IData)(vlSelf->DotControl__DOT___21372___DOT___1_)))));
        bufp->chgBit(oldp+88,((1U & (~ (IData)(vlSelf->DotControl__DOT___12386_)))));
        bufp->chgBit(oldp+89,(vlSelf->DotControl__DOT___12386_));
        bufp->chgBit(oldp+90,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21372___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21253___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_))))))));
        bufp->chgBit(oldp+91,((1U & (~ (IData)(vlSelf->DotControl__DOT___21376___DOT___1_)))));
        bufp->chgBit(oldp+92,(vlSelf->DotControl__DOT___12389_));
        bufp->chgBit(oldp+93,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12376_) 
                                        & (IData)(vlSelf->DotControl__DOT___12389_))))));
        bufp->chgBit(oldp+94,(vlSelf->DotControl__DOT___12391_));
        bufp->chgBit(oldp+95,((1U & (~ (IData)(vlSelf->DotControl__DOT___21380___DOT___1_)))));
        bufp->chgBit(oldp+96,(vlSelf->DotControl__DOT___12393_));
        bufp->chgBit(oldp+97,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21380___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___12393_))))));
        bufp->chgBit(oldp+98,((1U & (~ (IData)(vlSelf->DotControl__DOT___21383___DOT___2_)))));
        bufp->chgBit(oldp+99,((1U & (~ (IData)(vlSelf->DotControl__DOT___21384___DOT___1_)))));
        bufp->chgBit(oldp+100,(vlSelf->DotControl__DOT___12397_));
        bufp->chgBit(oldp+101,(vlSelf->DotControl__DOT___12398_));
        bufp->chgBit(oldp+102,((1U & (~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)))));
        bufp->chgBit(oldp+103,((1U & (~ (IData)(vlSelf->DotControl__DOT___21388___DOT___2_)))));
        bufp->chgBit(oldp+104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21279___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21281___DOT___1_)))))));
        bufp->chgBit(oldp+105,(vlSelf->DotControl__DOT___12402_));
        bufp->chgBit(oldp+106,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21341___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12402_))))));
        bufp->chgBit(oldp+107,((1U & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))));
        bufp->chgBit(oldp+108,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))))));
        bufp->chgBit(oldp+109,((1U & (~ (IData)(vlSelf->DotControl__DOT___21394___DOT___1_)))));
        bufp->chgBit(oldp+110,(vlSelf->DotControl__DOT___12409_));
        bufp->chgBit(oldp+111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21337___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21340___DOT___1_))))));
        bufp->chgBit(oldp+112,((1U & (~ (IData)(vlSelf->DotControl__DOT___12412_)))));
        bufp->chgBit(oldp+113,(vlSelf->DotControl__DOT___12412_));
        bufp->chgBit(oldp+114,((1U & (~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)))));
        bufp->chgBit(oldp+115,((1U & (~ (IData)(vlSelf->DotControl__DOT___12415_)))));
        bufp->chgBit(oldp+116,(vlSelf->DotControl__DOT___12415_));
        bufp->chgBit(oldp+117,((1U & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))));
        bufp->chgBit(oldp+118,((1U & (~ (IData)(vlSelf->DotControl__DOT___21408___DOT___1_)))));
        bufp->chgBit(oldp+119,(vlSelf->DotControl__DOT___12418_));
        bufp->chgBit(oldp+120,(((IData)(vlSelf->DotControl__DOT___21408___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___12418_))));
        bufp->chgBit(oldp+121,((1U & (~ (IData)(vlSelf->DotControl__DOT___21409___DOT___1_)))));
        bufp->chgBit(oldp+122,((1U & (~ (IData)(vlSelf->DotControl__DOT___21410___DOT___1_)))));
        bufp->chgBit(oldp+123,((1U & (~ (IData)(vlSelf->DotControl__DOT___21411___DOT___2_)))));
        bufp->chgBit(oldp+124,(vlSelf->DotControl__DOT___12423_));
        bufp->chgBit(oldp+125,((1U & (~ (IData)(vlSelf->DotControl__DOT___21413___DOT___2_)))));
        bufp->chgBit(oldp+126,((((~ (IData)(vlSelf->DotControl__DOT___21302___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___21304___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___12423_))));
        bufp->chgBit(oldp+127,(vlSelf->DotControl__DOT___12426_));
        bufp->chgBit(oldp+128,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21077___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21296___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___12094_)))))));
        bufp->chgBit(oldp+129,((1U & (~ (IData)(vlSelf->DotControl__DOT___12429_)))));
        bufp->chgBit(oldp+130,(vlSelf->DotControl__DOT___12429_));
        bufp->chgBit(oldp+131,((1U & (~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)))));
        bufp->chgBit(oldp+132,(vlSelf->DotControl__DOT___12431_));
        bufp->chgBit(oldp+133,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12426_) 
                                         | (IData)(vlSelf->DotControl__DOT___12431_))))));
        bufp->chgBit(oldp+134,(vlSelf->DotControl__DOT___12433_));
        bufp->chgBit(oldp+135,(vlSelf->DotControl__DOT___12434_));
        bufp->chgBit(oldp+136,((1U & (~ (IData)(vlSelf->DotControl__DOT___21424___DOT___2_)))));
        bufp->chgBit(oldp+137,((1U & (~ (IData)(vlSelf->DotControl__DOT___21425___DOT___1_)))));
        bufp->chgBit(oldp+138,((1U & (~ (IData)(vlSelf->DotControl__DOT___21426___DOT___1_)))));
        bufp->chgBit(oldp+139,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21426___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12056_))))));
        bufp->chgBit(oldp+140,((1U & (~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)))));
        bufp->chgBit(oldp+141,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21425___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)))))));
        bufp->chgBit(oldp+142,((1U & (~ (IData)(vlSelf->DotControl__DOT___21430___DOT___1_)))));
        bufp->chgBit(oldp+143,((1U & (~ (IData)(vlSelf->DotControl__DOT___21431___DOT___1_)))));
        bufp->chgBit(oldp+144,((1U & (~ (IData)(vlSelf->DotControl__DOT___21432___DOT___1_)))));
        bufp->chgBit(oldp+145,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21431___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21306___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21309___DOT___2_)))))));
        bufp->chgBit(oldp+146,((1U & (~ (IData)(vlSelf->DotControl__DOT___21434___DOT___1_)))));
        bufp->chgBit(oldp+147,(vlSelf->DotControl__DOT___12446_));
        bufp->chgBit(oldp+148,(vlSelf->DotControl__DOT___12447_));
        bufp->chgBit(oldp+149,((1U & (~ (IData)(vlSelf->DotControl__DOT___12447_)))));
        bufp->chgBit(oldp+150,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12447_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12434_))))));
        bufp->chgBit(oldp+151,((1U & (~ (IData)(vlSelf->DotControl__DOT___21439___DOT___1_)))));
        bufp->chgBit(oldp+152,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21439___DOT___1_)))))));
        bufp->chgBit(oldp+153,((1U & (~ (IData)(vlSelf->DotControl__DOT___21441___DOT___1_)))));
        bufp->chgBit(oldp+154,((1U & (~ (IData)(vlSelf->DotControl__DOT___21442___DOT___1_)))));
        bufp->chgBit(oldp+155,((1U & (~ (IData)(vlSelf->DotControl__DOT___21443___DOT___1_)))));
        bufp->chgBit(oldp+156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21442___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___21443___DOT___2_)))));
        bufp->chgBit(oldp+157,((1U & (~ (IData)(vlSelf->DotControl__DOT___21445___DOT___1_)))));
        bufp->chgBit(oldp+158,((1U & (~ (IData)(vlSelf->DotControl__DOT___12458_)))));
        bufp->chgBit(oldp+159,(vlSelf->DotControl__DOT___12458_));
        bufp->chgBit(oldp+160,((1U & (~ (IData)(vlSelf->DotControl__DOT___21448___DOT___1_)))));
        bufp->chgBit(oldp+161,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21337___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21340___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___21448___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___12458_))))))));
        bufp->chgBit(oldp+162,(vlSelf->DotControl__DOT___12461_));
        bufp->chgBit(oldp+163,((1U & (~ (IData)(vlSelf->DotControl__DOT___21451___DOT___2_)))));
        bufp->chgBit(oldp+164,((1U & (~ (IData)(vlSelf->DotControl__DOT___21452___DOT___2_)))));
        bufp->chgBit(oldp+165,((1U & (~ (IData)(vlSelf->DotControl__DOT___21453___DOT___1_)))));
        bufp->chgBit(oldp+166,((1U & (~ (IData)(vlSelf->DotControl__DOT___21454___DOT___1_)))));
        bufp->chgBit(oldp+167,((1U & (~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)))));
        bufp->chgBit(oldp+168,((1U & (~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)))));
        bufp->chgBit(oldp+169,((1U & (~ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)))));
        bufp->chgBit(oldp+170,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21457___DOT___1_))))));
        bufp->chgBit(oldp+171,((1U & (~ (IData)(vlSelf->DotControl__DOT___21459___DOT___1_)))));
        bufp->chgBit(oldp+172,((1U & (~ (IData)(vlSelf->DotControl__DOT___21460___DOT___1_)))));
        bufp->chgBit(oldp+173,((1U & (~ (IData)(vlSelf->DotControl__DOT___21461___DOT___2_)))));
        bufp->chgBit(oldp+174,(vlSelf->DotControl__DOT___12473_));
        bufp->chgBit(oldp+175,((1U & (~ (IData)(vlSelf->DotControl__DOT___21463___DOT___2_)))));
        bufp->chgBit(oldp+176,((((~ (IData)(vlSelf->DotControl__DOT___21355___DOT___2_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___12473_))));
        bufp->chgBit(oldp+177,(vlSelf->DotControl__DOT___12476_));
        bufp->chgBit(oldp+178,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21129___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21347___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___12145_)))))));
        bufp->chgBit(oldp+179,((1U & (~ (IData)(vlSelf->DotControl__DOT___12479_)))));
        bufp->chgBit(oldp+180,(vlSelf->DotControl__DOT___12479_));
        bufp->chgBit(oldp+181,((1U & (~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)))));
        bufp->chgBit(oldp+182,(vlSelf->DotControl__DOT___12481_));
        bufp->chgBit(oldp+183,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12476_) 
                                         | (IData)(vlSelf->DotControl__DOT___12481_))))));
        bufp->chgBit(oldp+184,(vlSelf->DotControl__DOT___12483_));
        bufp->chgBit(oldp+185,((1U & (~ (IData)(vlSelf->DotControl__DOT___21473___DOT___1_)))));
        bufp->chgBit(oldp+186,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21349___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21362___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___12483_)))));
        bufp->chgBit(oldp+187,((1U & (~ (IData)(vlSelf->DotControl__DOT___21475___DOT___1_)))));
        bufp->chgBit(oldp+188,((1U & (~ (IData)(vlSelf->DotControl__DOT___21476___DOT___1_)))));
        bufp->chgBit(oldp+189,((1U & (~ (IData)(vlSelf->DotControl__DOT___21477___DOT___2_)))));
        bufp->chgBit(oldp+190,((1U & (~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_)))));
        bufp->chgBit(oldp+191,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21249___DOT___1_))))));
        bufp->chgBit(oldp+192,((1U & (~ (IData)(vlSelf->DotControl__DOT___21480___DOT___1_)))));
        bufp->chgBit(oldp+193,((1U & (~ (IData)(vlSelf->DotControl__DOT___21481___DOT___1_)))));
        bufp->chgBit(oldp+194,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21481___DOT___1_)))))));
        bufp->chgBit(oldp+195,((1U & (~ (IData)(vlSelf->DotControl__DOT___21483___DOT___1_)))));
        bufp->chgBit(oldp+196,(vlSelf->DotControl__DOT___12495_));
        bufp->chgBit(oldp+197,((1U & (~ (IData)(vlSelf->DotControl__DOT___12495_)))));
        bufp->chgBit(oldp+198,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21477___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___12495_)))))));
        bufp->chgBit(oldp+199,((1U & (~ (IData)(vlSelf->DotControl__DOT___21487___DOT___1_)))));
        bufp->chgBit(oldp+200,((1U & (~ (IData)(vlSelf->DotControl__DOT___21488___DOT___1_)))));
        bufp->chgBit(oldp+201,(vlSelf->DotControl__DOT___12500_));
        bufp->chgBit(oldp+202,((1U & (~ (IData)(vlSelf->DotControl__DOT___21490___DOT___1_)))));
        bufp->chgBit(oldp+203,(vlSelf->DotControl__DOT___12502_));
        bufp->chgBit(oldp+204,((1U & (~ (IData)(vlSelf->DotControl__DOT___21492___DOT___1_)))));
        bufp->chgBit(oldp+205,((1U & (~ (IData)(vlSelf->DotControl__DOT___21493___DOT___1_)))));
        bufp->chgBit(oldp+206,((1U & (~ (IData)(vlSelf->DotControl__DOT___21494___DOT___2_)))));
        bufp->chgBit(oldp+207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21493___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21380___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21383___DOT___2_)))))));
        bufp->chgBit(oldp+208,((1U & (~ (IData)(vlSelf->DotControl__DOT___21496___DOT___1_)))));
        bufp->chgBit(oldp+209,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21496___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12397_))))));
        bufp->chgBit(oldp+210,((1U & (~ (IData)(vlSelf->DotControl__DOT___21498___DOT___1_)))));
        bufp->chgBit(oldp+211,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21452___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21498___DOT___1_))))));
        bufp->chgBit(oldp+212,(vlSelf->DotControl__DOT___12511_));
        bufp->chgBit(oldp+213,((1U & (~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)))));
        bufp->chgBit(oldp+214,(vlSelf->DotControl__DOT___12513_));
        bufp->chgBit(oldp+215,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12409_) 
                                         | (IData)(vlSelf->DotControl__DOT___12513_))))));
        bufp->chgBit(oldp+216,((1U & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)))));
        bufp->chgBit(oldp+217,((1U & (~ (IData)(vlSelf->DotControl__DOT___21508___DOT___2_)))));
        bufp->chgBit(oldp+218,((1U & (~ (IData)(vlSelf->DotControl__DOT___21509___DOT___1_)))));
        bufp->chgBit(oldp+219,((1U & (~ (IData)(vlSelf->DotControl__DOT___21510___DOT___2_)))));
        bufp->chgBit(oldp+220,((1U & (~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)))));
        bufp->chgBit(oldp+221,((1U & (~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)))));
        bufp->chgBit(oldp+222,((1U & (~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)))));
        bufp->chgBit(oldp+223,(vlSelf->DotControl__DOT___12524_));
        bufp->chgBit(oldp+224,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12524_))))));
        bufp->chgBit(oldp+225,((1U & (~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)))));
        bufp->chgBit(oldp+226,((1U & (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))));
        bufp->chgBit(oldp+227,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))))));
        bufp->chgBit(oldp+228,(vlSelf->DotControl__DOT___12529_));
        bufp->chgBit(oldp+229,(vlSelf->DotControl__DOT___12530_));
        bufp->chgBit(oldp+230,((1U & (~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)))));
        bufp->chgBit(oldp+231,((1U & (~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)))));
        bufp->chgBit(oldp+232,((1U & (~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)))));
        bufp->chgBit(oldp+233,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12210_) 
                                         & (IData)(vlSelf->DotControl__DOT___12313_))))));
        bufp->chgBit(oldp+234,((1U & (~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)))));
        bufp->chgBit(oldp+235,(vlSelf->DotControl__DOT___12536_));
        bufp->chgBit(oldp+236,((1U & (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))));
        bufp->chgBit(oldp+237,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))))));
        bufp->chgBit(oldp+238,(vlSelf->DotControl__DOT___12539_));
        bufp->chgBit(oldp+239,((1U & (~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)))));
        bufp->chgBit(oldp+240,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21411___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21413___DOT___2_))) 
                                      | (IData)(vlSelf->DotControl__DOT___12539_)))));
        bufp->chgBit(oldp+241,(vlSelf->DotControl__DOT___12542_));
        bufp->chgBit(oldp+242,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12542_))))));
        bufp->chgBit(oldp+243,((1U & (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_)))));
        bufp->chgBit(oldp+244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))))));
        bufp->chgBit(oldp+245,(vlSelf->DotControl__DOT___12546_));
        bufp->chgBit(oldp+246,((1U & (~ (IData)(vlSelf->DotControl__DOT___12546_)))));
        bufp->chgBit(oldp+247,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21510___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___12546_)))))));
        bufp->chgBit(oldp+248,((1U & (~ (IData)(vlSelf->DotControl__DOT___21539___DOT___1_)))));
        bufp->chgBit(oldp+249,((1U & (~ (IData)(vlSelf->DotControl__DOT___21540___DOT___2_)))));
        bufp->chgBit(oldp+250,((((~ (IData)(vlSelf->DotControl__DOT___21107___DOT___1_)) 
                                 & (~ (IData)(vlSelf->DotControl__DOT___21432___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___12446_))));
        bufp->chgBit(oldp+251,(vlSelf->DotControl__DOT___12552_));
        bufp->chgBit(oldp+252,((1U & (~ (IData)(vlSelf->DotControl__DOT___12552_)))));
        bufp->chgBit(oldp+253,((1U & (~ (IData)(vlSelf->DotControl__DOT___21544___DOT___1_)))));
        bufp->chgBit(oldp+254,((1U & (~ (IData)(vlSelf->DotControl__DOT___21545___DOT___1_)))));
        bufp->chgBit(oldp+255,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21443___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21545___DOT___1_)))))));
        bufp->chgBit(oldp+256,(vlSelf->DotControl__DOT___12557_));
        bufp->chgBit(oldp+257,((1U & (~ (IData)(vlSelf->DotControl__DOT___21548___DOT___1_)))));
        bufp->chgBit(oldp+258,(vlSelf->DotControl__DOT___12559_));
        bufp->chgBit(oldp+259,((1U & (~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)))));
        bufp->chgBit(oldp+260,((1U & (~ (IData)(vlSelf->DotControl__DOT___21551___DOT___1_)))));
        bufp->chgBit(oldp+261,((1U & (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_)))));
        bufp->chgBit(oldp+262,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11845_))))));
        bufp->chgBit(oldp+263,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11845_))))))));
        bufp->chgBit(oldp+264,((1U & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))));
        bufp->chgBit(oldp+265,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))))));
        bufp->chgBit(oldp+266,((1U & (~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)))));
        bufp->chgBit(oldp+267,(vlSelf->DotControl__DOT___12568_));
        bufp->chgBit(oldp+268,(vlSelf->DotControl__DOT___12569_));
        bufp->chgBit(oldp+269,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21551___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12569_))))));
        bufp->chgBit(oldp+270,((1U & (~ (IData)(vlSelf->DotControl__DOT___21561___DOT___1_)))));
        bufp->chgBit(oldp+271,((1U & (~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)))));
        bufp->chgBit(oldp+272,((1U & (~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)))));
        bufp->chgBit(oldp+273,((1U & (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_)))));
        bufp->chgBit(oldp+274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))))));
        bufp->chgBit(oldp+275,((1U & (~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)))));
        bufp->chgBit(oldp+276,(vlSelf->DotControl__DOT___12577_));
        bufp->chgBit(oldp+277,((1U & (~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)))));
        bufp->chgBit(oldp+278,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21461___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21463___DOT___2_))) 
                                      | (IData)(vlSelf->DotControl__DOT___12577_)))));
        bufp->chgBit(oldp+279,(vlSelf->DotControl__DOT___12580_));
        bufp->chgBit(oldp+280,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12580_))))));
        bufp->chgBit(oldp+281,((1U & (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_)))));
        bufp->chgBit(oldp+282,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21561___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_)))))));
        bufp->chgBit(oldp+283,(vlSelf->DotControl__DOT___12584_));
        bufp->chgBit(oldp+284,((1U & (~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)))));
        bufp->chgBit(oldp+285,((1U & (~ (IData)(vlSelf->DotControl__DOT___21576___DOT___2_)))));
        bufp->chgBit(oldp+286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21160___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21576___DOT___2_))))));
        bufp->chgBit(oldp+287,((1U & (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))));
        bufp->chgBit(oldp+288,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))))));
        bufp->chgBit(oldp+289,(vlSelf->DotControl__DOT___12590_));
        bufp->chgBit(oldp+290,((1U & (~ (IData)(vlSelf->DotControl__DOT___12590_)))));
        bufp->chgBit(oldp+291,((1U & (~ (IData)(vlSelf->DotControl__DOT___21582___DOT___2_)))));
        bufp->chgBit(oldp+292,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12590_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21490___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21492___DOT___1_)))))));
        bufp->chgBit(oldp+293,((1U & (~ (IData)(vlSelf->DotControl__DOT___21584___DOT___1_)))));
        bufp->chgBit(oldp+294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21494___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21584___DOT___1_))))));
        bufp->chgBit(oldp+295,((1U & (~ (IData)(vlSelf->DotControl__DOT___21586___DOT___1_)))));
        bufp->chgBit(oldp+296,((1U & (~ (IData)(vlSelf->DotControl__DOT___21587___DOT___2_)))));
        bufp->chgBit(oldp+297,(((~ (IData)(vlSelf->DotControl__DOT___21586___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___21588___DOT___1_))));
        bufp->chgBit(oldp+298,(vlSelf->DotControl__DOT___12599_));
        bufp->chgBit(oldp+299,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12559_) 
                                         | (IData)(vlSelf->DotControl__DOT___12599_))))));
        bufp->chgBit(oldp+300,((1U & (~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)))));
        bufp->chgBit(oldp+301,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))))));
        bufp->chgBit(oldp+302,((1U & (~ (IData)(vlSelf->DotControl__DOT___21593___DOT___2_)))));
        bufp->chgBit(oldp+303,((1U & (~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)))));
        bufp->chgBit(oldp+304,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                            & (IData)(vlSelf->DotControl__DOT___12418_)))))));
        bufp->chgBit(oldp+305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                            | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                               & (IData)(vlSelf->DotControl__DOT___12418_))))))));
        bufp->chgBit(oldp+306,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                            & (IData)(vlSelf->DotControl__DOT___12529_)))))));
        bufp->chgBit(oldp+307,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                             | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                                & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                         ^ ((~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                  | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12418_))))))))));
        bufp->chgBit(oldp+308,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_))))))));
        bufp->chgBit(oldp+309,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___12210_) 
                                             & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_))))))));
        bufp->chgBit(oldp+310,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___12418_))))));
        bufp->chgBit(oldp+311,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___21525___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))))))));
        bufp->chgBit(oldp+312,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___21320___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))))))));
        bufp->chgBit(oldp+313,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_))))) 
                                         ^ (~ (1U & 
                                               ((((IData)(vlSelf->DotControl__DOT___21320___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                      & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))))))))));
        bufp->chgBit(oldp+314,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___12536_)))))));
        bufp->chgBit(oldp+315,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___21320___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                               ^ ((
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                       & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___12536_)))))))))));
        bufp->chgBit(oldp+316,((1U & (~ (1U & (~ ((
                                                   (((IData)(vlSelf->DotControl__DOT___21405___DOT___1_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                                  ^ 
                                                  (((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                                           & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                           & (IData)(vlSelf->DotControl__DOT___12418_))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                        & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12536_))))))))))));
        bufp->chgBit(oldp+317,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12530_)))))));
        bufp->chgBit(oldp+318,((1U & (~ (1U & (((((IData)(vlSelf->DotControl__DOT___21405___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                               ^ ((
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                                           & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                           & (IData)(vlSelf->DotControl__DOT___12418_))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                        & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12536_))))) 
                                                  ^ 
                                                  (~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___12530_)))))))))));
        bufp->chgBit(oldp+319,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)) 
                                         & (~ ((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___12542_))))))));
        bufp->chgBit(oldp+320,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)) 
                                            & (~ ((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12542_)))))))));
        bufp->chgBit(oldp+321,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___11825_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___12542_)))))))))));
        bufp->chgBit(oldp+322,((1U & (~ (1U & (((((
                                                   ((IData)(vlSelf->DotControl__DOT___21405___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___11825_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)) 
                                               ^ ((
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                                         | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                                            & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                         | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                            & (IData)(vlSelf->DotControl__DOT___12418_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                         & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___12536_))))) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12530_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12542_))))))))))));
        bufp->chgBit(oldp+323,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21510___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___12546_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21539___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___12552_))))))));
        bufp->chgBit(oldp+324,((1U & (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_)))));
        bufp->chgBit(oldp+325,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21540___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_)))))));
        bufp->chgBit(oldp+326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21540___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_))))));
        bufp->chgBit(oldp+327,((1U & (~ (IData)(vlSelf->DotControl__DOT___21621___DOT___4_)))));
        bufp->chgBit(oldp+328,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                            & (IData)(vlSelf->DotControl__DOT___11845_)))))));
        bufp->chgBit(oldp+329,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_))))));
        bufp->chgBit(oldp+330,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                         ^ (~ ((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_))))))));
        bufp->chgBit(oldp+331,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                            & (IData)(vlSelf->DotControl__DOT___12568_)))))));
        bufp->chgBit(oldp+332,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                               ^ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                                    & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                                       & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                                    | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                                       & (IData)(vlSelf->DotControl__DOT___12568_)))))))))));
        bufp->chgBit(oldp+333,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_))))))));
        bufp->chgBit(oldp+334,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))))));
        bufp->chgBit(oldp+335,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))));
        bufp->chgBit(oldp+336,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))))));
        bufp->chgBit(oldp+337,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))))))));
        bufp->chgBit(oldp+338,((1U & (~ (1U & (~ (((IData)(vlSelf->DotControl__DOT___12381_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))))))))));
        bufp->chgBit(oldp+339,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___12381_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))))))))));
        bufp->chgBit(oldp+340,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_))))))));
        bufp->chgBit(oldp+341,((1U & (~ ((~ (1U & (
                                                   ((IData)(vlSelf->DotControl__DOT___12381_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                                   ^ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))))))) 
                                         ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_))))))))));
        bufp->chgBit(oldp+342,((1U & (~ (1U & (~ ((
                                                   (((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___12381_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                                  ^ 
                                                  (((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                                           & (IData)(vlSelf->DotControl__DOT___12568_))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))))) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_)))))))))))));
        bufp->chgBit(oldp+343,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21551___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12569_))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___21561___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_)))))))));
        bufp->chgBit(oldp+344,((1U & (~ (1U & (((((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___12381_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                               ^ ((
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                                        | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                                           & (IData)(vlSelf->DotControl__DOT___12568_))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))))) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_)))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21551___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___12569_))) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21561___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_)))))))))))));
        bufp->chgBit(oldp+345,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)) 
                                         & (~ ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___12580_))))))));
        bufp->chgBit(oldp+346,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21365___DOT___1_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)) 
                                               & (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12580_))))))))));
        bufp->chgBit(oldp+347,((1U & (~ (1U & (~ (((IData)(vlSelf->DotControl__DOT___11866_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___21365___DOT___1_)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12580_))))))))))));
        bufp->chgBit(oldp+348,((1U & (~ (IData)(vlSelf->DotControl__DOT___21642___DOT___1_)))));
        bufp->chgBit(oldp+349,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___12584_)))))));
        bufp->chgBit(oldp+350,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21642___DOT___1_)) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12584_)))))))));
        bufp->chgBit(oldp+351,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___21642___DOT___1_) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___12584_)))) 
                                                  ^ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21160___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21576___DOT___2_))))))))));
        bufp->chgBit(oldp+352,((1U & (~ (IData)(vlSelf->DotControl__DOT___21646___DOT___3_)))));
        bufp->chgBit(oldp+353,(vlSelf->DotControl__DOT___12656_));
        bufp->chgBit(oldp+354,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21646___DOT___3_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21621___DOT___4_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21548___DOT___1_))))))));
        bufp->chgBit(oldp+355,(vlSelf->DotControl__DOT___12658_));
        bufp->chgBit(oldp+356,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                         | (IData)(vlSelf->DotControl__DOT___12658_))))));
        bufp->chgBit(oldp+357,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___12658_))))));
        bufp->chgBit(oldp+358,((1U & (~ (IData)(vlSelf->DotControl__DOT___12664_)))));
        bufp->chgBit(oldp+359,(vlSelf->DotControl__DOT___12664_));
        bufp->chgBit(oldp+360,(vlSelf->DotControl__DOT___12665_));
        bufp->chgBit(oldp+361,(vlSelf->DotControl__DOT___12666_));
        bufp->chgBit(oldp+362,(vlSelf->DotControl__DOT___12668_));
        bufp->chgBit(oldp+363,(vlSelf->DotControl__DOT___12669_));
        bufp->chgBit(oldp+364,(vlSelf->DotControl__DOT___12670_));
        bufp->chgBit(oldp+365,(vlSelf->DotControl__DOT___12671_));
        bufp->chgBit(oldp+366,(vlSelf->DotControl__DOT___12672_));
        bufp->chgBit(oldp+367,(vlSelf->DotControl__DOT___12673_));
        bufp->chgBit(oldp+368,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12673_) 
                                         | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_))))));
        bufp->chgBit(oldp+369,((1U & (~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                          | (IData)(vlSelf->DotControl__DOT___12670_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12673_))))));
        bufp->chgBit(oldp+370,((1U & (~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)))));
        bufp->chgBit(oldp+371,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12668_) 
                                         & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                            | (IData)(vlSelf->DotControl__DOT___12672_)))))));
        bufp->chgBit(oldp+372,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___12668_) 
                                                 & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                                    | (IData)(vlSelf->DotControl__DOT___12672_)))) 
                                             | (~ ((IData)(vlSelf->DotControl__DOT___12673_) 
                                                   | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12668_)))))));
        bufp->chgBit(oldp+373,((1U & (~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)))));
        bufp->chgBit(oldp+374,((1U & (~ (IData)(vlSelf->DotControl__DOT___12681_)))));
        bufp->chgBit(oldp+375,(vlSelf->DotControl__DOT___12681_));
        bufp->chgBit(oldp+376,(vlSelf->DotControl__DOT___12683_));
        bufp->chgBit(oldp+377,(vlSelf->DotControl__DOT___12684_));
        bufp->chgBit(oldp+378,(vlSelf->DotControl__DOT___12685_));
        bufp->chgBit(oldp+379,(vlSelf->DotControl__DOT___12686_));
        bufp->chgBit(oldp+380,(vlSelf->DotControl__DOT___12687_));
        bufp->chgBit(oldp+381,(vlSelf->DotControl__DOT___12688_));
        bufp->chgBit(oldp+382,(vlSelf->DotControl__DOT___12689_));
        bufp->chgBit(oldp+383,(vlSelf->DotControl__DOT___12690_));
        bufp->chgBit(oldp+384,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12690_) 
                                         | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_))))));
        bufp->chgBit(oldp+385,((1U & (~ (IData)(vlSelf->DotControl__DOT___21685___DOT___1_)))));
        bufp->chgBit(oldp+386,((1U & (~ (((IData)(vlSelf->DotControl__DOT___12683_) 
                                          | (IData)(vlSelf->DotControl__DOT___12687_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12690_))))));
        bufp->chgBit(oldp+387,((1U & (~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)))));
        bufp->chgBit(oldp+388,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12685_) 
                                         & (IData)(vlSelf->DotControl__DOT___21685___DOT___1_))))));
        bufp->chgBit(oldp+389,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12685_)) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___12685_) 
                                                & (IData)(vlSelf->DotControl__DOT___21685___DOT___1_))) 
                                            | (~ ((IData)(vlSelf->DotControl__DOT___12690_) 
                                                  | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_)))))))));
        bufp->chgBit(oldp+390,((1U & (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)))));
        bufp->chgBit(oldp+391,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))))));
        bufp->chgBit(oldp+392,((1U & (~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)))));
        bufp->chgBit(oldp+393,((1U & (~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)))));
        bufp->chgBit(oldp+394,((1U & (~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)))));
        bufp->chgBit(oldp+395,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12669_))))))));
        bufp->chgBit(oldp+396,(vlSelf->DotControl__DOT___12707_));
        bufp->chgBit(oldp+397,((1U & (~ (IData)(vlSelf->DotControl__DOT___12709_)))));
        bufp->chgBit(oldp+398,(vlSelf->DotControl__DOT___12709_));
        bufp->chgBit(oldp+399,(vlSelf->DotControl__DOT___12710_));
        bufp->chgBit(oldp+400,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21738___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_))))))));
        bufp->chgBit(oldp+401,((1U & (~ (IData)(vlSelf->DotControl__DOT___21706___DOT___1_)))));
        bufp->chgBit(oldp+402,((1U & (~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)))));
        bufp->chgBit(oldp+403,((1U & (~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)))));
        bufp->chgBit(oldp+404,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12686_))))))));
        bufp->chgBit(oldp+405,(vlSelf->DotControl__DOT___12718_));
        bufp->chgBit(oldp+406,((1U & (~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)))));
        bufp->chgBit(oldp+407,((1U & (~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)))));
        bufp->chgBit(oldp+408,(vlSelf->DotControl__DOT___12721_));
        bufp->chgBit(oldp+409,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21757___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_))))))));
        bufp->chgBit(oldp+410,((1U & (~ (IData)(vlSelf->DotControl__DOT___21717___DOT___1_)))));
        bufp->chgBit(oldp+411,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21706___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21717___DOT___1_)))))));
        bufp->chgBit(oldp+412,((1U & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_)))));
        bufp->chgBit(oldp+413,(vlSelf->DotControl__DOT___12726_));
        bufp->chgBit(oldp+414,((1U & (~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)))));
        bufp->chgBit(oldp+415,((1U & (~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)))));
        bufp->chgBit(oldp+416,((1U & (~ (IData)(vlSelf->DotControl__DOT___21727___DOT___1_)))));
        bufp->chgBit(oldp+417,((1U & (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)))));
        bufp->chgBit(oldp+418,((1U & (~ (IData)(vlSelf->DotControl__DOT___21729___DOT___1_)))));
        bufp->chgBit(oldp+419,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21729___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___12673_))))));
        bufp->chgBit(oldp+420,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12669_) 
                                         | (IData)(vlSelf->DotControl__DOT___12670_))))));
        bufp->chgBit(oldp+421,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12668_) 
                                         & (IData)(vlSelf->DotControl__DOT___12671_))))));
        bufp->chgBit(oldp+422,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12669_) 
                                         | ((IData)(vlSelf->DotControl__DOT___12670_) 
                                            & (IData)(vlSelf->DotControl__DOT___12672_)))))));
        bufp->chgBit(oldp+423,((((IData)(vlSelf->DotControl__DOT___12670_) 
                                 & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_))));
        bufp->chgBit(oldp+424,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((((IData)(vlSelf->DotControl__DOT___12670_) 
                                               & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                              | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12669_))) 
                                         | ((~ ((IData)(vlSelf->DotControl__DOT___21729___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___12673_))) 
                                            & (~ ((IData)(vlSelf->DotControl__DOT___12669_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___12670_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12672_))))))))));
        bufp->chgBit(oldp+425,((1U & (~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)))));
        bufp->chgBit(oldp+426,(vlSelf->DotControl__DOT___12743_));
        bufp->chgBit(oldp+427,((1U & (~ (IData)(vlSelf->DotControl__DOT___12743_)))));
        bufp->chgBit(oldp+428,((1U & (~ (IData)(vlSelf->DotControl__DOT___21740___DOT___3_)))));
        bufp->chgBit(oldp+429,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21740___DOT___3_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12743_))))));
        bufp->chgBit(oldp+430,((1U & (~ (IData)(vlSelf->DotControl__DOT___21742___DOT___1_)))));
        bufp->chgBit(oldp+431,((1U & (~ (IData)(vlSelf->DotControl__DOT___21792___DOT___1_)))));
        bufp->chgBit(oldp+432,((1U & (~ (IData)(vlSelf->DotControl__DOT___21744___DOT___1_)))));
        bufp->chgBit(oldp+433,((1U & (~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_)))));
        bufp->chgBit(oldp+434,((1U & (~ (IData)(vlSelf->DotControl__DOT___21746___DOT___1_)))));
        bufp->chgBit(oldp+435,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12689_))))));
        bufp->chgBit(oldp+436,((1U & (~ (IData)(vlSelf->DotControl__DOT___21749___DOT___1_)))));
        bufp->chgBit(oldp+437,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21749___DOT___1_))))));
        bufp->chgBit(oldp+438,((1U & (~ (IData)(vlSelf->DotControl__DOT___12757_)))));
        bufp->chgBit(oldp+439,(vlSelf->DotControl__DOT___12757_));
        bufp->chgBit(oldp+440,((((IData)(vlSelf->DotControl__DOT___12688_) 
                                 & (IData)(vlSelf->DotControl__DOT___12685_)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___12685_)) 
                                   & (IData)(vlSelf->DotControl__DOT___12684_)))));
        bufp->chgBit(oldp+441,((1U & (~ (IData)(vlSelf->DotControl__DOT___21754___DOT___4_)))));
        bufp->chgBit(oldp+442,(vlSelf->DotControl__DOT___12760_));
        bufp->chgBit(oldp+443,((1U & (~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)))));
        bufp->chgBit(oldp+444,(vlSelf->DotControl__DOT___12762_));
        bufp->chgBit(oldp+445,((1U & (~ (IData)(vlSelf->DotControl__DOT___12762_)))));
        bufp->chgBit(oldp+446,((1U & (~ (IData)(vlSelf->DotControl__DOT___21759___DOT___3_)))));
        bufp->chgBit(oldp+447,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21759___DOT___3_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12762_))))));
        bufp->chgBit(oldp+448,((1U & (~ (IData)(vlSelf->DotControl__DOT___21761___DOT___1_)))));
        bufp->chgBit(oldp+449,((1U & (~ (IData)(vlSelf->DotControl__DOT___21762___DOT___1_)))));
        bufp->chgBit(oldp+450,((1U & (~ (IData)(vlSelf->DotControl__DOT___21763___DOT___1_)))));
        bufp->chgBit(oldp+451,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21744___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21763___DOT___1_)))))));
        bufp->chgBit(oldp+452,(vlSelf->DotControl__DOT___12770_));
        bufp->chgBit(oldp+453,(vlSelf->DotControl__DOT___12771_));
        bufp->chgBit(oldp+454,((1U & (~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)))));
        bufp->chgBit(oldp+455,((1U & (~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)))));
        bufp->chgBit(oldp+456,((1U & (~ (IData)(vlSelf->DotControl__DOT___21772___DOT___1_)))));
        bufp->chgBit(oldp+457,((1U & (~ (IData)(vlSelf->DotControl__DOT___21773___DOT___1_)))));
        bufp->chgBit(oldp+458,((1U & (~ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)))));
        bufp->chgBit(oldp+459,((1U & (~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_)))));
        bufp->chgBit(oldp+460,((((IData)(vlSelf->DotControl__DOT___12668_) 
                                 & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_))));
        bufp->chgBit(oldp+461,((1U & (~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                          | (IData)(vlSelf->DotControl__DOT___12669_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12673_))))));
        bufp->chgBit(oldp+462,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                         | ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                                 | (IData)(vlSelf->DotControl__DOT___12669_)) 
                                                | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                            | ((((IData)(vlSelf->DotControl__DOT___12668_) 
                                                 & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                                | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                               & (IData)(vlSelf->DotControl__DOT___12670_))))))));
        bufp->chgBit(oldp+463,((1U & (~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)))));
        bufp->chgBit(oldp+464,(vlSelf->DotControl__DOT___12786_));
        bufp->chgBit(oldp+465,((1U & (~ (IData)(vlSelf->DotControl__DOT___21783___DOT___3_)))));
        bufp->chgBit(oldp+466,((1U & (~ (IData)(vlSelf->DotControl__DOT___12789_)))));
        bufp->chgBit(oldp+467,(vlSelf->DotControl__DOT___12789_));
        bufp->chgBit(oldp+468,((1U & (~ (IData)(vlSelf->DotControl__DOT___21786___DOT___1_)))));
        bufp->chgBit(oldp+469,(vlSelf->DotControl__DOT___12791_));
        bufp->chgBit(oldp+470,((1U & (~ (IData)(vlSelf->DotControl__DOT___21788___DOT___2_)))));
        bufp->chgBit(oldp+471,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21788___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12791_))))));
        bufp->chgBit(oldp+472,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21788___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21772___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12791_)))))));
        bufp->chgBit(oldp+473,((1U & (~ (IData)(vlSelf->DotControl__DOT___21791___DOT___1_)))));
        bufp->chgBit(oldp+474,(vlSelf->DotControl__DOT___12796_));
        bufp->chgBit(oldp+475,((1U & (~ (IData)(vlSelf->DotControl__DOT___21793___DOT___1_)))));
        bufp->chgBit(oldp+476,((1U & (~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)))));
        bufp->chgBit(oldp+477,(vlSelf->DotControl__DOT___12799_));
        bufp->chgBit(oldp+478,((1U & (~ (IData)(vlSelf->DotControl__DOT___21796___DOT___1_)))));
        bufp->chgBit(oldp+479,((1U & (~ (IData)(vlSelf->DotControl__DOT___21813___DOT___1_)))));
        bufp->chgBit(oldp+480,((1U & (~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)))));
        bufp->chgBit(oldp+481,((1U & (~ (((IData)(vlSelf->DotControl__DOT___12686_) 
                                          | (IData)(vlSelf->DotControl__DOT___12688_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12689_))))));
        bufp->chgBit(oldp+482,((1U & (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)))));
        bufp->chgBit(oldp+483,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12683_) 
                                         & (IData)(vlSelf->DotControl__DOT___12688_))))));
        bufp->chgBit(oldp+484,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___12688_) 
                                           & (IData)(vlSelf->DotControl__DOT___12686_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12690_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12683_))))));
        bufp->chgBit(oldp+485,((1U & (~ ((~ ((((IData)(vlSelf->DotControl__DOT___12688_) 
                                               & (IData)(vlSelf->DotControl__DOT___12686_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12690_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12683_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                               | (~ 
                                                  (((IData)(vlSelf->DotControl__DOT___12686_) 
                                                    | (IData)(vlSelf->DotControl__DOT___12688_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___12689_))))))))));
        bufp->chgBit(oldp+486,(vlSelf->DotControl__DOT___12809_));
        bufp->chgBit(oldp+487,((1U & (~ (IData)(vlSelf->DotControl__DOT___12809_)))));
        bufp->chgBit(oldp+488,((1U & (~ (IData)(vlSelf->DotControl__DOT___21807___DOT___3_)))));
        bufp->chgBit(oldp+489,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___22221___DOT___1_)))))));
        bufp->chgBit(oldp+490,((1U & (~ (IData)(vlSelf->DotControl__DOT___21809___DOT___3_)))));
        bufp->chgBit(oldp+491,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12760_)) 
                                         & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                            | (IData)(vlSelf->DotControl__DOT___12809_)))))));
        bufp->chgBit(oldp+492,((1U & (~ (IData)(vlSelf->DotControl__DOT___12816_)))));
        bufp->chgBit(oldp+493,(vlSelf->DotControl__DOT___12816_));
        bufp->chgBit(oldp+494,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21813___DOT___1_) 
                                         | ((~ ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___22221___DOT___1_)))) 
                                            & (~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___12760_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                                     | (IData)(vlSelf->DotControl__DOT___12809_))))))))));
        bufp->chgBit(oldp+495,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21813___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21807___DOT___3_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21809___DOT___3_))))))));
        bufp->chgBit(oldp+496,((1U & (~ (IData)(vlSelf->DotControl__DOT___21815___DOT___2_)))));
        bufp->chgBit(oldp+497,((1U & (~ (IData)(vlSelf->DotControl__DOT___21816___DOT___2_)))));
        bufp->chgBit(oldp+498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21815___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21816___DOT___2_))))));
        bufp->chgBit(oldp+499,((1U & (~ (IData)(vlSelf->DotControl__DOT___21818___DOT___2_)))));
        bufp->chgBit(oldp+500,(vlSelf->DotControl__DOT___12823_));
        bufp->chgBit(oldp+501,((1U & (~ (IData)(vlSelf->DotControl__DOT___21820___DOT___2_)))));
        bufp->chgBit(oldp+502,((1U & (~ (IData)(vlSelf->DotControl__DOT___21821___DOT___1_)))));
        bufp->chgBit(oldp+503,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21793___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21821___DOT___1_)))))));
        bufp->chgBit(oldp+504,((1U & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_)))));
        bufp->chgBit(oldp+505,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))));
        bufp->chgBit(oldp+506,((1U & (~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)))));
        bufp->chgBit(oldp+507,((1U & (~ (IData)(vlSelf->DotControl__DOT___21829___DOT___1_)))));
        bufp->chgBit(oldp+508,(vlSelf->DotControl__DOT___12833_));
        bufp->chgBit(oldp+509,((1U & (~ (IData)(vlSelf->DotControl__DOT___21831___DOT___1_)))));
        bufp->chgBit(oldp+510,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12666_) 
                                         | (IData)(vlSelf->DotControl__DOT___12669_))))));
        bufp->chgBit(oldp+511,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12672_))) 
                                         | (IData)(vlSelf->DotControl__DOT___12668_))))));
        bufp->chgBit(oldp+512,((1U & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_)))));
        bufp->chgBit(oldp+513,((1U & (~ (IData)(vlSelf->DotControl__DOT___21836___DOT___1_)))));
        bufp->chgBit(oldp+514,(vlSelf->DotControl__DOT___12840_));
        bufp->chgBit(oldp+515,((1U & (~ (IData)(vlSelf->DotControl__DOT___21838___DOT___2_)))));
        bufp->chgBit(oldp+516,((1U & (~ (IData)(vlSelf->DotControl__DOT___21839___DOT___1_)))));
        bufp->chgBit(oldp+517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21838___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21839___DOT___1_))))));
        bufp->chgBit(oldp+518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21838___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21839___DOT___1_))))));
        bufp->chgBit(oldp+519,(((IData)(vlSelf->DotControl__DOT___21838___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___21839___DOT___1_))));
        bufp->chgBit(oldp+520,((1U & (~ (IData)(vlSelf->DotControl__DOT___21843___DOT___1_)))));
        bufp->chgBit(oldp+521,(((~ (IData)(vlSelf->DotControl__DOT___21843___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12833_))));
        bufp->chgBit(oldp+522,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21843___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12833_)))));
        bufp->chgBit(oldp+523,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21843___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___12833_))))));
        bufp->chgBit(oldp+524,((1U & (~ (IData)(vlSelf->DotControl__DOT___21847___DOT___1_)))));
        bufp->chgBit(oldp+525,((1U & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))));
        bufp->chgBit(oldp+526,((1U & (~ (IData)(vlSelf->DotControl__DOT___21849___DOT___1_)))));
        bufp->chgBit(oldp+527,((1U & (~ (IData)(vlSelf->DotControl__DOT___12854_)))));
        bufp->chgBit(oldp+528,(vlSelf->DotControl__DOT___12854_));
        bufp->chgBit(oldp+529,(vlSelf->DotControl__DOT___12855_));
        bufp->chgBit(oldp+530,((1U & (~ (IData)(vlSelf->DotControl__DOT___21853___DOT___1_)))));
        bufp->chgBit(oldp+531,((1U & (~ (IData)(vlSelf->DotControl__DOT___21854___DOT___1_)))));
        bufp->chgBit(oldp+532,((1U & (~ (IData)(vlSelf->DotControl__DOT___21855___DOT___1_)))));
        bufp->chgBit(oldp+533,((1U & (~ (IData)(vlSelf->DotControl__DOT___21856___DOT___1_)))));
        bufp->chgBit(oldp+534,((1U & (~ (IData)(vlSelf->DotControl__DOT___21857___DOT___1_)))));
        bufp->chgBit(oldp+535,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21815___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21818___DOT___2_)))))));
        bufp->chgBit(oldp+536,((1U & (~ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)))));
        bufp->chgBit(oldp+537,((1U & (~ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)))));
        bufp->chgBit(oldp+538,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12684_) 
                                         | (IData)(vlSelf->DotControl__DOT___12686_))))));
        bufp->chgBit(oldp+539,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12689_))) 
                                         | (IData)(vlSelf->DotControl__DOT___12685_))))));
        bufp->chgBit(oldp+540,((1U & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_)))));
        bufp->chgBit(oldp+541,((1U & (~ (IData)(vlSelf->DotControl__DOT___21865___DOT___1_)))));
        bufp->chgBit(oldp+542,(vlSelf->DotControl__DOT___12869_));
        bufp->chgBit(oldp+543,((1U & (~ (IData)(vlSelf->DotControl__DOT___21867___DOT___2_)))));
        bufp->chgBit(oldp+544,((1U & (~ (IData)(vlSelf->DotControl__DOT___21868___DOT___1_)))));
        bufp->chgBit(oldp+545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21867___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21868___DOT___1_))))));
        bufp->chgBit(oldp+546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21867___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21868___DOT___1_))))));
        bufp->chgBit(oldp+547,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21867___DOT___2_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21868___DOT___1_))))));
        bufp->chgBit(oldp+548,((1U & (~ (IData)(vlSelf->DotControl__DOT___21872___DOT___1_)))));
        bufp->chgBit(oldp+549,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21872___DOT___1_)))))));
        bufp->chgBit(oldp+550,(vlSelf->DotControl__DOT___12877_));
        bufp->chgBit(oldp+551,((1U & (~ (IData)(vlSelf->DotControl__DOT___21875___DOT___1_)))));
        bufp->chgBit(oldp+552,((1U & (~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)))));
        bufp->chgBit(oldp+553,((1U & (~ (IData)(vlSelf->DotControl__DOT___21877___DOT___1_)))));
        bufp->chgBit(oldp+554,(vlSelf->DotControl__DOT___12881_));
        bufp->chgBit(oldp+555,(vlSelf->DotControl__DOT___12882_));
        bufp->chgBit(oldp+556,(((IData)(vlSelf->DotControl__DOT___12877_) 
                                & (IData)(vlSelf->DotControl__DOT___12882_))));
        bufp->chgBit(oldp+557,((1U & (~ (IData)(vlSelf->DotControl__DOT___21881___DOT___1_)))));
        bufp->chgBit(oldp+558,((1U & (~ (IData)(vlSelf->DotControl__DOT___12886_)))));
        bufp->chgBit(oldp+559,(vlSelf->DotControl__DOT___12886_));
        bufp->chgBit(oldp+560,(vlSelf->DotControl__DOT___12887_));
        bufp->chgBit(oldp+561,((1U & (~ (IData)(vlSelf->DotControl__DOT___21885___DOT___1_)))));
        bufp->chgBit(oldp+562,((1U & (~ (IData)(vlSelf->DotControl__DOT___21886___DOT___1_)))));
        bufp->chgBit(oldp+563,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21857___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21886___DOT___1_)))))));
        bufp->chgBit(oldp+564,(vlSelf->DotControl__DOT___12891_));
        bufp->chgBit(oldp+565,(vlSelf->DotControl__DOT___12892_));
        bufp->chgBit(oldp+566,((1U & (~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)))));
        bufp->chgBit(oldp+567,((1U & (~ (IData)(vlSelf->DotControl__DOT___21894___DOT___2_)))));
        bufp->chgBit(oldp+568,((1U & (~ (IData)(vlSelf->DotControl__DOT___21895___DOT___1_)))));
        bufp->chgBit(oldp+569,((1U & (~ (IData)(vlSelf->DotControl__DOT___21896___DOT___1_)))));
        bufp->chgBit(oldp+570,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                              | (IData)(vlSelf->DotControl__DOT___12670_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21729___DOT___1_))))))));
        bufp->chgBit(oldp+571,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_))))))));
        bufp->chgBit(oldp+572,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21900___DOT___1_))))));
        bufp->chgBit(oldp+573,((1U & (~ (IData)(vlSelf->DotControl__DOT___21900___DOT___3_)))));
        bufp->chgBit(oldp+574,((1U & (~ (IData)(vlSelf->DotControl__DOT___21901___DOT___1_)))));
        bufp->chgBit(oldp+575,((1U & (~ (IData)(vlSelf->DotControl__DOT___21902___DOT___3_)))));
        bufp->chgBit(oldp+576,((1U & (~ (IData)(vlSelf->DotControl__DOT___21903___DOT___2_)))));
        bufp->chgBit(oldp+577,((1U & (~ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)))));
        bufp->chgBit(oldp+578,((1U & (~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)))));
        bufp->chgBit(oldp+579,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21836___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_))))))));
        bufp->chgBit(oldp+580,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21908___DOT___1_))))));
        bufp->chgBit(oldp+581,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21908___DOT___1_))))));
        bufp->chgBit(oldp+582,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21836___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_))))))))));
        bufp->chgBit(oldp+583,((1U & (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___1_)))));
        bufp->chgBit(oldp+584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21895___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___1_))))));
        bufp->chgBit(oldp+585,(vlSelf->DotControl__DOT___12914_));
        bufp->chgBit(oldp+586,((1U & (~ (IData)(vlSelf->DotControl__DOT___21913___DOT___1_)))));
        bufp->chgBit(oldp+587,((1U & (~ (IData)(vlSelf->DotControl__DOT___21914___DOT___1_)))));
        bufp->chgBit(oldp+588,((1U & (~ (IData)(vlSelf->DotControl__DOT___21915___DOT___1_)))));
        bufp->chgBit(oldp+589,((1U & (~ (IData)(vlSelf->DotControl__DOT___21916___DOT___1_)))));
        bufp->chgBit(oldp+590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21915___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21916___DOT___1_))))));
        bufp->chgBit(oldp+591,(vlSelf->DotControl__DOT___12920_));
        bufp->chgBit(oldp+592,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21914___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___12920_))))));
        bufp->chgBit(oldp+593,((1U & (~ (IData)(vlSelf->DotControl__DOT___21920___DOT___1_)))));
        bufp->chgBit(oldp+594,((1U & (~ (IData)(vlSelf->DotControl__DOT___21921___DOT___1_)))));
        bufp->chgBit(oldp+595,(vlSelf->DotControl__DOT___12924_));
        bufp->chgBit(oldp+596,((1U & (~ (IData)(vlSelf->DotControl__DOT___21923___DOT___1_)))));
        bufp->chgBit(oldp+597,(vlSelf->DotControl__DOT___12926_));
        bufp->chgBit(oldp+598,((1U & (~ (IData)(vlSelf->DotControl__DOT___21925___DOT___1_)))));
        bufp->chgBit(oldp+599,((1U & (~ (IData)(vlSelf->DotControl__DOT___21926___DOT___1_)))));
        bufp->chgBit(oldp+600,((1U & (~ (IData)(vlSelf->DotControl__DOT___21927___DOT___1_)))));
        bufp->chgBit(oldp+601,(vlSelf->DotControl__DOT___12930_));
        bufp->chgBit(oldp+602,(vlSelf->DotControl__DOT___12931_));
        bufp->chgBit(oldp+603,((1U & (~ (IData)(vlSelf->DotControl__DOT___21930___DOT___2_)))));
        bufp->chgBit(oldp+604,((1U & (~ (IData)(vlSelf->DotControl__DOT___21931___DOT___1_)))));
        bufp->chgBit(oldp+605,((1U & (~ (IData)(vlSelf->DotControl__DOT___21932___DOT___1_)))));
        bufp->chgBit(oldp+606,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___12683_) 
                                              | (IData)(vlSelf->DotControl__DOT___12687_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12690_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                            & (~ ((IData)(vlSelf->DotControl__DOT___12683_) 
                                                  & (IData)(vlSelf->DotControl__DOT___12688_)))))))));
        bufp->chgBit(oldp+607,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_))))))));
        bufp->chgBit(oldp+608,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21936___DOT___1_))))));
        bufp->chgBit(oldp+609,((1U & (~ (IData)(vlSelf->DotControl__DOT___21936___DOT___3_)))));
        bufp->chgBit(oldp+610,((1U & (~ (IData)(vlSelf->DotControl__DOT___21937___DOT___1_)))));
        bufp->chgBit(oldp+611,((1U & (~ (IData)(vlSelf->DotControl__DOT___21938___DOT___3_)))));
        bufp->chgBit(oldp+612,((1U & (~ (IData)(vlSelf->DotControl__DOT___21939___DOT___2_)))));
        bufp->chgBit(oldp+613,((1U & (~ (IData)(vlSelf->DotControl__DOT___21940___DOT___1_)))));
        bufp->chgBit(oldp+614,((1U & (~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)))));
        bufp->chgBit(oldp+615,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21865___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_))))))));
        bufp->chgBit(oldp+616,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21944___DOT___1_))))));
        bufp->chgBit(oldp+617,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21944___DOT___1_))))));
        bufp->chgBit(oldp+618,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21865___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_))))))))));
        bufp->chgBit(oldp+619,((1U & (~ (IData)(vlSelf->DotControl__DOT___21946___DOT___1_)))));
        bufp->chgBit(oldp+620,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21931___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21946___DOT___1_)))))));
        bufp->chgBit(oldp+621,((1U & (~ (IData)(vlSelf->DotControl__DOT___21948___DOT___1_)))));
        bufp->chgBit(oldp+622,((1U & (~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_)))));
        bufp->chgBit(oldp+623,((1U & (~ (IData)(vlSelf->DotControl__DOT___21950___DOT___1_)))));
        bufp->chgBit(oldp+624,((1U & (~ (IData)(vlSelf->DotControl__DOT___21951___DOT___1_)))));
        bufp->chgBit(oldp+625,((1U & (~ (IData)(vlSelf->DotControl__DOT___21952___DOT___1_)))));
        bufp->chgBit(oldp+626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21951___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21952___DOT___1_))))));
        bufp->chgBit(oldp+627,(vlSelf->DotControl__DOT___12956_));
        bufp->chgBit(oldp+628,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21950___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___12956_))))));
        bufp->chgBit(oldp+629,(vlSelf->DotControl__DOT___12958_));
        bufp->chgBit(oldp+630,(vlSelf->DotControl__DOT___12959_));
        bufp->chgBit(oldp+631,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12959_) 
                                         & (IData)(vlSelf->DotControl__DOT___21930___DOT___2_))))));
        bufp->chgBit(oldp+632,(vlSelf->DotControl__DOT___12961_));
        bufp->chgBit(oldp+633,((1U & (~ (IData)(vlSelf->DotControl__DOT___21960___DOT___1_)))));
        bufp->chgBit(oldp+634,((1U & (~ (IData)(vlSelf->DotControl__DOT___21961___DOT___1_)))));
        bufp->chgBit(oldp+635,((1U & (~ (IData)(vlSelf->DotControl__DOT___21962___DOT___1_)))));
        bufp->chgBit(oldp+636,((1U & (~ (IData)(vlSelf->DotControl__DOT___21963___DOT___2_)))));
        bufp->chgBit(oldp+637,((1U & (~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)))));
        bufp->chgBit(oldp+638,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12931_))))));
        bufp->chgBit(oldp+639,((1U & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)))));
        bufp->chgBit(oldp+640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))));
        bufp->chgBit(oldp+641,((1U & (~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)))));
        bufp->chgBit(oldp+642,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12924_) 
                                         & (IData)(vlSelf->DotControl__DOT___12926_))))));
        bufp->chgBit(oldp+643,((1U & (~ (IData)(vlSelf->DotControl__DOT___21973___DOT___2_)))));
        bufp->chgBit(oldp+644,((1U & (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)))));
        bufp->chgBit(oldp+645,(vlSelf->DotControl__DOT___12976_));
        bufp->chgBit(oldp+646,(vlSelf->DotControl__DOT___12977_));
        bufp->chgBit(oldp+647,((1U & (~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)))));
        bufp->chgBit(oldp+648,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12673_))))));
        bufp->chgBit(oldp+649,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___12977_))));
        bufp->chgBit(oldp+650,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12672_))))));
        bufp->chgBit(oldp+651,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12672_))))))));
        bufp->chgBit(oldp+652,((1U & (~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)))));
        bufp->chgBit(oldp+653,((1U & (~ (IData)(vlSelf->DotControl__DOT___21983___DOT___1_)))));
        bufp->chgBit(oldp+654,((1U & (~ (IData)(vlSelf->DotControl__DOT___21984___DOT___2_)))));
        bufp->chgBit(oldp+655,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21983___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21984___DOT___2_))))));
        bufp->chgBit(oldp+656,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21984___DOT___2_) 
                                         & ((IData)(vlSelf->DotControl__DOT___12664_) 
                                            | ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___12672_))))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___12977_)))))))));
        bufp->chgBit(oldp+657,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21983___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21984___DOT___2_))))));
        bufp->chgBit(oldp+658,(vlSelf->DotControl__DOT___12989_));
        bufp->chgBit(oldp+659,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12989_))))));
        bufp->chgBit(oldp+660,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12989_))))));
        bufp->chgBit(oldp+661,((1U ^ ((IData)(vlSelf->DotControl__DOT___21974___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___12989_)))));
        bufp->chgBit(oldp+662,((1U & (~ (IData)(vlSelf->DotControl__DOT___21997___DOT___1_)))));
        bufp->chgBit(oldp+663,((1U & (~ (IData)(vlSelf->DotControl__DOT___21993___DOT___1_)))));
        bufp->chgBit(oldp+664,((1U & (~ (IData)(vlSelf->DotControl__DOT___21994___DOT___1_)))));
        bufp->chgBit(oldp+665,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21993___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21994___DOT___1_)))))));
        bufp->chgBit(oldp+666,(vlSelf->DotControl__DOT___12997_));
        bufp->chgBit(oldp+667,(((IData)(vlSelf->DotControl__DOT___21997___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___12997_))));
        bufp->chgBit(oldp+668,((1U & (~ (IData)(vlSelf->DotControl__DOT___13000_)))));
        bufp->chgBit(oldp+669,(vlSelf->DotControl__DOT___13000_));
        bufp->chgBit(oldp+670,((1U & (~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_)))));
        bufp->chgBit(oldp+671,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21973___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_)))))));
        bufp->chgBit(oldp+672,(vlSelf->DotControl__DOT___13003_));
        bufp->chgBit(oldp+673,((1U & (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_)))));
        bufp->chgBit(oldp+674,((1U & (~ (IData)(vlSelf->DotControl__DOT___22004___DOT___1_)))));
        bufp->chgBit(oldp+675,((1U & (~ (IData)(vlSelf->DotControl__DOT___22005___DOT___2_)))));
        bufp->chgBit(oldp+676,(((~ (IData)(vlSelf->DotControl__DOT___22004___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___22006___DOT___1_))));
        bufp->chgBit(oldp+677,((1U & (~ (IData)(vlSelf->DotControl__DOT___22007___DOT___1_)))));
        bufp->chgBit(oldp+678,((1U & (~ (IData)(vlSelf->DotControl__DOT___22008___DOT___1_)))));
        bufp->chgBit(oldp+679,((1U & (~ (IData)(vlSelf->DotControl__DOT___22009___DOT___2_)))));
        bufp->chgBit(oldp+680,((1U & (~ (IData)(vlSelf->DotControl__DOT___22010___DOT___1_)))));
        bufp->chgBit(oldp+681,((1U & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))));
        bufp->chgBit(oldp+682,((1U & (~ (IData)(vlSelf->DotControl__DOT___22012___DOT___1_)))));
        bufp->chgBit(oldp+683,((1U & (~ (IData)(vlSelf->DotControl__DOT___22013___DOT___1_)))));
        bufp->chgBit(oldp+684,((1U & (~ (IData)(vlSelf->DotControl__DOT___22014___DOT___1_)))));
        bufp->chgBit(oldp+685,((1U & (~ (IData)(vlSelf->DotControl__DOT___22015___DOT___1_)))));
        bufp->chgBit(oldp+686,((1U & (~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)))));
        bufp->chgBit(oldp+687,((1U & (~ (IData)(vlSelf->DotControl__DOT___22017___DOT___1_)))));
        bufp->chgBit(oldp+688,(vlSelf->DotControl__DOT___13019_));
        bufp->chgBit(oldp+689,(vlSelf->DotControl__DOT___13020_));
        bufp->chgBit(oldp+690,((1U & (~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)))));
        bufp->chgBit(oldp+691,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12690_))))));
        bufp->chgBit(oldp+692,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___13020_))));
        bufp->chgBit(oldp+693,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12689_))))));
        bufp->chgBit(oldp+694,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12689_))))))));
        bufp->chgBit(oldp+695,((1U & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)))));
        bufp->chgBit(oldp+696,((1U & (~ (IData)(vlSelf->DotControl__DOT___22026___DOT___1_)))));
        bufp->chgBit(oldp+697,((1U & (~ (IData)(vlSelf->DotControl__DOT___22027___DOT___2_)))));
        bufp->chgBit(oldp+698,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22026___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___22027___DOT___2_))))));
        bufp->chgBit(oldp+699,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22027___DOT___2_) 
                                         & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                            | ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___12689_))))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___13020_)))))))));
        bufp->chgBit(oldp+700,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22026___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___22027___DOT___2_))))));
        bufp->chgBit(oldp+701,(vlSelf->DotControl__DOT___13032_));
        bufp->chgBit(oldp+702,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22017___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13032_))))));
        bufp->chgBit(oldp+703,((1U & (~ (IData)(vlSelf->DotControl__DOT___22033___DOT___1_)))));
        bufp->chgBit(oldp+704,((1U & (~ (IData)(vlSelf->DotControl__DOT___22034___DOT___1_)))));
        bufp->chgBit(oldp+705,((1U & (~ (IData)(vlSelf->DotControl__DOT___22035___DOT___1_)))));
        bufp->chgBit(oldp+706,((1U & (~ (IData)(vlSelf->DotControl__DOT___22036___DOT___1_)))));
        bufp->chgBit(oldp+707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22035___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22036___DOT___1_))))));
        bufp->chgBit(oldp+708,(vlSelf->DotControl__DOT___13039_));
        bufp->chgBit(oldp+709,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22034___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___13039_))))));
        bufp->chgBit(oldp+710,((1U & (~ (IData)(vlSelf->DotControl__DOT___13042_)))));
        bufp->chgBit(oldp+711,(vlSelf->DotControl__DOT___13042_));
        bufp->chgBit(oldp+712,((1U & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_)))));
        bufp->chgBit(oldp+713,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_)))))));
        bufp->chgBit(oldp+714,((1U & (~ (IData)(vlSelf->DotControl__DOT___22044___DOT___1_)))));
        bufp->chgBit(oldp+715,(vlSelf->DotControl__DOT___13046_));
        bufp->chgBit(oldp+716,((1U & (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_)))));
        bufp->chgBit(oldp+717,((1U & (~ (IData)(vlSelf->DotControl__DOT___22047___DOT___1_)))));
        bufp->chgBit(oldp+718,(vlSelf->DotControl__DOT___13049_));
        bufp->chgBit(oldp+719,((1U & (~ (IData)(vlSelf->DotControl__DOT___22049___DOT___1_)))));
        bufp->chgBit(oldp+720,(vlSelf->DotControl__DOT___13051_));
        bufp->chgBit(oldp+721,((1U & (~ (IData)(vlSelf->DotControl__DOT___22051___DOT___1_)))));
        bufp->chgBit(oldp+722,((1U & (~ (IData)(vlSelf->DotControl__DOT___22052___DOT___1_)))));
        bufp->chgBit(oldp+723,((1U & (~ (IData)(vlSelf->DotControl__DOT___22053___DOT___2_)))));
        bufp->chgBit(oldp+724,((1U & (~ (IData)(vlSelf->DotControl__DOT___22054___DOT___1_)))));
        bufp->chgBit(oldp+725,(vlSelf->DotControl__DOT___13056_));
        bufp->chgBit(oldp+726,((1U & (~ (IData)(vlSelf->DotControl__DOT___13056_)))));
        bufp->chgBit(oldp+727,((1U & (~ (IData)(vlSelf->DotControl__DOT___22057___DOT___1_)))));
        bufp->chgBit(oldp+728,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22014___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22057___DOT___1_)))))));
        bufp->chgBit(oldp+729,(vlSelf->DotControl__DOT___13060_));
        bufp->chgBit(oldp+730,(vlSelf->DotControl__DOT___13061_));
        bufp->chgBit(oldp+731,((1U & (~ (IData)(vlSelf->DotControl__DOT___13064_)))));
        bufp->chgBit(oldp+732,(vlSelf->DotControl__DOT___13064_));
        bufp->chgBit(oldp+733,((1U & (~ (IData)(vlSelf->DotControl__DOT___22065___DOT___2_)))));
        bufp->chgBit(oldp+734,((1U & (~ (IData)(vlSelf->DotControl__DOT___22066___DOT___1_)))));
        bufp->chgBit(oldp+735,((1U & (~ (IData)(vlSelf->DotControl__DOT___22067___DOT___2_)))));
        bufp->chgBit(oldp+736,((1U & (~ (IData)(vlSelf->DotControl__DOT___22068___DOT___2_)))));
        bufp->chgBit(oldp+737,(vlSelf->DotControl__DOT___13069_));
        bufp->chgBit(oldp+738,((1U & (~ (IData)(vlSelf->DotControl__DOT___22070___DOT___1_)))));
        bufp->chgBit(oldp+739,((1U & (~ (IData)(vlSelf->DotControl__DOT___22071___DOT___1_)))));
        bufp->chgBit(oldp+740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22070___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22071___DOT___1_))))));
        bufp->chgBit(oldp+741,((1U & (~ (IData)(vlSelf->DotControl__DOT___22073___DOT___1_)))));
        bufp->chgBit(oldp+742,((1U & (~ (IData)(vlSelf->DotControl__DOT___22074___DOT___1_)))));
        bufp->chgBit(oldp+743,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22067___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22074___DOT___1_)))))));
        bufp->chgBit(oldp+744,(vlSelf->DotControl__DOT___13076_));
        bufp->chgBit(oldp+745,((1U & (~ (IData)(vlSelf->DotControl__DOT___22077___DOT___1_)))));
        bufp->chgBit(oldp+746,((1U & (~ (IData)(vlSelf->DotControl__DOT___22078___DOT___2_)))));
        bufp->chgBit(oldp+747,((1U & (~ (IData)(vlSelf->DotControl__DOT___22079___DOT___1_)))));
        bufp->chgBit(oldp+748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22078___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22079___DOT___1_))))));
        bufp->chgBit(oldp+749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22078___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22079___DOT___1_))))));
        bufp->chgBit(oldp+750,(((IData)(vlSelf->DotControl__DOT___22078___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___22079___DOT___1_))));
        bufp->chgBit(oldp+751,((1U & (~ (IData)(vlSelf->DotControl__DOT___22083___DOT___1_)))));
        bufp->chgBit(oldp+752,((1U & (~ (IData)(vlSelf->DotControl__DOT___13085_)))));
        bufp->chgBit(oldp+753,(vlSelf->DotControl__DOT___13085_));
        bufp->chgBit(oldp+754,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22066___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13085_))))));
        bufp->chgBit(oldp+755,((1U & (~ (IData)(vlSelf->DotControl__DOT___22087___DOT___1_)))));
        bufp->chgBit(oldp+756,((1U & (~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)))));
        bufp->chgBit(oldp+757,(vlSelf->DotControl__DOT___13089_));
        bufp->chgBit(oldp+758,((1U & (~ (IData)(vlSelf->DotControl__DOT___13089_)))));
        bufp->chgBit(oldp+759,(vlSelf->DotControl__DOT___13091_));
        bufp->chgBit(oldp+760,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13089_) 
                                         | (IData)(vlSelf->DotControl__DOT___22091___DOT___1_))))));
        bufp->chgBit(oldp+761,((1U & (~ (IData)(vlSelf->DotControl__DOT___22093___DOT___1_)))));
        bufp->chgBit(oldp+762,((1U & (~ (IData)(vlSelf->DotControl__DOT___22094___DOT___1_)))));
        bufp->chgBit(oldp+763,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22093___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___22094___DOT___2_)))));
        bufp->chgBit(oldp+764,((1U & (~ (IData)(vlSelf->DotControl__DOT___22096___DOT___1_)))));
        bufp->chgBit(oldp+765,((1U & (~ (IData)(vlSelf->DotControl__DOT___22097___DOT___1_)))));
        bufp->chgBit(oldp+766,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22065___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22097___DOT___1_)))))));
        bufp->chgBit(oldp+767,(vlSelf->DotControl__DOT___13099_));
        bufp->chgBit(oldp+768,(((~ (IData)(vlSelf->DotControl__DOT___22005___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___13099_))));
        bufp->chgBit(oldp+769,(vlSelf->DotControl__DOT___13101_));
        bufp->chgBit(oldp+770,((1U & (~ (IData)(vlSelf->DotControl__DOT___22102___DOT___1_)))));
        bufp->chgBit(oldp+771,((1U & (~ (IData)(vlSelf->DotControl__DOT___22103___DOT___1_)))));
        bufp->chgBit(oldp+772,((1U & (~ (IData)(vlSelf->DotControl__DOT___13105_)))));
        bufp->chgBit(oldp+773,(vlSelf->DotControl__DOT___13105_));
        bufp->chgBit(oldp+774,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22103___DOT___1_)))))));
        bufp->chgBit(oldp+775,(vlSelf->DotControl__DOT___13107_));
        bufp->chgBit(oldp+776,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22013___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13107_))))));
        bufp->chgBit(oldp+777,((1U & (~ (IData)(vlSelf->DotControl__DOT___22109___DOT___1_)))));
        bufp->chgBit(oldp+778,((1U & (~ (IData)(vlSelf->DotControl__DOT___22110___DOT___1_)))));
        bufp->chgBit(oldp+779,((1U & (~ (IData)(vlSelf->DotControl__DOT___22111___DOT___1_)))));
        bufp->chgBit(oldp+780,((1U & (~ (IData)(vlSelf->DotControl__DOT___22112___DOT___2_)))));
        bufp->chgBit(oldp+781,((1U & (~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)))));
        bufp->chgBit(oldp+782,(vlSelf->DotControl__DOT___13114_));
        bufp->chgBit(oldp+783,((1U & (~ (IData)(vlSelf->DotControl__DOT___22115___DOT___1_)))));
        bufp->chgBit(oldp+784,((1U & (~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)))));
        bufp->chgBit(oldp+785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_))))));
        bufp->chgBit(oldp+786,((1U & (~ (IData)(vlSelf->DotControl__DOT___22118___DOT___1_)))));
        bufp->chgBit(oldp+787,((1U & (~ (IData)(vlSelf->DotControl__DOT___22119___DOT___1_)))));
        bufp->chgBit(oldp+788,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22112___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22119___DOT___1_)))))));
        bufp->chgBit(oldp+789,(vlSelf->DotControl__DOT___13121_));
        bufp->chgBit(oldp+790,((1U & (~ (IData)(vlSelf->DotControl__DOT___22122___DOT___1_)))));
        bufp->chgBit(oldp+791,((1U & (~ (IData)(vlSelf->DotControl__DOT___22123___DOT___2_)))));
        bufp->chgBit(oldp+792,((1U & (~ (IData)(vlSelf->DotControl__DOT___22124___DOT___1_)))));
        bufp->chgBit(oldp+793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22123___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22124___DOT___1_))))));
        bufp->chgBit(oldp+794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22123___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22124___DOT___1_))))));
        bufp->chgBit(oldp+795,(((IData)(vlSelf->DotControl__DOT___22123___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___22124___DOT___1_))));
        bufp->chgBit(oldp+796,((1U & (~ (IData)(vlSelf->DotControl__DOT___22128___DOT___1_)))));
        bufp->chgBit(oldp+797,((1U & (~ (IData)(vlSelf->DotControl__DOT___13130_)))));
        bufp->chgBit(oldp+798,(vlSelf->DotControl__DOT___13130_));
        bufp->chgBit(oldp+799,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22111___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13130_))))));
        bufp->chgBit(oldp+800,((1U & (~ (IData)(vlSelf->DotControl__DOT___22132___DOT___1_)))));
        bufp->chgBit(oldp+801,(vlSelf->DotControl__DOT___13133_));
        bufp->chgBit(oldp+802,((1U & (~ (IData)(vlSelf->DotControl__DOT___13133_)))));
        bufp->chgBit(oldp+803,((1U & (~ (IData)(vlSelf->DotControl__DOT___22135___DOT___1_)))));
        bufp->chgBit(oldp+804,((1U & (~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)))));
        bufp->chgBit(oldp+805,(vlSelf->DotControl__DOT___13137_));
        bufp->chgBit(oldp+806,((1U & (~ (IData)(vlSelf->DotControl__DOT___13137_)))));
        bufp->chgBit(oldp+807,((1U & (~ (IData)(vlSelf->DotControl__DOT___22139___DOT___1_)))));
        bufp->chgBit(oldp+808,((1U & (~ (IData)(vlSelf->DotControl__DOT___22140___DOT___1_)))));
        bufp->chgBit(oldp+809,((1U & (~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)))));
        bufp->chgBit(oldp+810,(vlSelf->DotControl__DOT___13142_));
        bufp->chgBit(oldp+811,(vlSelf->DotControl__DOT___13143_));
        bufp->chgBit(oldp+812,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22110___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13143_))))));
        bufp->chgBit(oldp+813,((1U & (~ (IData)(vlSelf->DotControl__DOT___22145___DOT___1_)))));
        bufp->chgBit(oldp+814,((1U & (~ (IData)(vlSelf->DotControl__DOT___22146___DOT___1_)))));
        bufp->chgBit(oldp+815,((1U & (~ (IData)(vlSelf->DotControl__DOT___22147___DOT___1_)))));
        bufp->chgBit(oldp+816,(vlSelf->DotControl__DOT___13148_));
        bufp->chgBit(oldp+817,(vlSelf->DotControl__DOT___14030___DOT___1_));
        bufp->chgBit(oldp+818,(vlSelf->DotControl__DOT___14031___DOT___1_));
        bufp->chgBit(oldp+819,(vlSelf->DotControl__DOT___14038___DOT___1_));
        bufp->chgBit(oldp+820,(vlSelf->DotControl__DOT___14039___DOT___1_));
        bufp->chgBit(oldp+821,(vlSelf->DotControl__DOT___14040___DOT___1_));
        bufp->chgBit(oldp+822,(vlSelf->DotControl__DOT___14041___DOT___2_));
        bufp->chgBit(oldp+823,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_))))));
        bufp->chgBit(oldp+824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14040___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_))))));
        bufp->chgBit(oldp+825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14040___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))))));
        bufp->chgBit(oldp+826,(vlSelf->DotControl__DOT___14042___DOT___3_));
        bufp->chgBit(oldp+827,(vlSelf->DotControl__DOT___14045___DOT___1_));
        bufp->chgBit(oldp+828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05432_)))));
        bufp->chgBit(oldp+829,((1U & (((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05432_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05445_)))));
        bufp->chgBit(oldp+830,(((~ (IData)(vlSelf->DotControl__DOT___14038___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___05441_))));
        bufp->chgBit(oldp+831,(vlSelf->DotControl__DOT___14049___DOT___2_));
        bufp->chgBit(oldp+832,(vlSelf->DotControl__DOT___16459___DOT___0_));
        bufp->chgBit(oldp+833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05441_)) 
                                      | (IData)(vlSelf->DotControl__DOT___14038___DOT___1_)))));
        bufp->chgBit(oldp+834,(((IData)(vlSelf->DotControl__DOT___05445_) 
                                | (IData)(vlSelf->DotControl__DOT___05432_))));
        bufp->chgBit(oldp+835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___05445_) 
                                         | (IData)(vlSelf->DotControl__DOT___05432_))))));
        bufp->chgBit(oldp+836,(vlSelf->DotControl__DOT___16838___DOT___0_));
        bufp->chgBit(oldp+837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05434_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05444_)))));
        bufp->chgBit(oldp+838,(vlSelf->DotControl__DOT___14055___DOT___1_));
        bufp->chgBit(oldp+839,(vlSelf->DotControl__DOT___14058___DOT___1_));
        bufp->chgBit(oldp+840,(vlSelf->DotControl__DOT___14061___DOT___1_));
        bufp->chgBit(oldp+841,(vlSelf->DotControl__DOT___14064___DOT___1_));
        bufp->chgBit(oldp+842,(vlSelf->DotControl__DOT___14067___DOT___1_));
        bufp->chgBit(oldp+843,(vlSelf->DotControl__DOT___14070___DOT___1_));
        bufp->chgBit(oldp+844,(vlSelf->DotControl__DOT___14073___DOT___1_));
        bufp->chgBit(oldp+845,(vlSelf->DotControl__DOT___14076___DOT___1_));
        bufp->chgBit(oldp+846,(vlSelf->DotControl__DOT___14079___DOT___1_));
        bufp->chgBit(oldp+847,(vlSelf->DotControl__DOT___14082___DOT___1_));
        bufp->chgBit(oldp+848,(vlSelf->DotControl__DOT___14085___DOT___1_));
        bufp->chgBit(oldp+849,(vlSelf->DotControl__DOT___14088___DOT___1_));
        bufp->chgBit(oldp+850,(vlSelf->DotControl__DOT___14091___DOT___1_));
        bufp->chgBit(oldp+851,(vlSelf->DotControl__DOT___14094___DOT___1_));
        bufp->chgBit(oldp+852,(vlSelf->DotControl__DOT___14097___DOT___1_));
        bufp->chgBit(oldp+853,(vlSelf->DotControl__DOT___14100___DOT___1_));
        bufp->chgBit(oldp+854,(vlSelf->DotControl__DOT___14103___DOT___1_));
        bufp->chgBit(oldp+855,(vlSelf->DotControl__DOT___14106___DOT___1_));
        bufp->chgBit(oldp+856,(vlSelf->DotControl__DOT___14109___DOT___1_));
        bufp->chgBit(oldp+857,(vlSelf->DotControl__DOT___14112___DOT___1_));
        bufp->chgBit(oldp+858,(vlSelf->DotControl__DOT___14114___DOT___1_));
        bufp->chgBit(oldp+859,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_))))));
        bufp->chgBit(oldp+860,(vlSelf->DotControl__DOT___14116___DOT___1_));
        bufp->chgBit(oldp+861,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_))))));
        bufp->chgBit(oldp+862,(vlSelf->DotControl__DOT___14119___DOT___1_));
        bufp->chgBit(oldp+863,(vlSelf->DotControl__DOT___14120___DOT___1_));
        bufp->chgBit(oldp+864,(((IData)(vlSelf->DotControl__DOT___14116___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))));
        bufp->chgBit(oldp+865,(vlSelf->DotControl__DOT___14123___DOT___1_));
        bufp->chgBit(oldp+866,(vlSelf->DotControl__DOT___14124___DOT___2_));
        bufp->chgBit(oldp+867,(vlSelf->DotControl__DOT___14127___DOT___1_));
        bufp->chgBit(oldp+868,(vlSelf->DotControl__DOT___14128___DOT___2_));
        bufp->chgBit(oldp+869,(vlSelf->DotControl__DOT___14131___DOT___1_));
        bufp->chgBit(oldp+870,(((IData)(vlSelf->DotControl__DOT___14128___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))));
        bufp->chgBit(oldp+871,(vlSelf->DotControl__DOT___14134___DOT___1_));
        bufp->chgBit(oldp+872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))));
        bufp->chgBit(oldp+873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_)))))));
        bufp->chgBit(oldp+874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))))));
        bufp->chgBit(oldp+875,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))) 
                                      | (IData)(vlSelf->DotControl__DOT___05509_)))));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___14139___DOT___1_));
        bufp->chgBit(oldp+877,(vlSelf->DotControl__DOT___14140___DOT___1_));
        bufp->chgBit(oldp+878,((1U ^ ((IData)(vlSelf->DotControl__DOT___14139___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___05509_)))));
        bufp->chgBit(oldp+879,(vlSelf->DotControl__DOT___14143___DOT___1_));
        bufp->chgBit(oldp+880,(vlSelf->DotControl__DOT___14144___DOT___2_));
        bufp->chgBit(oldp+881,(vlSelf->DotControl__DOT___14147___DOT___1_));
        bufp->chgBit(oldp+882,(vlSelf->DotControl__DOT___14148___DOT___1_));
        bufp->chgBit(oldp+883,(((IData)(vlSelf->DotControl__DOT___14144___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))));
        bufp->chgBit(oldp+884,(vlSelf->DotControl__DOT___14151___DOT___1_));
        bufp->chgBit(oldp+885,(vlSelf->DotControl__DOT___14152___DOT___2_));
        bufp->chgBit(oldp+886,(vlSelf->DotControl__DOT___14155___DOT___1_));
        bufp->chgBit(oldp+887,(((IData)(vlSelf->DotControl__DOT___14152___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))));
        bufp->chgBit(oldp+888,(vlSelf->DotControl__DOT___14160___DOT___1_));
        bufp->chgBit(oldp+889,(((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_))));
        bufp->chgBit(oldp+890,(((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                   & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))));
        bufp->chgBit(oldp+891,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))));
        bufp->chgBit(oldp+892,((1U & ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)))))));
        bufp->chgBit(oldp+893,(vlSelf->DotControl__DOT___15361___DOT___1_));
        bufp->chgBit(oldp+894,(vlSelf->DotControl__DOT___15362___DOT___1_));
        bufp->chgBit(oldp+895,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_))))));
        bufp->chgBit(oldp+896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_))))));
        bufp->chgBit(oldp+897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_))))));
        bufp->chgBit(oldp+898,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_))))));
        bufp->chgBit(oldp+899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_))))));
        bufp->chgBit(oldp+900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_))))));
        bufp->chgBit(oldp+901,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_))))));
        bufp->chgBit(oldp+902,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_))))));
        bufp->chgBit(oldp+903,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_))))));
        bufp->chgBit(oldp+904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_))))));
        bufp->chgBit(oldp+905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_))))));
        bufp->chgBit(oldp+906,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_))))));
        bufp->chgBit(oldp+907,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_))))));
        bufp->chgBit(oldp+908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_))))));
        bufp->chgBit(oldp+909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_))))));
        bufp->chgBit(oldp+910,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_))))));
        bufp->chgBit(oldp+911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_))))));
        bufp->chgBit(oldp+912,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_))))));
        bufp->chgBit(oldp+913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_))))));
        bufp->chgBit(oldp+914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_))))));
        bufp->chgBit(oldp+915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_))))));
        bufp->chgBit(oldp+916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))))));
        bufp->chgBit(oldp+917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_))))));
        bufp->chgBit(oldp+918,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_))))));
        bufp->chgBit(oldp+919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))))));
        bufp->chgBit(oldp+920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_))))));
        bufp->chgBit(oldp+921,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_))))));
        bufp->chgBit(oldp+922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_))))));
        bufp->chgBit(oldp+923,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))))));
        bufp->chgBit(oldp+924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_))))));
        bufp->chgBit(oldp+925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))));
        bufp->chgBit(oldp+926,(vlSelf->DotControl__DOT___16343___DOT___2_));
        bufp->chgBit(oldp+927,(vlSelf->DotControl__DOT___16344___DOT___1_));
        bufp->chgBit(oldp+928,(vlSelf->DotControl__DOT___16346___DOT___0_));
        bufp->chgBit(oldp+929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05445_)))));
        bufp->chgBit(oldp+930,((1U & (((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05445_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05432_)))));
        bufp->chgBit(oldp+931,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07422_)))));
        bufp->chgBit(oldp+932,(((IData)(vlSelf->DotControl__DOT___07429_) 
                                & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))));
        bufp->chgBit(oldp+933,(vlSelf->DotControl__DOT___16402___DOT___3_));
        bufp->chgBit(oldp+934,(vlSelf->DotControl__DOT___16457___DOT___1_));
        bufp->chgBit(oldp+935,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07429_) 
                                          & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_))))));
        bufp->chgBit(oldp+936,((1U & ((IData)(vlSelf->DotControl__DOT___07426_) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___07429_) 
                                             & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_)))))));
        bufp->chgBit(oldp+937,(((IData)(vlSelf->DotControl__DOT___07422_) 
                                & (IData)(vlSelf->DotControl__DOT___07428_))));
        bufp->chgBit(oldp+938,(vlSelf->DotControl__DOT___16359___DOT___2_));
        bufp->chgBit(oldp+939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___07429_) 
                                                  & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07426_)))))));
        bufp->chgBit(oldp+940,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___07429_) 
                                                 & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07426_))))));
        bufp->chgBit(oldp+941,(vlSelf->DotControl__DOT___16362___DOT___2_));
        bufp->chgBit(oldp+942,(vlSelf->DotControl__DOT___16368___DOT___2_));
        bufp->chgBit(oldp+943,(vlSelf->DotControl__DOT___16369___DOT___1_));
        bufp->chgBit(oldp+944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07446_)))));
        bufp->chgBit(oldp+945,(((IData)(vlSelf->DotControl__DOT___07453_) 
                                & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))));
        bufp->chgBit(oldp+946,(vlSelf->DotControl__DOT___16421___DOT___3_));
        bufp->chgBit(oldp+947,(vlSelf->DotControl__DOT___16485___DOT___1_));
        bufp->chgBit(oldp+948,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07453_) 
                                          & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_))))));
        bufp->chgBit(oldp+949,((1U & ((IData)(vlSelf->DotControl__DOT___07450_) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___07453_) 
                                             & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_)))))));
        bufp->chgBit(oldp+950,(((IData)(vlSelf->DotControl__DOT___07446_) 
                                & (IData)(vlSelf->DotControl__DOT___07452_))));
        bufp->chgBit(oldp+951,(vlSelf->DotControl__DOT___16383___DOT___2_));
        bufp->chgBit(oldp+952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___07450_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___07453_) 
                                                  & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07450_)))))));
        bufp->chgBit(oldp+953,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07450_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___07453_) 
                                                 & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07450_))))));
        bufp->chgBit(oldp+954,(vlSelf->DotControl__DOT___16386___DOT___2_));
        bufp->chgBit(oldp+955,(vlSelf->DotControl__DOT___16392___DOT___2_));
        bufp->chgBit(oldp+956,(vlSelf->DotControl__DOT___16393___DOT___1_));
        bufp->chgBit(oldp+957,(vlSelf->DotControl__DOT___16394___DOT___1_));
        bufp->chgBit(oldp+958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))));
        bufp->chgBit(oldp+959,((1U & ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_)))))));
        bufp->chgBit(oldp+960,(((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___16394___DOT___1_))));
        bufp->chgBit(oldp+961,(vlSelf->DotControl__DOT___16395___DOT___3_));
        bufp->chgBit(oldp+962,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___07427_))));
        bufp->chgBit(oldp+963,(((IData)(vlSelf->DotControl__DOT___07430_) 
                                & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))));
        bufp->chgBit(oldp+964,(((IData)(vlSelf->DotControl__DOT___16402___DOT___3_) 
                                & (IData)(vlSelf->DotControl__DOT___07425_))));
        bufp->chgBit(oldp+965,((((IData)(vlSelf->DotControl__DOT___16402___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___07425_)) 
                                & (IData)(vlSelf->DotControl__DOT___07430_))));
        bufp->chgBit(oldp+966,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                      & (~ (((IData)(vlSelf->DotControl__DOT___16402___DOT___3_) 
                                             & (IData)(vlSelf->DotControl__DOT___07425_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07430_)))))));
        bufp->chgBit(oldp+967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                         & (~ (((IData)(vlSelf->DotControl__DOT___16402___DOT___3_) 
                                                & (IData)(vlSelf->DotControl__DOT___07425_)) 
                                               & (IData)(vlSelf->DotControl__DOT___07430_))))))));
        bufp->chgBit(oldp+968,(vlSelf->DotControl__DOT___16404___DOT___1_));
        bufp->chgBit(oldp+969,(vlSelf->DotControl__DOT___16405___DOT___1_));
        bufp->chgBit(oldp+970,(vlSelf->DotControl__DOT___16406___DOT___1_));
        bufp->chgBit(oldp+971,(vlSelf->DotControl__DOT___16407___DOT___1_));
        bufp->chgBit(oldp+972,(vlSelf->DotControl__DOT___16413___DOT___2_));
        bufp->chgBit(oldp+973,(vlSelf->DotControl__DOT___16414___DOT___1_));
        bufp->chgBit(oldp+974,(vlSelf->DotControl__DOT___16416___DOT___1_));
        bufp->chgBit(oldp+975,(vlSelf->DotControl__DOT___16417___DOT___1_));
        bufp->chgBit(oldp+976,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___07451_))));
        bufp->chgBit(oldp+977,(((IData)(vlSelf->DotControl__DOT___07454_) 
                                & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))));
        bufp->chgBit(oldp+978,(((IData)(vlSelf->DotControl__DOT___16421___DOT___3_) 
                                & (IData)(vlSelf->DotControl__DOT___07449_))));
        bufp->chgBit(oldp+979,((((IData)(vlSelf->DotControl__DOT___16421___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___07449_)) 
                                & (IData)(vlSelf->DotControl__DOT___07454_))));
        bufp->chgBit(oldp+980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                      & (~ (((IData)(vlSelf->DotControl__DOT___16421___DOT___3_) 
                                             & (IData)(vlSelf->DotControl__DOT___07449_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07454_)))))));
        bufp->chgBit(oldp+981,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                         & (~ (((IData)(vlSelf->DotControl__DOT___16421___DOT___3_) 
                                                & (IData)(vlSelf->DotControl__DOT___07449_)) 
                                               & (IData)(vlSelf->DotControl__DOT___07454_))))))));
        bufp->chgBit(oldp+982,(vlSelf->DotControl__DOT___16423___DOT___1_));
        bufp->chgBit(oldp+983,(vlSelf->DotControl__DOT___16424___DOT___1_));
        bufp->chgBit(oldp+984,(vlSelf->DotControl__DOT___16425___DOT___1_));
        bufp->chgBit(oldp+985,(vlSelf->DotControl__DOT___16426___DOT___1_));
        bufp->chgBit(oldp+986,(vlSelf->DotControl__DOT___16432___DOT___2_));
        bufp->chgBit(oldp+987,(vlSelf->DotControl__DOT___16433___DOT___1_));
        bufp->chgBit(oldp+988,(vlSelf->DotControl__DOT___16435___DOT___1_));
        bufp->chgBit(oldp+989,(vlSelf->DotControl__DOT___16436___DOT___1_));
        bufp->chgBit(oldp+990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16417___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16436___DOT___1_))))));
        bufp->chgBit(oldp+991,(vlSelf->DotControl__DOT___16438___DOT___1_));
        bufp->chgBit(oldp+992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_))))));
        bufp->chgBit(oldp+993,(vlSelf->DotControl__DOT___16440___DOT___1_));
        bufp->chgBit(oldp+994,(vlSelf->DotControl__DOT___16443___DOT___1_));
        bufp->chgBit(oldp+995,(vlSelf->DotControl__DOT___19162___DOT___1_));
        bufp->chgBit(oldp+996,(vlSelf->DotControl__DOT___16450___DOT___1_));
        bufp->chgBit(oldp+997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07429_)))));
        bufp->chgBit(oldp+998,(vlSelf->DotControl__DOT___16453___DOT___1_));
        bufp->chgBit(oldp+999,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___16453___DOT___1_))));
        bufp->chgBit(oldp+1000,(vlSelf->DotControl__DOT___16515___DOT___2_));
        bufp->chgBit(oldp+1001,(((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                 & (IData)(vlSelf->DotControl__DOT___07430_))));
        bufp->chgBit(oldp+1002,(((IData)(vlSelf->DotControl__DOT___07427_) 
                                 & (IData)(vlSelf->DotControl__DOT___07429_))));
        bufp->chgBit(oldp+1003,(((IData)(vlSelf->DotControl__DOT___07426_) 
                                 | ((IData)(vlSelf->DotControl__DOT___07427_) 
                                    & (IData)(vlSelf->DotControl__DOT___07429_)))));
        bufp->chgBit(oldp+1004,((1U & (~ (IData)(vlSelf->DotControl__DOT___07430_)))));
        bufp->chgBit(oldp+1005,(((~ (IData)(vlSelf->DotControl__DOT___07430_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07422_))));
        bufp->chgBit(oldp+1006,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                           & (IData)(vlSelf->DotControl__DOT___07430_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                             | ((IData)(vlSelf->DotControl__DOT___07427_) 
                                                & (IData)(vlSelf->DotControl__DOT___07429_))))))));
        bufp->chgBit(oldp+1007,(((IData)(vlSelf->DotControl__DOT___07530_) 
                                 & (IData)(vlSelf->DotControl__DOT___07426_))));
        bufp->chgBit(oldp+1008,(vlSelf->DotControl__DOT___16458___DOT___3_));
        bufp->chgBit(oldp+1009,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16458___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+1010,(((~ (IData)(vlSelf->DotControl__DOT___16453___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+1011,(vlSelf->DotControl__DOT___16460___DOT___1_));
        bufp->chgBit(oldp+1012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16458___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+1013,(vlSelf->DotControl__DOT___16461___DOT___1_));
        bufp->chgBit(oldp+1014,(vlSelf->DotControl__DOT___16462___DOT___1_));
        bufp->chgBit(oldp+1015,(((~ (IData)(vlSelf->DotControl__DOT___16460___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16462___DOT___1_))));
        bufp->chgBit(oldp+1016,(vlSelf->DotControl__DOT___16463___DOT___1_));
        bufp->chgBit(oldp+1017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_))))));
        bufp->chgBit(oldp+1018,(vlSelf->DotControl__DOT___16464___DOT___2_));
        bufp->chgBit(oldp+1019,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_))))));
        bufp->chgBit(oldp+1020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_)))))));
        bufp->chgBit(oldp+1021,(vlSelf->DotControl__DOT___16466___DOT___1_));
        bufp->chgBit(oldp+1022,(((~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16450___DOT___1_))));
        bufp->chgBit(oldp+1023,(vlSelf->DotControl__DOT___19187___DOT___1_));
        bufp->chgBit(oldp+1024,(vlSelf->DotControl__DOT___16477___DOT___1_));
        bufp->chgBit(oldp+1025,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07453_)))));
        bufp->chgBit(oldp+1026,(vlSelf->DotControl__DOT___16480___DOT___1_));
        bufp->chgBit(oldp+1027,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16480___DOT___1_))));
        bufp->chgBit(oldp+1028,(vlSelf->DotControl__DOT___16482___DOT___1_));
        bufp->chgBit(oldp+1029,(((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___07454_))));
        bufp->chgBit(oldp+1030,(vlSelf->DotControl__DOT___16483___DOT___1_));
        bufp->chgBit(oldp+1031,(((IData)(vlSelf->DotControl__DOT___07450_) 
                                 | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_))));
        bufp->chgBit(oldp+1032,((1U & (~ (IData)(vlSelf->DotControl__DOT___07454_)))));
        bufp->chgBit(oldp+1033,(((IData)(vlSelf->DotControl__DOT___07452_) 
                                 & (IData)(vlSelf->DotControl__DOT___07454_))));
        bufp->chgBit(oldp+1034,(((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07445_))));
        bufp->chgBit(oldp+1035,(((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07446_))));
        bufp->chgBit(oldp+1036,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___07454_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___07450_) 
                                             | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_)))))));
        bufp->chgBit(oldp+1037,((((IData)(vlSelf->DotControl__DOT___16485___DOT___1_) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                     & (IData)(vlSelf->DotControl__DOT___07446_))) 
                                 & (IData)(vlSelf->DotControl__DOT___07450_))));
        bufp->chgBit(oldp+1038,(vlSelf->DotControl__DOT___16486___DOT___3_));
        bufp->chgBit(oldp+1039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16486___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+1040,(((~ (IData)(vlSelf->DotControl__DOT___16480___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+1041,(vlSelf->DotControl__DOT___16488___DOT___1_));
        bufp->chgBit(oldp+1042,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16486___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+1043,(vlSelf->DotControl__DOT___16489___DOT___1_));
        bufp->chgBit(oldp+1044,(vlSelf->DotControl__DOT___16490___DOT___1_));
        bufp->chgBit(oldp+1045,(((~ (IData)(vlSelf->DotControl__DOT___16488___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16490___DOT___1_))));
        bufp->chgBit(oldp+1046,(vlSelf->DotControl__DOT___16491___DOT___1_));
        bufp->chgBit(oldp+1047,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_))))));
        bufp->chgBit(oldp+1048,(vlSelf->DotControl__DOT___16492___DOT___2_));
        bufp->chgBit(oldp+1049,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))));
        bufp->chgBit(oldp+1050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16491___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_)))))));
        bufp->chgBit(oldp+1051,(vlSelf->DotControl__DOT___16494___DOT___1_));
        bufp->chgBit(oldp+1052,(((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16477___DOT___1_))));
        bufp->chgBit(oldp+1053,(((IData)(vlSelf->DotControl__DOT___07543_) 
                                 & (IData)(vlSelf->DotControl__DOT___07571_))));
        bufp->chgBit(oldp+1054,(vlSelf->DotControl__DOT___16500___DOT___1_));
        bufp->chgBit(oldp+1055,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_))))));
        bufp->chgBit(oldp+1056,(vlSelf->DotControl__DOT___16502___DOT___2_));
        bufp->chgBit(oldp+1057,(vlSelf->DotControl__DOT___16504___DOT___1_));
        bufp->chgBit(oldp+1058,(vlSelf->DotControl__DOT___16508___DOT___1_));
        bufp->chgBit(oldp+1059,(vlSelf->DotControl__DOT___16509___DOT___1_));
        bufp->chgBit(oldp+1060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16464___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16450___DOT___1_)))))));
        bufp->chgBit(oldp+1061,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16450___DOT___1_))))));
        bufp->chgBit(oldp+1062,(vlSelf->DotControl__DOT___16512___DOT___1_));
        bufp->chgBit(oldp+1063,(vlSelf->DotControl__DOT___16652___DOT___1_));
        bufp->chgBit(oldp+1064,(((IData)(vlSelf->DotControl__DOT___07426_) 
                                 & ((IData)(vlSelf->DotControl__DOT___07428_) 
                                    | (IData)(vlSelf->DotControl__DOT___07430_)))));
        bufp->chgBit(oldp+1065,(((IData)(vlSelf->DotControl__DOT___07428_) 
                                 | (IData)(vlSelf->DotControl__DOT___07430_))));
        bufp->chgBit(oldp+1066,(((~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                     & ((IData)(vlSelf->DotControl__DOT___07428_) 
                                        | (IData)(vlSelf->DotControl__DOT___07430_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___07530_))));
        bufp->chgBit(oldp+1067,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                              & ((IData)(vlSelf->DotControl__DOT___07428_) 
                                                 | (IData)(vlSelf->DotControl__DOT___07430_)))) 
                                          & (IData)(vlSelf->DotControl__DOT___07530_))))));
        bufp->chgBit(oldp+1068,(vlSelf->DotControl__DOT___16515___DOT___4_));
        bufp->chgBit(oldp+1069,(vlSelf->DotControl__DOT___16516___DOT___2_));
        bufp->chgBit(oldp+1070,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16516___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07426_))))));
        bufp->chgBit(oldp+1071,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07426_)))));
        bufp->chgBit(oldp+1072,(vlSelf->DotControl__DOT___16519___DOT___1_));
        bufp->chgBit(oldp+1073,(vlSelf->DotControl__DOT___16521___DOT___1_));
        bufp->chgBit(oldp+1074,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___4_))))));
        bufp->chgBit(oldp+1075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16519___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___4_)))))));
        bufp->chgBit(oldp+1076,(vlSelf->DotControl__DOT___16523___DOT___0_));
        bufp->chgBit(oldp+1077,(((~ (IData)(vlSelf->DotControl__DOT___16460___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16523___DOT___0_))));
        bufp->chgBit(oldp+1078,(vlSelf->DotControl__DOT___16525___DOT___01_));
        bufp->chgBit(oldp+1079,(vlSelf->DotControl__DOT___16841___DOT___1_));
        bufp->chgBit(oldp+1080,(((IData)(vlSelf->DotControl__DOT___16841___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___07532_))));
        bufp->chgBit(oldp+1081,(((IData)(vlSelf->DotControl__DOT___07589_) 
                                 | (IData)(vlSelf->DotControl__DOT___07592_))));
        bufp->chgBit(oldp+1082,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___07589_) 
                                          | (IData)(vlSelf->DotControl__DOT___07592_))))));
        bufp->chgBit(oldp+1083,(vlSelf->DotControl__DOT___16527___DOT___1_));
        bufp->chgBit(oldp+1084,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___16450___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16464___DOT___2_))))));
        bufp->chgBit(oldp+1085,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16527___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___16450___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16464___DOT___2_)))))));
        bufp->chgBit(oldp+1086,(vlSelf->DotControl__DOT___16529___DOT___1_));
        bufp->chgBit(oldp+1087,(vlSelf->DotControl__DOT___16531___DOT___1_));
        bufp->chgBit(oldp+1088,(vlSelf->DotControl__DOT___16532___DOT___1_));
        bufp->chgBit(oldp+1089,(vlSelf->DotControl__DOT___16533___DOT___1_));
        bufp->chgBit(oldp+1090,(vlSelf->DotControl__DOT___19242___DOT___1_));
        bufp->chgBit(oldp+1091,(vlSelf->DotControl__DOT___16538___DOT___1_));
        bufp->chgBit(oldp+1092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16492___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16491___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16477___DOT___1_)))))));
        bufp->chgBit(oldp+1093,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16491___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16477___DOT___1_))))));
        bufp->chgBit(oldp+1094,(vlSelf->DotControl__DOT___16541___DOT___1_));
        bufp->chgBit(oldp+1095,(vlSelf->DotControl__DOT___16695___DOT___1_));
        bufp->chgBit(oldp+1096,(((IData)(vlSelf->DotControl__DOT___07449_) 
                                 | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_))));
        bufp->chgBit(oldp+1097,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16695___DOT___1_))))));
        bufp->chgBit(oldp+1098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___07449_) 
                                              | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_))) 
                                          | (((IData)(vlSelf->DotControl__DOT___07452_) 
                                              & (IData)(vlSelf->DotControl__DOT___07454_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                                & (IData)(vlSelf->DotControl__DOT___07445_))))))));
        bufp->chgBit(oldp+1099,(vlSelf->DotControl__DOT___16547___DOT___2_));
        bufp->chgBit(oldp+1100,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07449_) 
                                           | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_))) 
                                       | (((IData)(vlSelf->DotControl__DOT___07452_) 
                                           & (IData)(vlSelf->DotControl__DOT___07454_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                             & (IData)(vlSelf->DotControl__DOT___07445_)))))));
        bufp->chgBit(oldp+1101,(((IData)(vlSelf->DotControl__DOT___07446_) 
                                 | (IData)(vlSelf->DotControl__DOT___07451_))));
        bufp->chgBit(oldp+1102,(vlSelf->DotControl__DOT___16548___DOT___1_));
        bufp->chgBit(oldp+1103,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07617_))))));
        bufp->chgBit(oldp+1104,(((~ (IData)(vlSelf->DotControl__DOT___07617_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16490___DOT___1_))));
        bufp->chgBit(oldp+1105,(vlSelf->DotControl__DOT___16550___DOT___3_));
        bufp->chgBit(oldp+1106,(vlSelf->DotControl__DOT___16551___DOT___1_));
        bufp->chgBit(oldp+1107,(vlSelf->DotControl__DOT___16551___DOT___2_));
        bufp->chgBit(oldp+1108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16550___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16551___DOT___2_)))));
        bufp->chgBit(oldp+1109,(((IData)(vlSelf->DotControl__DOT___16551___DOT___2_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___16548___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07617_))))));
        bufp->chgBit(oldp+1110,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16548___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07617_)))));
        bufp->chgBit(oldp+1111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16548___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07617_))))));
        bufp->chgBit(oldp+1112,(((IData)(vlSelf->DotControl__DOT___16550___DOT___3_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___16551___DOT___2_))));
        bufp->chgBit(oldp+1113,(vlSelf->DotControl__DOT___16555___DOT___1_));
        bufp->chgBit(oldp+1114,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___16477___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16492___DOT___2_))))));
        bufp->chgBit(oldp+1115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16555___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___16477___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16492___DOT___2_)))))));
        bufp->chgBit(oldp+1116,(vlSelf->DotControl__DOT___16557___DOT___1_));
        bufp->chgBit(oldp+1117,(vlSelf->DotControl__DOT___16559___DOT___1_));
        bufp->chgBit(oldp+1118,(vlSelf->DotControl__DOT___16560___DOT___1_));
        bufp->chgBit(oldp+1119,(vlSelf->DotControl__DOT___16561___DOT___1_));
        bufp->chgBit(oldp+1120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16533___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16561___DOT___1_))))));
        bufp->chgBit(oldp+1121,(vlSelf->DotControl__DOT___16564___DOT___1_));
        bufp->chgBit(oldp+1122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07635_)))));
        bufp->chgBit(oldp+1123,(vlSelf->DotControl__DOT___16568___DOT___2_));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___16569___DOT___2_));
        bufp->chgBit(oldp+1125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16525___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16512___DOT___1_))))));
        bufp->chgBit(oldp+1126,(vlSelf->DotControl__DOT___16570___DOT___2_));
        bufp->chgBit(oldp+1127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07522_)))));
        bufp->chgBit(oldp+1128,(vlSelf->DotControl__DOT___16571___DOT___2_));
        bufp->chgBit(oldp+1129,(((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                 & (IData)(vlSelf->DotControl__DOT___07429_))));
        bufp->chgBit(oldp+1130,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07430_) 
                                           & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                             & (IData)(vlSelf->DotControl__DOT___07429_)))))));
        bufp->chgBit(oldp+1131,((1U & ((IData)(vlSelf->DotControl__DOT___07425_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___07430_) 
                                              & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                                & (IData)(vlSelf->DotControl__DOT___07429_))))))));
        bufp->chgBit(oldp+1132,(((IData)(vlSelf->DotControl__DOT___07421_) 
                                 | (IData)(vlSelf->DotControl__DOT___07426_))));
        bufp->chgBit(oldp+1133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___07425_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___07430_) 
                                                  & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                                    & (IData)(vlSelf->DotControl__DOT___07429_))))))))));
        bufp->chgBit(oldp+1134,(vlSelf->DotControl__DOT___16580___DOT___1_));
        bufp->chgBit(oldp+1135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___4_))))));
        bufp->chgBit(oldp+1136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16519___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___4_)))))));
        bufp->chgBit(oldp+1137,(((~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07647_))));
        bufp->chgBit(oldp+1138,((((~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___07647_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07649_))));
        bufp->chgBit(oldp+1139,(vlSelf->DotControl__DOT___16584___DOT___01_));
        bufp->chgBit(oldp+1140,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07589_)))));
        bufp->chgBit(oldp+1141,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07589_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07592_)))));
        bufp->chgBit(oldp+1142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16580___DOT___1_)))));
        bufp->chgBit(oldp+1143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16571___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07653_))))));
        bufp->chgBit(oldp+1144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07653_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16584___DOT___01_))))));
        bufp->chgBit(oldp+1145,(vlSelf->DotControl__DOT___16586___DOT___2_));
        bufp->chgBit(oldp+1146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16570___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07656_)))));
        bufp->chgBit(oldp+1147,(vlSelf->DotControl__DOT___16589___DOT___1_));
        bufp->chgBit(oldp+1148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16586___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07656_)))));
        bufp->chgBit(oldp+1149,(vlSelf->DotControl__DOT___19297___DOT___1_));
        bufp->chgBit(oldp+1150,(vlSelf->DotControl__DOT___16602___DOT___1_));
        bufp->chgBit(oldp+1151,(vlSelf->DotControl__DOT___16604___DOT___2_));
        bufp->chgBit(oldp+1152,(vlSelf->DotControl__DOT___16606___DOT___2_));
        bufp->chgBit(oldp+1153,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16551___DOT___2_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16548___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___07617_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16541___DOT___1_))))));
        bufp->chgBit(oldp+1154,(vlSelf->DotControl__DOT___16607___DOT___2_));
        bufp->chgBit(oldp+1155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07549_)))));
        bufp->chgBit(oldp+1156,(vlSelf->DotControl__DOT___16608___DOT___2_));
        bufp->chgBit(oldp+1157,(((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___07453_))));
        bufp->chgBit(oldp+1158,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07454_) 
                                           & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___07453_)))))));
        bufp->chgBit(oldp+1159,((1U & ((IData)(vlSelf->DotControl__DOT___07449_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___07454_) 
                                              & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___07453_))))))));
        bufp->chgBit(oldp+1160,(((IData)(vlSelf->DotControl__DOT___07445_) 
                                 | (IData)(vlSelf->DotControl__DOT___07450_))));
        bufp->chgBit(oldp+1161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___07449_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___07454_) 
                                                  & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                                    & (IData)(vlSelf->DotControl__DOT___07453_))))))))));
        bufp->chgBit(oldp+1162,(vlSelf->DotControl__DOT___16617___DOT___1_));
        bufp->chgBit(oldp+1163,(vlSelf->DotControl__DOT___16989___DOT___1_));
        bufp->chgBit(oldp+1164,(((~ (IData)(vlSelf->DotControl__DOT___07617_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16989___DOT___1_))));
        bufp->chgBit(oldp+1165,(((~ (IData)(vlSelf->DotControl__DOT___16547___DOT___2_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___07617_)) 
                                    & (IData)(vlSelf->DotControl__DOT___16989___DOT___1_)))));
        bufp->chgBit(oldp+1166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07684_))))));
        bufp->chgBit(oldp+1167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07686_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___07684_)))))));
        bufp->chgBit(oldp+1168,(vlSelf->DotControl__DOT___16621___DOT___01_));
        bufp->chgBit(oldp+1169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16432___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07617_)))));
        bufp->chgBit(oldp+1170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16548___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16432___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07617_))))));
        bufp->chgBit(oldp+1171,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)))));
        bufp->chgBit(oldp+1172,(((~ (IData)(vlSelf->DotControl__DOT___16608___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07691_))));
        bufp->chgBit(oldp+1173,(((~ (IData)(vlSelf->DotControl__DOT___16621___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07691_))));
        bufp->chgBit(oldp+1174,(vlSelf->DotControl__DOT___16623___DOT___2_));
        bufp->chgBit(oldp+1175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16607___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07693_)))));
        bufp->chgBit(oldp+1176,(vlSelf->DotControl__DOT___16626___DOT___1_));
        bufp->chgBit(oldp+1177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16623___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07693_)))));
        bufp->chgBit(oldp+1178,(((~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07696_))));
        bufp->chgBit(oldp+1179,(vlSelf->DotControl__DOT___19329___DOT___1_));
        bufp->chgBit(oldp+1180,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16424___DOT___1_))))));
        bufp->chgBit(oldp+1181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16424___DOT___1_)))))));
        bufp->chgBit(oldp+1182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16424___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_))))));
        bufp->chgBit(oldp+1183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07704_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_))))));
        bufp->chgBit(oldp+1184,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16424___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07704_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)))))));
        bufp->chgBit(oldp+1185,(vlSelf->DotControl__DOT___16636___DOT___1_));
        bufp->chgBit(oldp+1186,(vlSelf->DotControl__DOT___16637___DOT___1_));
        bufp->chgBit(oldp+1187,(vlSelf->DotControl__DOT___16638___DOT___1_));
        bufp->chgBit(oldp+1188,(vlSelf->DotControl__DOT___16640___DOT___2_));
        bufp->chgBit(oldp+1189,(vlSelf->DotControl__DOT___16643___DOT___1_));
        bufp->chgBit(oldp+1190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))));
        bufp->chgBit(oldp+1191,(vlSelf->DotControl__DOT___16648___DOT___1_));
        bufp->chgBit(oldp+1192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_))))));
        bufp->chgBit(oldp+1193,(((~ (IData)(vlSelf->DotControl__DOT___16589___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07671_))));
        bufp->chgBit(oldp+1194,(vlSelf->DotControl__DOT___16649___DOT___2_));
        bufp->chgBit(oldp+1195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16584___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16571___DOT___2_))))));
        bufp->chgBit(oldp+1196,(vlSelf->DotControl__DOT___16650___DOT___2_));
        bufp->chgBit(oldp+1197,(((IData)(vlSelf->DotControl__DOT___07421_) 
                                 & (IData)(vlSelf->DotControl__DOT___07426_))));
        bufp->chgBit(oldp+1198,((((IData)(vlSelf->DotControl__DOT___07421_) 
                                  & (IData)(vlSelf->DotControl__DOT___07426_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07427_))));
        bufp->chgBit(oldp+1199,(((IData)(vlSelf->DotControl__DOT___07422_) 
                                 | (IData)(vlSelf->DotControl__DOT___07425_))));
        bufp->chgBit(oldp+1200,((((IData)(vlSelf->DotControl__DOT___07422_) 
                                  | (IData)(vlSelf->DotControl__DOT___07425_)) 
                                 | (IData)(vlSelf->DotControl__DOT___07428_))));
        bufp->chgBit(oldp+1201,(((((IData)(vlSelf->DotControl__DOT___07422_) 
                                   | (IData)(vlSelf->DotControl__DOT___07425_)) 
                                  | (IData)(vlSelf->DotControl__DOT___07428_)) 
                                 | (IData)(vlSelf->DotControl__DOT___07429_))));
        bufp->chgBit(oldp+1202,(((IData)(vlSelf->DotControl__DOT___07426_) 
                                 & (IData)(vlSelf->DotControl__DOT___07421_))));
        bufp->chgBit(oldp+1203,(((IData)(vlSelf->DotControl__DOT___07427_) 
                                 | ((IData)(vlSelf->DotControl__DOT___07426_) 
                                    & (IData)(vlSelf->DotControl__DOT___07421_)))));
        bufp->chgBit(oldp+1204,(vlSelf->DotControl__DOT___16656___DOT___1_));
        bufp->chgBit(oldp+1205,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((((IData)(vlSelf->DotControl__DOT___07422_) 
                                               | (IData)(vlSelf->DotControl__DOT___07425_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07428_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07429_)))))));
        bufp->chgBit(oldp+1206,(vlSelf->DotControl__DOT___16657___DOT___2_));
        bufp->chgBit(oldp+1207,(vlSelf->DotControl__DOT___16658___DOT___1_));
        bufp->chgBit(oldp+1208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___1_))))));
        bufp->chgBit(oldp+1209,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16657___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___1_)))))));
        bufp->chgBit(oldp+1210,(((~ (IData)(vlSelf->DotControl__DOT___16414___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07647_))));
        bufp->chgBit(oldp+1211,((((~ (IData)(vlSelf->DotControl__DOT___16414___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___07647_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07649_))));
        bufp->chgBit(oldp+1212,(vlSelf->DotControl__DOT___16662___DOT___01_));
        bufp->chgBit(oldp+1213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07647_))))));
        bufp->chgBit(oldp+1214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07649_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___07647_)))))));
        bufp->chgBit(oldp+1215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16658___DOT___1_)))));
        bufp->chgBit(oldp+1216,(((~ (IData)(vlSelf->DotControl__DOT___07730_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07721_))));
        bufp->chgBit(oldp+1217,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07730_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16662___DOT___01_))))));
        bufp->chgBit(oldp+1218,(vlSelf->DotControl__DOT___16664___DOT___2_));
        bufp->chgBit(oldp+1219,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16650___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07733_)))));
        bufp->chgBit(oldp+1220,(vlSelf->DotControl__DOT___16667___DOT___1_));
        bufp->chgBit(oldp+1221,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16664___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07733_)))));
        bufp->chgBit(oldp+1222,(vlSelf->DotControl__DOT___16671___DOT___1_));
        bufp->chgBit(oldp+1223,(vlSelf->DotControl__DOT___16672___DOT___1_));
        bufp->chgBit(oldp+1224,(vlSelf->DotControl__DOT___16673___DOT___1_));
        bufp->chgBit(oldp+1225,(vlSelf->DotControl__DOT___16674___DOT___1_));
        bufp->chgBit(oldp+1226,(((~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16674___DOT___1_))));
        bufp->chgBit(oldp+1227,(vlSelf->DotControl__DOT___16675___DOT___1_));
        bufp->chgBit(oldp+1228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_))))));
        bufp->chgBit(oldp+1229,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16675___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_)))))));
        bufp->chgBit(oldp+1230,(vlSelf->DotControl__DOT___16677___DOT___1_));
        bufp->chgBit(oldp+1231,(((~ (IData)(vlSelf->DotControl__DOT___16677___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16673___DOT___1_))));
        bufp->chgBit(oldp+1232,(vlSelf->DotControl__DOT___16679___DOT___1_));
        bufp->chgBit(oldp+1233,(vlSelf->DotControl__DOT___16680___DOT___1_));
        bufp->chgBit(oldp+1234,(vlSelf->DotControl__DOT___16681___DOT___2_));
        bufp->chgBit(oldp+1235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16649___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07750_)))));
        bufp->chgBit(oldp+1236,(vlSelf->DotControl__DOT___16684___DOT___1_));
        bufp->chgBit(oldp+1237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07750_)))));
        bufp->chgBit(oldp+1238,(((IData)(vlSelf->DotControl__DOT___07670_) 
                                 & (IData)(vlSelf->DotControl__DOT___07753_))));
        bufp->chgBit(oldp+1239,(((~ (IData)(vlSelf->DotControl__DOT___16684___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07753_))));
        bufp->chgBit(oldp+1240,(vlSelf->DotControl__DOT___16686___DOT___2_));
        bufp->chgBit(oldp+1241,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16602___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07755_)))));
        bufp->chgBit(oldp+1242,(vlSelf->DotControl__DOT___16688___DOT___1_));
        bufp->chgBit(oldp+1243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16686___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07755_)))));
        bufp->chgBit(oldp+1244,(((~ (IData)(vlSelf->DotControl__DOT___16604___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07757_))));
        bufp->chgBit(oldp+1245,(((~ (IData)(vlSelf->DotControl__DOT___16688___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07757_))));
        bufp->chgBit(oldp+1246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16604___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16688___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___07757_))))));
        bufp->chgBit(oldp+1247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16636___DOT___1_))))));
        bufp->chgBit(oldp+1248,(vlSelf->DotControl__DOT___16692___DOT___2_));
        bufp->chgBit(oldp+1249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16621___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16608___DOT___2_))))));
        bufp->chgBit(oldp+1250,(vlSelf->DotControl__DOT___16693___DOT___2_));
        bufp->chgBit(oldp+1251,(((IData)(vlSelf->DotControl__DOT___07445_) 
                                 & (IData)(vlSelf->DotControl__DOT___07450_))));
        bufp->chgBit(oldp+1252,((((IData)(vlSelf->DotControl__DOT___07445_) 
                                  & (IData)(vlSelf->DotControl__DOT___07450_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07451_))));
        bufp->chgBit(oldp+1253,(((IData)(vlSelf->DotControl__DOT___07446_) 
                                 | (IData)(vlSelf->DotControl__DOT___07449_))));
        bufp->chgBit(oldp+1254,((((IData)(vlSelf->DotControl__DOT___07446_) 
                                  | (IData)(vlSelf->DotControl__DOT___07449_)) 
                                 | (IData)(vlSelf->DotControl__DOT___07452_))));
        bufp->chgBit(oldp+1255,(((((IData)(vlSelf->DotControl__DOT___07446_) 
                                   | (IData)(vlSelf->DotControl__DOT___07449_)) 
                                  | (IData)(vlSelf->DotControl__DOT___07452_)) 
                                 | (IData)(vlSelf->DotControl__DOT___07453_))));
        bufp->chgBit(oldp+1256,(((IData)(vlSelf->DotControl__DOT___07450_) 
                                 & (IData)(vlSelf->DotControl__DOT___07445_))));
        bufp->chgBit(oldp+1257,(((IData)(vlSelf->DotControl__DOT___07451_) 
                                 | ((IData)(vlSelf->DotControl__DOT___07450_) 
                                    & (IData)(vlSelf->DotControl__DOT___07445_)))));
        bufp->chgBit(oldp+1258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((((IData)(vlSelf->DotControl__DOT___07446_) 
                                               | (IData)(vlSelf->DotControl__DOT___07449_)) 
                                              | (IData)(vlSelf->DotControl__DOT___07452_)) 
                                             | (IData)(vlSelf->DotControl__DOT___07453_)))))));
        bufp->chgBit(oldp+1259,(vlSelf->DotControl__DOT___16699___DOT___2_));
        bufp->chgBit(oldp+1260,(vlSelf->DotControl__DOT___16700___DOT___1_));
        bufp->chgBit(oldp+1261,(vlSelf->DotControl__DOT___16701___DOT___1_));
        bufp->chgBit(oldp+1262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___2_))))));
        bufp->chgBit(oldp+1263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___2_)))))));
        bufp->chgBit(oldp+1264,(((~ (IData)(vlSelf->DotControl__DOT___16433___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07684_))));
        bufp->chgBit(oldp+1265,((((~ (IData)(vlSelf->DotControl__DOT___16433___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___07684_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07686_))));
        bufp->chgBit(oldp+1266,(vlSelf->DotControl__DOT___16705___DOT___01_));
        bufp->chgBit(oldp+1267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16432___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07684_))))));
        bufp->chgBit(oldp+1268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07686_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16432___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___07684_)))))));
        bufp->chgBit(oldp+1269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16701___DOT___1_)))));
        bufp->chgBit(oldp+1270,(((~ (IData)(vlSelf->DotControl__DOT___07773_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07764_))));
        bufp->chgBit(oldp+1271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07773_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16705___DOT___01_))))));
        bufp->chgBit(oldp+1272,(vlSelf->DotControl__DOT___16707___DOT___2_));
        bufp->chgBit(oldp+1273,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16693___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07776_)))));
        bufp->chgBit(oldp+1274,(vlSelf->DotControl__DOT___16710___DOT___1_));
        bufp->chgBit(oldp+1275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16707___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07776_)))));
        bufp->chgBit(oldp+1276,(vlSelf->DotControl__DOT___16714___DOT___1_));
        bufp->chgBit(oldp+1277,(vlSelf->DotControl__DOT___16715___DOT___1_));
        bufp->chgBit(oldp+1278,(vlSelf->DotControl__DOT___16716___DOT___1_));
        bufp->chgBit(oldp+1279,(vlSelf->DotControl__DOT___16717___DOT___1_));
        bufp->chgBit(oldp+1280,(((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16717___DOT___1_))));
        bufp->chgBit(oldp+1281,(vlSelf->DotControl__DOT___16718___DOT___1_));
        bufp->chgBit(oldp+1282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_))))));
        bufp->chgBit(oldp+1283,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)))))));
        bufp->chgBit(oldp+1284,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_))))));
        bufp->chgBit(oldp+1285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)))))));
        bufp->chgBit(oldp+1286,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___16717___DOT___1_))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_))))));
        bufp->chgBit(oldp+1287,(vlSelf->DotControl__DOT___16722___DOT___1_));
        bufp->chgBit(oldp+1288,(vlSelf->DotControl__DOT___16723___DOT___1_));
        bufp->chgBit(oldp+1289,(vlSelf->DotControl__DOT___16724___DOT___2_));
        bufp->chgBit(oldp+1290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16692___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07793_)))));
        bufp->chgBit(oldp+1291,(vlSelf->DotControl__DOT___16727___DOT___1_));
        bufp->chgBit(oldp+1292,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16724___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07793_)))));
        bufp->chgBit(oldp+1293,(((IData)(vlSelf->DotControl__DOT___07705_) 
                                 & (IData)(vlSelf->DotControl__DOT___07796_))));
        bufp->chgBit(oldp+1294,(((~ (IData)(vlSelf->DotControl__DOT___16727___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07796_))));
        bufp->chgBit(oldp+1295,(vlSelf->DotControl__DOT___16729___DOT___2_));
        bufp->chgBit(oldp+1296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07798_)))));
        bufp->chgBit(oldp+1297,(vlSelf->DotControl__DOT___16731___DOT___1_));
        bufp->chgBit(oldp+1298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07798_)))));
        bufp->chgBit(oldp+1299,(((~ (IData)(vlSelf->DotControl__DOT___16640___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07800_))));
        bufp->chgBit(oldp+1300,(((~ (IData)(vlSelf->DotControl__DOT___16731___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07800_))));
        bufp->chgBit(oldp+1301,(vlSelf->DotControl__DOT___16734___DOT___2_));
        bufp->chgBit(oldp+1302,(vlSelf->DotControl__DOT___16735___DOT___1_));
        bufp->chgBit(oldp+1303,(((IData)(vlSelf->DotControl__DOT___16735___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___07802_))));
        bufp->chgBit(oldp+1304,(vlSelf->DotControl__DOT___16737___DOT___1_));
        bufp->chgBit(oldp+1305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16734___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07802_)))));
        bufp->chgBit(oldp+1306,(((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07806_))));
        bufp->chgBit(oldp+1307,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___07806_))))));
        bufp->chgBit(oldp+1308,(((~ (IData)(vlSelf->DotControl__DOT___16684___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07670_))));
        bufp->chgBit(oldp+1309,(vlSelf->DotControl__DOT___16743___DOT___2_));
        bufp->chgBit(oldp+1310,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16667___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16679___DOT___1_))))));
        bufp->chgBit(oldp+1311,(vlSelf->DotControl__DOT___16744___DOT___2_));
        bufp->chgBit(oldp+1312,(((~ (IData)(vlSelf->DotControl__DOT___16662___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07721_))));
        bufp->chgBit(oldp+1313,(vlSelf->DotControl__DOT___16745___DOT___2_));
        bufp->chgBit(oldp+1314,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07647_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07522_)))));
        bufp->chgBit(oldp+1315,(vlSelf->DotControl__DOT___16746___DOT___2_));
        bufp->chgBit(oldp+1316,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07429_)))));
        bufp->chgBit(oldp+1317,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07429_))) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___07421_) 
                                              & (IData)(vlSelf->DotControl__DOT___07426_)) 
                                             & (IData)(vlSelf->DotControl__DOT___07427_)))))));
        bufp->chgBit(oldp+1318,(vlSelf->DotControl__DOT___16749___DOT___3_));
        bufp->chgBit(oldp+1319,(vlSelf->DotControl__DOT___16750___DOT___1_));
        bufp->chgBit(oldp+1320,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_))))));
        bufp->chgBit(oldp+1321,(vlSelf->DotControl__DOT___16751___DOT___2_));
        bufp->chgBit(oldp+1322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___1_))))));
        bufp->chgBit(oldp+1323,(vlSelf->DotControl__DOT___16752___DOT___2_));
        bufp->chgBit(oldp+1324,(vlSelf->DotControl__DOT___16755___DOT___1_));
        bufp->chgBit(oldp+1325,(vlSelf->DotControl__DOT___16757___DOT___1_));
        bufp->chgBit(oldp+1326,(vlSelf->DotControl__DOT___16758___DOT___1_));
        bufp->chgBit(oldp+1327,(vlSelf->DotControl__DOT___16759___DOT___1_));
        bufp->chgBit(oldp+1328,(vlSelf->DotControl__DOT___16760___DOT___2_));
        bufp->chgBit(oldp+1329,(vlSelf->DotControl__DOT___16762___DOT___1_));
        bufp->chgBit(oldp+1330,(vlSelf->DotControl__DOT___16763___DOT___1_));
        bufp->chgBit(oldp+1331,(vlSelf->DotControl__DOT___16765___DOT___1_));
        bufp->chgBit(oldp+1332,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16744___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16765___DOT___1_))))));
        bufp->chgBit(oldp+1333,(vlSelf->DotControl__DOT___16768___DOT___1_));
        bufp->chgBit(oldp+1334,(vlSelf->DotControl__DOT___16772___DOT___1_));
        bufp->chgBit(oldp+1335,(vlSelf->DotControl__DOT___16773___DOT___1_));
        bufp->chgBit(oldp+1336,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16362___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))))));
        bufp->chgBit(oldp+1337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16362___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_))))));
        bufp->chgBit(oldp+1338,(vlSelf->DotControl__DOT___16776___DOT___1_));
        bufp->chgBit(oldp+1339,(vlSelf->DotControl__DOT___16777___DOT___1_));
        bufp->chgBit(oldp+1340,(vlSelf->DotControl__DOT___16778___DOT___1_));
        bufp->chgBit(oldp+1341,(vlSelf->DotControl__DOT___16779___DOT___1_));
        bufp->chgBit(oldp+1342,(vlSelf->DotControl__DOT___16780___DOT___1_));
        bufp->chgBit(oldp+1343,(vlSelf->DotControl__DOT___16781___DOT___1_));
        bufp->chgBit(oldp+1344,(vlSelf->DotControl__DOT___16784___DOT___1_));
        bufp->chgBit(oldp+1345,(((~ (IData)(vlSelf->DotControl__DOT___16727___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07705_))));
        bufp->chgBit(oldp+1346,(vlSelf->DotControl__DOT___16785___DOT___2_));
        bufp->chgBit(oldp+1347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16710___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16722___DOT___1_))))));
        bufp->chgBit(oldp+1348,(vlSelf->DotControl__DOT___16786___DOT___2_));
        bufp->chgBit(oldp+1349,(((~ (IData)(vlSelf->DotControl__DOT___16705___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07764_))));
        bufp->chgBit(oldp+1350,(vlSelf->DotControl__DOT___16787___DOT___2_));
        bufp->chgBit(oldp+1351,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07684_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07549_)))));
        bufp->chgBit(oldp+1352,(vlSelf->DotControl__DOT___16788___DOT___2_));
        bufp->chgBit(oldp+1353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07453_)))));
        bufp->chgBit(oldp+1354,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___07453_))) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___07445_) 
                                              & (IData)(vlSelf->DotControl__DOT___07450_)) 
                                             & (IData)(vlSelf->DotControl__DOT___07451_)))))));
        bufp->chgBit(oldp+1355,(vlSelf->DotControl__DOT___16791___DOT___3_));
        bufp->chgBit(oldp+1356,(vlSelf->DotControl__DOT___16792___DOT___1_));
        bufp->chgBit(oldp+1357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_))))));
        bufp->chgBit(oldp+1358,(vlSelf->DotControl__DOT___16793___DOT___2_));
        bufp->chgBit(oldp+1359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16432___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___2_))))));
        bufp->chgBit(oldp+1360,(vlSelf->DotControl__DOT___16794___DOT___2_));
        bufp->chgBit(oldp+1361,(vlSelf->DotControl__DOT___16797___DOT___1_));
        bufp->chgBit(oldp+1362,(vlSelf->DotControl__DOT___16799___DOT___1_));
        bufp->chgBit(oldp+1363,(vlSelf->DotControl__DOT___16800___DOT___1_));
        bufp->chgBit(oldp+1364,(vlSelf->DotControl__DOT___16801___DOT___1_));
        bufp->chgBit(oldp+1365,(vlSelf->DotControl__DOT___16802___DOT___2_));
        bufp->chgBit(oldp+1366,(vlSelf->DotControl__DOT___16803___DOT___2_));
        bufp->chgBit(oldp+1367,(vlSelf->DotControl__DOT___16804___DOT___1_));
        bufp->chgBit(oldp+1368,(vlSelf->DotControl__DOT___16805___DOT___2_));
        bufp->chgBit(oldp+1369,(vlSelf->DotControl__DOT___16808___DOT___1_));
        bufp->chgBit(oldp+1370,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16786___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16808___DOT___1_))))));
        bufp->chgBit(oldp+1371,(vlSelf->DotControl__DOT___16811___DOT___1_));
        bufp->chgBit(oldp+1372,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16716___DOT___1_))))));
        bufp->chgBit(oldp+1373,(vlSelf->DotControl__DOT___16815___DOT___1_));
        bufp->chgBit(oldp+1374,(vlSelf->DotControl__DOT___16816___DOT___1_));
        bufp->chgBit(oldp+1375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16811___DOT___1_))))));
        bufp->chgBit(oldp+1376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_))))));
        bufp->chgBit(oldp+1377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16811___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)))))));
        bufp->chgBit(oldp+1378,(vlSelf->DotControl__DOT___16819___DOT___1_));
        bufp->chgBit(oldp+1379,(vlSelf->DotControl__DOT___16820___DOT___1_));
        bufp->chgBit(oldp+1380,(vlSelf->DotControl__DOT___16821___DOT___1_));
        bufp->chgBit(oldp+1381,(vlSelf->DotControl__DOT___16822___DOT___1_));
        bufp->chgBit(oldp+1382,(vlSelf->DotControl__DOT___16823___DOT___1_));
        bufp->chgBit(oldp+1383,(vlSelf->DotControl__DOT___16824___DOT___1_));
        bufp->chgBit(oldp+1384,(vlSelf->DotControl__DOT___16827___DOT___1_));
        bufp->chgBit(oldp+1385,(((IData)(vlSelf->DotControl__DOT___07811_) 
                                 | (IData)(vlSelf->DotControl__DOT___07898_))));
        bufp->chgBit(oldp+1386,(((IData)(vlSelf->DotControl__DOT___07898_) 
                                 & (IData)(vlSelf->DotControl__DOT___07811_))));
        bufp->chgBit(oldp+1387,(vlSelf->DotControl__DOT___16833___DOT___2_));
        bufp->chgBit(oldp+1388,(((~ (IData)(vlSelf->DotControl__DOT___16776___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07836_))));
        bufp->chgBit(oldp+1389,(vlSelf->DotControl__DOT___16834___DOT___2_));
        bufp->chgBit(oldp+1390,(((IData)(vlSelf->DotControl__DOT___07825_) 
                                 & (IData)(vlSelf->DotControl__DOT___07833_))));
        bufp->chgBit(oldp+1391,(((~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07823_))));
        bufp->chgBit(oldp+1392,(vlSelf->DotControl__DOT___16836___DOT___2_));
        bufp->chgBit(oldp+1393,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___07425_))));
        bufp->chgBit(oldp+1394,(vlSelf->DotControl__DOT___16840___DOT___2_));
        bufp->chgBit(oldp+1395,(vlSelf->DotControl__DOT___16841___DOT___2_));
        bufp->chgBit(oldp+1396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16840___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16841___DOT___2_)))));
        bufp->chgBit(oldp+1397,(vlSelf->DotControl__DOT___16843___DOT___1_));
        bufp->chgBit(oldp+1398,(vlSelf->DotControl__DOT___16844___DOT___1_));
        bufp->chgBit(oldp+1399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16836___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16844___DOT___1_))))));
        bufp->chgBit(oldp+1400,(vlSelf->DotControl__DOT___16847___DOT___1_));
        bufp->chgBit(oldp+1401,(((~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07647_))));
        bufp->chgBit(oldp+1402,(vlSelf->DotControl__DOT___16848___DOT___2_));
        bufp->chgBit(oldp+1403,(vlSelf->DotControl__DOT___16849___DOT___1_));
        bufp->chgBit(oldp+1404,(vlSelf->DotControl__DOT___16851___DOT___1_));
        bufp->chgBit(oldp+1405,(vlSelf->DotControl__DOT___16853___DOT___1_));
        bufp->chgBit(oldp+1406,(((IData)(vlSelf->DotControl__DOT___07833_) 
                                 & (IData)(vlSelf->DotControl__DOT___07825_))));
        bufp->chgBit(oldp+1407,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16853___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___07833_) 
                                          & (IData)(vlSelf->DotControl__DOT___07825_))))));
        bufp->chgBit(oldp+1408,(vlSelf->DotControl__DOT___16855___DOT___1_));
        bufp->chgBit(oldp+1409,(vlSelf->DotControl__DOT___16856___DOT___1_));
        bufp->chgBit(oldp+1410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16762___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16758___DOT___1_))))));
        bufp->chgBit(oldp+1411,(vlSelf->DotControl__DOT___16857___DOT___1_));
        bufp->chgBit(oldp+1412,(vlSelf->DotControl__DOT___16861___DOT___1_));
        bufp->chgBit(oldp+1413,(vlSelf->DotControl__DOT___16872___DOT___1_));
        bufp->chgBit(oldp+1414,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16834___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16872___DOT___1_))))));
        bufp->chgBit(oldp+1415,(vlSelf->DotControl__DOT___16876___DOT___1_));
        bufp->chgBit(oldp+1416,(vlSelf->DotControl__DOT___16881___DOT___1_));
        bufp->chgBit(oldp+1417,(vlSelf->DotControl__DOT___16882___DOT___1_));
        bufp->chgBit(oldp+1418,(((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07879_))));
        bufp->chgBit(oldp+1419,(vlSelf->DotControl__DOT___16883___DOT___2_));
        bufp->chgBit(oldp+1420,(((IData)(vlSelf->DotControl__DOT___07867_) 
                                 & (IData)(vlSelf->DotControl__DOT___07876_))));
        bufp->chgBit(oldp+1421,(((~ (IData)(vlSelf->DotControl__DOT___16788___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07865_))));
        bufp->chgBit(oldp+1422,(vlSelf->DotControl__DOT___16885___DOT___2_));
        bufp->chgBit(oldp+1423,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___07449_))));
        bufp->chgBit(oldp+1424,(vlSelf->DotControl__DOT___16889___DOT___2_));
        bufp->chgBit(oldp+1425,(vlSelf->DotControl__DOT___16890___DOT___2_));
        bufp->chgBit(oldp+1426,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16889___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16890___DOT___2_)))));
        bufp->chgBit(oldp+1427,(vlSelf->DotControl__DOT___16892___DOT___1_));
        bufp->chgBit(oldp+1428,(vlSelf->DotControl__DOT___16893___DOT___1_));
        bufp->chgBit(oldp+1429,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16885___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16893___DOT___1_))))));
        bufp->chgBit(oldp+1430,(vlSelf->DotControl__DOT___16896___DOT___1_));
        bufp->chgBit(oldp+1431,(((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07684_))));
        bufp->chgBit(oldp+1432,(vlSelf->DotControl__DOT___16897___DOT___2_));
        bufp->chgBit(oldp+1433,(vlSelf->DotControl__DOT___16898___DOT___1_));
        bufp->chgBit(oldp+1434,(vlSelf->DotControl__DOT___16900___DOT___1_));
        bufp->chgBit(oldp+1435,(vlSelf->DotControl__DOT___16902___DOT___1_));
        bufp->chgBit(oldp+1436,(((IData)(vlSelf->DotControl__DOT___07876_) 
                                 & (IData)(vlSelf->DotControl__DOT___07867_))));
        bufp->chgBit(oldp+1437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16902___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___07876_) 
                                          & (IData)(vlSelf->DotControl__DOT___07867_))))));
        bufp->chgBit(oldp+1438,(vlSelf->DotControl__DOT___16904___DOT___1_));
        bufp->chgBit(oldp+1439,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16803___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16805___DOT___2_))))));
        bufp->chgBit(oldp+1440,(vlSelf->DotControl__DOT___16906___DOT___1_));
        bufp->chgBit(oldp+1441,(vlSelf->DotControl__DOT___16910___DOT___1_));
        bufp->chgBit(oldp+1442,(vlSelf->DotControl__DOT___16916___DOT___1_));
        bufp->chgBit(oldp+1443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16805___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16803___DOT___2_))))));
        bufp->chgBit(oldp+1444,(vlSelf->DotControl__DOT___16917___DOT___2_));
        bufp->chgBit(oldp+1445,(vlSelf->DotControl__DOT___16918___DOT___1_));
        bufp->chgBit(oldp+1446,(vlSelf->DotControl__DOT___16919___DOT___1_));
        bufp->chgBit(oldp+1447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16883___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16919___DOT___1_))))));
        bufp->chgBit(oldp+1448,(vlSelf->DotControl__DOT___16923___DOT___1_));
        bufp->chgBit(oldp+1449,(vlSelf->DotControl__DOT___16928___DOT___1_));
        bufp->chgBit(oldp+1450,(vlSelf->DotControl__DOT___16929___DOT___1_));
        bufp->chgBit(oldp+1451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16929___DOT___1_))))));
        bufp->chgBit(oldp+1452,(vlSelf->DotControl__DOT___16931___DOT___1_));
        bufp->chgBit(oldp+1453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_))))));
        bufp->chgBit(oldp+1454,(vlSelf->DotControl__DOT___16937___DOT___1_));
        bufp->chgBit(oldp+1455,(((IData)(vlSelf->DotControl__DOT___07942_) 
                                 & (IData)(vlSelf->DotControl__DOT___07844_))));
        bufp->chgBit(oldp+1456,(vlSelf->DotControl__DOT___16938___DOT___2_));
        bufp->chgBit(oldp+1457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16855___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07938_))))));
        bufp->chgBit(oldp+1458,(vlSelf->DotControl__DOT___16939___DOT___2_));
        bufp->chgBit(oldp+1459,(((IData)(vlSelf->DotControl__DOT___07914_) 
                                 & (IData)(vlSelf->DotControl__DOT___07920_))));
        bufp->chgBit(oldp+1460,(vlSelf->DotControl__DOT___16940___DOT___2_));
        bufp->chgBit(oldp+1461,(((~ (IData)(vlSelf->DotControl__DOT___16843___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07905_))));
        bufp->chgBit(oldp+1462,(vlSelf->DotControl__DOT___16941___DOT___2_));
        bufp->chgBit(oldp+1463,(vlSelf->DotControl__DOT___16942___DOT___1_));
        bufp->chgBit(oldp+1464,(((IData)(vlSelf->DotControl__DOT___16523___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___07906_))));
        bufp->chgBit(oldp+1465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16414___DOT___1_))))));
        bufp->chgBit(oldp+1466,(vlSelf->DotControl__DOT___16944___DOT___2_));
        bufp->chgBit(oldp+1467,(((IData)(vlSelf->DotControl__DOT___16942___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08012_))));
        bufp->chgBit(oldp+1468,((1U ^ ((IData)(vlSelf->DotControl__DOT___16941___DOT___2_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___08014_)))));
        bufp->chgBit(oldp+1469,(vlSelf->DotControl__DOT___16954___DOT___1_));
        bufp->chgBit(oldp+1470,(vlSelf->DotControl__DOT___16953___DOT___2_));
        bufp->chgBit(oldp+1471,(vlSelf->DotControl__DOT___16955___DOT___1_));
        bufp->chgBit(oldp+1472,(vlSelf->DotControl__DOT___16956___DOT___1_));
        bufp->chgBit(oldp+1473,(vlSelf->DotControl__DOT___16957___DOT___1_));
        bufp->chgBit(oldp+1474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16940___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16957___DOT___1_))))));
        bufp->chgBit(oldp+1475,(vlSelf->DotControl__DOT___16960___DOT___1_));
        bufp->chgBit(oldp+1476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16847___DOT___1_))))));
        bufp->chgBit(oldp+1477,(vlSelf->DotControl__DOT___16961___DOT___2_));
        bufp->chgBit(oldp+1478,(vlSelf->DotControl__DOT___16962___DOT___1_));
        bufp->chgBit(oldp+1479,(vlSelf->DotControl__DOT___16963___DOT___1_));
        bufp->chgBit(oldp+1480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16961___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16963___DOT___1_))))));
        bufp->chgBit(oldp+1481,(vlSelf->DotControl__DOT___16965___DOT___1_));
        bufp->chgBit(oldp+1482,(((IData)(vlSelf->DotControl__DOT___07934_) 
                                 | (IData)(vlSelf->DotControl__DOT___08035_))));
        bufp->chgBit(oldp+1483,(vlSelf->DotControl__DOT___16971___DOT___1_));
        bufp->chgBit(oldp+1484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16939___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16971___DOT___1_))))));
        bufp->chgBit(oldp+1485,(vlSelf->DotControl__DOT___16974___DOT___1_));
        bufp->chgBit(oldp+1486,(vlSelf->DotControl__DOT___16975___DOT___1_));
        bufp->chgBit(oldp+1487,(vlSelf->DotControl__DOT___16977___DOT___2_));
        bufp->chgBit(oldp+1488,(vlSelf->DotControl__DOT___16978___DOT___1_));
        bufp->chgBit(oldp+1489,(vlSelf->DotControl__DOT___16979___DOT___1_));
        bufp->chgBit(oldp+1490,((1U ^ ((IData)(vlSelf->DotControl__DOT___16978___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07946_)))));
        bufp->chgBit(oldp+1491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07851_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07946_))))));
        bufp->chgBit(oldp+1492,((1U & (((~ (IData)(vlSelf->DotControl__DOT___07851_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___07946_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16780___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07945_))))));
        bufp->chgBit(oldp+1493,(vlSelf->DotControl__DOT___16981___DOT___3_));
        bufp->chgBit(oldp+1494,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___07946_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16881___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07851_))))));
        bufp->chgBit(oldp+1495,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16881___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07851_)))));
        bufp->chgBit(oldp+1496,(((IData)(vlSelf->DotControl__DOT___07989_) 
                                 & (IData)(vlSelf->DotControl__DOT___07886_))));
        bufp->chgBit(oldp+1497,(vlSelf->DotControl__DOT___16984___DOT___2_));
        bufp->chgBit(oldp+1498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16904___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16918___DOT___1_))))));
        bufp->chgBit(oldp+1499,(vlSelf->DotControl__DOT___16985___DOT___2_));
        bufp->chgBit(oldp+1500,(((IData)(vlSelf->DotControl__DOT___07963_) 
                                 & (IData)(vlSelf->DotControl__DOT___07969_))));
        bufp->chgBit(oldp+1501,(vlSelf->DotControl__DOT___16986___DOT___2_));
        bufp->chgBit(oldp+1502,(((~ (IData)(vlSelf->DotControl__DOT___16892___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07954_))));
        bufp->chgBit(oldp+1503,(vlSelf->DotControl__DOT___16987___DOT___2_));
        bufp->chgBit(oldp+1504,(vlSelf->DotControl__DOT___16988___DOT___1_));
        bufp->chgBit(oldp+1505,(((IData)(vlSelf->DotControl__DOT___16989___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___07955_))));
        bufp->chgBit(oldp+1506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16433___DOT___1_))))));
        bufp->chgBit(oldp+1507,(vlSelf->DotControl__DOT___16990___DOT___2_));
        bufp->chgBit(oldp+1508,(((IData)(vlSelf->DotControl__DOT___16988___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08058_))));
        bufp->chgBit(oldp+1509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16987___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08060_)))));
        bufp->chgBit(oldp+1510,(vlSelf->DotControl__DOT___16996___DOT___1_));
        bufp->chgBit(oldp+1511,(vlSelf->DotControl__DOT___16997___DOT___1_));
        bufp->chgBit(oldp+1512,(((IData)(vlSelf->DotControl__DOT___07684_) 
                                 & (IData)(vlSelf->DotControl__DOT___07686_))));
        bufp->chgBit(oldp+1513,(vlSelf->DotControl__DOT___16998___DOT___2_));
        bufp->chgBit(oldp+1514,(vlSelf->DotControl__DOT___17000___DOT___1_));
        bufp->chgBit(oldp+1515,(vlSelf->DotControl__DOT___17002___DOT___1_));
        bufp->chgBit(oldp+1516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16986___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17002___DOT___1_))))));
        bufp->chgBit(oldp+1517,(vlSelf->DotControl__DOT___17005___DOT___1_));
        bufp->chgBit(oldp+1518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16900___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16896___DOT___1_))))));
        bufp->chgBit(oldp+1519,(vlSelf->DotControl__DOT___17006___DOT___2_));
        bufp->chgBit(oldp+1520,(vlSelf->DotControl__DOT___17007___DOT___1_));
        bufp->chgBit(oldp+1521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17006___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17007___DOT___1_)))));
        bufp->chgBit(oldp+1522,(vlSelf->DotControl__DOT___17009___DOT___1_));
        bufp->chgBit(oldp+1523,(((IData)(vlSelf->DotControl__DOT___07983_) 
                                 | (IData)(vlSelf->DotControl__DOT___08079_))));
        bufp->chgBit(oldp+1524,(vlSelf->DotControl__DOT___17015___DOT___1_));
        bufp->chgBit(oldp+1525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16985___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17015___DOT___1_))))));
        bufp->chgBit(oldp+1526,(vlSelf->DotControl__DOT___17018___DOT___1_));
        bufp->chgBit(oldp+1527,(vlSelf->DotControl__DOT___17019___DOT___1_));
        bufp->chgBit(oldp+1528,(vlSelf->DotControl__DOT___17021___DOT___2_));
        bufp->chgBit(oldp+1529,(vlSelf->DotControl__DOT___17022___DOT___1_));
        bufp->chgBit(oldp+1530,(vlSelf->DotControl__DOT___17023___DOT___1_));
        bufp->chgBit(oldp+1531,((1U ^ ((IData)(vlSelf->DotControl__DOT___17022___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07993_)))));
        bufp->chgBit(oldp+1532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07894_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07993_))))));
        bufp->chgBit(oldp+1533,((1U & (((~ (IData)(vlSelf->DotControl__DOT___07894_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___07993_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16823___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07992_))))));
        bufp->chgBit(oldp+1534,(vlSelf->DotControl__DOT___17025___DOT___3_));
        bufp->chgBit(oldp+1535,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17022___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___07993_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16928___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07894_))))));
        bufp->chgBit(oldp+1536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16928___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07894_)))));
        bufp->chgBit(oldp+1537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08095_)))));
        bufp->chgBit(oldp+1538,(((IData)(vlSelf->DotControl__DOT___08094_) 
                                 & (IData)(vlSelf->DotControl__DOT___08050_))));
        bufp->chgBit(oldp+1539,(vlSelf->DotControl__DOT___17033___DOT___2_));
        bufp->chgBit(oldp+1540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16979___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16981___DOT___3_))))));
        bufp->chgBit(oldp+1541,(((IData)(vlSelf->DotControl__DOT___08040_) 
                                 & (IData)(vlSelf->DotControl__DOT___07937_))));
        bufp->chgBit(oldp+1542,(vlSelf->DotControl__DOT___17035___DOT___2_));
        bufp->chgBit(oldp+1543,(((IData)(vlSelf->DotControl__DOT___08026_) 
                                 & (IData)(vlSelf->DotControl__DOT___08037_))));
        bufp->chgBit(oldp+1544,(vlSelf->DotControl__DOT___17036___DOT___2_));
        bufp->chgBit(oldp+1545,(vlSelf->DotControl__DOT___17037___DOT___1_));
        bufp->chgBit(oldp+1546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16956___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08014_))))));
        bufp->chgBit(oldp+1547,(vlSelf->DotControl__DOT___17039___DOT___1_));
        bufp->chgBit(oldp+1548,(((IData)(vlSelf->DotControl__DOT___17039___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08012_))));
        bufp->chgBit(oldp+1549,(vlSelf->DotControl__DOT___17042___DOT___1_));
        bufp->chgBit(oldp+1550,(vlSelf->DotControl__DOT___17043___DOT___1_));
        bufp->chgBit(oldp+1551,(vlSelf->DotControl__DOT___17044___DOT___1_));
        bufp->chgBit(oldp+1552,(vlSelf->DotControl__DOT___17045___DOT___1_));
        bufp->chgBit(oldp+1553,(((IData)(vlSelf->DotControl__DOT___17043___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08112_))));
        bufp->chgBit(oldp+1554,(vlSelf->DotControl__DOT___17049___DOT___1_));
        bufp->chgBit(oldp+1555,(((~ (IData)(vlSelf->DotControl__DOT___17037___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08116_))));
        bufp->chgBit(oldp+1556,(vlSelf->DotControl__DOT___17052___DOT___1_));
        bufp->chgBit(oldp+1557,(((~ (IData)(vlSelf->DotControl__DOT___16965___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07932_))));
        bufp->chgBit(oldp+1558,(vlSelf->DotControl__DOT___17053___DOT___2_));
        bufp->chgBit(oldp+1559,(((~ (IData)(vlSelf->DotControl__DOT___16955___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08018_))));
        bufp->chgBit(oldp+1560,(vlSelf->DotControl__DOT___17054___DOT___2_));
        bufp->chgBit(oldp+1561,(vlSelf->DotControl__DOT___17055___DOT___1_));
        bufp->chgBit(oldp+1562,(vlSelf->DotControl__DOT___17056___DOT___2_));
        bufp->chgBit(oldp+1563,(vlSelf->DotControl__DOT___17057___DOT___2_));
        bufp->chgBit(oldp+1564,(vlSelf->DotControl__DOT___17058___DOT___1_));
        bufp->chgBit(oldp+1565,(vlSelf->DotControl__DOT___17060___DOT___1_));
        bufp->chgBit(oldp+1566,(vlSelf->DotControl__DOT___17062___DOT___1_));
        bufp->chgBit(oldp+1567,(vlSelf->DotControl__DOT___17063___DOT___1_));
        bufp->chgBit(oldp+1568,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17036___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08130_))))));
        bufp->chgBit(oldp+1569,(vlSelf->DotControl__DOT___17067___DOT___1_));
        bufp->chgBit(oldp+1570,(((~ (IData)(vlSelf->DotControl__DOT___16960___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08034_))));
        bufp->chgBit(oldp+1571,(vlSelf->DotControl__DOT___17068___DOT___2_));
        bufp->chgBit(oldp+1572,(vlSelf->DotControl__DOT___17069___DOT___1_));
        bufp->chgBit(oldp+1573,(vlSelf->DotControl__DOT___17070___DOT___1_));
        bufp->chgBit(oldp+1574,(vlSelf->DotControl__DOT___17072___DOT___1_));
        bufp->chgBit(oldp+1575,(vlSelf->DotControl__DOT___17073___DOT___1_));
        bufp->chgBit(oldp+1576,(vlSelf->DotControl__DOT___17075___DOT___1_));
        bufp->chgBit(oldp+1577,(vlSelf->DotControl__DOT___17076___DOT___1_));
        bufp->chgBit(oldp+1578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16977___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17076___DOT___1_))))));
        bufp->chgBit(oldp+1579,(vlSelf->DotControl__DOT___17078___DOT___1_));
        bufp->chgBit(oldp+1580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16981___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16979___DOT___1_))))));
        bufp->chgBit(oldp+1581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17078___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16981___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16979___DOT___1_)))))));
        bufp->chgBit(oldp+1582,(vlSelf->DotControl__DOT___17080___DOT___1_));
        bufp->chgBit(oldp+1583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17023___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17025___DOT___3_))))));
        bufp->chgBit(oldp+1584,(((~ (IData)(vlSelf->DotControl__DOT___16917___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08084_))));
        bufp->chgBit(oldp+1585,(vlSelf->DotControl__DOT___17082___DOT___2_));
        bufp->chgBit(oldp+1586,(((IData)(vlSelf->DotControl__DOT___08071_) 
                                 & (IData)(vlSelf->DotControl__DOT___08081_))));
        bufp->chgBit(oldp+1587,(vlSelf->DotControl__DOT___17083___DOT___2_));
        bufp->chgBit(oldp+1588,(((IData)(vlSelf->DotControl__DOT___08062_) 
                                 & (IData)(vlSelf->DotControl__DOT___08068_))));
        bufp->chgBit(oldp+1589,(vlSelf->DotControl__DOT___17084___DOT___2_));
        bufp->chgBit(oldp+1590,(vlSelf->DotControl__DOT___17086___DOT___1_));
        bufp->chgBit(oldp+1591,(((IData)(vlSelf->DotControl__DOT___17086___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08058_))));
        bufp->chgBit(oldp+1592,(vlSelf->DotControl__DOT___17089___DOT___1_));
        bufp->chgBit(oldp+1593,(vlSelf->DotControl__DOT___17090___DOT___1_));
        bufp->chgBit(oldp+1594,(vlSelf->DotControl__DOT___17091___DOT___1_));
        bufp->chgBit(oldp+1595,(vlSelf->DotControl__DOT___17092___DOT___1_));
        bufp->chgBit(oldp+1596,(((IData)(vlSelf->DotControl__DOT___17090___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08159_))));
        bufp->chgBit(oldp+1597,(vlSelf->DotControl__DOT___17096___DOT___1_));
        bufp->chgBit(oldp+1598,(vlSelf->DotControl__DOT___17097___DOT___1_));
        bufp->chgBit(oldp+1599,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17084___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17097___DOT___1_))))));
        bufp->chgBit(oldp+1600,(((~ (IData)(vlSelf->DotControl__DOT___17009___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07981_))));
        bufp->chgBit(oldp+1601,(vlSelf->DotControl__DOT___17100___DOT___2_));
        bufp->chgBit(oldp+1602,(vlSelf->DotControl__DOT___17101___DOT___1_));
        bufp->chgBit(oldp+1603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17000___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16996___DOT___1_))))));
        bufp->chgBit(oldp+1604,(vlSelf->DotControl__DOT___17102___DOT___1_));
        bufp->chgBit(oldp+1605,(vlSelf->DotControl__DOT___17103___DOT___2_));
        bufp->chgBit(oldp+1606,(vlSelf->DotControl__DOT___17104___DOT___1_));
        bufp->chgBit(oldp+1607,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17102___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17104___DOT___1_))))));
        bufp->chgBit(oldp+1608,(vlSelf->DotControl__DOT___17106___DOT___1_));
        bufp->chgBit(oldp+1609,(((~ (IData)(vlSelf->DotControl__DOT___17101___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08175_))));
        bufp->chgBit(oldp+1610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17101___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08175_)))));
        bufp->chgBit(oldp+1611,(((IData)(vlSelf->DotControl__DOT___17101___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___08175_))));
        bufp->chgBit(oldp+1612,(vlSelf->DotControl__DOT___17113___DOT___1_));
        bufp->chgBit(oldp+1613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17083___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08180_))))));
        bufp->chgBit(oldp+1614,(vlSelf->DotControl__DOT___17117___DOT___1_));
        bufp->chgBit(oldp+1615,(((~ (IData)(vlSelf->DotControl__DOT___17005___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08078_))));
        bufp->chgBit(oldp+1616,(vlSelf->DotControl__DOT___17118___DOT___2_));
        bufp->chgBit(oldp+1617,(vlSelf->DotControl__DOT___17119___DOT___1_));
        bufp->chgBit(oldp+1618,(vlSelf->DotControl__DOT___17120___DOT___1_));
        bufp->chgBit(oldp+1619,(vlSelf->DotControl__DOT___17121___DOT___1_));
        bufp->chgBit(oldp+1620,(vlSelf->DotControl__DOT___17122___DOT___1_));
        bufp->chgBit(oldp+1621,(vlSelf->DotControl__DOT___17124___DOT___1_));
        bufp->chgBit(oldp+1622,(vlSelf->DotControl__DOT___17125___DOT___1_));
        bufp->chgBit(oldp+1623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17021___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17125___DOT___1_))))));
        bufp->chgBit(oldp+1624,(vlSelf->DotControl__DOT___17127___DOT___1_));
        bufp->chgBit(oldp+1625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17025___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17023___DOT___1_))))));
        bufp->chgBit(oldp+1626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17127___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17025___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17023___DOT___1_)))))));
        bufp->chgBit(oldp+1627,(vlSelf->DotControl__DOT___17129___DOT___1_));
        bufp->chgBit(oldp+1628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17080___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17129___DOT___1_))))));
        bufp->chgBit(oldp+1629,(vlSelf->DotControl__DOT___17131___DOT___1_));
        bufp->chgBit(oldp+1630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))));
        bufp->chgBit(oldp+1631,(vlSelf->DotControl__DOT___17136___DOT___1_));
        bufp->chgBit(oldp+1632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_))))));
        bufp->chgBit(oldp+1633,(vlSelf->DotControl__DOT___17138___DOT___1_));
        bufp->chgBit(oldp+1634,(vlSelf->DotControl__DOT___17139___DOT___1_));
        bufp->chgBit(oldp+1635,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17052___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17063___DOT___1_))))));
        bufp->chgBit(oldp+1636,(vlSelf->DotControl__DOT___17140___DOT___1_));
        bufp->chgBit(oldp+1637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16944___DOT___2_)) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___17039___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___08012_)))))));
        bufp->chgBit(oldp+1638,((1U & (~ (IData)(vlSelf->DotControl__DOT___08107_)))));
        bufp->chgBit(oldp+1639,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16944___DOT___2_)) 
                                     & (~ ((IData)(vlSelf->DotControl__DOT___17039___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___08012_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___08107_))));
        bufp->chgBit(oldp+1640,(((~ (IData)(vlSelf->DotControl__DOT___08107_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08104_))));
        bufp->chgBit(oldp+1641,(vlSelf->DotControl__DOT___17144___DOT___1_));
        bufp->chgBit(oldp+1642,(vlSelf->DotControl__DOT___17145___DOT___1_));
        bufp->chgBit(oldp+1643,(vlSelf->DotControl__DOT___17146___DOT___1_));
        bufp->chgBit(oldp+1644,(((IData)(vlSelf->DotControl__DOT___17144___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08213_))));
        bufp->chgBit(oldp+1645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08207_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08215_)))));
        bufp->chgBit(oldp+1646,(vlSelf->DotControl__DOT___17152___DOT___1_));
        bufp->chgBit(oldp+1647,(vlSelf->DotControl__DOT___17153___DOT___1_));
        bufp->chgBit(oldp+1648,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17140___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17049___DOT___1_))))));
        bufp->chgBit(oldp+1649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17049___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17140___DOT___1_))))));
        bufp->chgBit(oldp+1650,(vlSelf->DotControl__DOT___17155___DOT___1_));
        bufp->chgBit(oldp+1651,(vlSelf->DotControl__DOT___17156___DOT___1_));
        bufp->chgBit(oldp+1652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17057___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17055___DOT___1_))))));
        bufp->chgBit(oldp+1653,(vlSelf->DotControl__DOT___17157___DOT___1_));
        bufp->chgBit(oldp+1654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17045___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17044___DOT___1_))))));
        bufp->chgBit(oldp+1655,(vlSelf->DotControl__DOT___17158___DOT___1_));
        bufp->chgBit(oldp+1656,(((IData)(vlSelf->DotControl__DOT___17158___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08224_))));
        bufp->chgBit(oldp+1657,(vlSelf->DotControl__DOT___17162___DOT___1_));
        bufp->chgBit(oldp+1658,(vlSelf->DotControl__DOT___17163___DOT___1_));
        bufp->chgBit(oldp+1659,(vlSelf->DotControl__DOT___17164___DOT___1_));
        bufp->chgBit(oldp+1660,(vlSelf->DotControl__DOT___17166___DOT___1_));
        bufp->chgBit(oldp+1661,(vlSelf->DotControl__DOT___17167___DOT___1_));
        bufp->chgBit(oldp+1662,(vlSelf->DotControl__DOT___17170___DOT___1_));
        bufp->chgBit(oldp+1663,(vlSelf->DotControl__DOT___17171___DOT___1_));
        bufp->chgBit(oldp+1664,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17062___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17053___DOT___2_))))));
        bufp->chgBit(oldp+1665,(vlSelf->DotControl__DOT___17172___DOT___1_));
        bufp->chgBit(oldp+1666,(vlSelf->DotControl__DOT___17175___DOT___1_));
        bufp->chgBit(oldp+1667,(vlSelf->DotControl__DOT___17176___DOT___1_));
        bufp->chgBit(oldp+1668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17170___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17176___DOT___1_))))));
        bufp->chgBit(oldp+1669,(vlSelf->DotControl__DOT___17179___DOT___1_));
        bufp->chgBit(oldp+1670,(vlSelf->DotControl__DOT___17180___DOT___1_));
        bufp->chgBit(oldp+1671,(vlSelf->DotControl__DOT___17181___DOT___1_));
        bufp->chgBit(oldp+1672,(vlSelf->DotControl__DOT___17183___DOT___1_));
        bufp->chgBit(oldp+1673,(vlSelf->DotControl__DOT___17184___DOT___1_));
        bufp->chgBit(oldp+1674,(((IData)(vlSelf->DotControl__DOT___08202_) 
                                 & (IData)(vlSelf->DotControl__DOT___08250_))));
        bufp->chgBit(oldp+1675,(vlSelf->DotControl__DOT___17187___DOT___1_));
        bufp->chgBit(oldp+1676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17117___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17120___DOT___1_))))));
        bufp->chgBit(oldp+1677,(vlSelf->DotControl__DOT___17189___DOT___2_));
        bufp->chgBit(oldp+1678,(((~ (IData)(vlSelf->DotControl__DOT___17113___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08165_))));
        bufp->chgBit(oldp+1679,(vlSelf->DotControl__DOT___17190___DOT___2_));
        bufp->chgBit(oldp+1680,(vlSelf->DotControl__DOT___17191___DOT___1_));
        bufp->chgBit(oldp+1681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16990___DOT___2_)) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___17086___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___08058_)))))));
        bufp->chgBit(oldp+1682,((1U & (~ (IData)(vlSelf->DotControl__DOT___08154_)))));
        bufp->chgBit(oldp+1683,(((~ ((~ (IData)(vlSelf->DotControl__DOT___16990___DOT___2_)) 
                                     & (~ ((IData)(vlSelf->DotControl__DOT___17086___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___08058_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___08154_))));
        bufp->chgBit(oldp+1684,(((~ (IData)(vlSelf->DotControl__DOT___08154_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08151_))));
        bufp->chgBit(oldp+1685,(vlSelf->DotControl__DOT___17195___DOT___1_));
        bufp->chgBit(oldp+1686,(vlSelf->DotControl__DOT___17196___DOT___1_));
        bufp->chgBit(oldp+1687,(vlSelf->DotControl__DOT___17197___DOT___1_));
        bufp->chgBit(oldp+1688,(((IData)(vlSelf->DotControl__DOT___17195___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08263_))));
        bufp->chgBit(oldp+1689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08258_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08265_)))));
        bufp->chgBit(oldp+1690,(vlSelf->DotControl__DOT___17202___DOT___1_));
        bufp->chgBit(oldp+1691,(vlSelf->DotControl__DOT___17203___DOT___1_));
        bufp->chgBit(oldp+1692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17096___DOT___1_))))));
        bufp->chgBit(oldp+1693,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17096___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_))))));
        bufp->chgBit(oldp+1694,(vlSelf->DotControl__DOT___17205___DOT___1_));
        bufp->chgBit(oldp+1695,(vlSelf->DotControl__DOT___17206___DOT___1_));
        bufp->chgBit(oldp+1696,(vlSelf->DotControl__DOT___17207___DOT___1_));
        bufp->chgBit(oldp+1697,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17092___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17091___DOT___1_))))));
        bufp->chgBit(oldp+1698,(vlSelf->DotControl__DOT___17208___DOT___1_));
        bufp->chgBit(oldp+1699,(vlSelf->DotControl__DOT___17212___DOT___1_));
        bufp->chgBit(oldp+1700,(vlSelf->DotControl__DOT___17213___DOT___1_));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___17214___DOT___1_));
        bufp->chgBit(oldp+1702,(vlSelf->DotControl__DOT___17216___DOT___1_));
        bufp->chgBit(oldp+1703,(vlSelf->DotControl__DOT___17219___DOT___1_));
        bufp->chgBit(oldp+1704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17190___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17219___DOT___1_))))));
        bufp->chgBit(oldp+1705,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17101___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08175_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17100___DOT___2_))))));
        bufp->chgBit(oldp+1706,(vlSelf->DotControl__DOT___17224___DOT___1_));
        bufp->chgBit(oldp+1707,(vlSelf->DotControl__DOT___17225___DOT___1_));
        bufp->chgBit(oldp+1708,(vlSelf->DotControl__DOT___17226___DOT___1_));
        bufp->chgBit(oldp+1709,(vlSelf->DotControl__DOT___17227___DOT___1_));
        bufp->chgBit(oldp+1710,(vlSelf->DotControl__DOT___17228___DOT___1_));
        bufp->chgBit(oldp+1711,(((~ (IData)(vlSelf->DotControl__DOT___17119___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08295_))));
        bufp->chgBit(oldp+1712,(vlSelf->DotControl__DOT___17233___DOT___1_));
        bufp->chgBit(oldp+1713,(vlSelf->DotControl__DOT___17234___DOT___1_));
        bufp->chgBit(oldp+1714,(((IData)(vlSelf->DotControl__DOT___08253_) 
                                 & (IData)(vlSelf->DotControl__DOT___08300_))));
        bufp->chgBit(oldp+1715,(vlSelf->DotControl__DOT___17237___DOT___1_));
        bufp->chgBit(oldp+1716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17187___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17237___DOT___1_))))));
        bufp->chgBit(oldp+1717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08304_)))));
        bufp->chgBit(oldp+1718,(vlSelf->DotControl__DOT___17244___DOT___2_));
        bufp->chgBit(oldp+1719,(vlSelf->DotControl__DOT___17245___DOT___1_));
        bufp->chgBit(oldp+1720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17184___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17075___DOT___1_))))));
        bufp->chgBit(oldp+1721,(((~ (IData)(vlSelf->DotControl__DOT___17139___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08234_))));
        bufp->chgBit(oldp+1722,(vlSelf->DotControl__DOT___17246___DOT___2_));
        bufp->chgBit(oldp+1723,(vlSelf->DotControl__DOT___17248___DOT___1_));
        bufp->chgBit(oldp+1724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07668_))))));
        bufp->chgBit(oldp+1725,(((IData)(vlSelf->DotControl__DOT___07907_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___07668_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_))))));
        bufp->chgBit(oldp+1726,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07668_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_))))));
        bufp->chgBit(oldp+1727,(vlSelf->DotControl__DOT___17253___DOT___1_));
        bufp->chgBit(oldp+1728,(vlSelf->DotControl__DOT___17255___DOT___1_));
        bufp->chgBit(oldp+1729,(vlSelf->DotControl__DOT___17257___DOT___1_));
        bufp->chgBit(oldp+1730,(vlSelf->DotControl__DOT___17258___DOT___1_));
        bufp->chgBit(oldp+1731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17162___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17057___DOT___2_))))));
        bufp->chgBit(oldp+1732,(vlSelf->DotControl__DOT___17260___DOT___1_));
        bufp->chgBit(oldp+1733,(vlSelf->DotControl__DOT___17261___DOT___2_));
        bufp->chgBit(oldp+1734,(((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17260___DOT___1_))));
        bufp->chgBit(oldp+1735,(vlSelf->DotControl__DOT___17264___DOT___1_));
        bufp->chgBit(oldp+1736,(((~ (IData)(vlSelf->DotControl__DOT___17258___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08330_))));
        bufp->chgBit(oldp+1737,(vlSelf->DotControl__DOT___17268___DOT___1_));
        bufp->chgBit(oldp+1738,(vlSelf->DotControl__DOT___17270___DOT___1_));
        bufp->chgBit(oldp+1739,(vlSelf->DotControl__DOT___17271___DOT___1_));
        bufp->chgBit(oldp+1740,(vlSelf->DotControl__DOT___17272___DOT___1_));
        bufp->chgBit(oldp+1741,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17164___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17166___DOT___1_))))));
        bufp->chgBit(oldp+1742,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16962___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17056___DOT___2_))))));
        bufp->chgBit(oldp+1743,(vlSelf->DotControl__DOT___17275___DOT___1_));
        bufp->chgBit(oldp+1744,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17275___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07932_))))));
        bufp->chgBit(oldp+1745,(((~ (IData)(vlSelf->DotControl__DOT___17056___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07932_))));
        bufp->chgBit(oldp+1746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17166___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17164___DOT___1_))))));
        bufp->chgBit(oldp+1747,(vlSelf->DotControl__DOT___17277___DOT___2_));
        bufp->chgBit(oldp+1748,(vlSelf->DotControl__DOT___17279___DOT___1_));
        bufp->chgBit(oldp+1749,(vlSelf->DotControl__DOT___17280___DOT___1_));
        bufp->chgBit(oldp+1750,(vlSelf->DotControl__DOT___17282___DOT___1_));
        bufp->chgBit(oldp+1751,(vlSelf->DotControl__DOT___17283___DOT___1_));
        bufp->chgBit(oldp+1752,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17181___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17179___DOT___1_))))));
        bufp->chgBit(oldp+1753,(vlSelf->DotControl__DOT___17284___DOT___2_));
        bufp->chgBit(oldp+1754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17179___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17181___DOT___1_))))));
        bufp->chgBit(oldp+1755,(vlSelf->DotControl__DOT___17286___DOT___1_));
        bufp->chgBit(oldp+1756,(vlSelf->DotControl__DOT___17287___DOT___2_));
        bufp->chgBit(oldp+1757,(vlSelf->DotControl__DOT___17288___DOT___1_));
        bufp->chgBit(oldp+1758,(vlSelf->DotControl__DOT___17289___DOT___1_));
        bufp->chgBit(oldp+1759,(vlSelf->DotControl__DOT___17291___DOT___1_));
        bufp->chgBit(oldp+1760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17234___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17124___DOT___1_))))));
        bufp->chgBit(oldp+1761,(((~ (IData)(vlSelf->DotControl__DOT___17227___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08286_))));
        bufp->chgBit(oldp+1762,(vlSelf->DotControl__DOT___17292___DOT___2_));
        bufp->chgBit(oldp+1763,(vlSelf->DotControl__DOT___17294___DOT___1_));
        bufp->chgBit(oldp+1764,(vlSelf->DotControl__DOT___17295___DOT___1_));
        bufp->chgBit(oldp+1765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07704_))))));
        bufp->chgBit(oldp+1766,(vlSelf->DotControl__DOT___17298___DOT___1_));
        bufp->chgBit(oldp+1767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07704_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_))))));
        bufp->chgBit(oldp+1768,(vlSelf->DotControl__DOT___17299___DOT___1_));
        bufp->chgBit(oldp+1769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17295___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08361_)))));
        bufp->chgBit(oldp+1770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17298___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17295___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08361_))))));
        bufp->chgBit(oldp+1771,(vlSelf->DotControl__DOT___17301___DOT___1_));
        bufp->chgBit(oldp+1772,(vlSelf->DotControl__DOT___17302___DOT___1_));
        bufp->chgBit(oldp+1773,(vlSelf->DotControl__DOT___17304___DOT___1_));
        bufp->chgBit(oldp+1774,(vlSelf->DotControl__DOT___17305___DOT___1_));
        bufp->chgBit(oldp+1775,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17212___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17104___DOT___1_))))));
        bufp->chgBit(oldp+1776,(vlSelf->DotControl__DOT___17306___DOT___1_));
        bufp->chgBit(oldp+1777,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17197___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17196___DOT___1_))))));
        bufp->chgBit(oldp+1778,(vlSelf->DotControl__DOT___17307___DOT___1_));
        bufp->chgBit(oldp+1779,(vlSelf->DotControl__DOT___17308___DOT___2_));
        bufp->chgBit(oldp+1780,(((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17307___DOT___1_))));
        bufp->chgBit(oldp+1781,(vlSelf->DotControl__DOT___17311___DOT___1_));
        bufp->chgBit(oldp+1782,(vlSelf->DotControl__DOT___17312___DOT___1_));
        bufp->chgBit(oldp+1783,(vlSelf->DotControl__DOT___17314___DOT___1_));
        bufp->chgBit(oldp+1784,(vlSelf->DotControl__DOT___17315___DOT___1_));
        bufp->chgBit(oldp+1785,(vlSelf->DotControl__DOT___17317___DOT___1_));
        bufp->chgBit(oldp+1786,(vlSelf->DotControl__DOT___17318___DOT___1_));
        bufp->chgBit(oldp+1787,(vlSelf->DotControl__DOT___17319___DOT___1_));
        bufp->chgBit(oldp+1788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17214___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17216___DOT___1_))))));
        bufp->chgBit(oldp+1789,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17007___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17103___DOT___2_))))));
        bufp->chgBit(oldp+1790,(vlSelf->DotControl__DOT___17322___DOT___1_));
        bufp->chgBit(oldp+1791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17322___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07981_))))));
        bufp->chgBit(oldp+1792,(((~ (IData)(vlSelf->DotControl__DOT___17103___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07981_))));
        bufp->chgBit(oldp+1793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17216___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17214___DOT___1_))))));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___17324___DOT___2_));
        bufp->chgBit(oldp+1795,(vlSelf->DotControl__DOT___17326___DOT___1_));
        bufp->chgBit(oldp+1796,(vlSelf->DotControl__DOT___17327___DOT___1_));
        bufp->chgBit(oldp+1797,(((~ (IData)(vlSelf->DotControl__DOT___17226___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08392_))));
        bufp->chgBit(oldp+1798,(vlSelf->DotControl__DOT___17330___DOT___1_));
        bufp->chgBit(oldp+1799,(vlSelf->DotControl__DOT___17332___DOT___1_));
        bufp->chgBit(oldp+1800,(vlSelf->DotControl__DOT___17331___DOT___2_));
        bufp->chgBit(oldp+1801,(vlSelf->DotControl__DOT___17333___DOT___1_));
        bufp->chgBit(oldp+1802,(vlSelf->DotControl__DOT___17334___DOT___2_));
        bufp->chgBit(oldp+1803,(vlSelf->DotControl__DOT___17335___DOT___1_));
        bufp->chgBit(oldp+1804,(vlSelf->DotControl__DOT___17336___DOT___1_));
        bufp->chgBit(oldp+1805,(((IData)(vlSelf->DotControl__DOT___08354_) 
                                 & (IData)(vlSelf->DotControl__DOT___08401_))));
        bufp->chgBit(oldp+1806,(vlSelf->DotControl__DOT___17339___DOT___1_));
        bufp->chgBit(oldp+1807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))));
        bufp->chgBit(oldp+1808,(vlSelf->DotControl__DOT___17344___DOT___1_));
        bufp->chgBit(oldp+1809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_))))));
        bufp->chgBit(oldp+1810,(vlSelf->DotControl__DOT___17345___DOT___1_));
        bufp->chgBit(oldp+1811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17282___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17175___DOT___1_))))));
        bufp->chgBit(oldp+1812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17271___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17279___DOT___1_))))));
        bufp->chgBit(oldp+1813,(((IData)(vlSelf->DotControl__DOT___08207_) 
                                 & (IData)(vlSelf->DotControl__DOT___08318_))));
        bufp->chgBit(oldp+1814,(vlSelf->DotControl__DOT___17348___DOT___2_));
        bufp->chgBit(oldp+1815,(vlSelf->DotControl__DOT___17349___DOT___1_));
        bufp->chgBit(oldp+1816,(vlSelf->DotControl__DOT___17350___DOT___2_));
        bufp->chgBit(oldp+1817,(vlSelf->DotControl__DOT___17351___DOT___1_));
        bufp->chgBit(oldp+1818,(vlSelf->DotControl__DOT___17352___DOT___1_));
        bufp->chgBit(oldp+1819,(vlSelf->DotControl__DOT___17353___DOT___1_));
        bufp->chgBit(oldp+1820,(vlSelf->DotControl__DOT___17354___DOT___1_));
        bufp->chgBit(oldp+1821,(vlSelf->DotControl__DOT___17355___DOT___1_));
        bufp->chgBit(oldp+1822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08224_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08327_)))));
        bufp->chgBit(oldp+1823,(((~ (IData)(vlSelf->DotControl__DOT___17253___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08313_))));
        bufp->chgBit(oldp+1824,(vlSelf->DotControl__DOT___17356___DOT___2_));
        bufp->chgBit(oldp+1825,(vlSelf->DotControl__DOT___17357___DOT___1_));
        bufp->chgBit(oldp+1826,(vlSelf->DotControl__DOT___17359___DOT___2_));
        bufp->chgBit(oldp+1827,(vlSelf->DotControl__DOT___17360___DOT___1_));
        bufp->chgBit(oldp+1828,(vlSelf->DotControl__DOT___17361___DOT___1_));
        bufp->chgBit(oldp+1829,(vlSelf->DotControl__DOT___17362___DOT___1_));
        bufp->chgBit(oldp+1830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17356___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17362___DOT___1_))))));
        bufp->chgBit(oldp+1831,(vlSelf->DotControl__DOT___17365___DOT___1_));
        bufp->chgBit(oldp+1832,(vlSelf->DotControl__DOT___17366___DOT___1_));
        bufp->chgBit(oldp+1833,(vlSelf->DotControl__DOT___17367___DOT___1_));
        bufp->chgBit(oldp+1834,(vlSelf->DotControl__DOT___17369___DOT___1_));
        bufp->chgBit(oldp+1835,(vlSelf->DotControl__DOT___17370___DOT___2_));
        bufp->chgBit(oldp+1836,(vlSelf->DotControl__DOT___17371___DOT___1_));
        bufp->chgBit(oldp+1837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17275___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07932_))))));
        bufp->chgBit(oldp+1838,(vlSelf->DotControl__DOT___17372___DOT___1_));
        bufp->chgBit(oldp+1839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16962___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17372___DOT___1_))))));
        bufp->chgBit(oldp+1840,(((~ (IData)(vlSelf->DotControl__DOT___17371___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08438_))));
        bufp->chgBit(oldp+1841,(vlSelf->DotControl__DOT___17378___DOT___1_));
        bufp->chgBit(oldp+1842,(vlSelf->DotControl__DOT___17379___DOT___1_));
        bufp->chgBit(oldp+1843,(((~ (IData)(vlSelf->DotControl__DOT___17378___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17379___DOT___1_))));
        bufp->chgBit(oldp+1844,(vlSelf->DotControl__DOT___17382___DOT___1_));
        bufp->chgBit(oldp+1845,(((IData)(vlSelf->DotControl__DOT___08431_) 
                                 & (IData)(vlSelf->DotControl__DOT___08446_))));
        bufp->chgBit(oldp+1846,(vlSelf->DotControl__DOT___17386___DOT___1_));
        bufp->chgBit(oldp+1847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17279___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17271___DOT___1_))))));
        bufp->chgBit(oldp+1848,(vlSelf->DotControl__DOT___17387___DOT___1_));
        bufp->chgBit(oldp+1849,(vlSelf->DotControl__DOT___17388___DOT___1_));
        bufp->chgBit(oldp+1850,(vlSelf->DotControl__DOT___17392___DOT___1_));
        bufp->chgBit(oldp+1851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17289___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17287___DOT___2_))))));
        bufp->chgBit(oldp+1852,(vlSelf->DotControl__DOT___17393___DOT___2_));
        bufp->chgBit(oldp+1853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17287___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17289___DOT___1_))))));
        bufp->chgBit(oldp+1854,(vlSelf->DotControl__DOT___17395___DOT___1_));
        bufp->chgBit(oldp+1855,(vlSelf->DotControl__DOT___17396___DOT___1_));
        bufp->chgBit(oldp+1856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17327___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17292___DOT___2_))))));
        bufp->chgBit(oldp+1857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17318___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17326___DOT___1_))))));
        bufp->chgBit(oldp+1858,(((~ (IData)(vlSelf->DotControl__DOT___17301___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08258_))));
        bufp->chgBit(oldp+1859,(vlSelf->DotControl__DOT___17399___DOT___2_));
        bufp->chgBit(oldp+1860,(vlSelf->DotControl__DOT___17400___DOT___1_));
        bufp->chgBit(oldp+1861,(vlSelf->DotControl__DOT___17401___DOT___2_));
        bufp->chgBit(oldp+1862,(vlSelf->DotControl__DOT___17402___DOT___1_));
        bufp->chgBit(oldp+1863,(vlSelf->DotControl__DOT___17403___DOT___1_));
        bufp->chgBit(oldp+1864,(vlSelf->DotControl__DOT___17404___DOT___1_));
        bufp->chgBit(oldp+1865,(vlSelf->DotControl__DOT___17405___DOT___1_));
        bufp->chgBit(oldp+1866,(vlSelf->DotControl__DOT___17406___DOT___1_));
        bufp->chgBit(oldp+1867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08275_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08374_)))));
        bufp->chgBit(oldp+1868,(vlSelf->DotControl__DOT___17407___DOT___1_));
        bufp->chgBit(oldp+1869,(vlSelf->DotControl__DOT___17408___DOT___1_));
        bufp->chgBit(oldp+1870,(vlSelf->DotControl__DOT___17410___DOT___2_));
        bufp->chgBit(oldp+1871,(vlSelf->DotControl__DOT___17411___DOT___1_));
        bufp->chgBit(oldp+1872,(vlSelf->DotControl__DOT___17412___DOT___1_));
        bufp->chgBit(oldp+1873,(vlSelf->DotControl__DOT___17413___DOT___1_));
        bufp->chgBit(oldp+1874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17407___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17413___DOT___1_))))));
        bufp->chgBit(oldp+1875,(vlSelf->DotControl__DOT___17416___DOT___1_));
        bufp->chgBit(oldp+1876,(vlSelf->DotControl__DOT___17417___DOT___1_));
        bufp->chgBit(oldp+1877,(vlSelf->DotControl__DOT___17418___DOT___1_));
        bufp->chgBit(oldp+1878,(vlSelf->DotControl__DOT___17422___DOT___2_));
        bufp->chgBit(oldp+1879,(vlSelf->DotControl__DOT___17423___DOT___1_));
        bufp->chgBit(oldp+1880,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17322___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07981_))))));
        bufp->chgBit(oldp+1881,(vlSelf->DotControl__DOT___17424___DOT___1_));
        bufp->chgBit(oldp+1882,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17007___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17424___DOT___1_))))));
        bufp->chgBit(oldp+1883,(((~ (IData)(vlSelf->DotControl__DOT___17423___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08490_))));
        bufp->chgBit(oldp+1884,(vlSelf->DotControl__DOT___17430___DOT___1_));
        bufp->chgBit(oldp+1885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17314___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17312___DOT___1_))))));
        bufp->chgBit(oldp+1886,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17312___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17314___DOT___1_))))));
        bufp->chgBit(oldp+1887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17430___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17312___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17314___DOT___1_)))))));
        bufp->chgBit(oldp+1888,(vlSelf->DotControl__DOT___17434___DOT___1_));
        bufp->chgBit(oldp+1889,(((IData)(vlSelf->DotControl__DOT___08482_) 
                                 & (IData)(vlSelf->DotControl__DOT___08498_))));
        bufp->chgBit(oldp+1890,(vlSelf->DotControl__DOT___17438___DOT___1_));
        bufp->chgBit(oldp+1891,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17326___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17318___DOT___1_))))));
        bufp->chgBit(oldp+1892,(vlSelf->DotControl__DOT___17439___DOT___1_));
        bufp->chgBit(oldp+1893,(vlSelf->DotControl__DOT___17440___DOT___1_));
        bufp->chgBit(oldp+1894,(vlSelf->DotControl__DOT___17444___DOT___1_));
        bufp->chgBit(oldp+1895,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17336___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17334___DOT___2_))))));
        bufp->chgBit(oldp+1896,(vlSelf->DotControl__DOT___17445___DOT___2_));
        bufp->chgBit(oldp+1897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17334___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17336___DOT___1_))))));
        bufp->chgBit(oldp+1898,(vlSelf->DotControl__DOT___17447___DOT___1_));
        bufp->chgBit(oldp+1899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17395___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17447___DOT___1_))))));
        bufp->chgBit(oldp+1900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08512_)))));
        bufp->chgBit(oldp+1901,(vlSelf->DotControl__DOT___17451___DOT___1_));
        bufp->chgBit(oldp+1902,(((~ (IData)(vlSelf->DotControl__DOT___17284___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08454_))));
        bufp->chgBit(oldp+1903,(vlSelf->DotControl__DOT___17455___DOT___2_));
        bufp->chgBit(oldp+1904,(vlSelf->DotControl__DOT___17456___DOT___1_));
        bufp->chgBit(oldp+1905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17382___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17370___DOT___2_))))));
        bufp->chgBit(oldp+1906,(vlSelf->DotControl__DOT___17457___DOT___1_));
        bufp->chgBit(oldp+1907,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17367___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08410_)))));
        bufp->chgBit(oldp+1908,(vlSelf->DotControl__DOT___17458___DOT___1_));
        bufp->chgBit(oldp+1909,(vlSelf->DotControl__DOT___17459___DOT___1_));
        bufp->chgBit(oldp+1910,(vlSelf->DotControl__DOT___17461___DOT___2_));
        bufp->chgBit(oldp+1911,(vlSelf->DotControl__DOT___17462___DOT___1_));
        bufp->chgBit(oldp+1912,(vlSelf->DotControl__DOT___17463___DOT___1_));
        bufp->chgBit(oldp+1913,(vlSelf->DotControl__DOT___17464___DOT___1_));
        bufp->chgBit(oldp+1914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17350___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08315_))))));
        bufp->chgBit(oldp+1915,(vlSelf->DotControl__DOT___17465___DOT___2_));
        bufp->chgBit(oldp+1916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17361___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17359___DOT___2_))))));
        bufp->chgBit(oldp+1917,(vlSelf->DotControl__DOT___17467___DOT___2_));
        bufp->chgBit(oldp+1918,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17359___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17361___DOT___1_))))));
        bufp->chgBit(oldp+1919,(((~ (IData)(vlSelf->DotControl__DOT___17351___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08207_))));
        bufp->chgBit(oldp+1920,(vlSelf->DotControl__DOT___17470___DOT___2_));
        bufp->chgBit(oldp+1921,(vlSelf->DotControl__DOT___17471___DOT___1_));
        bufp->chgBit(oldp+1922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08531_)))));
        bufp->chgBit(oldp+1923,(vlSelf->DotControl__DOT___17475___DOT___1_));
        bufp->chgBit(oldp+1924,(vlSelf->DotControl__DOT___17476___DOT___1_));
        bufp->chgBit(oldp+1925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17366___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17353___DOT___1_))))));
        bufp->chgBit(oldp+1926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17353___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17366___DOT___1_))))));
        bufp->chgBit(oldp+1927,(vlSelf->DotControl__DOT___17478___DOT___1_));
        bufp->chgBit(oldp+1928,(vlSelf->DotControl__DOT___17479___DOT___1_));
        bufp->chgBit(oldp+1929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07932_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08440_)))));
        bufp->chgBit(oldp+1930,(((~ (IData)(vlSelf->DotControl__DOT___17355___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08427_))));
        bufp->chgBit(oldp+1931,(vlSelf->DotControl__DOT___17480___DOT___2_));
        bufp->chgBit(oldp+1932,(vlSelf->DotControl__DOT___17481___DOT___1_));
        bufp->chgBit(oldp+1933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08224_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17057___DOT___2_))))));
        bufp->chgBit(oldp+1934,(((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08224_))));
        bufp->chgBit(oldp+1935,(vlSelf->DotControl__DOT___17483___DOT___1_));
        bufp->chgBit(oldp+1936,(vlSelf->DotControl__DOT___17485___DOT___1_));
        bufp->chgBit(oldp+1937,(vlSelf->DotControl__DOT___17487___DOT___1_));
        bufp->chgBit(oldp+1938,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08239_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17487___DOT___1_))))));
        bufp->chgBit(oldp+1939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17480___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08552_)))));
        bufp->chgBit(oldp+1940,(vlSelf->DotControl__DOT___17492___DOT___1_));
        bufp->chgBit(oldp+1941,(vlSelf->DotControl__DOT___17493___DOT___1_));
        bufp->chgBit(oldp+1942,(((~ (IData)(vlSelf->DotControl__DOT___17457___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08556_))));
        bufp->chgBit(oldp+1943,(((~ (IData)(vlSelf->DotControl__DOT___17456___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08558_))));
        bufp->chgBit(oldp+1944,(vlSelf->DotControl__DOT___17498___DOT___1_));
        bufp->chgBit(oldp+1945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17388___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17386___DOT___1_))))));
        bufp->chgBit(oldp+1946,(vlSelf->DotControl__DOT___17499___DOT___2_));
        bufp->chgBit(oldp+1947,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17386___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17388___DOT___1_))))));
        bufp->chgBit(oldp+1948,(vlSelf->DotControl__DOT___17501___DOT___1_));
        bufp->chgBit(oldp+1949,(vlSelf->DotControl__DOT___17504___DOT___1_));
        bufp->chgBit(oldp+1950,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17504___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08565_)))));
        bufp->chgBit(oldp+1951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17455___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17504___DOT___1_))))));
        bufp->chgBit(oldp+1952,(vlSelf->DotControl__DOT___17507___DOT___1_));
        bufp->chgBit(oldp+1953,(((~ (IData)(vlSelf->DotControl__DOT___17331___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08506_))));
        bufp->chgBit(oldp+1954,(vlSelf->DotControl__DOT___17508___DOT___2_));
        bufp->chgBit(oldp+1955,(vlSelf->DotControl__DOT___17509___DOT___1_));
        bufp->chgBit(oldp+1956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17434___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17422___DOT___2_))))));
        bufp->chgBit(oldp+1957,(vlSelf->DotControl__DOT___17510___DOT___1_));
        bufp->chgBit(oldp+1958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17418___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08461_)))));
        bufp->chgBit(oldp+1959,(vlSelf->DotControl__DOT___17511___DOT___1_));
        bufp->chgBit(oldp+1960,(vlSelf->DotControl__DOT___17512___DOT___1_));
        bufp->chgBit(oldp+1961,(((IData)(vlSelf->DotControl__DOT___07980_) 
                                 | (IData)(vlSelf->DotControl__DOT___16792___DOT___1_))));
        bufp->chgBit(oldp+1962,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___07980_) 
                                          | (IData)(vlSelf->DotControl__DOT___16792___DOT___1_))))));
        bufp->chgBit(oldp+1963,(vlSelf->DotControl__DOT___17515___DOT___1_));
        bufp->chgBit(oldp+1964,(vlSelf->DotControl__DOT___17516___DOT___1_));
        bufp->chgBit(oldp+1965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17401___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08361_))))));
        bufp->chgBit(oldp+1966,(vlSelf->DotControl__DOT___17517___DOT___2_));
        bufp->chgBit(oldp+1967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17412___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17410___DOT___2_))))));
        bufp->chgBit(oldp+1968,(vlSelf->DotControl__DOT___17519___DOT___2_));
        bufp->chgBit(oldp+1969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17410___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17412___DOT___1_))))));
        bufp->chgBit(oldp+1970,(((~ (IData)(vlSelf->DotControl__DOT___17402___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08258_))));
        bufp->chgBit(oldp+1971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17402___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08258_))))));
        bufp->chgBit(oldp+1972,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08258_)))));
        bufp->chgBit(oldp+1973,(vlSelf->DotControl__DOT___17525___DOT___2_));
        bufp->chgBit(oldp+1974,(((IData)(vlSelf->DotControl__DOT___08583_) 
                                 | (IData)(vlSelf->DotControl__DOT___08588_))));
        bufp->chgBit(oldp+1975,(vlSelf->DotControl__DOT___17529___DOT___1_));
        bufp->chgBit(oldp+1976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17417___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17404___DOT___1_))))));
        bufp->chgBit(oldp+1977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17404___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17417___DOT___1_))))));
        bufp->chgBit(oldp+1978,(vlSelf->DotControl__DOT___17531___DOT___1_));
        bufp->chgBit(oldp+1979,(vlSelf->DotControl__DOT___17532___DOT___1_));
        bufp->chgBit(oldp+1980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07981_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08492_)))));
        bufp->chgBit(oldp+1981,(((~ (IData)(vlSelf->DotControl__DOT___17406___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08478_))));
        bufp->chgBit(oldp+1982,(vlSelf->DotControl__DOT___17533___DOT___2_));
        bufp->chgBit(oldp+1983,(vlSelf->DotControl__DOT___17534___DOT___1_));
        bufp->chgBit(oldp+1984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08275_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17104___DOT___1_))))));
        bufp->chgBit(oldp+1985,(vlSelf->DotControl__DOT___17535___DOT___1_));
        bufp->chgBit(oldp+1986,(vlSelf->DotControl__DOT___17536___DOT___1_));
        bufp->chgBit(oldp+1987,(vlSelf->DotControl__DOT___17537___DOT___1_));
        bufp->chgBit(oldp+1988,(vlSelf->DotControl__DOT___17538___DOT___1_));
        bufp->chgBit(oldp+1989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17534___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17538___DOT___1_))))));
        bufp->chgBit(oldp+1990,(vlSelf->DotControl__DOT___17540___DOT___1_));
        bufp->chgBit(oldp+1991,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17533___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08603_))))));
        bufp->chgBit(oldp+1992,(vlSelf->DotControl__DOT___17544___DOT___1_));
        bufp->chgBit(oldp+1993,(vlSelf->DotControl__DOT___17545___DOT___1_));
        bufp->chgBit(oldp+1994,(((~ (IData)(vlSelf->DotControl__DOT___17510___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08608_))));
        bufp->chgBit(oldp+1995,(((~ (IData)(vlSelf->DotControl__DOT___17509___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08610_))));
        bufp->chgBit(oldp+1996,(vlSelf->DotControl__DOT___17550___DOT___1_));
        bufp->chgBit(oldp+1997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17440___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17438___DOT___1_))))));
        bufp->chgBit(oldp+1998,(vlSelf->DotControl__DOT___17551___DOT___2_));
        bufp->chgBit(oldp+1999,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17438___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17440___DOT___1_))))));
        bufp->chgBit(oldp+2000,(vlSelf->DotControl__DOT___17553___DOT___1_));
        bufp->chgBit(oldp+2001,(((~ (IData)(vlSelf->DotControl__DOT___17553___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08505_))));
        bufp->chgBit(oldp+2002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17553___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08505_)))));
        bufp->chgBit(oldp+2003,(vlSelf->DotControl__DOT___17558___DOT___1_));
        bufp->chgBit(oldp+2004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17507___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_))))));
        bufp->chgBit(oldp+2005,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17507___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_))))));
        bufp->chgBit(oldp+2006,((((IData)(vlSelf->DotControl__DOT___08516_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___17507___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_))));
        bufp->chgBit(oldp+2007,(vlSelf->DotControl__DOT___17565___DOT___1_));
        bufp->chgBit(oldp+2008,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17507___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___08516_)))));
        bufp->chgBit(oldp+2009,(vlSelf->DotControl__DOT___17566___DOT___1_));
        bufp->chgBit(oldp+2010,(vlSelf->DotControl__DOT___17567___DOT___1_));
        bufp->chgBit(oldp+2011,(vlSelf->DotControl__DOT___17568___DOT___1_));
        bufp->chgBit(oldp+2012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17478___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17493___DOT___1_))))));
        bufp->chgBit(oldp+2013,(vlSelf->DotControl__DOT___17569___DOT___1_));
        bufp->chgBit(oldp+2014,(((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07907_))));
        bufp->chgBit(oldp+2015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                             & (IData)(vlSelf->DotControl__DOT___07907_)))))));
        bufp->chgBit(oldp+2016,(vlSelf->DotControl__DOT___17572___DOT___1_));
        bufp->chgBit(oldp+2017,(vlSelf->DotControl__DOT___17573___DOT___1_));
        bufp->chgBit(oldp+2018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17463___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17461___DOT___2_))))));
        bufp->chgBit(oldp+2019,(vlSelf->DotControl__DOT___17574___DOT___2_));
        bufp->chgBit(oldp+2020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17461___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17463___DOT___1_))))));
        bufp->chgBit(oldp+2021,(vlSelf->DotControl__DOT___17576___DOT___1_));
        bufp->chgBit(oldp+2022,(vlSelf->DotControl__DOT___17577___DOT___1_));
        bufp->chgBit(oldp+2023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17569___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17577___DOT___1_))))));
        bufp->chgBit(oldp+2024,(vlSelf->DotControl__DOT___17579___DOT___1_));
        bufp->chgBit(oldp+2025,(((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08421_))));
        bufp->chgBit(oldp+2026,(vlSelf->DotControl__DOT___17581___DOT___1_));
        bufp->chgBit(oldp+2027,(vlSelf->DotControl__DOT___17582___DOT___1_));
        bufp->chgBit(oldp+2028,(vlSelf->DotControl__DOT___17584___DOT___1_));
        bufp->chgBit(oldp+2029,(vlSelf->DotControl__DOT___17583___DOT___2_));
        bufp->chgBit(oldp+2030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08646_)))));
        bufp->chgBit(oldp+2031,(vlSelf->DotControl__DOT___17588___DOT___1_));
        bufp->chgBit(oldp+2032,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17465___DOT___2_))))));
        bufp->chgBit(oldp+2033,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17465___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_))))));
        bufp->chgBit(oldp+2034,(vlSelf->DotControl__DOT___17591___DOT___1_));
        bufp->chgBit(oldp+2035,(vlSelf->DotControl__DOT___17591___DOT___2_));
        bufp->chgBit(oldp+2036,(vlSelf->DotControl__DOT___17593___DOT___1_));
        bufp->chgBit(oldp+2037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17579___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_))))));
        bufp->chgBit(oldp+2038,(((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08656_))));
        bufp->chgBit(oldp+2039,(vlSelf->DotControl__DOT___17597___DOT___1_));
        bufp->chgBit(oldp+2040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17492___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17479___DOT___1_))))));
        bufp->chgBit(oldp+2041,(vlSelf->DotControl__DOT___17598___DOT___2_));
        bufp->chgBit(oldp+2042,(vlSelf->DotControl__DOT___17600___DOT___1_));
        bufp->chgBit(oldp+2043,(((~ (IData)(vlSelf->DotControl__DOT___17567___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08662_))));
        bufp->chgBit(oldp+2044,(((~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08664_))));
        bufp->chgBit(oldp+2045,(vlSelf->DotControl__DOT___17605___DOT___1_));
        bufp->chgBit(oldp+2046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17566___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17605___DOT___1_))))));
        bufp->chgBit(oldp+2047,(vlSelf->DotControl__DOT___17647___DOT___1_));
        bufp->chgBit(oldp+2048,(vlSelf->DotControl__DOT___17609___DOT___1_));
        bufp->chgBit(oldp+2049,(vlSelf->DotControl__DOT___17610___DOT___1_));
        bufp->chgBit(oldp+2050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17531___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17545___DOT___1_))))));
        bufp->chgBit(oldp+2051,(vlSelf->DotControl__DOT___17611___DOT___1_));
        bufp->chgBit(oldp+2052,(((~ (IData)(vlSelf->DotControl__DOT___17515___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08472_))));
        bufp->chgBit(oldp+2053,(vlSelf->DotControl__DOT___17612___DOT___2_));
        bufp->chgBit(oldp+2054,(((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07956_))));
        bufp->chgBit(oldp+2055,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                             & (IData)(vlSelf->DotControl__DOT___07956_)))))));
        bufp->chgBit(oldp+2056,(vlSelf->DotControl__DOT___17615___DOT___1_));
        bufp->chgBit(oldp+2057,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_))))));
        bufp->chgBit(oldp+2058,(vlSelf->DotControl__DOT___17617___DOT___1_));
        bufp->chgBit(oldp+2059,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17611___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08680_)))));
        bufp->chgBit(oldp+2060,(vlSelf->DotControl__DOT___17621___DOT___1_));
        bufp->chgBit(oldp+2061,(vlSelf->DotControl__DOT___17622___DOT___1_));
        bufp->chgBit(oldp+2062,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17540___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17225___DOT___1_))))));
        bufp->chgBit(oldp+2063,(((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08472_))));
        bufp->chgBit(oldp+2064,(vlSelf->DotControl__DOT___17624___DOT___1_));
        bufp->chgBit(oldp+2065,(vlSelf->DotControl__DOT___17625___DOT___1_));
        bufp->chgBit(oldp+2066,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17537___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17535___DOT___1_))))));
        bufp->chgBit(oldp+2067,(vlSelf->DotControl__DOT___17626___DOT___2_));
        bufp->chgBit(oldp+2068,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17535___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17537___DOT___1_))))));
        bufp->chgBit(oldp+2069,(vlSelf->DotControl__DOT___17628___DOT___1_));
        bufp->chgBit(oldp+2070,(vlSelf->DotControl__DOT___17629___DOT___1_));
        bufp->chgBit(oldp+2071,(vlSelf->DotControl__DOT___17630___DOT___1_));
        bufp->chgBit(oldp+2072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17519___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17517___DOT___2_))))));
        bufp->chgBit(oldp+2073,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17517___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17519___DOT___2_))))));
        bufp->chgBit(oldp+2074,(((~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08693_))));
        bufp->chgBit(oldp+2075,(vlSelf->DotControl__DOT___17634___DOT___1_));
        bufp->chgBit(oldp+2076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17621___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_))))));
        bufp->chgBit(oldp+2077,(((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08697_))));
        bufp->chgBit(oldp+2078,(vlSelf->DotControl__DOT___17638___DOT___1_));
        bufp->chgBit(oldp+2079,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17532___DOT___1_))))));
        bufp->chgBit(oldp+2080,(vlSelf->DotControl__DOT___17639___DOT___2_));
        bufp->chgBit(oldp+2081,(vlSelf->DotControl__DOT___17641___DOT___1_));
        bufp->chgBit(oldp+2082,(vlSelf->DotControl__DOT___17646___DOT___1_));
        bufp->chgBit(oldp+2083,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17646___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17647___DOT___1_)))));
        bufp->chgBit(oldp+2084,(vlSelf->DotControl__DOT___17648___DOT___1_));
        bufp->chgBit(oldp+2085,(((~ (IData)(vlSelf->DotControl__DOT___17648___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08668_))));
        bufp->chgBit(oldp+2086,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08711_)))));
        bufp->chgBit(oldp+2087,(vlSelf->DotControl__DOT___17652___DOT___1_));
        bufp->chgBit(oldp+2088,(vlSelf->DotControl__DOT___17655___DOT___1_));
        bufp->chgBit(oldp+2089,((((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___07907_))));
        bufp->chgBit(oldp+2090,(((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___07907_)))));
        bufp->chgBit(oldp+2091,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))))));
        bufp->chgBit(oldp+2092,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_))))));
        bufp->chgBit(oldp+2093,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                               & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                           ^ ((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___08535_)))));
        bufp->chgBit(oldp+2094,(((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08535_))));
        bufp->chgBit(oldp+2095,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08535_))))));
        bufp->chgBit(oldp+2096,((1U & ((((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08535_)))))))));
        bufp->chgBit(oldp+2097,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_))))));
        bufp->chgBit(oldp+2098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_)))))));
        bufp->chgBit(oldp+2099,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___08224_)))))));
        bufp->chgBit(oldp+2100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08224_))))));
        bufp->chgBit(oldp+2101,((1U ^ ((IData)(vlSelf->DotControl__DOT___17581___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___08522_)))));
        bufp->chgBit(oldp+2102,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___08438_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___08224_))))))))));
        bufp->chgBit(oldp+2103,((1U & ((((IData)(vlSelf->DotControl__DOT___08438_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___08224_))))))))));
        bufp->chgBit(oldp+2104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___08646_)))))));
        bufp->chgBit(oldp+2105,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___08438_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                          ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___08224_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___08646_)))))))))));
        bufp->chgBit(oldp+2106,((1U & (~ (((((((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___08438_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___08535_))))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___08224_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___08646_)))))))))));
        bufp->chgBit(oldp+2107,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17569___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___17577___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___17579___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_))))))));
        bufp->chgBit(oldp+2108,((1U & (((((((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08438_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___08535_))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___08224_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                                 | (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___08646_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17569___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___17577___DOT___1_)))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17579___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_)))))))))));
        bufp->chgBit(oldp+2109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17588___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17591___DOT___1_))))));
        bufp->chgBit(oldp+2110,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17371___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17588___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17591___DOT___1_))))))));
        bufp->chgBit(oldp+2111,((1U & (~ (((IData)(vlSelf->DotControl__DOT___07932_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17371___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17588___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___17591___DOT___1_)))))))));
        bufp->chgBit(oldp+2112,(vlSelf->DotControl__DOT___17676___DOT___1_));
        bufp->chgBit(oldp+2113,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___08656_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_)))))));
        bufp->chgBit(oldp+2114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_))))));
        bufp->chgBit(oldp+2115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17676___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08656_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_)))))))));
        bufp->chgBit(oldp+2116,((1U & ((IData)(vlSelf->DotControl__DOT___17676___DOT___1_) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08656_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_))))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17598___DOT___2_))))))));
        bufp->chgBit(oldp+2117,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17567___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___08662_))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08664_)))))));
        bufp->chgBit(oldp+2118,((1U & ((~ (1U & ((IData)(vlSelf->DotControl__DOT___17676___DOT___1_) 
                                                 ^ 
                                                 ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08656_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_))))) 
                                                  ^ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17598___DOT___2_))))))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17567___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___08662_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___08664_))))))));
        bufp->chgBit(oldp+2119,(vlSelf->DotControl__DOT___17681___DOT___1_));
        bufp->chgBit(oldp+2120,((((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___07956_))));
        bufp->chgBit(oldp+2121,(((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___07956_)))));
        bufp->chgBit(oldp+2122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))))));
        bufp->chgBit(oldp+2123,(((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_))));
        bufp->chgBit(oldp+2124,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)))))));
        bufp->chgBit(oldp+2125,(((IData)(vlSelf->DotControl__DOT___08586_) 
                                 & (IData)(vlSelf->DotControl__DOT___08679_))));
        bufp->chgBit(oldp+2126,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                          & (IData)(vlSelf->DotControl__DOT___08679_))))));
        bufp->chgBit(oldp+2127,((1U & (((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                                | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                                   & (IData)(vlSelf->DotControl__DOT___08679_)))))))));
        bufp->chgBit(oldp+2128,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_)))))));
        bufp->chgBit(oldp+2129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_))))));
        bufp->chgBit(oldp+2130,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))));
        bufp->chgBit(oldp+2131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08275_))))));
        bufp->chgBit(oldp+2132,((1U ^ ((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___08575_)))));
        bufp->chgBit(oldp+2133,((1U & (((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))))));
        bufp->chgBit(oldp+2134,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___08275_))))))))));
        bufp->chgBit(oldp+2135,((1U & ((((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___08275_))))))))));
        bufp->chgBit(oldp+2136,(((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08484_))));
        bufp->chgBit(oldp+2137,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08484_))))));
        bufp->chgBit(oldp+2138,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08484_))))))))));
        bufp->chgBit(oldp+2139,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                                    | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                                       & (IData)(vlSelf->DotControl__DOT___08679_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08484_))))))))));
        bufp->chgBit(oldp+2140,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17611___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08680_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___17621___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_))))))));
        bufp->chgBit(oldp+2141,((1U & ((((((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                                  | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                                     & (IData)(vlSelf->DotControl__DOT___08679_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08484_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17611___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___08680_))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17621___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_)))))))))));
        bufp->chgBit(oldp+2142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08693_)))))));
        bufp->chgBit(oldp+2143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17423___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08693_)))))))));
        bufp->chgBit(oldp+2144,((1U & (~ (((IData)(vlSelf->DotControl__DOT___07981_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17423___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08693_))))))))));
        bufp->chgBit(oldp+2145,(vlSelf->DotControl__DOT___17701___DOT___1_));
        bufp->chgBit(oldp+2146,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___08697_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17641___DOT___1_)))))));
        bufp->chgBit(oldp+2147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17641___DOT___1_))))));
        bufp->chgBit(oldp+2148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17701___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08697_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17641___DOT___1_)))))))));
        bufp->chgBit(oldp+2149,((((~ (IData)(vlSelf->DotControl__DOT___17609___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___08703_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___17551___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___08705_)))));
        bufp->chgBit(oldp+2150,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17646___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___17647___DOT___1_))) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___17609___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___08703_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17551___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08705_)))))));
        bufp->chgBit(oldp+2151,(vlSelf->DotControl__DOT___17705___DOT___3_));
        bufp->chgBit(oldp+2152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_))))));
        bufp->chgBit(oldp+2153,(vlSelf->DotControl__DOT___17707___DOT___1_));
        bufp->chgBit(oldp+2154,(((IData)(vlSelf->DotControl__DOT___17655___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_))));
        bufp->chgBit(oldp+2155,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_)))))));
        bufp->chgBit(oldp+2156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_))))));
        bufp->chgBit(oldp+2157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08772_)))));
        bufp->chgBit(oldp+2158,(((IData)(vlSelf->DotControl__DOT___08779_) 
                                 & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))));
        bufp->chgBit(oldp+2159,(vlSelf->DotControl__DOT___17769___DOT___3_));
        bufp->chgBit(oldp+2160,(vlSelf->DotControl__DOT___17825___DOT___1_));
        bufp->chgBit(oldp+2161,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08779_) 
                                           & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))));
        bufp->chgBit(oldp+2162,((1U & ((IData)(vlSelf->DotControl__DOT___08776_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___08779_) 
                                              & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)))))));
        bufp->chgBit(oldp+2163,(((IData)(vlSelf->DotControl__DOT___08772_) 
                                 & (IData)(vlSelf->DotControl__DOT___08778_))));
        bufp->chgBit(oldp+2164,(vlSelf->DotControl__DOT___17726___DOT___2_));
        bufp->chgBit(oldp+2165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___08776_) 
                                              | ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___08779_) 
                                                   & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08776_)))))));
        bufp->chgBit(oldp+2166,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08776_) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___08779_) 
                                                  & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08776_))))));
        bufp->chgBit(oldp+2167,(vlSelf->DotControl__DOT___17729___DOT___2_));
        bufp->chgBit(oldp+2168,(vlSelf->DotControl__DOT___17735___DOT___2_));
        bufp->chgBit(oldp+2169,(vlSelf->DotControl__DOT___17736___DOT___1_));
        bufp->chgBit(oldp+2170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08796_)))));
        bufp->chgBit(oldp+2171,(((IData)(vlSelf->DotControl__DOT___08803_) 
                                 & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))));
        bufp->chgBit(oldp+2172,(vlSelf->DotControl__DOT___17788___DOT___3_));
        bufp->chgBit(oldp+2173,(vlSelf->DotControl__DOT___17853___DOT___1_));
        bufp->chgBit(oldp+2174,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08803_) 
                                           & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_))))));
        bufp->chgBit(oldp+2175,((1U & ((IData)(vlSelf->DotControl__DOT___08800_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___08803_) 
                                              & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_)))))));
        bufp->chgBit(oldp+2176,(((IData)(vlSelf->DotControl__DOT___08796_) 
                                 & (IData)(vlSelf->DotControl__DOT___08802_))));
        bufp->chgBit(oldp+2177,(vlSelf->DotControl__DOT___17750___DOT___2_));
        bufp->chgBit(oldp+2178,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                              | ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___08803_) 
                                                   & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08800_)))))));
        bufp->chgBit(oldp+2179,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___08803_) 
                                                  & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08800_))))));
        bufp->chgBit(oldp+2180,(vlSelf->DotControl__DOT___17753___DOT___2_));
        bufp->chgBit(oldp+2181,(vlSelf->DotControl__DOT___17759___DOT___2_));
        bufp->chgBit(oldp+2182,(vlSelf->DotControl__DOT___17760___DOT___1_));
        bufp->chgBit(oldp+2183,(vlSelf->DotControl__DOT___17761___DOT___1_));
        bufp->chgBit(oldp+2184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))));
        bufp->chgBit(oldp+2185,((1U & ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)))))));
        bufp->chgBit(oldp+2186,(((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17761___DOT___1_))));
        bufp->chgBit(oldp+2187,(vlSelf->DotControl__DOT___17762___DOT___3_));
        bufp->chgBit(oldp+2188,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08777_))));
        bufp->chgBit(oldp+2189,(((IData)(vlSelf->DotControl__DOT___08780_) 
                                 & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))));
        bufp->chgBit(oldp+2190,(((IData)(vlSelf->DotControl__DOT___17769___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___08775_))));
        bufp->chgBit(oldp+2191,((((IData)(vlSelf->DotControl__DOT___17769___DOT___3_) 
                                  & (IData)(vlSelf->DotControl__DOT___08775_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08780_))));
        bufp->chgBit(oldp+2192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___17769___DOT___3_) 
                                              & (IData)(vlSelf->DotControl__DOT___08775_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08780_)))))));
        bufp->chgBit(oldp+2193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                          & (~ (((IData)(vlSelf->DotControl__DOT___17769___DOT___3_) 
                                                 & (IData)(vlSelf->DotControl__DOT___08775_)) 
                                                & (IData)(vlSelf->DotControl__DOT___08780_))))))));
        bufp->chgBit(oldp+2194,(vlSelf->DotControl__DOT___17771___DOT___1_));
        bufp->chgBit(oldp+2195,(vlSelf->DotControl__DOT___17772___DOT___1_));
        bufp->chgBit(oldp+2196,(vlSelf->DotControl__DOT___17773___DOT___1_));
        bufp->chgBit(oldp+2197,(vlSelf->DotControl__DOT___17774___DOT___1_));
        bufp->chgBit(oldp+2198,(vlSelf->DotControl__DOT___17780___DOT___2_));
        bufp->chgBit(oldp+2199,(vlSelf->DotControl__DOT___17781___DOT___1_));
        bufp->chgBit(oldp+2200,(vlSelf->DotControl__DOT___17783___DOT___1_));
        bufp->chgBit(oldp+2201,(vlSelf->DotControl__DOT___17784___DOT___1_));
        bufp->chgBit(oldp+2202,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08801_))));
        bufp->chgBit(oldp+2203,(((IData)(vlSelf->DotControl__DOT___08804_) 
                                 & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))));
        bufp->chgBit(oldp+2204,(((IData)(vlSelf->DotControl__DOT___17788___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___08799_))));
        bufp->chgBit(oldp+2205,((((IData)(vlSelf->DotControl__DOT___17788___DOT___3_) 
                                  & (IData)(vlSelf->DotControl__DOT___08799_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08804_))));
        bufp->chgBit(oldp+2206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___17788___DOT___3_) 
                                              & (IData)(vlSelf->DotControl__DOT___08799_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08804_)))))));
        bufp->chgBit(oldp+2207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                          & (~ (((IData)(vlSelf->DotControl__DOT___17788___DOT___3_) 
                                                 & (IData)(vlSelf->DotControl__DOT___08799_)) 
                                                & (IData)(vlSelf->DotControl__DOT___08804_))))))));
        bufp->chgBit(oldp+2208,(vlSelf->DotControl__DOT___17790___DOT___1_));
        bufp->chgBit(oldp+2209,(vlSelf->DotControl__DOT___17791___DOT___1_));
        bufp->chgBit(oldp+2210,(vlSelf->DotControl__DOT___17792___DOT___1_));
        bufp->chgBit(oldp+2211,(vlSelf->DotControl__DOT___17793___DOT___1_));
        bufp->chgBit(oldp+2212,(vlSelf->DotControl__DOT___17799___DOT___2_));
        bufp->chgBit(oldp+2213,(vlSelf->DotControl__DOT___17800___DOT___1_));
        bufp->chgBit(oldp+2214,(vlSelf->DotControl__DOT___17802___DOT___1_));
        bufp->chgBit(oldp+2215,(vlSelf->DotControl__DOT___17803___DOT___1_));
        bufp->chgBit(oldp+2216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17784___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17803___DOT___1_))))));
        bufp->chgBit(oldp+2217,(vlSelf->DotControl__DOT___17805___DOT___1_));
        bufp->chgBit(oldp+2218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_))))));
        bufp->chgBit(oldp+2219,(vlSelf->DotControl__DOT___17807___DOT___1_));
        bufp->chgBit(oldp+2220,(vlSelf->DotControl__DOT___17810___DOT___1_));
        bufp->chgBit(oldp+2221,(vlSelf->DotControl__DOT___17814___DOT___1_));
        bufp->chgBit(oldp+2222,(vlSelf->DotControl__DOT___17817___DOT___1_));
        bufp->chgBit(oldp+2223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08779_)))));
        bufp->chgBit(oldp+2224,(vlSelf->DotControl__DOT___17820___DOT___1_));
        bufp->chgBit(oldp+2225,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17820___DOT___1_))));
        bufp->chgBit(oldp+2226,(vlSelf->DotControl__DOT___17822___DOT___1_));
        bufp->chgBit(oldp+2227,(((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08780_))));
        bufp->chgBit(oldp+2228,(vlSelf->DotControl__DOT___17823___DOT___1_));
        bufp->chgBit(oldp+2229,(((IData)(vlSelf->DotControl__DOT___08776_) 
                                 | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_))));
        bufp->chgBit(oldp+2230,((1U & (~ (IData)(vlSelf->DotControl__DOT___08780_)))));
        bufp->chgBit(oldp+2231,(((IData)(vlSelf->DotControl__DOT___08778_) 
                                 & (IData)(vlSelf->DotControl__DOT___08780_))));
        bufp->chgBit(oldp+2232,(((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08771_))));
        bufp->chgBit(oldp+2233,(((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08772_))));
        bufp->chgBit(oldp+2234,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___08780_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___08776_) 
                                             | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_)))))));
        bufp->chgBit(oldp+2235,((((IData)(vlSelf->DotControl__DOT___17825___DOT___1_) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                     & (IData)(vlSelf->DotControl__DOT___08772_))) 
                                 & (IData)(vlSelf->DotControl__DOT___08776_))));
        bufp->chgBit(oldp+2236,(vlSelf->DotControl__DOT___17826___DOT___3_));
        bufp->chgBit(oldp+2237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17826___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+2238,(((~ (IData)(vlSelf->DotControl__DOT___17820___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+2239,(vlSelf->DotControl__DOT___17828___DOT___1_));
        bufp->chgBit(oldp+2240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17826___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+2241,(vlSelf->DotControl__DOT___17829___DOT___1_));
        bufp->chgBit(oldp+2242,(vlSelf->DotControl__DOT___17830___DOT___1_));
        bufp->chgBit(oldp+2243,(((~ (IData)(vlSelf->DotControl__DOT___17828___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17830___DOT___1_))));
        bufp->chgBit(oldp+2244,(vlSelf->DotControl__DOT___17831___DOT___1_));
        bufp->chgBit(oldp+2245,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_))))));
        bufp->chgBit(oldp+2246,(vlSelf->DotControl__DOT___17832___DOT___2_));
        bufp->chgBit(oldp+2247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_))))));
        bufp->chgBit(oldp+2248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17831___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_)))))));
        bufp->chgBit(oldp+2249,(vlSelf->DotControl__DOT___17834___DOT___1_));
        bufp->chgBit(oldp+2250,(((~ (IData)(vlSelf->DotControl__DOT___17834___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17817___DOT___1_))));
        bufp->chgBit(oldp+2251,(vlSelf->DotControl__DOT___17846___DOT___1_));
        bufp->chgBit(oldp+2252,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08803_)))));
        bufp->chgBit(oldp+2253,(vlSelf->DotControl__DOT___17849___DOT___1_));
        bufp->chgBit(oldp+2254,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17849___DOT___1_))));
        bufp->chgBit(oldp+2255,(vlSelf->DotControl__DOT___17911___DOT___2_));
        bufp->chgBit(oldp+2256,(((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                 & (IData)(vlSelf->DotControl__DOT___08804_))));
        bufp->chgBit(oldp+2257,(((IData)(vlSelf->DotControl__DOT___08801_) 
                                 & (IData)(vlSelf->DotControl__DOT___08803_))));
        bufp->chgBit(oldp+2258,(((IData)(vlSelf->DotControl__DOT___08800_) 
                                 | ((IData)(vlSelf->DotControl__DOT___08801_) 
                                    & (IData)(vlSelf->DotControl__DOT___08803_)))));
        bufp->chgBit(oldp+2259,((1U & (~ (IData)(vlSelf->DotControl__DOT___08804_)))));
        bufp->chgBit(oldp+2260,(((~ (IData)(vlSelf->DotControl__DOT___08804_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08796_))));
        bufp->chgBit(oldp+2261,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                           & (IData)(vlSelf->DotControl__DOT___08804_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                             | ((IData)(vlSelf->DotControl__DOT___08801_) 
                                                & (IData)(vlSelf->DotControl__DOT___08803_))))))));
        bufp->chgBit(oldp+2262,(((IData)(vlSelf->DotControl__DOT___08909_) 
                                 & (IData)(vlSelf->DotControl__DOT___08800_))));
        bufp->chgBit(oldp+2263,(vlSelf->DotControl__DOT___17854___DOT___3_));
        bufp->chgBit(oldp+2264,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17854___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+2265,(((~ (IData)(vlSelf->DotControl__DOT___17849___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+2266,(vlSelf->DotControl__DOT___17856___DOT___1_));
        bufp->chgBit(oldp+2267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17854___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+2268,(vlSelf->DotControl__DOT___17857___DOT___1_));
        bufp->chgBit(oldp+2269,(vlSelf->DotControl__DOT___17858___DOT___1_));
        bufp->chgBit(oldp+2270,(((~ (IData)(vlSelf->DotControl__DOT___17856___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17858___DOT___1_))));
        bufp->chgBit(oldp+2271,(vlSelf->DotControl__DOT___17859___DOT___1_));
        bufp->chgBit(oldp+2272,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_))))));
        bufp->chgBit(oldp+2273,(vlSelf->DotControl__DOT___17860___DOT___2_));
        bufp->chgBit(oldp+2274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))));
        bufp->chgBit(oldp+2275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17859___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)))))));
        bufp->chgBit(oldp+2276,(vlSelf->DotControl__DOT___17862___DOT___1_));
        bufp->chgBit(oldp+2277,(((~ (IData)(vlSelf->DotControl__DOT___17862___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))));
        bufp->chgBit(oldp+2278,(((IData)(vlSelf->DotControl__DOT___08894_) 
                                 & (IData)(vlSelf->DotControl__DOT___08922_))));
        bufp->chgBit(oldp+2279,(vlSelf->DotControl__DOT___17868___DOT___1_));
        bufp->chgBit(oldp+2280,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))));
        bufp->chgBit(oldp+2281,(vlSelf->DotControl__DOT___17870___DOT___2_));
        bufp->chgBit(oldp+2282,(vlSelf->DotControl__DOT___17872___DOT___1_));
        bufp->chgBit(oldp+2283,(vlSelf->DotControl__DOT___17876___DOT___1_));
        bufp->chgBit(oldp+2284,(vlSelf->DotControl__DOT___17877___DOT___1_));
        bufp->chgBit(oldp+2285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17832___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17831___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17817___DOT___1_)))))));
        bufp->chgBit(oldp+2286,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17831___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17817___DOT___1_))))));
        bufp->chgBit(oldp+2287,(vlSelf->DotControl__DOT___17880___DOT___1_));
        bufp->chgBit(oldp+2288,(vlSelf->DotControl__DOT___18020___DOT___1_));
        bufp->chgBit(oldp+2289,(((IData)(vlSelf->DotControl__DOT___08775_) 
                                 | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_))));
        bufp->chgBit(oldp+2290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18020___DOT___1_))))));
        bufp->chgBit(oldp+2291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___08775_) 
                                              | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_))) 
                                          | (((IData)(vlSelf->DotControl__DOT___08778_) 
                                              & (IData)(vlSelf->DotControl__DOT___08780_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                                & (IData)(vlSelf->DotControl__DOT___08771_))))))));
        bufp->chgBit(oldp+2292,(vlSelf->DotControl__DOT___17886___DOT___2_));
        bufp->chgBit(oldp+2293,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08775_) 
                                           | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_))) 
                                       | (((IData)(vlSelf->DotControl__DOT___08778_) 
                                           & (IData)(vlSelf->DotControl__DOT___08780_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08771_)))))));
        bufp->chgBit(oldp+2294,(((IData)(vlSelf->DotControl__DOT___08772_) 
                                 | (IData)(vlSelf->DotControl__DOT___08777_))));
        bufp->chgBit(oldp+2295,(vlSelf->DotControl__DOT___17887___DOT___1_));
        bufp->chgBit(oldp+2296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08939_))))));
        bufp->chgBit(oldp+2297,(((~ (IData)(vlSelf->DotControl__DOT___08939_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17830___DOT___1_))));
        bufp->chgBit(oldp+2298,(vlSelf->DotControl__DOT___17889___DOT___3_));
        bufp->chgBit(oldp+2299,(vlSelf->DotControl__DOT___17890___DOT___1_));
        bufp->chgBit(oldp+2300,(vlSelf->DotControl__DOT___17890___DOT___2_));
        bufp->chgBit(oldp+2301,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17889___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17890___DOT___2_)))));
        bufp->chgBit(oldp+2302,(((IData)(vlSelf->DotControl__DOT___17890___DOT___2_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08939_))))));
        bufp->chgBit(oldp+2303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08939_)))));
        bufp->chgBit(oldp+2304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08939_))))));
        bufp->chgBit(oldp+2305,(((IData)(vlSelf->DotControl__DOT___17889___DOT___3_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17890___DOT___2_))));
        bufp->chgBit(oldp+2306,(vlSelf->DotControl__DOT___17894___DOT___1_));
        bufp->chgBit(oldp+2307,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17834___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___17817___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17832___DOT___2_))))));
        bufp->chgBit(oldp+2308,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17894___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___17834___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___17817___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17832___DOT___2_)))))));
        bufp->chgBit(oldp+2309,(vlSelf->DotControl__DOT___17896___DOT___1_));
        bufp->chgBit(oldp+2310,(vlSelf->DotControl__DOT___17898___DOT___1_));
        bufp->chgBit(oldp+2311,(vlSelf->DotControl__DOT___17899___DOT___1_));
        bufp->chgBit(oldp+2312,(vlSelf->DotControl__DOT___17900___DOT___1_));
        bufp->chgBit(oldp+2313,(vlSelf->DotControl__DOT___17904___DOT___1_));
        bufp->chgBit(oldp+2314,(vlSelf->DotControl__DOT___17905___DOT___1_));
        bufp->chgBit(oldp+2315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17860___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17859___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_)))))));
        bufp->chgBit(oldp+2316,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17859___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))))));
        bufp->chgBit(oldp+2317,(vlSelf->DotControl__DOT___17908___DOT___1_));
        bufp->chgBit(oldp+2318,(vlSelf->DotControl__DOT___18063___DOT___1_));
        bufp->chgBit(oldp+2319,(((IData)(vlSelf->DotControl__DOT___08800_) 
                                 & ((IData)(vlSelf->DotControl__DOT___08802_) 
                                    | (IData)(vlSelf->DotControl__DOT___08804_)))));
        bufp->chgBit(oldp+2320,(((IData)(vlSelf->DotControl__DOT___08802_) 
                                 | (IData)(vlSelf->DotControl__DOT___08804_))));
        bufp->chgBit(oldp+2321,(((~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                     & ((IData)(vlSelf->DotControl__DOT___08802_) 
                                        | (IData)(vlSelf->DotControl__DOT___08804_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___08909_))));
        bufp->chgBit(oldp+2322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                              & ((IData)(vlSelf->DotControl__DOT___08802_) 
                                                 | (IData)(vlSelf->DotControl__DOT___08804_)))) 
                                          & (IData)(vlSelf->DotControl__DOT___08909_))))));
        bufp->chgBit(oldp+2323,(vlSelf->DotControl__DOT___17911___DOT___4_));
        bufp->chgBit(oldp+2324,(vlSelf->DotControl__DOT___17912___DOT___2_));
        bufp->chgBit(oldp+2325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17912___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08800_))))));
        bufp->chgBit(oldp+2326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08800_)))));
        bufp->chgBit(oldp+2327,(vlSelf->DotControl__DOT___17915___DOT___1_));
        bufp->chgBit(oldp+2328,(vlSelf->DotControl__DOT___17917___DOT___1_));
        bufp->chgBit(oldp+2329,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17911___DOT___4_))))));
        bufp->chgBit(oldp+2330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17915___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17911___DOT___4_)))))));
        bufp->chgBit(oldp+2331,(vlSelf->DotControl__DOT___17919___DOT___0_));
        bufp->chgBit(oldp+2332,(((~ (IData)(vlSelf->DotControl__DOT___17856___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17919___DOT___0_))));
        bufp->chgBit(oldp+2333,(vlSelf->DotControl__DOT___17921___DOT___01_));
        bufp->chgBit(oldp+2334,(vlSelf->DotControl__DOT___18258___DOT___1_));
        bufp->chgBit(oldp+2335,(((IData)(vlSelf->DotControl__DOT___18258___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___08911_))));
        bufp->chgBit(oldp+2336,(((IData)(vlSelf->DotControl__DOT___08968_) 
                                 | (IData)(vlSelf->DotControl__DOT___08971_))));
        bufp->chgBit(oldp+2337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___08968_) 
                                          | (IData)(vlSelf->DotControl__DOT___08971_))))));
        bufp->chgBit(oldp+2338,(vlSelf->DotControl__DOT___17923___DOT___1_));
        bufp->chgBit(oldp+2339,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17862___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17860___DOT___2_))))));
        bufp->chgBit(oldp+2340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17923___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___17862___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17860___DOT___2_)))))));
        bufp->chgBit(oldp+2341,(vlSelf->DotControl__DOT___17925___DOT___1_));
        bufp->chgBit(oldp+2342,(vlSelf->DotControl__DOT___17927___DOT___1_));
        bufp->chgBit(oldp+2343,(vlSelf->DotControl__DOT___17928___DOT___1_));
        bufp->chgBit(oldp+2344,(vlSelf->DotControl__DOT___17929___DOT___1_));
        bufp->chgBit(oldp+2345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17900___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17929___DOT___1_))))));
        bufp->chgBit(oldp+2346,(vlSelf->DotControl__DOT___17932___DOT___1_));
        bufp->chgBit(oldp+2347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08986_)))));
        bufp->chgBit(oldp+2348,(vlSelf->DotControl__DOT___17936___DOT___2_));
        bufp->chgBit(oldp+2349,(vlSelf->DotControl__DOT___17937___DOT___2_));
        bufp->chgBit(oldp+2350,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___17890___DOT___2_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___08939_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17880___DOT___1_))))));
        bufp->chgBit(oldp+2351,(vlSelf->DotControl__DOT___17938___DOT___2_));
        bufp->chgBit(oldp+2352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08872_)))));
        bufp->chgBit(oldp+2353,(vlSelf->DotControl__DOT___17939___DOT___2_));
        bufp->chgBit(oldp+2354,(((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___08779_))));
        bufp->chgBit(oldp+2355,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08780_) 
                                           & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___08779_)))))));
        bufp->chgBit(oldp+2356,((1U & ((IData)(vlSelf->DotControl__DOT___08775_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___08780_) 
                                              & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___08779_))))))));
        bufp->chgBit(oldp+2357,(((IData)(vlSelf->DotControl__DOT___08771_) 
                                 | (IData)(vlSelf->DotControl__DOT___08776_))));
        bufp->chgBit(oldp+2358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___08775_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___08780_) 
                                                  & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                                    & (IData)(vlSelf->DotControl__DOT___08779_))))))))));
        bufp->chgBit(oldp+2359,(vlSelf->DotControl__DOT___17948___DOT___1_));
        bufp->chgBit(oldp+2360,(vlSelf->DotControl__DOT___18360___DOT___1_));
        bufp->chgBit(oldp+2361,(((~ (IData)(vlSelf->DotControl__DOT___08939_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18360___DOT___1_))));
        bufp->chgBit(oldp+2362,(((~ (IData)(vlSelf->DotControl__DOT___17886___DOT___2_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___08939_)) 
                                    & (IData)(vlSelf->DotControl__DOT___18360___DOT___1_)))));
        bufp->chgBit(oldp+2363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08998_))))));
        bufp->chgBit(oldp+2364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09000_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___08998_)))))));
        bufp->chgBit(oldp+2365,(vlSelf->DotControl__DOT___17952___DOT___01_));
        bufp->chgBit(oldp+2366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17780___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08939_)))));
        bufp->chgBit(oldp+2367,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17780___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08939_))))));
        bufp->chgBit(oldp+2368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17948___DOT___1_)))));
        bufp->chgBit(oldp+2369,(((~ (IData)(vlSelf->DotControl__DOT___17939___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09005_))));
        bufp->chgBit(oldp+2370,(((~ (IData)(vlSelf->DotControl__DOT___17952___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09005_))));
        bufp->chgBit(oldp+2371,(vlSelf->DotControl__DOT___17954___DOT___2_));
        bufp->chgBit(oldp+2372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17938___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09007_)))));
        bufp->chgBit(oldp+2373,(vlSelf->DotControl__DOT___17957___DOT___1_));
        bufp->chgBit(oldp+2374,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17954___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09007_)))));
        bufp->chgBit(oldp+2375,(((~ (IData)(vlSelf->DotControl__DOT___17957___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09010_))));
        bufp->chgBit(oldp+2376,(vlSelf->DotControl__DOT___17962___DOT___1_));
        bufp->chgBit(oldp+2377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17772___DOT___1_))))));
        bufp->chgBit(oldp+2378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17772___DOT___1_)))))));
        bufp->chgBit(oldp+2379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17772___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))))));
        bufp->chgBit(oldp+2380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09018_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_))))));
        bufp->chgBit(oldp+2381,((1U & (((~ (IData)(vlSelf->DotControl__DOT___17772___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___09018_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_)))))));
        bufp->chgBit(oldp+2382,(vlSelf->DotControl__DOT___17967___DOT___1_));
        bufp->chgBit(oldp+2383,(vlSelf->DotControl__DOT___17968___DOT___1_));
        bufp->chgBit(oldp+2384,(vlSelf->DotControl__DOT___17969___DOT___1_));
        bufp->chgBit(oldp+2385,(vlSelf->DotControl__DOT___17971___DOT___2_));
        bufp->chgBit(oldp+2386,(vlSelf->DotControl__DOT___17973___DOT___2_));
        bufp->chgBit(oldp+2387,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17921___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17908___DOT___1_))))));
        bufp->chgBit(oldp+2388,(vlSelf->DotControl__DOT___17974___DOT___2_));
        bufp->chgBit(oldp+2389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08901_)))));
        bufp->chgBit(oldp+2390,(vlSelf->DotControl__DOT___17975___DOT___2_));
        bufp->chgBit(oldp+2391,(((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                 & (IData)(vlSelf->DotControl__DOT___08803_))));
        bufp->chgBit(oldp+2392,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08804_) 
                                           & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                             & (IData)(vlSelf->DotControl__DOT___08803_)))))));
        bufp->chgBit(oldp+2393,((1U & ((IData)(vlSelf->DotControl__DOT___08799_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___08804_) 
                                              & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                                & (IData)(vlSelf->DotControl__DOT___08803_))))))));
        bufp->chgBit(oldp+2394,(((IData)(vlSelf->DotControl__DOT___08795_) 
                                 | (IData)(vlSelf->DotControl__DOT___08800_))));
        bufp->chgBit(oldp+2395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___08799_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___08804_) 
                                                  & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                                    & (IData)(vlSelf->DotControl__DOT___08803_))))))))));
        bufp->chgBit(oldp+2396,(vlSelf->DotControl__DOT___17984___DOT___1_));
        bufp->chgBit(oldp+2397,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17911___DOT___4_))))));
        bufp->chgBit(oldp+2398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17915___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17911___DOT___4_)))))));
        bufp->chgBit(oldp+2399,(((~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09034_))));
        bufp->chgBit(oldp+2400,((((~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___09034_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09036_))));
        bufp->chgBit(oldp+2401,(vlSelf->DotControl__DOT___17988___DOT___01_));
        bufp->chgBit(oldp+2402,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08968_)))));
        bufp->chgBit(oldp+2403,((1U & (((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___08968_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08971_)))));
        bufp->chgBit(oldp+2404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17984___DOT___1_)))));
        bufp->chgBit(oldp+2405,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17975___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09040_))))));
        bufp->chgBit(oldp+2406,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09040_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17988___DOT___01_))))));
        bufp->chgBit(oldp+2407,(vlSelf->DotControl__DOT___17990___DOT___2_));
        bufp->chgBit(oldp+2408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17974___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09043_)))));
        bufp->chgBit(oldp+2409,(vlSelf->DotControl__DOT___17993___DOT___1_));
        bufp->chgBit(oldp+2410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17990___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09043_)))));
        bufp->chgBit(oldp+2411,(vlSelf->DotControl__DOT___17999___DOT___1_));
        bufp->chgBit(oldp+2412,(vlSelf->DotControl__DOT___18006___DOT___1_));
        bufp->chgBit(oldp+2413,(vlSelf->DotControl__DOT___18008___DOT___2_));
        bufp->chgBit(oldp+2414,(vlSelf->DotControl__DOT___18011___DOT___1_));
        bufp->chgBit(oldp+2415,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))));
        bufp->chgBit(oldp+2416,(vlSelf->DotControl__DOT___18016___DOT___1_));
        bufp->chgBit(oldp+2417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_))))));
        bufp->chgBit(oldp+2418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17957___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17967___DOT___1_))))));
        bufp->chgBit(oldp+2419,(vlSelf->DotControl__DOT___18017___DOT___2_));
        bufp->chgBit(oldp+2420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17952___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17939___DOT___2_))))));
        bufp->chgBit(oldp+2421,(vlSelf->DotControl__DOT___18018___DOT___2_));
        bufp->chgBit(oldp+2422,(((IData)(vlSelf->DotControl__DOT___08771_) 
                                 & (IData)(vlSelf->DotControl__DOT___08776_))));
        bufp->chgBit(oldp+2423,((((IData)(vlSelf->DotControl__DOT___08771_) 
                                  & (IData)(vlSelf->DotControl__DOT___08776_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08777_))));
        bufp->chgBit(oldp+2424,(((IData)(vlSelf->DotControl__DOT___08772_) 
                                 | (IData)(vlSelf->DotControl__DOT___08775_))));
        bufp->chgBit(oldp+2425,((((IData)(vlSelf->DotControl__DOT___08772_) 
                                  | (IData)(vlSelf->DotControl__DOT___08775_)) 
                                 | (IData)(vlSelf->DotControl__DOT___08778_))));
        bufp->chgBit(oldp+2426,(((((IData)(vlSelf->DotControl__DOT___08772_) 
                                   | (IData)(vlSelf->DotControl__DOT___08775_)) 
                                  | (IData)(vlSelf->DotControl__DOT___08778_)) 
                                 | (IData)(vlSelf->DotControl__DOT___08779_))));
        bufp->chgBit(oldp+2427,(((IData)(vlSelf->DotControl__DOT___08776_) 
                                 & (IData)(vlSelf->DotControl__DOT___08771_))));
        bufp->chgBit(oldp+2428,(((IData)(vlSelf->DotControl__DOT___08777_) 
                                 | ((IData)(vlSelf->DotControl__DOT___08776_) 
                                    & (IData)(vlSelf->DotControl__DOT___08771_)))));
        bufp->chgBit(oldp+2429,(vlSelf->DotControl__DOT___18024___DOT___1_));
        bufp->chgBit(oldp+2430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((((IData)(vlSelf->DotControl__DOT___08772_) 
                                               | (IData)(vlSelf->DotControl__DOT___08775_)) 
                                              | (IData)(vlSelf->DotControl__DOT___08778_)) 
                                             | (IData)(vlSelf->DotControl__DOT___08779_)))))));
        bufp->chgBit(oldp+2431,(vlSelf->DotControl__DOT___18025___DOT___2_));
        bufp->chgBit(oldp+2432,(vlSelf->DotControl__DOT___18026___DOT___1_));
        bufp->chgBit(oldp+2433,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18024___DOT___1_))))));
        bufp->chgBit(oldp+2434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18025___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18024___DOT___1_)))))));
        bufp->chgBit(oldp+2435,(((~ (IData)(vlSelf->DotControl__DOT___17781___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08998_))));
        bufp->chgBit(oldp+2436,((((~ (IData)(vlSelf->DotControl__DOT___17781___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___08998_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09000_))));
        bufp->chgBit(oldp+2437,(vlSelf->DotControl__DOT___18030___DOT___01_));
        bufp->chgBit(oldp+2438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17780___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08998_))))));
        bufp->chgBit(oldp+2439,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09000_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17780___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___08998_)))))));
        bufp->chgBit(oldp+2440,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18026___DOT___1_)))));
        bufp->chgBit(oldp+2441,(((~ (IData)(vlSelf->DotControl__DOT___09081_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09072_))));
        bufp->chgBit(oldp+2442,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09081_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18030___DOT___01_))))));
        bufp->chgBit(oldp+2443,(vlSelf->DotControl__DOT___18032___DOT___2_));
        bufp->chgBit(oldp+2444,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18018___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09084_)))));
        bufp->chgBit(oldp+2445,(vlSelf->DotControl__DOT___18035___DOT___1_));
        bufp->chgBit(oldp+2446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18032___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09084_)))));
        bufp->chgBit(oldp+2447,(vlSelf->DotControl__DOT___18039___DOT___1_));
        bufp->chgBit(oldp+2448,(vlSelf->DotControl__DOT___18040___DOT___1_));
        bufp->chgBit(oldp+2449,(vlSelf->DotControl__DOT___18041___DOT___1_));
        bufp->chgBit(oldp+2450,(vlSelf->DotControl__DOT___18042___DOT___1_));
        bufp->chgBit(oldp+2451,(((~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18042___DOT___1_))));
        bufp->chgBit(oldp+2452,(vlSelf->DotControl__DOT___18043___DOT___1_));
        bufp->chgBit(oldp+2453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))))));
        bufp->chgBit(oldp+2454,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18043___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_)))))));
        bufp->chgBit(oldp+2455,(vlSelf->DotControl__DOT___18045___DOT___1_));
        bufp->chgBit(oldp+2456,(((~ (IData)(vlSelf->DotControl__DOT___18045___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18041___DOT___1_))));
        bufp->chgBit(oldp+2457,(vlSelf->DotControl__DOT___18047___DOT___1_));
        bufp->chgBit(oldp+2458,(vlSelf->DotControl__DOT___18048___DOT___1_));
        bufp->chgBit(oldp+2459,(vlSelf->DotControl__DOT___18049___DOT___2_));
        bufp->chgBit(oldp+2460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18017___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09101_)))));
        bufp->chgBit(oldp+2461,(vlSelf->DotControl__DOT___18052___DOT___1_));
        bufp->chgBit(oldp+2462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09101_)))));
        bufp->chgBit(oldp+2463,(((IData)(vlSelf->DotControl__DOT___09019_) 
                                 & (IData)(vlSelf->DotControl__DOT___09104_))));
        bufp->chgBit(oldp+2464,(((~ (IData)(vlSelf->DotControl__DOT___18052___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09104_))));
        bufp->chgBit(oldp+2465,(vlSelf->DotControl__DOT___18054___DOT___2_));
        bufp->chgBit(oldp+2466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17969___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09106_)))));
        bufp->chgBit(oldp+2467,(vlSelf->DotControl__DOT___18056___DOT___1_));
        bufp->chgBit(oldp+2468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18054___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09106_)))));
        bufp->chgBit(oldp+2469,(((~ (IData)(vlSelf->DotControl__DOT___17971___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09108_))));
        bufp->chgBit(oldp+2470,(((~ (IData)(vlSelf->DotControl__DOT___18056___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09108_))));
        bufp->chgBit(oldp+2471,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17971___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18056___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09108_))))));
        bufp->chgBit(oldp+2472,(((~ (IData)(vlSelf->DotControl__DOT___17993___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09058_))));
        bufp->chgBit(oldp+2473,(vlSelf->DotControl__DOT___18060___DOT___2_));
        bufp->chgBit(oldp+2474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17988___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17975___DOT___2_))))));
        bufp->chgBit(oldp+2475,(vlSelf->DotControl__DOT___18061___DOT___2_));
        bufp->chgBit(oldp+2476,(((IData)(vlSelf->DotControl__DOT___08795_) 
                                 & (IData)(vlSelf->DotControl__DOT___08800_))));
        bufp->chgBit(oldp+2477,((((IData)(vlSelf->DotControl__DOT___08795_) 
                                  & (IData)(vlSelf->DotControl__DOT___08800_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08801_))));
        bufp->chgBit(oldp+2478,(((IData)(vlSelf->DotControl__DOT___08796_) 
                                 | (IData)(vlSelf->DotControl__DOT___08799_))));
        bufp->chgBit(oldp+2479,((((IData)(vlSelf->DotControl__DOT___08796_) 
                                  | (IData)(vlSelf->DotControl__DOT___08799_)) 
                                 | (IData)(vlSelf->DotControl__DOT___08802_))));
        bufp->chgBit(oldp+2480,(((((IData)(vlSelf->DotControl__DOT___08796_) 
                                   | (IData)(vlSelf->DotControl__DOT___08799_)) 
                                  | (IData)(vlSelf->DotControl__DOT___08802_)) 
                                 | (IData)(vlSelf->DotControl__DOT___08803_))));
        bufp->chgBit(oldp+2481,(((IData)(vlSelf->DotControl__DOT___08800_) 
                                 & (IData)(vlSelf->DotControl__DOT___08795_))));
        bufp->chgBit(oldp+2482,(((IData)(vlSelf->DotControl__DOT___08801_) 
                                 | ((IData)(vlSelf->DotControl__DOT___08800_) 
                                    & (IData)(vlSelf->DotControl__DOT___08795_)))));
        bufp->chgBit(oldp+2483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((((IData)(vlSelf->DotControl__DOT___08796_) 
                                               | (IData)(vlSelf->DotControl__DOT___08799_)) 
                                              | (IData)(vlSelf->DotControl__DOT___08802_)) 
                                             | (IData)(vlSelf->DotControl__DOT___08803_)))))));
        bufp->chgBit(oldp+2484,(vlSelf->DotControl__DOT___18067___DOT___2_));
        bufp->chgBit(oldp+2485,(vlSelf->DotControl__DOT___18068___DOT___1_));
        bufp->chgBit(oldp+2486,(vlSelf->DotControl__DOT___18069___DOT___1_));
        bufp->chgBit(oldp+2487,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18067___DOT___2_))))));
        bufp->chgBit(oldp+2488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18068___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18067___DOT___2_)))))));
        bufp->chgBit(oldp+2489,(((~ (IData)(vlSelf->DotControl__DOT___17800___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09034_))));
        bufp->chgBit(oldp+2490,((((~ (IData)(vlSelf->DotControl__DOT___17800___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___09034_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09036_))));
        bufp->chgBit(oldp+2491,(vlSelf->DotControl__DOT___18073___DOT___01_));
        bufp->chgBit(oldp+2492,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09034_))))));
        bufp->chgBit(oldp+2493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09036_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09034_)))))));
        bufp->chgBit(oldp+2494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18069___DOT___1_)))));
        bufp->chgBit(oldp+2495,(((~ (IData)(vlSelf->DotControl__DOT___09124_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09115_))));
        bufp->chgBit(oldp+2496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09124_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18073___DOT___01_))))));
        bufp->chgBit(oldp+2497,(vlSelf->DotControl__DOT___18075___DOT___2_));
        bufp->chgBit(oldp+2498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18061___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09127_)))));
        bufp->chgBit(oldp+2499,(vlSelf->DotControl__DOT___18078___DOT___1_));
        bufp->chgBit(oldp+2500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18075___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09127_)))));
        bufp->chgBit(oldp+2501,(vlSelf->DotControl__DOT___18082___DOT___1_));
        bufp->chgBit(oldp+2502,(vlSelf->DotControl__DOT___18083___DOT___1_));
        bufp->chgBit(oldp+2503,(vlSelf->DotControl__DOT___18084___DOT___1_));
        bufp->chgBit(oldp+2504,(vlSelf->DotControl__DOT___18085___DOT___1_));
        bufp->chgBit(oldp+2505,(((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18085___DOT___1_))));
        bufp->chgBit(oldp+2506,(vlSelf->DotControl__DOT___18086___DOT___1_));
        bufp->chgBit(oldp+2507,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_))))));
        bufp->chgBit(oldp+2508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)))))));
        bufp->chgBit(oldp+2509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_))))));
        bufp->chgBit(oldp+2510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)))))));
        bufp->chgBit(oldp+2511,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___18085___DOT___1_))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_))))));
        bufp->chgBit(oldp+2512,(vlSelf->DotControl__DOT___18090___DOT___1_));
        bufp->chgBit(oldp+2513,(vlSelf->DotControl__DOT___18091___DOT___1_));
        bufp->chgBit(oldp+2514,(vlSelf->DotControl__DOT___18092___DOT___2_));
        bufp->chgBit(oldp+2515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18060___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09144_)))));
        bufp->chgBit(oldp+2516,(vlSelf->DotControl__DOT___18095___DOT___1_));
        bufp->chgBit(oldp+2517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09144_)))));
        bufp->chgBit(oldp+2518,(((IData)(vlSelf->DotControl__DOT___09057_) 
                                 & (IData)(vlSelf->DotControl__DOT___09147_))));
        bufp->chgBit(oldp+2519,(((~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09147_))));
        bufp->chgBit(oldp+2520,(vlSelf->DotControl__DOT___18097___DOT___2_));
        bufp->chgBit(oldp+2521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18006___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09149_)))));
        bufp->chgBit(oldp+2522,(vlSelf->DotControl__DOT___18099___DOT___1_));
        bufp->chgBit(oldp+2523,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18097___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09149_)))));
        bufp->chgBit(oldp+2524,(((~ (IData)(vlSelf->DotControl__DOT___18008___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09151_))));
        bufp->chgBit(oldp+2525,(((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09151_))));
        bufp->chgBit(oldp+2526,(vlSelf->DotControl__DOT___18102___DOT___2_));
        bufp->chgBit(oldp+2527,(vlSelf->DotControl__DOT___18103___DOT___1_));
        bufp->chgBit(oldp+2528,(((IData)(vlSelf->DotControl__DOT___18103___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___09153_))));
        bufp->chgBit(oldp+2529,(vlSelf->DotControl__DOT___18105___DOT___1_));
        bufp->chgBit(oldp+2530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09153_)))));
        bufp->chgBit(oldp+2531,(((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09157_))));
        bufp->chgBit(oldp+2532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09157_))))));
        bufp->chgBit(oldp+2533,(((~ (IData)(vlSelf->DotControl__DOT___18052___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09019_))));
        bufp->chgBit(oldp+2534,(vlSelf->DotControl__DOT___18111___DOT___2_));
        bufp->chgBit(oldp+2535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18035___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))))));
        bufp->chgBit(oldp+2536,(vlSelf->DotControl__DOT___18112___DOT___2_));
        bufp->chgBit(oldp+2537,(((~ (IData)(vlSelf->DotControl__DOT___18030___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09072_))));
        bufp->chgBit(oldp+2538,(vlSelf->DotControl__DOT___18113___DOT___2_));
        bufp->chgBit(oldp+2539,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08998_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08872_)))));
        bufp->chgBit(oldp+2540,(vlSelf->DotControl__DOT___18114___DOT___2_));
        bufp->chgBit(oldp+2541,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08779_)))));
        bufp->chgBit(oldp+2542,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08779_))) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___08771_) 
                                              & (IData)(vlSelf->DotControl__DOT___08776_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08777_)))))));
        bufp->chgBit(oldp+2543,(vlSelf->DotControl__DOT___18117___DOT___3_));
        bufp->chgBit(oldp+2544,(vlSelf->DotControl__DOT___18118___DOT___1_));
        bufp->chgBit(oldp+2545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_))))));
        bufp->chgBit(oldp+2546,(vlSelf->DotControl__DOT___18119___DOT___2_));
        bufp->chgBit(oldp+2547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17780___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18024___DOT___1_))))));
        bufp->chgBit(oldp+2548,(vlSelf->DotControl__DOT___18120___DOT___2_));
        bufp->chgBit(oldp+2549,(vlSelf->DotControl__DOT___18123___DOT___1_));
        bufp->chgBit(oldp+2550,(vlSelf->DotControl__DOT___18125___DOT___1_));
        bufp->chgBit(oldp+2551,(vlSelf->DotControl__DOT___18126___DOT___1_));
        bufp->chgBit(oldp+2552,(vlSelf->DotControl__DOT___18127___DOT___1_));
        bufp->chgBit(oldp+2553,(vlSelf->DotControl__DOT___18128___DOT___2_));
        bufp->chgBit(oldp+2554,(vlSelf->DotControl__DOT___18129___DOT___2_));
        bufp->chgBit(oldp+2555,(vlSelf->DotControl__DOT___18130___DOT___1_));
        bufp->chgBit(oldp+2556,(vlSelf->DotControl__DOT___18131___DOT___2_));
        bufp->chgBit(oldp+2557,(vlSelf->DotControl__DOT___18134___DOT___1_));
        bufp->chgBit(oldp+2558,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18134___DOT___1_))))));
        bufp->chgBit(oldp+2559,(vlSelf->DotControl__DOT___18137___DOT___1_));
        bufp->chgBit(oldp+2560,(vlSelf->DotControl__DOT___18141___DOT___1_));
        bufp->chgBit(oldp+2561,(vlSelf->DotControl__DOT___18142___DOT___1_));
        bufp->chgBit(oldp+2562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))))));
        bufp->chgBit(oldp+2563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18137___DOT___1_))))));
        bufp->chgBit(oldp+2564,(vlSelf->DotControl__DOT___18145___DOT___1_));
        bufp->chgBit(oldp+2565,(vlSelf->DotControl__DOT___18146___DOT___1_));
        bufp->chgBit(oldp+2566,(vlSelf->DotControl__DOT___18147___DOT___1_));
        bufp->chgBit(oldp+2567,(vlSelf->DotControl__DOT___18148___DOT___1_));
        bufp->chgBit(oldp+2568,(vlSelf->DotControl__DOT___18149___DOT___1_));
        bufp->chgBit(oldp+2569,(vlSelf->DotControl__DOT___18150___DOT___1_));
        bufp->chgBit(oldp+2570,(vlSelf->DotControl__DOT___18153___DOT___1_));
        bufp->chgBit(oldp+2571,(((~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09057_))));
        bufp->chgBit(oldp+2572,(vlSelf->DotControl__DOT___18154___DOT___2_));
        bufp->chgBit(oldp+2573,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18078___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18090___DOT___1_))))));
        bufp->chgBit(oldp+2574,(vlSelf->DotControl__DOT___18155___DOT___2_));
        bufp->chgBit(oldp+2575,(((~ (IData)(vlSelf->DotControl__DOT___18073___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09115_))));
        bufp->chgBit(oldp+2576,(vlSelf->DotControl__DOT___18156___DOT___2_));
        bufp->chgBit(oldp+2577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09034_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08901_)))));
        bufp->chgBit(oldp+2578,(vlSelf->DotControl__DOT___18157___DOT___2_));
        bufp->chgBit(oldp+2579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08803_)))));
        bufp->chgBit(oldp+2580,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08803_))) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___08795_) 
                                              & (IData)(vlSelf->DotControl__DOT___08800_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08801_)))))));
        bufp->chgBit(oldp+2581,(vlSelf->DotControl__DOT___18160___DOT___3_));
        bufp->chgBit(oldp+2582,(vlSelf->DotControl__DOT___18161___DOT___1_));
        bufp->chgBit(oldp+2583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_))))));
        bufp->chgBit(oldp+2584,(vlSelf->DotControl__DOT___18162___DOT___2_));
        bufp->chgBit(oldp+2585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18067___DOT___2_))))));
        bufp->chgBit(oldp+2586,(vlSelf->DotControl__DOT___18163___DOT___2_));
        bufp->chgBit(oldp+2587,(vlSelf->DotControl__DOT___18166___DOT___1_));
        bufp->chgBit(oldp+2588,(vlSelf->DotControl__DOT___18168___DOT___1_));
        bufp->chgBit(oldp+2589,(vlSelf->DotControl__DOT___18169___DOT___1_));
        bufp->chgBit(oldp+2590,(vlSelf->DotControl__DOT___18170___DOT___1_));
        bufp->chgBit(oldp+2591,(vlSelf->DotControl__DOT___18171___DOT___2_));
        bufp->chgBit(oldp+2592,(vlSelf->DotControl__DOT___18173___DOT___1_));
        bufp->chgBit(oldp+2593,(vlSelf->DotControl__DOT___18174___DOT___1_));
        bufp->chgBit(oldp+2594,(vlSelf->DotControl__DOT___18176___DOT___1_));
        bufp->chgBit(oldp+2595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18155___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_))))));
        bufp->chgBit(oldp+2596,(vlSelf->DotControl__DOT___18179___DOT___1_));
        bufp->chgBit(oldp+2597,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))));
        bufp->chgBit(oldp+2598,(vlSelf->DotControl__DOT___18183___DOT___1_));
        bufp->chgBit(oldp+2599,(vlSelf->DotControl__DOT___18184___DOT___1_));
        bufp->chgBit(oldp+2600,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18179___DOT___1_))))));
        bufp->chgBit(oldp+2601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18184___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_))))));
        bufp->chgBit(oldp+2602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18179___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18184___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)))))));
        bufp->chgBit(oldp+2603,(vlSelf->DotControl__DOT___18187___DOT___1_));
        bufp->chgBit(oldp+2604,(vlSelf->DotControl__DOT___18188___DOT___1_));
        bufp->chgBit(oldp+2605,(vlSelf->DotControl__DOT___18189___DOT___1_));
        bufp->chgBit(oldp+2606,(vlSelf->DotControl__DOT___18190___DOT___1_));
        bufp->chgBit(oldp+2607,(vlSelf->DotControl__DOT___18191___DOT___1_));
        bufp->chgBit(oldp+2608,(vlSelf->DotControl__DOT___18192___DOT___1_));
        bufp->chgBit(oldp+2609,(vlSelf->DotControl__DOT___18195___DOT___1_));
        bufp->chgBit(oldp+2610,(((IData)(vlSelf->DotControl__DOT___09162_) 
                                 | (IData)(vlSelf->DotControl__DOT___09249_))));
        bufp->chgBit(oldp+2611,(((IData)(vlSelf->DotControl__DOT___09249_) 
                                 & (IData)(vlSelf->DotControl__DOT___09162_))));
        bufp->chgBit(oldp+2612,(vlSelf->DotControl__DOT___18201___DOT___2_));
        bufp->chgBit(oldp+2613,(((~ (IData)(vlSelf->DotControl__DOT___18145___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09188_))));
        bufp->chgBit(oldp+2614,(vlSelf->DotControl__DOT___18202___DOT___2_));
        bufp->chgBit(oldp+2615,(((IData)(vlSelf->DotControl__DOT___09176_) 
                                 & (IData)(vlSelf->DotControl__DOT___09185_))));
        bufp->chgBit(oldp+2616,(((~ (IData)(vlSelf->DotControl__DOT___18114___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09174_))));
        bufp->chgBit(oldp+2617,(vlSelf->DotControl__DOT___18204___DOT___2_));
        bufp->chgBit(oldp+2618,(vlSelf->DotControl__DOT___18205___DOT___1_));
        bufp->chgBit(oldp+2619,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___08775_))));
        bufp->chgBit(oldp+2620,(vlSelf->DotControl__DOT___18208___DOT___2_));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___18209___DOT___2_));
        bufp->chgBit(oldp+2622,(vlSelf->DotControl__DOT___18211___DOT___1_));
        bufp->chgBit(oldp+2623,(vlSelf->DotControl__DOT___18210___DOT___2_));
        bufp->chgBit(oldp+2624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18209___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18211___DOT___1_)))));
        bufp->chgBit(oldp+2625,(vlSelf->DotControl__DOT___18212___DOT___1_));
        bufp->chgBit(oldp+2626,(((~ (IData)(vlSelf->DotControl__DOT___18212___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18205___DOT___1_))));
        bufp->chgBit(oldp+2627,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18204___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09265_)))));
        bufp->chgBit(oldp+2628,(vlSelf->DotControl__DOT___18217___DOT___1_));
        bufp->chgBit(oldp+2629,(((~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08998_))));
        bufp->chgBit(oldp+2630,(vlSelf->DotControl__DOT___18218___DOT___2_));
        bufp->chgBit(oldp+2631,(vlSelf->DotControl__DOT___18219___DOT___1_));
        bufp->chgBit(oldp+2632,(vlSelf->DotControl__DOT___18221___DOT___1_));
        bufp->chgBit(oldp+2633,(vlSelf->DotControl__DOT___18223___DOT___1_));
        bufp->chgBit(oldp+2634,(((IData)(vlSelf->DotControl__DOT___09185_) 
                                 & (IData)(vlSelf->DotControl__DOT___09176_))));
        bufp->chgBit(oldp+2635,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18223___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___09185_) 
                                          & (IData)(vlSelf->DotControl__DOT___09176_))))));
        bufp->chgBit(oldp+2636,(vlSelf->DotControl__DOT___18225___DOT___1_));
        bufp->chgBit(oldp+2637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18131___DOT___2_))))));
        bufp->chgBit(oldp+2638,(vlSelf->DotControl__DOT___18227___DOT___1_));
        bufp->chgBit(oldp+2639,(vlSelf->DotControl__DOT___18231___DOT___1_));
        bufp->chgBit(oldp+2640,(vlSelf->DotControl__DOT___18237___DOT___1_));
        bufp->chgBit(oldp+2641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18131___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_))))));
        bufp->chgBit(oldp+2642,(vlSelf->DotControl__DOT___18238___DOT___2_));
        bufp->chgBit(oldp+2643,(vlSelf->DotControl__DOT___18239___DOT___1_));
        bufp->chgBit(oldp+2644,(vlSelf->DotControl__DOT___18240___DOT___1_));
        bufp->chgBit(oldp+2645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18202___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18240___DOT___1_))))));
        bufp->chgBit(oldp+2646,(vlSelf->DotControl__DOT___18244___DOT___1_));
        bufp->chgBit(oldp+2647,(vlSelf->DotControl__DOT___18249___DOT___1_));
        bufp->chgBit(oldp+2648,(vlSelf->DotControl__DOT___18250___DOT___1_));
        bufp->chgBit(oldp+2649,(((~ (IData)(vlSelf->DotControl__DOT___18187___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09230_))));
        bufp->chgBit(oldp+2650,(vlSelf->DotControl__DOT___18251___DOT___2_));
        bufp->chgBit(oldp+2651,(((IData)(vlSelf->DotControl__DOT___09219_) 
                                 & (IData)(vlSelf->DotControl__DOT___09227_))));
        bufp->chgBit(oldp+2652,(((~ (IData)(vlSelf->DotControl__DOT___18157___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09217_))));
        bufp->chgBit(oldp+2653,(vlSelf->DotControl__DOT___18253___DOT___2_));
        bufp->chgBit(oldp+2654,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___08799_))));
        bufp->chgBit(oldp+2655,(vlSelf->DotControl__DOT___18257___DOT___2_));
        bufp->chgBit(oldp+2656,(vlSelf->DotControl__DOT___18258___DOT___2_));
        bufp->chgBit(oldp+2657,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18257___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18258___DOT___2_)))));
        bufp->chgBit(oldp+2658,(vlSelf->DotControl__DOT___18260___DOT___1_));
        bufp->chgBit(oldp+2659,(vlSelf->DotControl__DOT___18261___DOT___1_));
        bufp->chgBit(oldp+2660,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18253___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18261___DOT___1_))))));
        bufp->chgBit(oldp+2661,(vlSelf->DotControl__DOT___18264___DOT___1_));
        bufp->chgBit(oldp+2662,(((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09034_))));
        bufp->chgBit(oldp+2663,(vlSelf->DotControl__DOT___18265___DOT___2_));
        bufp->chgBit(oldp+2664,(vlSelf->DotControl__DOT___18266___DOT___1_));
        bufp->chgBit(oldp+2665,(vlSelf->DotControl__DOT___18268___DOT___1_));
        bufp->chgBit(oldp+2666,(vlSelf->DotControl__DOT___18270___DOT___1_));
        bufp->chgBit(oldp+2667,(((IData)(vlSelf->DotControl__DOT___09227_) 
                                 & (IData)(vlSelf->DotControl__DOT___09219_))));
        bufp->chgBit(oldp+2668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18270___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___09227_) 
                                          & (IData)(vlSelf->DotControl__DOT___09219_))))));
        bufp->chgBit(oldp+2669,(vlSelf->DotControl__DOT___18272___DOT___1_));
        bufp->chgBit(oldp+2670,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18173___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18169___DOT___1_))))));
        bufp->chgBit(oldp+2671,(vlSelf->DotControl__DOT___18275___DOT___1_));
        bufp->chgBit(oldp+2672,(vlSelf->DotControl__DOT___18279___DOT___1_));
        bufp->chgBit(oldp+2673,(vlSelf->DotControl__DOT___18285___DOT___1_));
        bufp->chgBit(oldp+2674,(vlSelf->DotControl__DOT___18286___DOT___1_));
        bufp->chgBit(oldp+2675,(vlSelf->DotControl__DOT___18289___DOT___1_));
        bufp->chgBit(oldp+2676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18251___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18289___DOT___1_))))));
        bufp->chgBit(oldp+2677,(vlSelf->DotControl__DOT___18293___DOT___1_));
        bufp->chgBit(oldp+2678,(vlSelf->DotControl__DOT___18298___DOT___1_));
        bufp->chgBit(oldp+2679,(vlSelf->DotControl__DOT___18299___DOT___1_));
        bufp->chgBit(oldp+2680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18250___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18299___DOT___1_))))));
        bufp->chgBit(oldp+2681,(vlSelf->DotControl__DOT___18301___DOT___1_));
        bufp->chgBit(oldp+2682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_))))));
        bufp->chgBit(oldp+2683,(vlSelf->DotControl__DOT___18307___DOT___1_));
        bufp->chgBit(oldp+2684,(((IData)(vlSelf->DotControl__DOT___09342_) 
                                 & (IData)(vlSelf->DotControl__DOT___09237_))));
        bufp->chgBit(oldp+2685,(vlSelf->DotControl__DOT___18308___DOT___2_));
        bufp->chgBit(oldp+2686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18272___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09338_))))));
        bufp->chgBit(oldp+2687,(vlSelf->DotControl__DOT___18309___DOT___2_));
        bufp->chgBit(oldp+2688,(((IData)(vlSelf->DotControl__DOT___09314_) 
                                 & (IData)(vlSelf->DotControl__DOT___09320_))));
        bufp->chgBit(oldp+2689,(vlSelf->DotControl__DOT___18310___DOT___2_));
        bufp->chgBit(oldp+2690,(((~ (IData)(vlSelf->DotControl__DOT___18260___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09305_))));
        bufp->chgBit(oldp+2691,(vlSelf->DotControl__DOT___18311___DOT___2_));
        bufp->chgBit(oldp+2692,(vlSelf->DotControl__DOT___18312___DOT___1_));
        bufp->chgBit(oldp+2693,(((IData)(vlSelf->DotControl__DOT___17919___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___09306_))));
        bufp->chgBit(oldp+2694,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17800___DOT___1_))))));
        bufp->chgBit(oldp+2695,(vlSelf->DotControl__DOT___18314___DOT___2_));
        bufp->chgBit(oldp+2696,(((IData)(vlSelf->DotControl__DOT___18312___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09365_))));
        bufp->chgBit(oldp+2697,((1U ^ ((IData)(vlSelf->DotControl__DOT___18311___DOT___2_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09367_)))));
        bufp->chgBit(oldp+2698,(vlSelf->DotControl__DOT___18321___DOT___1_));
        bufp->chgBit(oldp+2699,(vlSelf->DotControl__DOT___18322___DOT___1_));
        bufp->chgBit(oldp+2700,(((IData)(vlSelf->DotControl__DOT___09034_) 
                                 & (IData)(vlSelf->DotControl__DOT___09036_))));
        bufp->chgBit(oldp+2701,(vlSelf->DotControl__DOT___18323___DOT___2_));
        bufp->chgBit(oldp+2702,(vlSelf->DotControl__DOT___18325___DOT___1_));
        bufp->chgBit(oldp+2703,(vlSelf->DotControl__DOT___18326___DOT___1_));
        bufp->chgBit(oldp+2704,(vlSelf->DotControl__DOT___18327___DOT___1_));
        bufp->chgBit(oldp+2705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18310___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___1_))))));
        bufp->chgBit(oldp+2706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18268___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18264___DOT___1_))))));
        bufp->chgBit(oldp+2707,(vlSelf->DotControl__DOT___18332___DOT___2_));
        bufp->chgBit(oldp+2708,(vlSelf->DotControl__DOT___18333___DOT___1_));
        bufp->chgBit(oldp+2709,(vlSelf->DotControl__DOT___18334___DOT___1_));
        bufp->chgBit(oldp+2710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18332___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18334___DOT___1_))))));
        bufp->chgBit(oldp+2711,(vlSelf->DotControl__DOT___18336___DOT___1_));
        bufp->chgBit(oldp+2712,(vlSelf->DotControl__DOT___18337___DOT___1_));
        bufp->chgBit(oldp+2713,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09381_)))));
        bufp->chgBit(oldp+2714,(((IData)(vlSelf->DotControl__DOT___09335_) 
                                 | (IData)(vlSelf->DotControl__DOT___09389_))));
        bufp->chgBit(oldp+2715,(vlSelf->DotControl__DOT___18342___DOT___1_));
        bufp->chgBit(oldp+2716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18309___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18342___DOT___1_))))));
        bufp->chgBit(oldp+2717,(vlSelf->DotControl__DOT___18345___DOT___1_));
        bufp->chgBit(oldp+2718,(vlSelf->DotControl__DOT___18346___DOT___1_));
        bufp->chgBit(oldp+2719,(vlSelf->DotControl__DOT___18348___DOT___2_));
        bufp->chgBit(oldp+2720,(vlSelf->DotControl__DOT___18349___DOT___1_));
        bufp->chgBit(oldp+2721,(vlSelf->DotControl__DOT___18350___DOT___1_));
        bufp->chgBit(oldp+2722,((1U ^ ((IData)(vlSelf->DotControl__DOT___18349___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09346_)))));
        bufp->chgBit(oldp+2723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09245_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09346_))))));
        bufp->chgBit(oldp+2724,((1U & (((~ (IData)(vlSelf->DotControl__DOT___09245_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___09346_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18191___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09345_))))));
        bufp->chgBit(oldp+2725,(vlSelf->DotControl__DOT___18352___DOT___3_));
        bufp->chgBit(oldp+2726,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18349___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___09346_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18298___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09245_))))));
        bufp->chgBit(oldp+2727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18298___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09245_)))));
        bufp->chgBit(oldp+2728,(((IData)(vlSelf->DotControl__DOT___09293_) 
                                 & (IData)(vlSelf->DotControl__DOT___09196_))));
        bufp->chgBit(oldp+2729,(vlSelf->DotControl__DOT___18355___DOT___2_));
        bufp->chgBit(oldp+2730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18225___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18239___DOT___1_))))));
        bufp->chgBit(oldp+2731,(vlSelf->DotControl__DOT___18356___DOT___2_));
        bufp->chgBit(oldp+2732,(((IData)(vlSelf->DotControl__DOT___09267_) 
                                 & (IData)(vlSelf->DotControl__DOT___09273_))));
        bufp->chgBit(oldp+2733,(vlSelf->DotControl__DOT___18357___DOT___2_));
        bufp->chgBit(oldp+2734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18210___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18209___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___18211___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18205___DOT___1_)))))));
        bufp->chgBit(oldp+2735,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18209___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___18211___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18205___DOT___1_))))));
        bufp->chgBit(oldp+2736,(vlSelf->DotControl__DOT___18359___DOT___1_));
        bufp->chgBit(oldp+2737,(((IData)(vlSelf->DotControl__DOT___18360___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09257_))));
        bufp->chgBit(oldp+2738,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17781___DOT___1_))))));
        bufp->chgBit(oldp+2739,(vlSelf->DotControl__DOT___18361___DOT___2_));
        bufp->chgBit(oldp+2740,(((IData)(vlSelf->DotControl__DOT___18359___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09412_))));
        bufp->chgBit(oldp+2741,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18212___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___18205___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18210___DOT___2_))))));
        bufp->chgBit(oldp+2742,((1U & ((IData)(vlSelf->DotControl__DOT___09414_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18212___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___18205___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18210___DOT___2_)))))));
        bufp->chgBit(oldp+2743,(vlSelf->DotControl__DOT___18366___DOT___1_));
        bufp->chgBit(oldp+2744,(vlSelf->DotControl__DOT___18367___DOT___1_));
        bufp->chgBit(oldp+2745,(vlSelf->DotControl__DOT___18369___DOT___2_));
        bufp->chgBit(oldp+2746,(((~ (IData)(vlSelf->DotControl__DOT___18369___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09418_))));
        bufp->chgBit(oldp+2747,(vlSelf->DotControl__DOT___18371___DOT___1_));
        bufp->chgBit(oldp+2748,(vlSelf->DotControl__DOT___18373___DOT___1_));
        bufp->chgBit(oldp+2749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18357___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18373___DOT___1_))))));
        bufp->chgBit(oldp+2750,(vlSelf->DotControl__DOT___18376___DOT___1_));
        bufp->chgBit(oldp+2751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18221___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18217___DOT___1_))))));
        bufp->chgBit(oldp+2752,(vlSelf->DotControl__DOT___18377___DOT___2_));
        bufp->chgBit(oldp+2753,(vlSelf->DotControl__DOT___18378___DOT___1_));
        bufp->chgBit(oldp+2754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18377___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)))));
        bufp->chgBit(oldp+2755,(vlSelf->DotControl__DOT___18380___DOT___1_));
        bufp->chgBit(oldp+2756,(((IData)(vlSelf->DotControl__DOT___09287_) 
                                 | (IData)(vlSelf->DotControl__DOT___09433_))));
        bufp->chgBit(oldp+2757,(vlSelf->DotControl__DOT___18386___DOT___1_));
        bufp->chgBit(oldp+2758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18356___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18386___DOT___1_))))));
        bufp->chgBit(oldp+2759,(vlSelf->DotControl__DOT___18389___DOT___1_));
        bufp->chgBit(oldp+2760,(vlSelf->DotControl__DOT___18390___DOT___1_));
        bufp->chgBit(oldp+2761,(vlSelf->DotControl__DOT___18392___DOT___2_));
        bufp->chgBit(oldp+2762,(vlSelf->DotControl__DOT___18393___DOT___1_));
        bufp->chgBit(oldp+2763,(vlSelf->DotControl__DOT___18394___DOT___1_));
        bufp->chgBit(oldp+2764,((1U ^ ((IData)(vlSelf->DotControl__DOT___18393___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09297_)))));
        bufp->chgBit(oldp+2765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09203_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09297_))))));
        bufp->chgBit(oldp+2766,((1U & (((~ (IData)(vlSelf->DotControl__DOT___09203_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___09297_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18149___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09296_))))));
        bufp->chgBit(oldp+2767,(vlSelf->DotControl__DOT___18396___DOT___3_));
        bufp->chgBit(oldp+2768,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18393___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___09297_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18249___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09203_))))));
        bufp->chgBit(oldp+2769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18249___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09203_)))));
        bufp->chgBit(oldp+2770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09449_)))));
        bufp->chgBit(oldp+2771,(((IData)(vlSelf->DotControl__DOT___09448_) 
                                 & (IData)(vlSelf->DotControl__DOT___09404_))));
        bufp->chgBit(oldp+2772,(vlSelf->DotControl__DOT___18404___DOT___2_));
        bufp->chgBit(oldp+2773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18394___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18396___DOT___3_))))));
        bufp->chgBit(oldp+2774,(((~ (IData)(vlSelf->DotControl__DOT___18238___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09438_))));
        bufp->chgBit(oldp+2775,(vlSelf->DotControl__DOT___18406___DOT___2_));
        bufp->chgBit(oldp+2776,(((IData)(vlSelf->DotControl__DOT___09425_) 
                                 & (IData)(vlSelf->DotControl__DOT___09435_))));
        bufp->chgBit(oldp+2777,(vlSelf->DotControl__DOT___18407___DOT___2_));
        bufp->chgBit(oldp+2778,(((~ (IData)(vlSelf->DotControl__DOT___18366___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09422_))));
        bufp->chgBit(oldp+2779,(vlSelf->DotControl__DOT___18408___DOT___2_));
        bufp->chgBit(oldp+2780,(vlSelf->DotControl__DOT___18410___DOT___1_));
        bufp->chgBit(oldp+2781,(((IData)(vlSelf->DotControl__DOT___18410___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09412_))));
        bufp->chgBit(oldp+2782,(vlSelf->DotControl__DOT___18413___DOT___1_));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___18414___DOT___1_));
        bufp->chgBit(oldp+2784,(vlSelf->DotControl__DOT___18415___DOT___1_));
        bufp->chgBit(oldp+2785,(vlSelf->DotControl__DOT___18416___DOT___1_));
        bufp->chgBit(oldp+2786,(((IData)(vlSelf->DotControl__DOT___18414___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09466_))));
        bufp->chgBit(oldp+2787,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18413___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09468_)))));
        bufp->chgBit(oldp+2788,(vlSelf->DotControl__DOT___18421___DOT___1_));
        bufp->chgBit(oldp+2789,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18408___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18421___DOT___1_))))));
        bufp->chgBit(oldp+2790,(((~ (IData)(vlSelf->DotControl__DOT___18380___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09285_))));
        bufp->chgBit(oldp+2791,(vlSelf->DotControl__DOT___18424___DOT___2_));
        bufp->chgBit(oldp+2792,(vlSelf->DotControl__DOT___18425___DOT___1_));
        bufp->chgBit(oldp+2793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18371___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18367___DOT___1_))))));
        bufp->chgBit(oldp+2794,(vlSelf->DotControl__DOT___18426___DOT___1_));
        bufp->chgBit(oldp+2795,(((~ (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09478_))));
        bufp->chgBit(oldp+2796,(((~ (IData)(vlSelf->DotControl__DOT___18425___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09480_))));
        bufp->chgBit(oldp+2797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18425___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09480_)))));
        bufp->chgBit(oldp+2798,(vlSelf->DotControl__DOT___18435___DOT___1_));
        bufp->chgBit(oldp+2799,(vlSelf->DotControl__DOT___18436___DOT___1_));
        bufp->chgBit(oldp+2800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18407___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18436___DOT___1_))))));
        bufp->chgBit(oldp+2801,(((~ (IData)(vlSelf->DotControl__DOT___18376___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09432_))));
        bufp->chgBit(oldp+2802,(vlSelf->DotControl__DOT___18439___DOT___2_));
        bufp->chgBit(oldp+2803,(vlSelf->DotControl__DOT___18440___DOT___1_));
        bufp->chgBit(oldp+2804,(vlSelf->DotControl__DOT___18441___DOT___1_));
        bufp->chgBit(oldp+2805,(vlSelf->DotControl__DOT___18442___DOT___1_));
        bufp->chgBit(oldp+2806,(vlSelf->DotControl__DOT___18443___DOT___1_));
        bufp->chgBit(oldp+2807,(vlSelf->DotControl__DOT___18445___DOT___1_));
        bufp->chgBit(oldp+2808,(vlSelf->DotControl__DOT___18446___DOT___1_));
        bufp->chgBit(oldp+2809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18392___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18446___DOT___1_))))));
        bufp->chgBit(oldp+2810,(vlSelf->DotControl__DOT___18448___DOT___1_));
        bufp->chgBit(oldp+2811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18396___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18394___DOT___1_))))));
        bufp->chgBit(oldp+2812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18448___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18396___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18394___DOT___1_)))))));
        bufp->chgBit(oldp+2813,(vlSelf->DotControl__DOT___18450___DOT___1_));
        bufp->chgBit(oldp+2814,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18350___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18352___DOT___3_))))));
        bufp->chgBit(oldp+2815,(((~ (IData)(vlSelf->DotControl__DOT___18286___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09394_))));
        bufp->chgBit(oldp+2816,(vlSelf->DotControl__DOT___18452___DOT___2_));
        bufp->chgBit(oldp+2817,(((IData)(vlSelf->DotControl__DOT___09379_) 
                                 & (IData)(vlSelf->DotControl__DOT___09391_))));
        bufp->chgBit(oldp+2818,(vlSelf->DotControl__DOT___18453___DOT___2_));
        bufp->chgBit(oldp+2819,(vlSelf->DotControl__DOT___18454___DOT___1_));
        bufp->chgBit(oldp+2820,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18326___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09367_))))));
        bufp->chgBit(oldp+2821,(vlSelf->DotControl__DOT___18456___DOT___1_));
        bufp->chgBit(oldp+2822,(((IData)(vlSelf->DotControl__DOT___18456___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09365_))));
        bufp->chgBit(oldp+2823,(vlSelf->DotControl__DOT___18459___DOT___1_));
        bufp->chgBit(oldp+2824,(vlSelf->DotControl__DOT___18460___DOT___1_));
        bufp->chgBit(oldp+2825,(vlSelf->DotControl__DOT___18461___DOT___1_));
        bufp->chgBit(oldp+2826,(vlSelf->DotControl__DOT___18462___DOT___1_));
        bufp->chgBit(oldp+2827,(((IData)(vlSelf->DotControl__DOT___18460___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09512_))));
        bufp->chgBit(oldp+2828,(vlSelf->DotControl__DOT___18466___DOT___1_));
        bufp->chgBit(oldp+2829,(((~ (IData)(vlSelf->DotControl__DOT___18454___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09516_))));
        bufp->chgBit(oldp+2830,(vlSelf->DotControl__DOT___18469___DOT___1_));
        bufp->chgBit(oldp+2831,(((~ (IData)(vlSelf->DotControl__DOT___18336___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09333_))));
        bufp->chgBit(oldp+2832,(vlSelf->DotControl__DOT___18470___DOT___2_));
        bufp->chgBit(oldp+2833,(vlSelf->DotControl__DOT___18471___DOT___1_));
        bufp->chgBit(oldp+2834,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18325___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18321___DOT___1_))))));
        bufp->chgBit(oldp+2835,(vlSelf->DotControl__DOT___18472___DOT___1_));
        bufp->chgBit(oldp+2836,(vlSelf->DotControl__DOT___18473___DOT___2_));
        bufp->chgBit(oldp+2837,(vlSelf->DotControl__DOT___18475___DOT___1_));
        bufp->chgBit(oldp+2838,(((~ (IData)(vlSelf->DotControl__DOT___18471___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09526_))));
        bufp->chgBit(oldp+2839,(vlSelf->DotControl__DOT___18480___DOT___1_));
        bufp->chgBit(oldp+2840,(vlSelf->DotControl__DOT___18482___DOT___1_));
        bufp->chgBit(oldp+2841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18453___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))))));
        bufp->chgBit(oldp+2842,(vlSelf->DotControl__DOT___18485___DOT___1_));
        bufp->chgBit(oldp+2843,(vlSelf->DotControl__DOT___18486___DOT___1_));
        bufp->chgBit(oldp+2844,(vlSelf->DotControl__DOT___18487___DOT___1_));
        bufp->chgBit(oldp+2845,(vlSelf->DotControl__DOT___18489___DOT___1_));
        bufp->chgBit(oldp+2846,(vlSelf->DotControl__DOT___18490___DOT___1_));
        bufp->chgBit(oldp+2847,(vlSelf->DotControl__DOT___18492___DOT___1_));
        bufp->chgBit(oldp+2848,(vlSelf->DotControl__DOT___18493___DOT___1_));
        bufp->chgBit(oldp+2849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18348___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18493___DOT___1_))))));
        bufp->chgBit(oldp+2850,(vlSelf->DotControl__DOT___18495___DOT___1_));
        bufp->chgBit(oldp+2851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18352___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18350___DOT___1_))))));
        bufp->chgBit(oldp+2852,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18495___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18352___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18350___DOT___1_)))))));
        bufp->chgBit(oldp+2853,(vlSelf->DotControl__DOT___18497___DOT___1_));
        bufp->chgBit(oldp+2854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18450___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18497___DOT___1_))))));
        bufp->chgBit(oldp+2855,(vlSelf->DotControl__DOT___18499___DOT___1_));
        bufp->chgBit(oldp+2856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))));
        bufp->chgBit(oldp+2857,(vlSelf->DotControl__DOT___18504___DOT___1_));
        bufp->chgBit(oldp+2858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_))))));
        bufp->chgBit(oldp+2859,(((~ (IData)(vlSelf->DotControl__DOT___18441___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09487_))));
        bufp->chgBit(oldp+2860,(vlSelf->DotControl__DOT___18506___DOT___2_));
        bufp->chgBit(oldp+2861,(((~ (IData)(vlSelf->DotControl__DOT___18435___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09472_))));
        bufp->chgBit(oldp+2862,(vlSelf->DotControl__DOT___18507___DOT___2_));
        bufp->chgBit(oldp+2863,(vlSelf->DotControl__DOT___18508___DOT___1_));
        bufp->chgBit(oldp+2864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18361___DOT___2_)) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___18410___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___09412_)))))));
        bufp->chgBit(oldp+2865,((1U & (~ (IData)(vlSelf->DotControl__DOT___09461_)))));
        bufp->chgBit(oldp+2866,(((~ ((~ (IData)(vlSelf->DotControl__DOT___18361___DOT___2_)) 
                                     & (~ ((IData)(vlSelf->DotControl__DOT___18410___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___09412_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___09461_))));
        bufp->chgBit(oldp+2867,(((~ (IData)(vlSelf->DotControl__DOT___09461_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09458_))));
        bufp->chgBit(oldp+2868,(vlSelf->DotControl__DOT___18513___DOT___1_));
        bufp->chgBit(oldp+2869,(vlSelf->DotControl__DOT___18514___DOT___1_));
        bufp->chgBit(oldp+2870,(vlSelf->DotControl__DOT___18515___DOT___1_));
        bufp->chgBit(oldp+2871,(((IData)(vlSelf->DotControl__DOT___18513___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09564_))));
        bufp->chgBit(oldp+2872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09559_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09566_)))));
        bufp->chgBit(oldp+2873,(vlSelf->DotControl__DOT___18520___DOT___1_));
        bufp->chgBit(oldp+2874,(vlSelf->DotControl__DOT___18521___DOT___1_));
        bufp->chgBit(oldp+2875,(vlSelf->DotControl__DOT___18522___DOT___1_));
        bufp->chgBit(oldp+2876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09477_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18426___DOT___1_))))));
        bufp->chgBit(oldp+2877,(vlSelf->DotControl__DOT___18523___DOT___1_));
        bufp->chgBit(oldp+2878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18416___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18415___DOT___1_))))));
        bufp->chgBit(oldp+2879,(vlSelf->DotControl__DOT___18524___DOT___1_));
        bufp->chgBit(oldp+2880,(vlSelf->DotControl__DOT___18528___DOT___1_));
        bufp->chgBit(oldp+2881,(vlSelf->DotControl__DOT___18529___DOT___1_));
        bufp->chgBit(oldp+2882,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18523___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18529___DOT___1_))))));
        bufp->chgBit(oldp+2883,(((~ (IData)(vlSelf->DotControl__DOT___18522___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09579_))));
        bufp->chgBit(oldp+2884,(vlSelf->DotControl__DOT___18533___DOT___1_));
        bufp->chgBit(oldp+2885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18521___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18533___DOT___1_))))));
        bufp->chgBit(oldp+2886,(vlSelf->DotControl__DOT___18535___DOT___1_));
        bufp->chgBit(oldp+2887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18507___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18535___DOT___1_))))));
        bufp->chgBit(oldp+2888,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18425___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___09480_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18424___DOT___2_))))));
        bufp->chgBit(oldp+2889,(vlSelf->DotControl__DOT___18540___DOT___1_));
        bufp->chgBit(oldp+2890,(vlSelf->DotControl__DOT___18541___DOT___1_));
        bufp->chgBit(oldp+2891,(vlSelf->DotControl__DOT___18542___DOT___1_));
        bufp->chgBit(oldp+2892,(vlSelf->DotControl__DOT___18543___DOT___1_));
        bufp->chgBit(oldp+2893,(vlSelf->DotControl__DOT___18544___DOT___1_));
        bufp->chgBit(oldp+2894,(((~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09594_))));
        bufp->chgBit(oldp+2895,(vlSelf->DotControl__DOT___18549___DOT___1_));
        bufp->chgBit(oldp+2896,(vlSelf->DotControl__DOT___18550___DOT___1_));
        bufp->chgBit(oldp+2897,(((IData)(vlSelf->DotControl__DOT___09553_) 
                                 & (IData)(vlSelf->DotControl__DOT___09599_))));
        bufp->chgBit(oldp+2898,(vlSelf->DotControl__DOT___18553___DOT___1_));
        bufp->chgBit(oldp+2899,(vlSelf->DotControl__DOT___18555___DOT___1_));
        bufp->chgBit(oldp+2900,(vlSelf->DotControl__DOT___18587___DOT___1_));
        bufp->chgBit(oldp+2901,(vlSelf->DotControl__DOT___18557___DOT___1_));
        bufp->chgBit(oldp+2902,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18314___DOT___2_)) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___18456___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___09365_)))))));
        bufp->chgBit(oldp+2903,((1U & (~ (IData)(vlSelf->DotControl__DOT___09507_)))));
        bufp->chgBit(oldp+2904,(((~ ((~ (IData)(vlSelf->DotControl__DOT___18314___DOT___2_)) 
                                     & (~ ((IData)(vlSelf->DotControl__DOT___18456___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___09365_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___09507_))));
        bufp->chgBit(oldp+2905,(((~ (IData)(vlSelf->DotControl__DOT___09507_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09504_))));
        bufp->chgBit(oldp+2906,(vlSelf->DotControl__DOT___18561___DOT___1_));
        bufp->chgBit(oldp+2907,(vlSelf->DotControl__DOT___18562___DOT___1_));
        bufp->chgBit(oldp+2908,(vlSelf->DotControl__DOT___18563___DOT___1_));
        bufp->chgBit(oldp+2909,(((IData)(vlSelf->DotControl__DOT___18561___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09613_))));
        bufp->chgBit(oldp+2910,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09607_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09615_)))));
        bufp->chgBit(oldp+2911,(vlSelf->DotControl__DOT___18569___DOT___1_));
        bufp->chgBit(oldp+2912,(vlSelf->DotControl__DOT___18570___DOT___1_));
        bufp->chgBit(oldp+2913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18557___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18466___DOT___1_))))));
        bufp->chgBit(oldp+2914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18466___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18557___DOT___1_))))));
        bufp->chgBit(oldp+2915,(vlSelf->DotControl__DOT___18572___DOT___1_));
        bufp->chgBit(oldp+2916,(vlSelf->DotControl__DOT___18573___DOT___1_));
        bufp->chgBit(oldp+2917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18475___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18334___DOT___1_))))));
        bufp->chgBit(oldp+2918,(vlSelf->DotControl__DOT___18574___DOT___1_));
        bufp->chgBit(oldp+2919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18462___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18461___DOT___1_))))));
        bufp->chgBit(oldp+2920,(vlSelf->DotControl__DOT___18575___DOT___1_));
        bufp->chgBit(oldp+2921,(((IData)(vlSelf->DotControl__DOT___18575___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09624_))));
        bufp->chgBit(oldp+2922,(vlSelf->DotControl__DOT___18579___DOT___1_));
        bufp->chgBit(oldp+2923,(((~ (IData)(vlSelf->DotControl__DOT___18574___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09628_))));
        bufp->chgBit(oldp+2924,(((~ (IData)(vlSelf->DotControl__DOT___18573___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09630_))));
        bufp->chgBit(oldp+2925,(vlSelf->DotControl__DOT___18584___DOT___1_));
        bufp->chgBit(oldp+2926,(vlSelf->DotControl__DOT___18586___DOT___1_));
        bufp->chgBit(oldp+2927,(vlSelf->DotControl__DOT___18587___DOT___2_));
        bufp->chgBit(oldp+2928,(vlSelf->DotControl__DOT___18589___DOT___1_));
        bufp->chgBit(oldp+2929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18470___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09528_)))));
        bufp->chgBit(oldp+2930,(vlSelf->DotControl__DOT___18590___DOT___1_));
        bufp->chgBit(oldp+2931,(vlSelf->DotControl__DOT___18593___DOT___1_));
        bufp->chgBit(oldp+2932,(vlSelf->DotControl__DOT___18594___DOT___1_));
        bufp->chgBit(oldp+2933,(vlSelf->DotControl__DOT___18595___DOT___1_));
        bufp->chgBit(oldp+2934,(vlSelf->DotControl__DOT___18597___DOT___1_));
        bufp->chgBit(oldp+2935,(vlSelf->DotControl__DOT___18598___DOT___1_));
        bufp->chgBit(oldp+2936,(vlSelf->DotControl__DOT___18599___DOT___1_));
        bufp->chgBit(oldp+2937,(vlSelf->DotControl__DOT___18601___DOT___1_));
        bufp->chgBit(oldp+2938,(vlSelf->DotControl__DOT___18602___DOT___1_));
        bufp->chgBit(oldp+2939,(((IData)(vlSelf->DotControl__DOT___09602_) 
                                 & (IData)(vlSelf->DotControl__DOT___09651_))));
        bufp->chgBit(oldp+2940,(vlSelf->DotControl__DOT___18605___DOT___1_));
        bufp->chgBit(oldp+2941,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18553___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18605___DOT___1_))))));
        bufp->chgBit(oldp+2942,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09655_)))));
        bufp->chgBit(oldp+2943,(vlSelf->DotControl__DOT___18612___DOT___2_));
        bufp->chgBit(oldp+2944,(vlSelf->DotControl__DOT___18613___DOT___1_));
        bufp->chgBit(oldp+2945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18550___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_))))));
        bufp->chgBit(oldp+2946,(((~ (IData)(vlSelf->DotControl__DOT___18543___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09585_))));
        bufp->chgBit(oldp+2947,(vlSelf->DotControl__DOT___18614___DOT___2_));
        bufp->chgBit(oldp+2948,(((~ (IData)(vlSelf->DotControl__DOT___18520___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09557_))));
        bufp->chgBit(oldp+2949,(vlSelf->DotControl__DOT___18615___DOT___2_));
        bufp->chgBit(oldp+2950,(vlSelf->DotControl__DOT___18616___DOT___1_));
        bufp->chgBit(oldp+2951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09018_))))));
        bufp->chgBit(oldp+2952,(((IData)(vlSelf->DotControl__DOT___09258_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___09018_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))))));
        bufp->chgBit(oldp+2953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09018_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))))));
        bufp->chgBit(oldp+2954,(vlSelf->DotControl__DOT___18621___DOT___1_));
        bufp->chgBit(oldp+2955,(vlSelf->DotControl__DOT___18623___DOT___1_));
        bufp->chgBit(oldp+2956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18616___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18623___DOT___1_))))));
        bufp->chgBit(oldp+2957,(vlSelf->DotControl__DOT___18625___DOT___1_));
        bufp->chgBit(oldp+2958,(vlSelf->DotControl__DOT___18626___DOT___1_));
        bufp->chgBit(oldp+2959,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18528___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09477_))))));
        bufp->chgBit(oldp+2960,(vlSelf->DotControl__DOT___18627___DOT___1_));
        bufp->chgBit(oldp+2961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18515___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18514___DOT___1_))))));
        bufp->chgBit(oldp+2962,(vlSelf->DotControl__DOT___18628___DOT___1_));
        bufp->chgBit(oldp+2963,(vlSelf->DotControl__DOT___18629___DOT___2_));
        bufp->chgBit(oldp+2964,(((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18628___DOT___1_))));
        bufp->chgBit(oldp+2965,(vlSelf->DotControl__DOT___18632___DOT___1_));
        bufp->chgBit(oldp+2966,(vlSelf->DotControl__DOT___18633___DOT___1_));
        bufp->chgBit(oldp+2967,(vlSelf->DotControl__DOT___18635___DOT___1_));
        bufp->chgBit(oldp+2968,(vlSelf->DotControl__DOT___18636___DOT___1_));
        bufp->chgBit(oldp+2969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18625___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18636___DOT___1_))))));
        bufp->chgBit(oldp+2970,(vlSelf->DotControl__DOT___18638___DOT___1_));
        bufp->chgBit(oldp+2971,(vlSelf->DotControl__DOT___18641___DOT___1_));
        bufp->chgBit(oldp+2972,(vlSelf->DotControl__DOT___18642___DOT___1_));
        bufp->chgBit(oldp+2973,(((~ (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09477_))));
        bufp->chgBit(oldp+2974,(vlSelf->DotControl__DOT___18647___DOT___2_));
        bufp->chgBit(oldp+2975,(vlSelf->DotControl__DOT___18652___DOT___1_));
        bufp->chgBit(oldp+2976,(vlSelf->DotControl__DOT___18653___DOT___1_));
        bufp->chgBit(oldp+2977,(((~ (IData)(vlSelf->DotControl__DOT___18542___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09701_))));
        bufp->chgBit(oldp+2978,(vlSelf->DotControl__DOT___18656___DOT___1_));
        bufp->chgBit(oldp+2979,(vlSelf->DotControl__DOT___18658___DOT___1_));
        bufp->chgBit(oldp+2980,(vlSelf->DotControl__DOT___18657___DOT___2_));
        bufp->chgBit(oldp+2981,(vlSelf->DotControl__DOT___18659___DOT___1_));
        bufp->chgBit(oldp+2982,(vlSelf->DotControl__DOT___18660___DOT___2_));
        bufp->chgBit(oldp+2983,(vlSelf->DotControl__DOT___18661___DOT___1_));
        bufp->chgBit(oldp+2984,(vlSelf->DotControl__DOT___18662___DOT___1_));
        bufp->chgBit(oldp+2985,(vlSelf->DotControl__DOT___18664___DOT___1_));
        bufp->chgBit(oldp+2986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18602___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18492___DOT___1_))))));
        bufp->chgBit(oldp+2987,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18597___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18599___DOT___1_))))));
        bufp->chgBit(oldp+2988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18587___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18595___DOT___1_))))));
        bufp->chgBit(oldp+2989,(vlSelf->DotControl__DOT___18668___DOT___1_));
        bufp->chgBit(oldp+2990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09055_))))));
        bufp->chgBit(oldp+2991,(((IData)(vlSelf->DotControl__DOT___09307_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___09055_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_))))));
        bufp->chgBit(oldp+2992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09055_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_))))));
        bufp->chgBit(oldp+2993,(vlSelf->DotControl__DOT___18673___DOT___1_));
        bufp->chgBit(oldp+2994,(vlSelf->DotControl__DOT___18675___DOT___1_));
        bufp->chgBit(oldp+2995,(vlSelf->DotControl__DOT___18677___DOT___1_));
        bufp->chgBit(oldp+2996,(vlSelf->DotControl__DOT___18678___DOT___1_));
        bufp->chgBit(oldp+2997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18579___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18473___DOT___2_))))));
        bufp->chgBit(oldp+2998,(vlSelf->DotControl__DOT___18680___DOT___1_));
        bufp->chgBit(oldp+2999,(vlSelf->DotControl__DOT___18681___DOT___2_));
        bufp->chgBit(oldp+3000,(((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18680___DOT___1_))));
        bufp->chgBit(oldp+3001,(vlSelf->DotControl__DOT___18684___DOT___1_));
        bufp->chgBit(oldp+3002,(((~ (IData)(vlSelf->DotControl__DOT___18678___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09733_))));
        bufp->chgBit(oldp+3003,(vlSelf->DotControl__DOT___18688___DOT___1_));
        bufp->chgBit(oldp+3004,(vlSelf->DotControl__DOT___18690___DOT___1_));
        bufp->chgBit(oldp+3005,(((~ (IData)(vlSelf->DotControl__DOT___18690___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09714_))));
        bufp->chgBit(oldp+3006,(vlSelf->DotControl__DOT___18703___DOT___1_));
        bufp->chgBit(oldp+3007,(vlSelf->DotControl__DOT___18695___DOT___1_));
        bufp->chgBit(oldp+3008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09332_))))));
        bufp->chgBit(oldp+3009,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___09332_)))))));
        bufp->chgBit(oldp+3010,(vlSelf->DotControl__DOT___18698___DOT___1_));
        bufp->chgBit(oldp+3011,(vlSelf->DotControl__DOT___18699___DOT___2_));
        bufp->chgBit(oldp+3012,(vlSelf->DotControl__DOT___18704___DOT___1_));
        bufp->chgBit(oldp+3013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18704___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18595___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18587___DOT___2_)))))));
        bufp->chgBit(oldp+3014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18595___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18587___DOT___2_))))));
        bufp->chgBit(oldp+3015,(vlSelf->DotControl__DOT___18707___DOT___1_));
        bufp->chgBit(oldp+3016,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18599___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18597___DOT___1_))))));
        bufp->chgBit(oldp+3017,(vlSelf->DotControl__DOT___18708___DOT___2_));
        bufp->chgBit(oldp+3018,(vlSelf->DotControl__DOT___18709___DOT___1_));
        bufp->chgBit(oldp+3019,(vlSelf->DotControl__DOT___18710___DOT___2_));
        bufp->chgBit(oldp+3020,(vlSelf->DotControl__DOT___18711___DOT___1_));
        bufp->chgBit(oldp+3021,(vlSelf->DotControl__DOT___18712___DOT___1_));
        bufp->chgBit(oldp+3022,(((IData)(vlSelf->DotControl__DOT___09710_) 
                                 & (IData)(vlSelf->DotControl__DOT___09760_))));
        bufp->chgBit(oldp+3023,(vlSelf->DotControl__DOT___18715___DOT___1_));
        bufp->chgBit(oldp+3024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))));
        bufp->chgBit(oldp+3025,(vlSelf->DotControl__DOT___18720___DOT___1_));
        bufp->chgBit(oldp+3026,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_))))));
        bufp->chgBit(oldp+3027,(vlSelf->DotControl__DOT___18721___DOT___1_));
        bufp->chgBit(oldp+3028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18653___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18614___DOT___2_))))));
        bufp->chgBit(oldp+3029,(vlSelf->DotControl__DOT___18722___DOT___1_));
        bufp->chgBit(oldp+3030,(((IData)(vlSelf->DotControl__DOT___09559_) 
                                 & (IData)(vlSelf->DotControl__DOT___09669_))));
        bufp->chgBit(oldp+3031,(vlSelf->DotControl__DOT___18723___DOT___2_));
        bufp->chgBit(oldp+3032,(vlSelf->DotControl__DOT___18724___DOT___1_));
        bufp->chgBit(oldp+3033,(vlSelf->DotControl__DOT___18725___DOT___2_));
        bufp->chgBit(oldp+3034,(vlSelf->DotControl__DOT___18726___DOT___1_));
        bufp->chgBit(oldp+3035,(vlSelf->DotControl__DOT___18727___DOT___1_));
        bufp->chgBit(oldp+3036,(vlSelf->DotControl__DOT___18728___DOT___1_));
        bufp->chgBit(oldp+3037,(vlSelf->DotControl__DOT___18729___DOT___1_));
        bufp->chgBit(oldp+3038,(vlSelf->DotControl__DOT___18730___DOT___1_));
        bufp->chgBit(oldp+3039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09574_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09678_)))));
        bufp->chgBit(oldp+3040,(((~ (IData)(vlSelf->DotControl__DOT___18621___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09664_))));
        bufp->chgBit(oldp+3041,(vlSelf->DotControl__DOT___18731___DOT___2_));
        bufp->chgBit(oldp+3042,(vlSelf->DotControl__DOT___18732___DOT___1_));
        bufp->chgBit(oldp+3043,(vlSelf->DotControl__DOT___18734___DOT___2_));
        bufp->chgBit(oldp+3044,(vlSelf->DotControl__DOT___18735___DOT___1_));
        bufp->chgBit(oldp+3045,(vlSelf->DotControl__DOT___18736___DOT___1_));
        bufp->chgBit(oldp+3046,(vlSelf->DotControl__DOT___18737___DOT___1_));
        bufp->chgBit(oldp+3047,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18731___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18737___DOT___1_))))));
        bufp->chgBit(oldp+3048,(vlSelf->DotControl__DOT___18740___DOT___1_));
        bufp->chgBit(oldp+3049,(vlSelf->DotControl__DOT___18741___DOT___1_));
        bufp->chgBit(oldp+3050,(vlSelf->DotControl__DOT___18742___DOT___1_));
        bufp->chgBit(oldp+3051,(vlSelf->DotControl__DOT___18744___DOT___1_));
        bufp->chgBit(oldp+3052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09285_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09691_)))));
        bufp->chgBit(oldp+3053,(((~ (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09791_))));
        bufp->chgBit(oldp+3054,(((~ (IData)(vlSelf->DotControl__DOT___18744___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09794_))));
        bufp->chgBit(oldp+3055,(vlSelf->DotControl__DOT___18750___DOT___1_));
        bufp->chgBit(oldp+3056,(vlSelf->DotControl__DOT___18751___DOT___1_));
        bufp->chgBit(oldp+3057,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18635___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18633___DOT___1_))))));
        bufp->chgBit(oldp+3058,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18633___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18635___DOT___1_))))));
        bufp->chgBit(oldp+3059,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18751___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18633___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18635___DOT___1_)))))));
        bufp->chgBit(oldp+3060,(vlSelf->DotControl__DOT___18755___DOT___1_));
        bufp->chgBit(oldp+3061,(((IData)(vlSelf->DotControl__DOT___09789_) 
                                 & (IData)(vlSelf->DotControl__DOT___09802_))));
        bufp->chgBit(oldp+3062,(vlSelf->DotControl__DOT___18759___DOT___1_));
        bufp->chgBit(oldp+3063,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18652___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09686_))))));
        bufp->chgBit(oldp+3064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09686_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18652___DOT___1_))))));
        bufp->chgBit(oldp+3065,(((~ (IData)(vlSelf->DotControl__DOT___18759___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09806_))));
        bufp->chgBit(oldp+3066,(((~ (IData)(vlSelf->DotControl__DOT___18759___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09696_))));
        bufp->chgBit(oldp+3067,(vlSelf->DotControl__DOT___18762___DOT___2_));
        bufp->chgBit(oldp+3068,(vlSelf->DotControl__DOT___18763___DOT___1_));
        bufp->chgBit(oldp+3069,(vlSelf->DotControl__DOT___18767___DOT___1_));
        bufp->chgBit(oldp+3070,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18662___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18660___DOT___2_))))));
        bufp->chgBit(oldp+3071,(vlSelf->DotControl__DOT___18768___DOT___2_));
        bufp->chgBit(oldp+3072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18660___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18662___DOT___1_))))));
        bufp->chgBit(oldp+3073,(vlSelf->DotControl__DOT___18770___DOT___1_));
        bufp->chgBit(oldp+3074,(vlSelf->DotControl__DOT___18771___DOT___1_));
        bufp->chgBit(oldp+3075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18593___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09753_)))));
        bufp->chgBit(oldp+3076,(((IData)(vlSelf->DotControl__DOT___09607_) 
                                 & (IData)(vlSelf->DotControl__DOT___09721_))));
        bufp->chgBit(oldp+3077,(vlSelf->DotControl__DOT___18773___DOT___2_));
        bufp->chgBit(oldp+3078,(vlSelf->DotControl__DOT___18774___DOT___1_));
        bufp->chgBit(oldp+3079,(vlSelf->DotControl__DOT___18775___DOT___2_));
        bufp->chgBit(oldp+3080,(vlSelf->DotControl__DOT___18776___DOT___1_));
        bufp->chgBit(oldp+3081,(vlSelf->DotControl__DOT___18777___DOT___1_));
        bufp->chgBit(oldp+3082,(vlSelf->DotControl__DOT___18778___DOT___1_));
        bufp->chgBit(oldp+3083,(vlSelf->DotControl__DOT___18779___DOT___1_));
        bufp->chgBit(oldp+3084,(vlSelf->DotControl__DOT___18780___DOT___1_));
        bufp->chgBit(oldp+3085,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09624_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09730_)))));
        bufp->chgBit(oldp+3086,(((~ (IData)(vlSelf->DotControl__DOT___18673___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09716_))));
        bufp->chgBit(oldp+3087,(vlSelf->DotControl__DOT___18781___DOT___2_));
        bufp->chgBit(oldp+3088,(vlSelf->DotControl__DOT___18782___DOT___1_));
        bufp->chgBit(oldp+3089,(vlSelf->DotControl__DOT___18784___DOT___2_));
        bufp->chgBit(oldp+3090,(vlSelf->DotControl__DOT___18785___DOT___1_));
        bufp->chgBit(oldp+3091,(vlSelf->DotControl__DOT___18786___DOT___1_));
        bufp->chgBit(oldp+3092,(vlSelf->DotControl__DOT___18787___DOT___1_));
        bufp->chgBit(oldp+3093,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18781___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18787___DOT___1_))))));
        bufp->chgBit(oldp+3094,(vlSelf->DotControl__DOT___18790___DOT___1_));
        bufp->chgBit(oldp+3095,(vlSelf->DotControl__DOT___18791___DOT___1_));
        bufp->chgBit(oldp+3096,(vlSelf->DotControl__DOT___18792___DOT___1_));
        bufp->chgBit(oldp+3097,(vlSelf->DotControl__DOT___18794___DOT___1_));
        bufp->chgBit(oldp+3098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09333_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09744_)))));
        bufp->chgBit(oldp+3099,(vlSelf->DotControl__DOT___18795___DOT___1_));
        bufp->chgBit(oldp+3100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18795___DOT___1_))))));
        bufp->chgBit(oldp+3101,(((~ (IData)(vlSelf->DotControl__DOT___18794___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09844_))));
        bufp->chgBit(oldp+3102,(vlSelf->DotControl__DOT___18801___DOT___1_));
        bufp->chgBit(oldp+3103,(vlSelf->DotControl__DOT___18802___DOT___1_));
        bufp->chgBit(oldp+3104,(((~ (IData)(vlSelf->DotControl__DOT___18801___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18802___DOT___1_))));
        bufp->chgBit(oldp+3105,(vlSelf->DotControl__DOT___18805___DOT___1_));
        bufp->chgBit(oldp+3106,(((IData)(vlSelf->DotControl__DOT___09839_) 
                                 & (IData)(vlSelf->DotControl__DOT___09852_))));
        bufp->chgBit(oldp+3107,(vlSelf->DotControl__DOT___18809___DOT___1_));
        bufp->chgBit(oldp+3108,(vlSelf->DotControl__DOT___18809___DOT___2_));
        bufp->chgBit(oldp+3109,(vlSelf->DotControl__DOT___18812___DOT___1_));
        bufp->chgBit(oldp+3110,(vlSelf->DotControl__DOT___18816___DOT___1_));
        bufp->chgBit(oldp+3111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18712___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_))))));
        bufp->chgBit(oldp+3112,(vlSelf->DotControl__DOT___18817___DOT___2_));
        bufp->chgBit(oldp+3113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18712___DOT___1_))))));
        bufp->chgBit(oldp+3114,(vlSelf->DotControl__DOT___18819___DOT___1_));
        bufp->chgBit(oldp+3115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18770___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18819___DOT___1_))))));
        bufp->chgBit(oldp+3116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09867_)))));
        bufp->chgBit(oldp+3117,(vlSelf->DotControl__DOT___18823___DOT___1_));
        bufp->chgBit(oldp+3118,(vlSelf->DotControl__DOT___18828___DOT___1_));
        bufp->chgBit(oldp+3119,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18755___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18647___DOT___2_))))));
        bufp->chgBit(oldp+3120,(vlSelf->DotControl__DOT___18829___DOT___1_));
        bufp->chgBit(oldp+3121,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18742___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18722___DOT___1_))))));
        bufp->chgBit(oldp+3122,(vlSelf->DotControl__DOT___18830___DOT___1_));
        bufp->chgBit(oldp+3123,(vlSelf->DotControl__DOT___18831___DOT___1_));
        bufp->chgBit(oldp+3124,(vlSelf->DotControl__DOT___18833___DOT___2_));
        bufp->chgBit(oldp+3125,(vlSelf->DotControl__DOT___18834___DOT___1_));
        bufp->chgBit(oldp+3126,(vlSelf->DotControl__DOT___18835___DOT___1_));
        bufp->chgBit(oldp+3127,(vlSelf->DotControl__DOT___18836___DOT___1_));
        bufp->chgBit(oldp+3128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18725___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09665_))))));
        bufp->chgBit(oldp+3129,(vlSelf->DotControl__DOT___18837___DOT___2_));
        bufp->chgBit(oldp+3130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18736___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18734___DOT___2_))))));
        bufp->chgBit(oldp+3131,(vlSelf->DotControl__DOT___18839___DOT___2_));
        bufp->chgBit(oldp+3132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18734___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18736___DOT___1_))))));
        bufp->chgBit(oldp+3133,(((~ (IData)(vlSelf->DotControl__DOT___18726___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09559_))));
        bufp->chgBit(oldp+3134,(vlSelf->DotControl__DOT___18842___DOT___2_));
        bufp->chgBit(oldp+3135,(vlSelf->DotControl__DOT___18843___DOT___1_));
        bufp->chgBit(oldp+3136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09890_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09886_)))));
        bufp->chgBit(oldp+3137,(vlSelf->DotControl__DOT___18848___DOT___1_));
        bufp->chgBit(oldp+3138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18741___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18728___DOT___1_))))));
        bufp->chgBit(oldp+3139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18728___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18741___DOT___1_))))));
        bufp->chgBit(oldp+3140,(vlSelf->DotControl__DOT___18850___DOT___1_));
        bufp->chgBit(oldp+3141,(vlSelf->DotControl__DOT___18851___DOT___1_));
        bufp->chgBit(oldp+3142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18750___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09285_))))));
        bufp->chgBit(oldp+3143,(((~ (IData)(vlSelf->DotControl__DOT___18730___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09785_))));
        bufp->chgBit(oldp+3144,(vlSelf->DotControl__DOT___18852___DOT___2_));
        bufp->chgBit(oldp+3145,(vlSelf->DotControl__DOT___18853___DOT___1_));
        bufp->chgBit(oldp+3146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09574_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09477_))))));
        bufp->chgBit(oldp+3147,(vlSelf->DotControl__DOT___18854___DOT___1_));
        bufp->chgBit(oldp+3148,(vlSelf->DotControl__DOT___18855___DOT___1_));
        bufp->chgBit(oldp+3149,(vlSelf->DotControl__DOT___18856___DOT___1_));
        bufp->chgBit(oldp+3150,(vlSelf->DotControl__DOT___18857___DOT___1_));
        bufp->chgBit(oldp+3151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18853___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18857___DOT___1_))))));
        bufp->chgBit(oldp+3152,(vlSelf->DotControl__DOT___18859___DOT___1_));
        bufp->chgBit(oldp+3153,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18852___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09905_))))));
        bufp->chgBit(oldp+3154,(vlSelf->DotControl__DOT___18863___DOT___1_));
        bufp->chgBit(oldp+3155,(vlSelf->DotControl__DOT___18864___DOT___1_));
        bufp->chgBit(oldp+3156,(((~ (IData)(vlSelf->DotControl__DOT___18829___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09910_))));
        bufp->chgBit(oldp+3157,(((~ (IData)(vlSelf->DotControl__DOT___18828___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09912_))));
        bufp->chgBit(oldp+3158,(vlSelf->DotControl__DOT___18869___DOT___1_));
        bufp->chgBit(oldp+3159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18762___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18759___DOT___1_))))));
        bufp->chgBit(oldp+3160,(vlSelf->DotControl__DOT___18870___DOT___2_));
        bufp->chgBit(oldp+3161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18759___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18762___DOT___2_))))));
        bufp->chgBit(oldp+3162,(vlSelf->DotControl__DOT___18872___DOT___1_));
        bufp->chgBit(oldp+3163,(((~ (IData)(vlSelf->DotControl__DOT___18708___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09861_))));
        bufp->chgBit(oldp+3164,(vlSelf->DotControl__DOT___18877___DOT___2_));
        bufp->chgBit(oldp+3165,(vlSelf->DotControl__DOT___18878___DOT___1_));
        bufp->chgBit(oldp+3166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18805___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18699___DOT___2_))))));
        bufp->chgBit(oldp+3167,(vlSelf->DotControl__DOT___18879___DOT___1_));
        bufp->chgBit(oldp+3168,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18792___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09818_)))));
        bufp->chgBit(oldp+3169,(vlSelf->DotControl__DOT___18880___DOT___1_));
        bufp->chgBit(oldp+3170,(vlSelf->DotControl__DOT___18881___DOT___1_));
        bufp->chgBit(oldp+3171,(vlSelf->DotControl__DOT___18885___DOT___1_));
        bufp->chgBit(oldp+3172,(((~ (IData)(vlSelf->DotControl__DOT___18885___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09829_))));
        bufp->chgBit(oldp+3173,(vlSelf->DotControl__DOT___18887___DOT___1_));
        bufp->chgBit(oldp+3174,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18775___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09718_))))));
        bufp->chgBit(oldp+3175,(vlSelf->DotControl__DOT___18888___DOT___2_));
        bufp->chgBit(oldp+3176,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18786___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18784___DOT___2_))))));
        bufp->chgBit(oldp+3177,(vlSelf->DotControl__DOT___18890___DOT___2_));
        bufp->chgBit(oldp+3178,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18784___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18786___DOT___1_))))));
        bufp->chgBit(oldp+3179,(((~ (IData)(vlSelf->DotControl__DOT___18776___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09607_))));
        bufp->chgBit(oldp+3180,(vlSelf->DotControl__DOT___18893___DOT___2_));
        bufp->chgBit(oldp+3181,(vlSelf->DotControl__DOT___18894___DOT___1_));
        bufp->chgBit(oldp+3182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09941_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09937_)))));
        bufp->chgBit(oldp+3183,(vlSelf->DotControl__DOT___18898___DOT___1_));
        bufp->chgBit(oldp+3184,(vlSelf->DotControl__DOT___18899___DOT___1_));
        bufp->chgBit(oldp+3185,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18791___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18778___DOT___1_))))));
        bufp->chgBit(oldp+3186,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18778___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18791___DOT___1_))))));
        bufp->chgBit(oldp+3187,(vlSelf->DotControl__DOT___18901___DOT___1_));
        bufp->chgBit(oldp+3188,(vlSelf->DotControl__DOT___18902___DOT___1_));
        bufp->chgBit(oldp+3189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09333_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09846_)))));
        bufp->chgBit(oldp+3190,(((~ (IData)(vlSelf->DotControl__DOT___18780___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09835_))));
        bufp->chgBit(oldp+3191,(vlSelf->DotControl__DOT___18903___DOT___2_));
        bufp->chgBit(oldp+3192,(vlSelf->DotControl__DOT___18904___DOT___1_));
        bufp->chgBit(oldp+3193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09624_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18473___DOT___2_))))));
        bufp->chgBit(oldp+3194,(((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09624_))));
        bufp->chgBit(oldp+3195,(vlSelf->DotControl__DOT___18906___DOT___1_));
        bufp->chgBit(oldp+3196,(((~ (IData)(vlSelf->DotControl__DOT___18904___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09953_))));
        bufp->chgBit(oldp+3197,(vlSelf->DotControl__DOT___18910___DOT___1_));
        bufp->chgBit(oldp+3198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18903___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09957_)))));
        bufp->chgBit(oldp+3199,(vlSelf->DotControl__DOT___18914___DOT___1_));
        bufp->chgBit(oldp+3200,(vlSelf->DotControl__DOT___18915___DOT___1_));
        bufp->chgBit(oldp+3201,(((~ (IData)(vlSelf->DotControl__DOT___18879___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09961_))));
        bufp->chgBit(oldp+3202,(((~ (IData)(vlSelf->DotControl__DOT___18878___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09963_))));
        bufp->chgBit(oldp+3203,(vlSelf->DotControl__DOT___18920___DOT___1_));
        bufp->chgBit(oldp+3204,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18812___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18809___DOT___1_))))));
        bufp->chgBit(oldp+3205,(vlSelf->DotControl__DOT___18921___DOT___2_));
        bufp->chgBit(oldp+3206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18809___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18812___DOT___1_))))));
        bufp->chgBit(oldp+3207,(vlSelf->DotControl__DOT___18923___DOT___1_));
        bufp->chgBit(oldp+3208,(((~ (IData)(vlSelf->DotControl__DOT___18923___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09860_))));
        bufp->chgBit(oldp+3209,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18923___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09860_)))));
        bufp->chgBit(oldp+3210,(vlSelf->DotControl__DOT___18928___DOT___1_));
        bufp->chgBit(oldp+3211,(((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09921_))));
        bufp->chgBit(oldp+3212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09921_)))));
        bufp->chgBit(oldp+3213,((1U ^ (((IData)(vlSelf->DotControl__DOT___09871_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09921_)))));
        bufp->chgBit(oldp+3214,(vlSelf->DotControl__DOT___18935___DOT___1_));
        bufp->chgBit(oldp+3215,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___09921_))) 
                                       | (IData)(vlSelf->DotControl__DOT___09871_)))));
        bufp->chgBit(oldp+3216,(((IData)(vlSelf->DotControl__DOT___09920_) 
                                 & (IData)(vlSelf->DotControl__DOT___09872_))));
        bufp->chgBit(oldp+3217,(vlSelf->DotControl__DOT___18936___DOT___2_));
        bufp->chgBit(oldp+3218,(vlSelf->DotControl__DOT___18937___DOT___1_));
        bufp->chgBit(oldp+3219,(vlSelf->DotControl__DOT___18938___DOT___1_));
        bufp->chgBit(oldp+3220,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18850___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18864___DOT___1_))))));
        bufp->chgBit(oldp+3221,(vlSelf->DotControl__DOT___18939___DOT___1_));
        bufp->chgBit(oldp+3222,(((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09258_))));
        bufp->chgBit(oldp+3223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09258_)))))));
        bufp->chgBit(oldp+3224,(vlSelf->DotControl__DOT___18942___DOT___1_));
        bufp->chgBit(oldp+3225,(vlSelf->DotControl__DOT___18943___DOT___1_));
        bufp->chgBit(oldp+3226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18835___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18833___DOT___2_))))));
        bufp->chgBit(oldp+3227,(vlSelf->DotControl__DOT___18944___DOT___2_));
        bufp->chgBit(oldp+3228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18833___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18835___DOT___1_))))));
        bufp->chgBit(oldp+3229,(vlSelf->DotControl__DOT___18946___DOT___1_));
        bufp->chgBit(oldp+3230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09991_)))));
        bufp->chgBit(oldp+3231,(vlSelf->DotControl__DOT___18949___DOT___1_));
        bufp->chgBit(oldp+3232,(vlSelf->DotControl__DOT___18950___DOT___1_));
        bufp->chgBit(oldp+3233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18859___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18541___DOT___1_))))));
        bufp->chgBit(oldp+3234,(((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09779_))));
        bufp->chgBit(oldp+3235,(vlSelf->DotControl__DOT___18952___DOT___1_));
        bufp->chgBit(oldp+3236,(vlSelf->DotControl__DOT___18953___DOT___1_));
        bufp->chgBit(oldp+3237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18854___DOT___1_))))));
        bufp->chgBit(oldp+3238,(vlSelf->DotControl__DOT___18954___DOT___2_));
        bufp->chgBit(oldp+3239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18854___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18856___DOT___1_))))));
        bufp->chgBit(oldp+3240,(vlSelf->DotControl__DOT___18956___DOT___1_));
        bufp->chgBit(oldp+3241,(vlSelf->DotControl__DOT___18957___DOT___1_));
        bufp->chgBit(oldp+3242,(vlSelf->DotControl__DOT___18958___DOT___1_));
        bufp->chgBit(oldp+3243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18839___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18837___DOT___2_))))));
        bufp->chgBit(oldp+3244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18837___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18839___DOT___2_))))));
        bufp->chgBit(oldp+3245,(((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10004_))));
        bufp->chgBit(oldp+3246,(vlSelf->DotControl__DOT___18962___DOT___1_));
        bufp->chgBit(oldp+3247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18949___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_))))));
        bufp->chgBit(oldp+3248,(((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10008_))));
        bufp->chgBit(oldp+3249,(vlSelf->DotControl__DOT___18966___DOT___1_));
        bufp->chgBit(oldp+3250,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18863___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18851___DOT___1_))))));
        bufp->chgBit(oldp+3251,(vlSelf->DotControl__DOT___18967___DOT___2_));
        bufp->chgBit(oldp+3252,(vlSelf->DotControl__DOT___18969___DOT___1_));
        bufp->chgBit(oldp+3253,(vlSelf->DotControl__DOT___18974___DOT___1_));
        bufp->chgBit(oldp+3254,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18936___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18974___DOT___1_))))));
        bufp->chgBit(oldp+3255,(vlSelf->DotControl__DOT___19018___DOT___1_));
        bufp->chgBit(oldp+3256,(vlSelf->DotControl__DOT___18978___DOT___1_));
        bufp->chgBit(oldp+3257,(vlSelf->DotControl__DOT___18979___DOT___1_));
        bufp->chgBit(oldp+3258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18901___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18915___DOT___1_))))));
        bufp->chgBit(oldp+3259,(vlSelf->DotControl__DOT___18980___DOT___1_));
        bufp->chgBit(oldp+3260,(((~ (IData)(vlSelf->DotControl__DOT___09332_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09307_))));
        bufp->chgBit(oldp+3261,(((~ (IData)(vlSelf->DotControl__DOT___18881___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___09332_)) 
                                    & (IData)(vlSelf->DotControl__DOT___09307_)))));
        bufp->chgBit(oldp+3262,(vlSelf->DotControl__DOT___18982___DOT___2_));
        bufp->chgBit(oldp+3263,(vlSelf->DotControl__DOT___18984___DOT___1_));
        bufp->chgBit(oldp+3264,(vlSelf->DotControl__DOT___18985___DOT___1_));
        bufp->chgBit(oldp+3265,(vlSelf->DotControl__DOT___18987___DOT___1_));
        bufp->chgBit(oldp+3266,(vlSelf->DotControl__DOT___18986___DOT___2_));
        bufp->chgBit(oldp+3267,(vlSelf->DotControl__DOT___18988___DOT___1_));
        bufp->chgBit(oldp+3268,(vlSelf->DotControl__DOT___18989___DOT___1_));
        bufp->chgBit(oldp+3269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18980___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_))))));
        bufp->chgBit(oldp+3270,(vlSelf->DotControl__DOT___18991___DOT___1_));
        bufp->chgBit(oldp+3271,(vlSelf->DotControl__DOT___18992___DOT___1_));
        bufp->chgBit(oldp+3272,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18910___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09640_))))));
        bufp->chgBit(oldp+3273,(((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09829_))));
        bufp->chgBit(oldp+3274,(vlSelf->DotControl__DOT___18994___DOT___1_));
        bufp->chgBit(oldp+3275,(vlSelf->DotControl__DOT___18995___DOT___1_));
        bufp->chgBit(oldp+3276,(vlSelf->DotControl__DOT___18997___DOT___1_));
        bufp->chgBit(oldp+3277,(vlSelf->DotControl__DOT___18996___DOT___2_));
        bufp->chgBit(oldp+3278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10042_)))));
        bufp->chgBit(oldp+3279,(vlSelf->DotControl__DOT___19001___DOT___1_));
        bufp->chgBit(oldp+3280,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18890___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18888___DOT___2_))))));
        bufp->chgBit(oldp+3281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18888___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18890___DOT___2_))))));
        bufp->chgBit(oldp+3282,(((~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10047_))));
        bufp->chgBit(oldp+3283,(vlSelf->DotControl__DOT___19005___DOT___1_));
        bufp->chgBit(oldp+3284,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19005___DOT___1_))))));
        bufp->chgBit(oldp+3285,(((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10051_))));
        bufp->chgBit(oldp+3286,(vlSelf->DotControl__DOT___19009___DOT___1_));
        bufp->chgBit(oldp+3287,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18914___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18902___DOT___1_))))));
        bufp->chgBit(oldp+3288,(vlSelf->DotControl__DOT___19010___DOT___2_));
        bufp->chgBit(oldp+3289,(vlSelf->DotControl__DOT___19012___DOT___1_));
        bufp->chgBit(oldp+3290,(vlSelf->DotControl__DOT___19017___DOT___1_));
        bufp->chgBit(oldp+3291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19017___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19018___DOT___1_)))));
        bufp->chgBit(oldp+3292,(vlSelf->DotControl__DOT___19019___DOT___1_));
        bufp->chgBit(oldp+3293,(((~ (IData)(vlSelf->DotControl__DOT___19019___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10020_))));
        bufp->chgBit(oldp+3294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10065_)))));
        bufp->chgBit(oldp+3295,(vlSelf->DotControl__DOT___19023___DOT___1_));
        bufp->chgBit(oldp+3296,(vlSelf->DotControl__DOT___19026___DOT___1_));
        bufp->chgBit(oldp+3297,((((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09258_))));
        bufp->chgBit(oldp+3298,(((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___09258_)))));
        bufp->chgBit(oldp+3299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))))));
        bufp->chgBit(oldp+3300,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___09258_)))) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___18830___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_))))));
        bufp->chgBit(oldp+3301,((1U & ((((IData)(vlSelf->DotControl__DOT___09890_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___09258_))))))));
        bufp->chgBit(oldp+3302,(((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09890_))));
        bufp->chgBit(oldp+3303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09890_))))));
        bufp->chgBit(oldp+3304,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___09890_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___09258_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09890_))))))))));
        bufp->chgBit(oldp+3305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_))))));
        bufp->chgBit(oldp+3306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)))))));
        bufp->chgBit(oldp+3307,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09574_)))))));
        bufp->chgBit(oldp+3308,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09574_))))));
        bufp->chgBit(oldp+3309,((1U ^ ((IData)(vlSelf->DotControl__DOT___18952___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09877_)))));
        bufp->chgBit(oldp+3310,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___09794_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___09574_))))))))));
        bufp->chgBit(oldp+3311,((1U & ((((IData)(vlSelf->DotControl__DOT___09794_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___09574_))))))))));
        bufp->chgBit(oldp+3312,(((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09693_))));
        bufp->chgBit(oldp+3313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09693_))))));
        bufp->chgBit(oldp+3314,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___09794_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                          ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09574_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09693_))))))))));
        bufp->chgBit(oldp+3315,((1U & (((((((IData)(vlSelf->DotControl__DOT___09890_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___09794_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___09258_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09890_))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___09574_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09693_)))))))));
        bufp->chgBit(oldp+3316,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___09991_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18949___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_))))))));
        bufp->chgBit(oldp+3317,((1U & (~ (((((((IData)(vlSelf->DotControl__DOT___09890_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___09794_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___09258_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09890_))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___09574_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___09693_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___09991_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18949___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_))))))))))));
        bufp->chgBit(oldp+3318,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18958___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10004_)))))));
        bufp->chgBit(oldp+3319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18744___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18958___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10004_)))))))));
        bufp->chgBit(oldp+3320,((1U & (~ (((IData)(vlSelf->DotControl__DOT___09285_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___18744___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18958___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___10004_))))))))));
        bufp->chgBit(oldp+3321,(vlSelf->DotControl__DOT___19047___DOT___1_));
        bufp->chgBit(oldp+3322,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10008_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_)))))));
        bufp->chgBit(oldp+3323,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_))))));
        bufp->chgBit(oldp+3324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19047___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___10008_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_)))))))));
        bufp->chgBit(oldp+3325,((1U & ((IData)(vlSelf->DotControl__DOT___19047___DOT___1_) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10008_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_))))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___18540___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18967___DOT___2_))))))));
        bufp->chgBit(oldp+3326,((((~ (IData)(vlSelf->DotControl__DOT___18937___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___10014_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___18870___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___10016_)))));
        bufp->chgBit(oldp+3327,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18936___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___18974___DOT___1_)))) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___18937___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10014_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18870___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10016_)))))));
        bufp->chgBit(oldp+3328,(vlSelf->DotControl__DOT___19051___DOT___3_));
        bufp->chgBit(oldp+3329,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10027_))))));
        bufp->chgBit(oldp+3330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10027_)))));
        bufp->chgBit(oldp+3331,((1U & (((IData)(vlSelf->DotControl__DOT___09941_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                | (IData)(vlSelf->DotControl__DOT___10027_))))))));
        bufp->chgBit(oldp+3332,(((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09941_))));
        bufp->chgBit(oldp+3333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09941_))))));
        bufp->chgBit(oldp+3334,((1U & (~ (((IData)(vlSelf->DotControl__DOT___09941_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___10027_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09941_))))))))));
        bufp->chgBit(oldp+3335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_))))));
        bufp->chgBit(oldp+3336,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)))))));
        bufp->chgBit(oldp+3337,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))));
        bufp->chgBit(oldp+3338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09624_))))));
        bufp->chgBit(oldp+3339,((1U ^ ((IData)(vlSelf->DotControl__DOT___18994___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09927_)))));
        bufp->chgBit(oldp+3340,((1U & (((IData)(vlSelf->DotControl__DOT___18994___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))))));
        bufp->chgBit(oldp+3341,((1U & ((((IData)(vlSelf->DotControl__DOT___09844_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))))));
        bufp->chgBit(oldp+3342,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___09844_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))))))));
        bufp->chgBit(oldp+3343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10042_)))))));
        bufp->chgBit(oldp+3344,((1U & ((((IData)(vlSelf->DotControl__DOT___09844_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                       ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___10042_))))))))));
        bufp->chgBit(oldp+3345,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___09941_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___09844_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___10027_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___09941_))))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___10042_)))))))))));
        bufp->chgBit(oldp+3346,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18980___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19005___DOT___1_))))))));
        bufp->chgBit(oldp+3347,((1U & ((((((IData)(vlSelf->DotControl__DOT___09941_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___09844_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___10027_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___09941_))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                                 | (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___10042_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18980___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_)))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___19005___DOT___1_)))))))))));
        bufp->chgBit(oldp+3348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19001___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10047_)))))));
        bufp->chgBit(oldp+3349,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18794___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19001___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10047_)))))))));
        bufp->chgBit(oldp+3350,((1U & (~ (((IData)(vlSelf->DotControl__DOT___09333_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___18794___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19001___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___10047_))))))))));
        bufp->chgBit(oldp+3351,(vlSelf->DotControl__DOT___19071___DOT___1_));
        bufp->chgBit(oldp+3352,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10051_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_)))))));
        bufp->chgBit(oldp+3353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_))))));
        bufp->chgBit(oldp+3354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19071___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___10051_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_)))))))));
        bufp->chgBit(oldp+3355,((1U & ((IData)(vlSelf->DotControl__DOT___19071___DOT___1_) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10051_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_))))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___18590___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19010___DOT___2_))))))));
        bufp->chgBit(oldp+3356,((((~ (IData)(vlSelf->DotControl__DOT___18978___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___10057_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___18921___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___10059_)))));
        bufp->chgBit(oldp+3357,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19017___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___19018___DOT___1_))) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___18978___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10057_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18921___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10059_)))))));
        bufp->chgBit(oldp+3358,(vlSelf->DotControl__DOT___19075___DOT___3_));
        bufp->chgBit(oldp+3359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_))))));
        bufp->chgBit(oldp+3360,(vlSelf->DotControl__DOT___19077___DOT___1_));
        bufp->chgBit(oldp+3361,(((IData)(vlSelf->DotControl__DOT___19026___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_))));
        bufp->chgBit(oldp+3362,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_)))))));
        bufp->chgBit(oldp+3363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_))))));
        bufp->chgBit(oldp+3364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10125_)))));
        bufp->chgBit(oldp+3365,(((IData)(vlSelf->DotControl__DOT___10132_) 
                                 & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))));
        bufp->chgBit(oldp+3366,(vlSelf->DotControl__DOT___19129___DOT___3_));
        bufp->chgBit(oldp+3367,(vlSelf->DotControl__DOT___19172___DOT___1_));
        bufp->chgBit(oldp+3368,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10132_) 
                                           & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_))))));
        bufp->chgBit(oldp+3369,((1U & ((IData)(vlSelf->DotControl__DOT___10129_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___10132_) 
                                              & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_)))))));
        bufp->chgBit(oldp+3370,(((IData)(vlSelf->DotControl__DOT___10125_) 
                                 & (IData)(vlSelf->DotControl__DOT___10131_))));
        bufp->chgBit(oldp+3371,(vlSelf->DotControl__DOT___19096___DOT___2_));
        bufp->chgBit(oldp+3372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___10129_) 
                                              | ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___10132_) 
                                                   & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10129_)))))));
        bufp->chgBit(oldp+3373,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10129_) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___10132_) 
                                                  & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10129_))))));
        bufp->chgBit(oldp+3374,(vlSelf->DotControl__DOT___19099___DOT___2_));
        bufp->chgBit(oldp+3375,(vlSelf->DotControl__DOT___19100___DOT___2_));
        bufp->chgBit(oldp+3376,(vlSelf->DotControl__DOT___19101___DOT___1_));
        bufp->chgBit(oldp+3377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10144_)))));
        bufp->chgBit(oldp+3378,(((IData)(vlSelf->DotControl__DOT___10151_) 
                                 & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))));
        bufp->chgBit(oldp+3379,(vlSelf->DotControl__DOT___19143___DOT___3_));
        bufp->chgBit(oldp+3380,(vlSelf->DotControl__DOT___19197___DOT___1_));
        bufp->chgBit(oldp+3381,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10151_) 
                                           & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_))))));
        bufp->chgBit(oldp+3382,((1U & ((IData)(vlSelf->DotControl__DOT___10148_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___10151_) 
                                              & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_)))))));
        bufp->chgBit(oldp+3383,(((IData)(vlSelf->DotControl__DOT___10144_) 
                                 & (IData)(vlSelf->DotControl__DOT___10150_))));
        bufp->chgBit(oldp+3384,(vlSelf->DotControl__DOT___19115___DOT___2_));
        bufp->chgBit(oldp+3385,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___10148_) 
                                              | ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___10151_) 
                                                   & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10148_)))))));
        bufp->chgBit(oldp+3386,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10148_) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___10151_) 
                                                  & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10148_))))));
        bufp->chgBit(oldp+3387,(vlSelf->DotControl__DOT___19118___DOT___2_));
        bufp->chgBit(oldp+3388,(vlSelf->DotControl__DOT___19119___DOT___2_));
        bufp->chgBit(oldp+3389,(vlSelf->DotControl__DOT___19120___DOT___1_));
        bufp->chgBit(oldp+3390,(vlSelf->DotControl__DOT___19121___DOT___1_));
        bufp->chgBit(oldp+3391,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))));
        bufp->chgBit(oldp+3392,((1U & ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_)))))));
        bufp->chgBit(oldp+3393,(((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19121___DOT___1_))));
        bufp->chgBit(oldp+3394,(vlSelf->DotControl__DOT___19122___DOT___3_));
        bufp->chgBit(oldp+3395,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10130_))));
        bufp->chgBit(oldp+3396,(((IData)(vlSelf->DotControl__DOT___10133_) 
                                 & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))));
        bufp->chgBit(oldp+3397,(((IData)(vlSelf->DotControl__DOT___19129___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___10128_))));
        bufp->chgBit(oldp+3398,((((IData)(vlSelf->DotControl__DOT___19129___DOT___3_) 
                                  & (IData)(vlSelf->DotControl__DOT___10128_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10133_))));
        bufp->chgBit(oldp+3399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___19129___DOT___3_) 
                                              & (IData)(vlSelf->DotControl__DOT___10128_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10133_)))))));
        bufp->chgBit(oldp+3400,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                          & (~ (((IData)(vlSelf->DotControl__DOT___19129___DOT___3_) 
                                                 & (IData)(vlSelf->DotControl__DOT___10128_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10133_))))))));
        bufp->chgBit(oldp+3401,(vlSelf->DotControl__DOT___19131___DOT___1_));
        bufp->chgBit(oldp+3402,(vlSelf->DotControl__DOT___19132___DOT___1_));
        bufp->chgBit(oldp+3403,(vlSelf->DotControl__DOT___19133___DOT___1_));
        bufp->chgBit(oldp+3404,(vlSelf->DotControl__DOT___19134___DOT___1_));
        bufp->chgBit(oldp+3405,(vlSelf->DotControl__DOT___19135___DOT___2_));
        bufp->chgBit(oldp+3406,(vlSelf->DotControl__DOT___19136___DOT___1_));
        bufp->chgBit(oldp+3407,(vlSelf->DotControl__DOT___19138___DOT___1_));
        bufp->chgBit(oldp+3408,(vlSelf->DotControl__DOT___19139___DOT___1_));
        bufp->chgBit(oldp+3409,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10149_))));
        bufp->chgBit(oldp+3410,(((IData)(vlSelf->DotControl__DOT___10152_) 
                                 & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))));
        bufp->chgBit(oldp+3411,(((IData)(vlSelf->DotControl__DOT___19143___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___10147_))));
        bufp->chgBit(oldp+3412,((((IData)(vlSelf->DotControl__DOT___19143___DOT___3_) 
                                  & (IData)(vlSelf->DotControl__DOT___10147_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10152_))));
        bufp->chgBit(oldp+3413,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___19143___DOT___3_) 
                                              & (IData)(vlSelf->DotControl__DOT___10147_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10152_)))))));
        bufp->chgBit(oldp+3414,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                          & (~ (((IData)(vlSelf->DotControl__DOT___19143___DOT___3_) 
                                                 & (IData)(vlSelf->DotControl__DOT___10147_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10152_))))))));
        bufp->chgBit(oldp+3415,(vlSelf->DotControl__DOT___19145___DOT___1_));
        bufp->chgBit(oldp+3416,(vlSelf->DotControl__DOT___19146___DOT___1_));
        bufp->chgBit(oldp+3417,(vlSelf->DotControl__DOT___19147___DOT___1_));
        bufp->chgBit(oldp+3418,(vlSelf->DotControl__DOT___19148___DOT___1_));
        bufp->chgBit(oldp+3419,(vlSelf->DotControl__DOT___19149___DOT___2_));
        bufp->chgBit(oldp+3420,(vlSelf->DotControl__DOT___19150___DOT___1_));
        bufp->chgBit(oldp+3421,(vlSelf->DotControl__DOT___19152___DOT___1_));
        bufp->chgBit(oldp+3422,(vlSelf->DotControl__DOT___19153___DOT___1_));
        bufp->chgBit(oldp+3423,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19139___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19153___DOT___1_))))));
        bufp->chgBit(oldp+3424,(vlSelf->DotControl__DOT___19155___DOT___1_));
        bufp->chgBit(oldp+3425,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_))))));
        bufp->chgBit(oldp+3426,(vlSelf->DotControl__DOT___19157___DOT___1_));
        bufp->chgBit(oldp+3427,(vlSelf->DotControl__DOT___19160___DOT___1_));
        bufp->chgBit(oldp+3428,(vlSelf->DotControl__DOT___19161___DOT___1_));
        bufp->chgBit(oldp+3429,(vlSelf->DotControl__DOT___19162___DOT___2_));
        bufp->chgBit(oldp+3430,(vlSelf->DotControl__DOT___19163___DOT___1_));
        bufp->chgBit(oldp+3431,(vlSelf->DotControl__DOT___19164___DOT___1_));
        bufp->chgBit(oldp+3432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10132_)))));
        bufp->chgBit(oldp+3433,(vlSelf->DotControl__DOT___19167___DOT___1_));
        bufp->chgBit(oldp+3434,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19167___DOT___1_))));
        bufp->chgBit(oldp+3435,(vlSelf->DotControl__DOT___19169___DOT___1_));
        bufp->chgBit(oldp+3436,(((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10133_))));
        bufp->chgBit(oldp+3437,(vlSelf->DotControl__DOT___19170___DOT___1_));
        bufp->chgBit(oldp+3438,(((IData)(vlSelf->DotControl__DOT___10129_) 
                                 | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_))));
        bufp->chgBit(oldp+3439,((1U & (~ (IData)(vlSelf->DotControl__DOT___10133_)))));
        bufp->chgBit(oldp+3440,(((IData)(vlSelf->DotControl__DOT___10131_) 
                                 & (IData)(vlSelf->DotControl__DOT___10133_))));
        bufp->chgBit(oldp+3441,(((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10124_))));
        bufp->chgBit(oldp+3442,(((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10125_))));
        bufp->chgBit(oldp+3443,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___10133_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___10129_) 
                                             | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_)))))));
        bufp->chgBit(oldp+3444,((((IData)(vlSelf->DotControl__DOT___19172___DOT___1_) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                     & (IData)(vlSelf->DotControl__DOT___10125_))) 
                                 & (IData)(vlSelf->DotControl__DOT___10129_))));
        bufp->chgBit(oldp+3445,(vlSelf->DotControl__DOT___19173___DOT___3_));
        bufp->chgBit(oldp+3446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19173___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+3447,(((~ (IData)(vlSelf->DotControl__DOT___19167___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+3448,(vlSelf->DotControl__DOT___19175___DOT___1_));
        bufp->chgBit(oldp+3449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19173___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+3450,(vlSelf->DotControl__DOT___19176___DOT___1_));
        bufp->chgBit(oldp+3451,(vlSelf->DotControl__DOT___19177___DOT___1_));
        bufp->chgBit(oldp+3452,(((~ (IData)(vlSelf->DotControl__DOT___19175___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19177___DOT___1_))));
        bufp->chgBit(oldp+3453,(vlSelf->DotControl__DOT___19178___DOT___1_));
        bufp->chgBit(oldp+3454,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_))))));
        bufp->chgBit(oldp+3455,(vlSelf->DotControl__DOT___19179___DOT___2_));
        bufp->chgBit(oldp+3456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_))))));
        bufp->chgBit(oldp+3457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19178___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_)))))));
        bufp->chgBit(oldp+3458,(vlSelf->DotControl__DOT___19181___DOT___1_));
        bufp->chgBit(oldp+3459,(((~ (IData)(vlSelf->DotControl__DOT___19181___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19164___DOT___1_))));
        bufp->chgBit(oldp+3460,(vlSelf->DotControl__DOT___19186___DOT___1_));
        bufp->chgBit(oldp+3461,(vlSelf->DotControl__DOT___19187___DOT___2_));
        bufp->chgBit(oldp+3462,(vlSelf->DotControl__DOT___19188___DOT___1_));
        bufp->chgBit(oldp+3463,(vlSelf->DotControl__DOT___19189___DOT___1_));
        bufp->chgBit(oldp+3464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10151_)))));
        bufp->chgBit(oldp+3465,(vlSelf->DotControl__DOT___19192___DOT___1_));
        bufp->chgBit(oldp+3466,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19192___DOT___1_))));
        bufp->chgBit(oldp+3467,(vlSelf->DotControl__DOT___19194___DOT___1_));
        bufp->chgBit(oldp+3468,(((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10152_))));
        bufp->chgBit(oldp+3469,(vlSelf->DotControl__DOT___19195___DOT___1_));
        bufp->chgBit(oldp+3470,(((IData)(vlSelf->DotControl__DOT___10148_) 
                                 | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_))));
        bufp->chgBit(oldp+3471,((1U & (~ (IData)(vlSelf->DotControl__DOT___10152_)))));
        bufp->chgBit(oldp+3472,(((IData)(vlSelf->DotControl__DOT___10150_) 
                                 & (IData)(vlSelf->DotControl__DOT___10152_))));
        bufp->chgBit(oldp+3473,(((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10143_))));
        bufp->chgBit(oldp+3474,(((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10144_))));
        bufp->chgBit(oldp+3475,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___10152_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___10148_) 
                                             | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_)))))));
        bufp->chgBit(oldp+3476,((((IData)(vlSelf->DotControl__DOT___19197___DOT___1_) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                     & (IData)(vlSelf->DotControl__DOT___10144_))) 
                                 & (IData)(vlSelf->DotControl__DOT___10148_))));
        bufp->chgBit(oldp+3477,(vlSelf->DotControl__DOT___19198___DOT___3_));
        bufp->chgBit(oldp+3478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19198___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+3479,(((~ (IData)(vlSelf->DotControl__DOT___19192___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+3480,(vlSelf->DotControl__DOT___19200___DOT___1_));
        bufp->chgBit(oldp+3481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19198___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+3482,(vlSelf->DotControl__DOT___19201___DOT___1_));
        bufp->chgBit(oldp+3483,(vlSelf->DotControl__DOT___19202___DOT___1_));
        bufp->chgBit(oldp+3484,(((~ (IData)(vlSelf->DotControl__DOT___19200___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19202___DOT___1_))));
        bufp->chgBit(oldp+3485,(vlSelf->DotControl__DOT___19203___DOT___1_));
        bufp->chgBit(oldp+3486,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_))))));
        bufp->chgBit(oldp+3487,(vlSelf->DotControl__DOT___19204___DOT___2_));
        bufp->chgBit(oldp+3488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))));
        bufp->chgBit(oldp+3489,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19203___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_)))))));
        bufp->chgBit(oldp+3490,(vlSelf->DotControl__DOT___19206___DOT___1_));
        bufp->chgBit(oldp+3491,(((~ (IData)(vlSelf->DotControl__DOT___19206___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19189___DOT___1_))));
        bufp->chgBit(oldp+3492,(((IData)(vlSelf->DotControl__DOT___10224_) 
                                 & (IData)(vlSelf->DotControl__DOT___10249_))));
        bufp->chgBit(oldp+3493,(vlSelf->DotControl__DOT___19212___DOT___1_));
        bufp->chgBit(oldp+3494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_))))));
        bufp->chgBit(oldp+3495,(vlSelf->DotControl__DOT___19214___DOT___2_));
        bufp->chgBit(oldp+3496,(vlSelf->DotControl__DOT___19216___DOT___1_));
        bufp->chgBit(oldp+3497,(vlSelf->DotControl__DOT___19217___DOT___1_));
        bufp->chgBit(oldp+3498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19179___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19178___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19164___DOT___1_)))))));
        bufp->chgBit(oldp+3499,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19178___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19164___DOT___1_))))));
        bufp->chgBit(oldp+3500,(vlSelf->DotControl__DOT___19220___DOT___1_));
        bufp->chgBit(oldp+3501,(vlSelf->DotControl__DOT___19349___DOT___1_));
        bufp->chgBit(oldp+3502,(((IData)(vlSelf->DotControl__DOT___10128_) 
                                 | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_))));
        bufp->chgBit(oldp+3503,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_))))));
        bufp->chgBit(oldp+3504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___10128_) 
                                              | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_))) 
                                          | (((IData)(vlSelf->DotControl__DOT___10131_) 
                                              & (IData)(vlSelf->DotControl__DOT___10133_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10124_))))))));
        bufp->chgBit(oldp+3505,(vlSelf->DotControl__DOT___19226___DOT___2_));
        bufp->chgBit(oldp+3506,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10128_) 
                                           | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_))) 
                                       | (((IData)(vlSelf->DotControl__DOT___10131_) 
                                           & (IData)(vlSelf->DotControl__DOT___10133_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10124_)))))));
        bufp->chgBit(oldp+3507,(((IData)(vlSelf->DotControl__DOT___10125_) 
                                 | (IData)(vlSelf->DotControl__DOT___10130_))));
        bufp->chgBit(oldp+3508,(vlSelf->DotControl__DOT___19227___DOT___1_));
        bufp->chgBit(oldp+3509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10262_))))));
        bufp->chgBit(oldp+3510,(((~ (IData)(vlSelf->DotControl__DOT___10262_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19177___DOT___1_))));
        bufp->chgBit(oldp+3511,(vlSelf->DotControl__DOT___19229___DOT___3_));
        bufp->chgBit(oldp+3512,(vlSelf->DotControl__DOT___19230___DOT___1_));
        bufp->chgBit(oldp+3513,(vlSelf->DotControl__DOT___19230___DOT___2_));
        bufp->chgBit(oldp+3514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19229___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19230___DOT___2_)))));
        bufp->chgBit(oldp+3515,(((IData)(vlSelf->DotControl__DOT___19230___DOT___2_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___19227___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10262_))))));
        bufp->chgBit(oldp+3516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19227___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10262_)))));
        bufp->chgBit(oldp+3517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19227___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10262_))))));
        bufp->chgBit(oldp+3518,(((IData)(vlSelf->DotControl__DOT___19229___DOT___3_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___19230___DOT___2_))));
        bufp->chgBit(oldp+3519,(vlSelf->DotControl__DOT___19234___DOT___1_));
        bufp->chgBit(oldp+3520,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19181___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___19164___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19179___DOT___2_))))));
        bufp->chgBit(oldp+3521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19234___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19181___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___19164___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19179___DOT___2_)))))));
        bufp->chgBit(oldp+3522,(vlSelf->DotControl__DOT___19236___DOT___1_));
        bufp->chgBit(oldp+3523,(vlSelf->DotControl__DOT___19238___DOT___1_));
        bufp->chgBit(oldp+3524,(vlSelf->DotControl__DOT___19239___DOT___1_));
        bufp->chgBit(oldp+3525,(vlSelf->DotControl__DOT___19240___DOT___1_));
        bufp->chgBit(oldp+3526,(vlSelf->DotControl__DOT___19241___DOT___1_));
        bufp->chgBit(oldp+3527,(vlSelf->DotControl__DOT___19242___DOT___2_));
        bufp->chgBit(oldp+3528,(vlSelf->DotControl__DOT___19243___DOT___1_));
        bufp->chgBit(oldp+3529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19204___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19203___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19189___DOT___1_)))))));
        bufp->chgBit(oldp+3530,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19203___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19189___DOT___1_))))));
        bufp->chgBit(oldp+3531,(vlSelf->DotControl__DOT___19246___DOT___1_));
        bufp->chgBit(oldp+3532,(vlSelf->DotControl__DOT___19388___DOT___1_));
        bufp->chgBit(oldp+3533,(((IData)(vlSelf->DotControl__DOT___10147_) 
                                 | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_))));
        bufp->chgBit(oldp+3534,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19388___DOT___1_))))));
        bufp->chgBit(oldp+3535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___10147_) 
                                              | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_))) 
                                          | (((IData)(vlSelf->DotControl__DOT___10150_) 
                                              & (IData)(vlSelf->DotControl__DOT___10152_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10143_))))))));
        bufp->chgBit(oldp+3536,(vlSelf->DotControl__DOT___19252___DOT___2_));
        bufp->chgBit(oldp+3537,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10147_) 
                                           | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_))) 
                                       | (((IData)(vlSelf->DotControl__DOT___10150_) 
                                           & (IData)(vlSelf->DotControl__DOT___10152_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10143_)))))));
        bufp->chgBit(oldp+3538,(((IData)(vlSelf->DotControl__DOT___10144_) 
                                 | (IData)(vlSelf->DotControl__DOT___10149_))));
        bufp->chgBit(oldp+3539,(vlSelf->DotControl__DOT___19253___DOT___1_));
        bufp->chgBit(oldp+3540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10288_))))));
        bufp->chgBit(oldp+3541,(((~ (IData)(vlSelf->DotControl__DOT___10288_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19202___DOT___1_))));
        bufp->chgBit(oldp+3542,(vlSelf->DotControl__DOT___19255___DOT___3_));
        bufp->chgBit(oldp+3543,(vlSelf->DotControl__DOT___19256___DOT___1_));
        bufp->chgBit(oldp+3544,(vlSelf->DotControl__DOT___19256___DOT___2_));
        bufp->chgBit(oldp+3545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19255___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19256___DOT___2_)))));
        bufp->chgBit(oldp+3546,(((IData)(vlSelf->DotControl__DOT___19256___DOT___2_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___19253___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10288_))))));
        bufp->chgBit(oldp+3547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19253___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10288_)))));
        bufp->chgBit(oldp+3548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19253___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10288_))))));
        bufp->chgBit(oldp+3549,(((IData)(vlSelf->DotControl__DOT___19255___DOT___3_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___19256___DOT___2_))));
        bufp->chgBit(oldp+3550,(vlSelf->DotControl__DOT___19260___DOT___1_));
        bufp->chgBit(oldp+3551,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19206___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___19189___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19204___DOT___2_))))));
        bufp->chgBit(oldp+3552,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19260___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19206___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___19189___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19204___DOT___2_)))))));
        bufp->chgBit(oldp+3553,(vlSelf->DotControl__DOT___19262___DOT___1_));
        bufp->chgBit(oldp+3554,(vlSelf->DotControl__DOT___19264___DOT___1_));
        bufp->chgBit(oldp+3555,(vlSelf->DotControl__DOT___19265___DOT___1_));
        bufp->chgBit(oldp+3556,(vlSelf->DotControl__DOT___19266___DOT___1_));
        bufp->chgBit(oldp+3557,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19240___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19266___DOT___1_))))));
        bufp->chgBit(oldp+3558,(vlSelf->DotControl__DOT___19269___DOT___1_));
        bufp->chgBit(oldp+3559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10306_)))));
        bufp->chgBit(oldp+3560,(vlSelf->DotControl__DOT___19273___DOT___2_));
        bufp->chgBit(oldp+3561,(vlSelf->DotControl__DOT___19274___DOT___2_));
        bufp->chgBit(oldp+3562,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19230___DOT___2_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19227___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___10262_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19220___DOT___1_))))));
        bufp->chgBit(oldp+3563,(vlSelf->DotControl__DOT___19275___DOT___2_));
        bufp->chgBit(oldp+3564,(vlSelf->DotControl__DOT___19276___DOT___1_));
        bufp->chgBit(oldp+3565,(vlSelf->DotControl__DOT___19276___DOT___2_));
        bufp->chgBit(oldp+3566,(((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10132_))));
        bufp->chgBit(oldp+3567,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10133_) 
                                           & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___10132_)))))));
        bufp->chgBit(oldp+3568,((1U & ((IData)(vlSelf->DotControl__DOT___10128_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___10133_) 
                                              & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___10132_))))))));
        bufp->chgBit(oldp+3569,(((IData)(vlSelf->DotControl__DOT___10124_) 
                                 | (IData)(vlSelf->DotControl__DOT___10129_))));
        bufp->chgBit(oldp+3570,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___10128_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___10133_) 
                                                  & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                                    & (IData)(vlSelf->DotControl__DOT___10132_))))))))));
        bufp->chgBit(oldp+3571,(vlSelf->DotControl__DOT___19285___DOT___1_));
        bufp->chgBit(oldp+3572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19136___DOT___1_))))));
        bufp->chgBit(oldp+3573,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10262_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19136___DOT___1_)))))));
        bufp->chgBit(oldp+3574,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19226___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___10262_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19136___DOT___1_))))))));
        bufp->chgBit(oldp+3575,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10318_))))));
        bufp->chgBit(oldp+3576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10320_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___10318_)))))));
        bufp->chgBit(oldp+3577,(vlSelf->DotControl__DOT___19289___DOT___01_));
        bufp->chgBit(oldp+3578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19135___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10262_)))));
        bufp->chgBit(oldp+3579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19227___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19135___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10262_))))));
        bufp->chgBit(oldp+3580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19285___DOT___1_)))));
        bufp->chgBit(oldp+3581,(((~ (IData)(vlSelf->DotControl__DOT___19276___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10325_))));
        bufp->chgBit(oldp+3582,(((~ (IData)(vlSelf->DotControl__DOT___19289___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10325_))));
        bufp->chgBit(oldp+3583,(vlSelf->DotControl__DOT___19291___DOT___2_));
        bufp->chgBit(oldp+3584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19275___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10327_)))));
        bufp->chgBit(oldp+3585,(vlSelf->DotControl__DOT___19294___DOT___1_));
        bufp->chgBit(oldp+3586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19291___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10327_)))));
        bufp->chgBit(oldp+3587,(((~ (IData)(vlSelf->DotControl__DOT___19294___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10330_))));
        bufp->chgBit(oldp+3588,(vlSelf->DotControl__DOT___19296___DOT___1_));
        bufp->chgBit(oldp+3589,(vlSelf->DotControl__DOT___19297___DOT___2_));
        bufp->chgBit(oldp+3590,(vlSelf->DotControl__DOT___19298___DOT___1_));
        bufp->chgBit(oldp+3591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19132___DOT___1_))))));
        bufp->chgBit(oldp+3592,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19132___DOT___1_)))))));
        bufp->chgBit(oldp+3593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19132___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))))));
        bufp->chgBit(oldp+3594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_))))));
        bufp->chgBit(oldp+3595,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19132___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_)))))));
        bufp->chgBit(oldp+3596,(vlSelf->DotControl__DOT___19301___DOT___1_));
        bufp->chgBit(oldp+3597,(vlSelf->DotControl__DOT___19302___DOT___1_));
        bufp->chgBit(oldp+3598,(vlSelf->DotControl__DOT___19303___DOT___1_));
        bufp->chgBit(oldp+3599,(vlSelf->DotControl__DOT___19305___DOT___2_));
        bufp->chgBit(oldp+3600,(vlSelf->DotControl__DOT___19307___DOT___2_));
        bufp->chgBit(oldp+3601,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19256___DOT___2_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19253___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___10288_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19246___DOT___1_))))));
        bufp->chgBit(oldp+3602,(vlSelf->DotControl__DOT___19308___DOT___2_));
        bufp->chgBit(oldp+3603,(vlSelf->DotControl__DOT___19309___DOT___1_));
        bufp->chgBit(oldp+3604,(vlSelf->DotControl__DOT___19309___DOT___2_));
        bufp->chgBit(oldp+3605,(((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10151_))));
        bufp->chgBit(oldp+3606,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10152_) 
                                           & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___10151_)))))));
        bufp->chgBit(oldp+3607,((1U & ((IData)(vlSelf->DotControl__DOT___10147_) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___10152_) 
                                              & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___10151_))))))));
        bufp->chgBit(oldp+3608,(((IData)(vlSelf->DotControl__DOT___10143_) 
                                 | (IData)(vlSelf->DotControl__DOT___10148_))));
        bufp->chgBit(oldp+3609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___10147_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___10152_) 
                                                  & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                                    & (IData)(vlSelf->DotControl__DOT___10151_))))))))));
        bufp->chgBit(oldp+3610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_))))));
        bufp->chgBit(oldp+3611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10288_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)))))));
        bufp->chgBit(oldp+3612,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19252___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___10288_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_))))))));
        bufp->chgBit(oldp+3613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10351_))))));
        bufp->chgBit(oldp+3614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10353_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___10351_)))))));
        bufp->chgBit(oldp+3615,(vlSelf->DotControl__DOT___19321___DOT___01_));
        bufp->chgBit(oldp+3616,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19149___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10288_)))));
        bufp->chgBit(oldp+3617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19253___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19149___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10288_))))));
        bufp->chgBit(oldp+3618,(vlSelf->DotControl__DOT___19665___DOT___1_));
        bufp->chgBit(oldp+3619,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19665___DOT___1_)))));
        bufp->chgBit(oldp+3620,(((~ (IData)(vlSelf->DotControl__DOT___19309___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10357_))));
        bufp->chgBit(oldp+3621,(((~ (IData)(vlSelf->DotControl__DOT___19321___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10357_))));
        bufp->chgBit(oldp+3622,(vlSelf->DotControl__DOT___19323___DOT___2_));
        bufp->chgBit(oldp+3623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19308___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10359_)))));
        bufp->chgBit(oldp+3624,(vlSelf->DotControl__DOT___19326___DOT___1_));
        bufp->chgBit(oldp+3625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19323___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10359_)))));
        bufp->chgBit(oldp+3626,(((~ (IData)(vlSelf->DotControl__DOT___19326___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10362_))));
        bufp->chgBit(oldp+3627,(vlSelf->DotControl__DOT___19328___DOT___1_));
        bufp->chgBit(oldp+3628,(vlSelf->DotControl__DOT___19329___DOT___2_));
        bufp->chgBit(oldp+3629,(vlSelf->DotControl__DOT___19330___DOT___1_));
        bufp->chgBit(oldp+3630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19146___DOT___1_))))));
        bufp->chgBit(oldp+3631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19146___DOT___1_)))))));
        bufp->chgBit(oldp+3632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19146___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_))))));
        bufp->chgBit(oldp+3633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_))))));
        bufp->chgBit(oldp+3634,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19146___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)))))));
        bufp->chgBit(oldp+3635,(vlSelf->DotControl__DOT___19333___DOT___1_));
        bufp->chgBit(oldp+3636,(vlSelf->DotControl__DOT___19334___DOT___1_));
        bufp->chgBit(oldp+3637,(vlSelf->DotControl__DOT___19335___DOT___1_));
        bufp->chgBit(oldp+3638,(vlSelf->DotControl__DOT___19337___DOT___2_));
        bufp->chgBit(oldp+3639,(vlSelf->DotControl__DOT___19340___DOT___1_));
        bufp->chgBit(oldp+3640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))));
        bufp->chgBit(oldp+3641,(vlSelf->DotControl__DOT___19345___DOT___1_));
        bufp->chgBit(oldp+3642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_))))));
        bufp->chgBit(oldp+3643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19294___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19301___DOT___1_))))));
        bufp->chgBit(oldp+3644,(vlSelf->DotControl__DOT___19346___DOT___2_));
        bufp->chgBit(oldp+3645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19289___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19276___DOT___2_))))));
        bufp->chgBit(oldp+3646,(vlSelf->DotControl__DOT___19347___DOT___2_));
        bufp->chgBit(oldp+3647,(((IData)(vlSelf->DotControl__DOT___10124_) 
                                 & (IData)(vlSelf->DotControl__DOT___10129_))));
        bufp->chgBit(oldp+3648,((((IData)(vlSelf->DotControl__DOT___10124_) 
                                  & (IData)(vlSelf->DotControl__DOT___10129_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10130_))));
        bufp->chgBit(oldp+3649,(((IData)(vlSelf->DotControl__DOT___10125_) 
                                 | (IData)(vlSelf->DotControl__DOT___10128_))));
        bufp->chgBit(oldp+3650,((((IData)(vlSelf->DotControl__DOT___10125_) 
                                  | (IData)(vlSelf->DotControl__DOT___10128_)) 
                                 | (IData)(vlSelf->DotControl__DOT___10131_))));
        bufp->chgBit(oldp+3651,(((((IData)(vlSelf->DotControl__DOT___10125_) 
                                   | (IData)(vlSelf->DotControl__DOT___10128_)) 
                                  | (IData)(vlSelf->DotControl__DOT___10131_)) 
                                 | (IData)(vlSelf->DotControl__DOT___10132_))));
        bufp->chgBit(oldp+3652,(((IData)(vlSelf->DotControl__DOT___10129_) 
                                 & (IData)(vlSelf->DotControl__DOT___10124_))));
        bufp->chgBit(oldp+3653,(((IData)(vlSelf->DotControl__DOT___10130_) 
                                 | ((IData)(vlSelf->DotControl__DOT___10129_) 
                                    & (IData)(vlSelf->DotControl__DOT___10124_)))));
        bufp->chgBit(oldp+3654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((((IData)(vlSelf->DotControl__DOT___10125_) 
                                               | (IData)(vlSelf->DotControl__DOT___10128_)) 
                                              | (IData)(vlSelf->DotControl__DOT___10131_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10132_)))))));
        bufp->chgBit(oldp+3655,(vlSelf->DotControl__DOT___19353___DOT___2_));
        bufp->chgBit(oldp+3656,(vlSelf->DotControl__DOT___19354___DOT___1_));
        bufp->chgBit(oldp+3657,(vlSelf->DotControl__DOT___19355___DOT___1_));
        bufp->chgBit(oldp+3658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19353___DOT___2_))))));
        bufp->chgBit(oldp+3659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19354___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19353___DOT___2_)))))));
        bufp->chgBit(oldp+3660,(((~ (IData)(vlSelf->DotControl__DOT___19136___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10318_))));
        bufp->chgBit(oldp+3661,((((~ (IData)(vlSelf->DotControl__DOT___19136___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___10318_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10320_))));
        bufp->chgBit(oldp+3662,(vlSelf->DotControl__DOT___19359___DOT___01_));
        bufp->chgBit(oldp+3663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19135___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10318_))))));
        bufp->chgBit(oldp+3664,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10320_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19135___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___10318_)))))));
        bufp->chgBit(oldp+3665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19355___DOT___1_)))));
        bufp->chgBit(oldp+3666,(((~ (IData)(vlSelf->DotControl__DOT___10393_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10384_))));
        bufp->chgBit(oldp+3667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10393_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19359___DOT___01_))))));
        bufp->chgBit(oldp+3668,(vlSelf->DotControl__DOT___19361___DOT___2_));
        bufp->chgBit(oldp+3669,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10396_)))));
        bufp->chgBit(oldp+3670,(vlSelf->DotControl__DOT___19364___DOT___1_));
        bufp->chgBit(oldp+3671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19361___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10396_)))));
        bufp->chgBit(oldp+3672,(vlSelf->DotControl__DOT___19365___DOT___1_));
        bufp->chgBit(oldp+3673,(vlSelf->DotControl__DOT___19366___DOT___1_));
        bufp->chgBit(oldp+3674,(vlSelf->DotControl__DOT___19367___DOT___1_));
        bufp->chgBit(oldp+3675,(((~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19367___DOT___1_))));
        bufp->chgBit(oldp+3676,(vlSelf->DotControl__DOT___19368___DOT___1_));
        bufp->chgBit(oldp+3677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))))));
        bufp->chgBit(oldp+3678,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19368___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)))))));
        bufp->chgBit(oldp+3679,(vlSelf->DotControl__DOT___19370___DOT___1_));
        bufp->chgBit(oldp+3680,(((~ (IData)(vlSelf->DotControl__DOT___19370___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19366___DOT___1_))));
        bufp->chgBit(oldp+3681,(vlSelf->DotControl__DOT___19372___DOT___1_));
        bufp->chgBit(oldp+3682,(vlSelf->DotControl__DOT___19373___DOT___1_));
        bufp->chgBit(oldp+3683,(vlSelf->DotControl__DOT___19374___DOT___2_));
        bufp->chgBit(oldp+3684,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19346___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10409_)))));
        bufp->chgBit(oldp+3685,(vlSelf->DotControl__DOT___19377___DOT___1_));
        bufp->chgBit(oldp+3686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19374___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10409_)))));
        bufp->chgBit(oldp+3687,(((IData)(vlSelf->DotControl__DOT___10336_) 
                                 & (IData)(vlSelf->DotControl__DOT___10412_))));
        bufp->chgBit(oldp+3688,(((~ (IData)(vlSelf->DotControl__DOT___19377___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10412_))));
        bufp->chgBit(oldp+3689,(vlSelf->DotControl__DOT___19379___DOT___2_));
        bufp->chgBit(oldp+3690,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19303___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10414_)))));
        bufp->chgBit(oldp+3691,(vlSelf->DotControl__DOT___19381___DOT___1_));
        bufp->chgBit(oldp+3692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19379___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10414_)))));
        bufp->chgBit(oldp+3693,(((~ (IData)(vlSelf->DotControl__DOT___19305___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10416_))));
        bufp->chgBit(oldp+3694,(((~ (IData)(vlSelf->DotControl__DOT___19381___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10416_))));
        bufp->chgBit(oldp+3695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19305___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19381___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10416_))))));
        bufp->chgBit(oldp+3696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19326___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19333___DOT___1_))))));
        bufp->chgBit(oldp+3697,(vlSelf->DotControl__DOT___19385___DOT___2_));
        bufp->chgBit(oldp+3698,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19321___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19309___DOT___2_))))));
        bufp->chgBit(oldp+3699,(vlSelf->DotControl__DOT___19386___DOT___2_));
        bufp->chgBit(oldp+3700,(((IData)(vlSelf->DotControl__DOT___10143_) 
                                 & (IData)(vlSelf->DotControl__DOT___10148_))));
        bufp->chgBit(oldp+3701,((((IData)(vlSelf->DotControl__DOT___10143_) 
                                  & (IData)(vlSelf->DotControl__DOT___10148_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10149_))));
        bufp->chgBit(oldp+3702,(((IData)(vlSelf->DotControl__DOT___10144_) 
                                 | (IData)(vlSelf->DotControl__DOT___10147_))));
        bufp->chgBit(oldp+3703,((((IData)(vlSelf->DotControl__DOT___10144_) 
                                  | (IData)(vlSelf->DotControl__DOT___10147_)) 
                                 | (IData)(vlSelf->DotControl__DOT___10150_))));
        bufp->chgBit(oldp+3704,(((((IData)(vlSelf->DotControl__DOT___10144_) 
                                   | (IData)(vlSelf->DotControl__DOT___10147_)) 
                                  | (IData)(vlSelf->DotControl__DOT___10150_)) 
                                 | (IData)(vlSelf->DotControl__DOT___10151_))));
        bufp->chgBit(oldp+3705,(((IData)(vlSelf->DotControl__DOT___10148_) 
                                 & (IData)(vlSelf->DotControl__DOT___10143_))));
        bufp->chgBit(oldp+3706,(((IData)(vlSelf->DotControl__DOT___10149_) 
                                 | ((IData)(vlSelf->DotControl__DOT___10148_) 
                                    & (IData)(vlSelf->DotControl__DOT___10143_)))));
        bufp->chgBit(oldp+3707,(vlSelf->DotControl__DOT___19392___DOT___1_));
        bufp->chgBit(oldp+3708,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((((IData)(vlSelf->DotControl__DOT___10144_) 
                                               | (IData)(vlSelf->DotControl__DOT___10147_)) 
                                              | (IData)(vlSelf->DotControl__DOT___10150_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10151_)))))));
        bufp->chgBit(oldp+3709,(vlSelf->DotControl__DOT___19393___DOT___2_));
        bufp->chgBit(oldp+3710,(vlSelf->DotControl__DOT___19394___DOT___1_));
        bufp->chgBit(oldp+3711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_))))));
        bufp->chgBit(oldp+3712,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19393___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_)))))));
        bufp->chgBit(oldp+3713,(((~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10351_))));
        bufp->chgBit(oldp+3714,((((~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___10351_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10353_))));
        bufp->chgBit(oldp+3715,(vlSelf->DotControl__DOT___19398___DOT___01_));
        bufp->chgBit(oldp+3716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19149___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10351_))))));
        bufp->chgBit(oldp+3717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10353_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19149___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___10351_)))))));
        bufp->chgBit(oldp+3718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19394___DOT___1_)))));
        bufp->chgBit(oldp+3719,(((~ (IData)(vlSelf->DotControl__DOT___10432_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10423_))));
        bufp->chgBit(oldp+3720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10432_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19398___DOT___01_))))));
        bufp->chgBit(oldp+3721,(vlSelf->DotControl__DOT___19400___DOT___2_));
        bufp->chgBit(oldp+3722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19386___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10435_)))));
        bufp->chgBit(oldp+3723,(vlSelf->DotControl__DOT___19403___DOT___1_));
        bufp->chgBit(oldp+3724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19400___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10435_)))));
        bufp->chgBit(oldp+3725,(vlSelf->DotControl__DOT___19404___DOT___1_));
        bufp->chgBit(oldp+3726,(vlSelf->DotControl__DOT___19405___DOT___1_));
        bufp->chgBit(oldp+3727,(vlSelf->DotControl__DOT___19406___DOT___1_));
        bufp->chgBit(oldp+3728,(((~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19406___DOT___1_))));
        bufp->chgBit(oldp+3729,(vlSelf->DotControl__DOT___19407___DOT___1_));
        bufp->chgBit(oldp+3730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_))))));
        bufp->chgBit(oldp+3731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19407___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)))))));
        bufp->chgBit(oldp+3732,(vlSelf->DotControl__DOT___19409___DOT___1_));
        bufp->chgBit(oldp+3733,(((~ (IData)(vlSelf->DotControl__DOT___19409___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19405___DOT___1_))));
        bufp->chgBit(oldp+3734,(vlSelf->DotControl__DOT___19411___DOT___1_));
        bufp->chgBit(oldp+3735,(vlSelf->DotControl__DOT___19412___DOT___1_));
        bufp->chgBit(oldp+3736,(vlSelf->DotControl__DOT___19413___DOT___2_));
        bufp->chgBit(oldp+3737,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19385___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10448_)))));
        bufp->chgBit(oldp+3738,(vlSelf->DotControl__DOT___19416___DOT___1_));
        bufp->chgBit(oldp+3739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19413___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10448_)))));
        bufp->chgBit(oldp+3740,(((IData)(vlSelf->DotControl__DOT___10368_) 
                                 & (IData)(vlSelf->DotControl__DOT___10451_))));
        bufp->chgBit(oldp+3741,(((~ (IData)(vlSelf->DotControl__DOT___19416___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10451_))));
        bufp->chgBit(oldp+3742,(vlSelf->DotControl__DOT___19418___DOT___2_));
        bufp->chgBit(oldp+3743,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19335___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10453_)))));
        bufp->chgBit(oldp+3744,(vlSelf->DotControl__DOT___19420___DOT___1_));
        bufp->chgBit(oldp+3745,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19418___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10453_)))));
        bufp->chgBit(oldp+3746,(((~ (IData)(vlSelf->DotControl__DOT___19337___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10455_))));
        bufp->chgBit(oldp+3747,(((~ (IData)(vlSelf->DotControl__DOT___19420___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10455_))));
        bufp->chgBit(oldp+3748,(vlSelf->DotControl__DOT___19423___DOT___2_));
        bufp->chgBit(oldp+3749,(vlSelf->DotControl__DOT___19424___DOT___1_));
        bufp->chgBit(oldp+3750,(((IData)(vlSelf->DotControl__DOT___19424___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___10457_))));
        bufp->chgBit(oldp+3751,(vlSelf->DotControl__DOT___19426___DOT___1_));
        bufp->chgBit(oldp+3752,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19423___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10457_)))));
        bufp->chgBit(oldp+3753,(((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10461_))));
        bufp->chgBit(oldp+3754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10461_))))));
        bufp->chgBit(oldp+3755,(vlSelf->DotControl__DOT___19432___DOT___1_));
        bufp->chgBit(oldp+3756,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19364___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_))))));
        bufp->chgBit(oldp+3757,(vlSelf->DotControl__DOT___19433___DOT___2_));
        bufp->chgBit(oldp+3758,(((~ (IData)(vlSelf->DotControl__DOT___19359___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10384_))));
        bufp->chgBit(oldp+3759,(vlSelf->DotControl__DOT___19434___DOT___2_));
        bufp->chgBit(oldp+3760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19162___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10318_))))));
        bufp->chgBit(oldp+3761,(vlSelf->DotControl__DOT___19435___DOT___2_));
        bufp->chgBit(oldp+3762,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10132_)))));
        bufp->chgBit(oldp+3763,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10132_))) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___10124_) 
                                              & (IData)(vlSelf->DotControl__DOT___10129_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10130_)))))));
        bufp->chgBit(oldp+3764,(vlSelf->DotControl__DOT___19438___DOT___3_));
        bufp->chgBit(oldp+3765,(vlSelf->DotControl__DOT___19439___DOT___1_));
        bufp->chgBit(oldp+3766,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_))))));
        bufp->chgBit(oldp+3767,(vlSelf->DotControl__DOT___19440___DOT___2_));
        bufp->chgBit(oldp+3768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19135___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19353___DOT___2_))))));
        bufp->chgBit(oldp+3769,(vlSelf->DotControl__DOT___19441___DOT___2_));
        bufp->chgBit(oldp+3770,(vlSelf->DotControl__DOT___19444___DOT___1_));
        bufp->chgBit(oldp+3771,(vlSelf->DotControl__DOT___19446___DOT___1_));
        bufp->chgBit(oldp+3772,(vlSelf->DotControl__DOT___19447___DOT___1_));
        bufp->chgBit(oldp+3773,(vlSelf->DotControl__DOT___19448___DOT___1_));
        bufp->chgBit(oldp+3774,(vlSelf->DotControl__DOT___19449___DOT___2_));
        bufp->chgBit(oldp+3775,(vlSelf->DotControl__DOT___19450___DOT___2_));
        bufp->chgBit(oldp+3776,(vlSelf->DotControl__DOT___19451___DOT___1_));
        bufp->chgBit(oldp+3777,(vlSelf->DotControl__DOT___19452___DOT___2_));
        bufp->chgBit(oldp+3778,(vlSelf->DotControl__DOT___19455___DOT___1_));
        bufp->chgBit(oldp+3779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19433___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19455___DOT___1_))))));
        bufp->chgBit(oldp+3780,(vlSelf->DotControl__DOT___19458___DOT___1_));
        bufp->chgBit(oldp+3781,(vlSelf->DotControl__DOT___19459___DOT___1_));
        bufp->chgBit(oldp+3782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_))))));
        bufp->chgBit(oldp+3783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))))));
        bufp->chgBit(oldp+3784,(vlSelf->DotControl__DOT___19462___DOT___1_));
        bufp->chgBit(oldp+3785,(vlSelf->DotControl__DOT___19463___DOT___1_));
        bufp->chgBit(oldp+3786,(vlSelf->DotControl__DOT___19464___DOT___1_));
        bufp->chgBit(oldp+3787,(vlSelf->DotControl__DOT___19465___DOT___1_));
        bufp->chgBit(oldp+3788,(vlSelf->DotControl__DOT___19466___DOT___1_));
        bufp->chgBit(oldp+3789,(vlSelf->DotControl__DOT___19467___DOT___1_));
        bufp->chgBit(oldp+3790,(vlSelf->DotControl__DOT___19469___DOT___1_));
        bufp->chgBit(oldp+3791,(vlSelf->DotControl__DOT___19470___DOT___1_));
        bufp->chgBit(oldp+3792,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19403___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19411___DOT___1_))))));
        bufp->chgBit(oldp+3793,(vlSelf->DotControl__DOT___19471___DOT___2_));
        bufp->chgBit(oldp+3794,(((~ (IData)(vlSelf->DotControl__DOT___19398___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10423_))));
        bufp->chgBit(oldp+3795,(vlSelf->DotControl__DOT___19472___DOT___2_));
        bufp->chgBit(oldp+3796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19187___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10351_))))));
        bufp->chgBit(oldp+3797,(vlSelf->DotControl__DOT___19473___DOT___2_));
        bufp->chgBit(oldp+3798,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10151_)))));
        bufp->chgBit(oldp+3799,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10151_))) 
                                       & (~ (((IData)(vlSelf->DotControl__DOT___10143_) 
                                              & (IData)(vlSelf->DotControl__DOT___10148_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10149_)))))));
        bufp->chgBit(oldp+3800,(vlSelf->DotControl__DOT___19476___DOT___3_));
        bufp->chgBit(oldp+3801,(vlSelf->DotControl__DOT___19477___DOT___1_));
        bufp->chgBit(oldp+3802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_))))));
        bufp->chgBit(oldp+3803,(vlSelf->DotControl__DOT___19478___DOT___2_));
        bufp->chgBit(oldp+3804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19149___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_))))));
        bufp->chgBit(oldp+3805,(vlSelf->DotControl__DOT___19479___DOT___2_));
        bufp->chgBit(oldp+3806,(vlSelf->DotControl__DOT___19482___DOT___1_));
        bufp->chgBit(oldp+3807,(vlSelf->DotControl__DOT___19484___DOT___1_));
        bufp->chgBit(oldp+3808,(vlSelf->DotControl__DOT___19485___DOT___1_));
        bufp->chgBit(oldp+3809,(vlSelf->DotControl__DOT___19486___DOT___1_));
        bufp->chgBit(oldp+3810,(vlSelf->DotControl__DOT___19487___DOT___2_));
        bufp->chgBit(oldp+3811,(vlSelf->DotControl__DOT___19488___DOT___2_));
        bufp->chgBit(oldp+3812,(vlSelf->DotControl__DOT___19489___DOT___1_));
        bufp->chgBit(oldp+3813,(vlSelf->DotControl__DOT___19490___DOT___2_));
        bufp->chgBit(oldp+3814,(vlSelf->DotControl__DOT___19493___DOT___1_));
        bufp->chgBit(oldp+3815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19471___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19493___DOT___1_))))));
        bufp->chgBit(oldp+3816,(vlSelf->DotControl__DOT___19496___DOT___1_));
        bufp->chgBit(oldp+3817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10533_))))));
        bufp->chgBit(oldp+3818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19496___DOT___1_))))));
        bufp->chgBit(oldp+3819,(vlSelf->DotControl__DOT___19501___DOT___1_));
        bufp->chgBit(oldp+3820,(vlSelf->DotControl__DOT___19502___DOT___1_));
        bufp->chgBit(oldp+3821,(vlSelf->DotControl__DOT___19503___DOT___1_));
        bufp->chgBit(oldp+3822,(vlSelf->DotControl__DOT___19504___DOT___1_));
        bufp->chgBit(oldp+3823,(vlSelf->DotControl__DOT___19505___DOT___1_));
        bufp->chgBit(oldp+3824,(vlSelf->DotControl__DOT___19506___DOT___1_));
        bufp->chgBit(oldp+3825,(vlSelf->DotControl__DOT___19508___DOT___1_));
        bufp->chgBit(oldp+3826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_))))));
        bufp->chgBit(oldp+3827,(vlSelf->DotControl__DOT___19512___DOT___1_));
        bufp->chgBit(oldp+3828,(((~ (IData)(vlSelf->DotControl__DOT___19462___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10492_))));
        bufp->chgBit(oldp+3829,(vlSelf->DotControl__DOT___19517___DOT___2_));
        bufp->chgBit(oldp+3830,(((IData)(vlSelf->DotControl__DOT___10480_) 
                                 & (IData)(vlSelf->DotControl__DOT___10489_))));
        bufp->chgBit(oldp+3831,(((~ (IData)(vlSelf->DotControl__DOT___19435___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10478_))));
        bufp->chgBit(oldp+3832,(vlSelf->DotControl__DOT___19519___DOT___2_));
        bufp->chgBit(oldp+3833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19162___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19353___DOT___2_))))));
        bufp->chgBit(oldp+3834,(vlSelf->DotControl__DOT___19520___DOT___2_));
        bufp->chgBit(oldp+3835,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___10129_))));
        bufp->chgBit(oldp+3836,(vlSelf->DotControl__DOT___19522___DOT___1_));
        bufp->chgBit(oldp+3837,(vlSelf->DotControl__DOT___19525___DOT___1_));
        bufp->chgBit(oldp+3838,(vlSelf->DotControl__DOT___19524___DOT___2_));
        bufp->chgBit(oldp+3839,(vlSelf->DotControl__DOT___19526___DOT___1_));
        bufp->chgBit(oldp+3840,(vlSelf->DotControl__DOT___19527___DOT___1_));
        bufp->chgBit(oldp+3841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19519___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19527___DOT___1_))))));
        bufp->chgBit(oldp+3842,(vlSelf->DotControl__DOT___19530___DOT___1_));
        bufp->chgBit(oldp+3843,(((~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10318_))));
        bufp->chgBit(oldp+3844,(vlSelf->DotControl__DOT___19531___DOT___2_));
        bufp->chgBit(oldp+3845,(vlSelf->DotControl__DOT___19532___DOT___1_));
        bufp->chgBit(oldp+3846,(vlSelf->DotControl__DOT___19534___DOT___1_));
        bufp->chgBit(oldp+3847,(vlSelf->DotControl__DOT___19536___DOT___1_));
        bufp->chgBit(oldp+3848,(((IData)(vlSelf->DotControl__DOT___10489_) 
                                 & (IData)(vlSelf->DotControl__DOT___10480_))));
        bufp->chgBit(oldp+3849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19536___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___10489_) 
                                          & (IData)(vlSelf->DotControl__DOT___10480_))))));
        bufp->chgBit(oldp+3850,(vlSelf->DotControl__DOT___19538___DOT___1_));
        bufp->chgBit(oldp+3851,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19450___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___2_))))));
        bufp->chgBit(oldp+3852,(vlSelf->DotControl__DOT___19540___DOT___1_));
        bufp->chgBit(oldp+3853,(vlSelf->DotControl__DOT___19546___DOT___1_));
        bufp->chgBit(oldp+3854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19450___DOT___2_))))));
        bufp->chgBit(oldp+3855,(vlSelf->DotControl__DOT___19547___DOT___2_));
        bufp->chgBit(oldp+3856,(vlSelf->DotControl__DOT___19548___DOT___1_));
        bufp->chgBit(oldp+3857,(vlSelf->DotControl__DOT___19549___DOT___1_));
        bufp->chgBit(oldp+3858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19549___DOT___1_))))));
        bufp->chgBit(oldp+3859,(vlSelf->DotControl__DOT___19553___DOT___1_));
        bufp->chgBit(oldp+3860,(vlSelf->DotControl__DOT___19555___DOT___1_));
        bufp->chgBit(oldp+3861,(vlSelf->DotControl__DOT___19556___DOT___1_));
        bufp->chgBit(oldp+3862,(((~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10530_))));
        bufp->chgBit(oldp+3863,(vlSelf->DotControl__DOT___19558___DOT___2_));
        bufp->chgBit(oldp+3864,(((IData)(vlSelf->DotControl__DOT___10518_) 
                                 & (IData)(vlSelf->DotControl__DOT___10527_))));
        bufp->chgBit(oldp+3865,(((~ (IData)(vlSelf->DotControl__DOT___19473___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10516_))));
        bufp->chgBit(oldp+3866,(vlSelf->DotControl__DOT___19560___DOT___2_));
        bufp->chgBit(oldp+3867,(vlSelf->DotControl__DOT___19561___DOT___1_));
        bufp->chgBit(oldp+3868,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___10148_))));
        bufp->chgBit(oldp+3869,(vlSelf->DotControl__DOT___19563___DOT___1_));
        bufp->chgBit(oldp+3870,(vlSelf->DotControl__DOT___19564___DOT___1_));
        bufp->chgBit(oldp+3871,(vlSelf->DotControl__DOT___19565___DOT___2_));
        bufp->chgBit(oldp+3872,(vlSelf->DotControl__DOT___19566___DOT___2_));
        bufp->chgBit(oldp+3873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))));
        bufp->chgBit(oldp+3874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19565___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_)))))));
        bufp->chgBit(oldp+3875,(vlSelf->DotControl__DOT___19568___DOT___1_));
        bufp->chgBit(oldp+3876,(((~ (IData)(vlSelf->DotControl__DOT___19568___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19561___DOT___1_))));
        bufp->chgBit(oldp+3877,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19560___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10604_)))));
        bufp->chgBit(oldp+3878,(vlSelf->DotControl__DOT___19573___DOT___1_));
        bufp->chgBit(oldp+3879,(((~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10351_))));
        bufp->chgBit(oldp+3880,(vlSelf->DotControl__DOT___19574___DOT___2_));
        bufp->chgBit(oldp+3881,(vlSelf->DotControl__DOT___19575___DOT___1_));
        bufp->chgBit(oldp+3882,(vlSelf->DotControl__DOT___19577___DOT___1_));
        bufp->chgBit(oldp+3883,(vlSelf->DotControl__DOT___19579___DOT___1_));
        bufp->chgBit(oldp+3884,(((IData)(vlSelf->DotControl__DOT___10527_) 
                                 & (IData)(vlSelf->DotControl__DOT___10518_))));
        bufp->chgBit(oldp+3885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19579___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___10527_) 
                                          & (IData)(vlSelf->DotControl__DOT___10518_))))));
        bufp->chgBit(oldp+3886,(vlSelf->DotControl__DOT___19581___DOT___1_));
        bufp->chgBit(oldp+3887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19488___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___2_))))));
        bufp->chgBit(oldp+3888,(vlSelf->DotControl__DOT___19583___DOT___1_));
        bufp->chgBit(oldp+3889,(vlSelf->DotControl__DOT___19588___DOT___1_));
        bufp->chgBit(oldp+3890,(vlSelf->DotControl__DOT___19589___DOT___1_));
        bufp->chgBit(oldp+3891,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19490___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19488___DOT___2_))))));
        bufp->chgBit(oldp+3892,(vlSelf->DotControl__DOT___19590___DOT___2_));
        bufp->chgBit(oldp+3893,(vlSelf->DotControl__DOT___19591___DOT___1_));
        bufp->chgBit(oldp+3894,(vlSelf->DotControl__DOT___19592___DOT___1_));
        bufp->chgBit(oldp+3895,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19558___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19592___DOT___1_))))));
        bufp->chgBit(oldp+3896,(vlSelf->DotControl__DOT___19596___DOT___1_));
        bufp->chgBit(oldp+3897,(vlSelf->DotControl__DOT___19598___DOT___1_));
        bufp->chgBit(oldp+3898,(vlSelf->DotControl__DOT___19599___DOT___1_));
        bufp->chgBit(oldp+3899,(((IData)(vlSelf->DotControl__DOT___10591_) 
                                 & (IData)(vlSelf->DotControl__DOT___10634_))));
        bufp->chgBit(oldp+3900,(vlSelf->DotControl__DOT___19602___DOT___1_));
        bufp->chgBit(oldp+3901,(vlSelf->DotControl__DOT___19604___DOT___2_));
        bufp->chgBit(oldp+3902,(vlSelf->DotControl__DOT___19607___DOT___1_));
        bufp->chgBit(oldp+3903,(((IData)(vlSelf->DotControl__DOT___10585_) 
                                 & (IData)(vlSelf->DotControl__DOT___10496_))));
        bufp->chgBit(oldp+3904,(vlSelf->DotControl__DOT___19608___DOT___2_));
        bufp->chgBit(oldp+3905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19538___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_))))));
        bufp->chgBit(oldp+3906,(vlSelf->DotControl__DOT___19609___DOT___2_));
        bufp->chgBit(oldp+3907,(((IData)(vlSelf->DotControl__DOT___10563_) 
                                 & (IData)(vlSelf->DotControl__DOT___10569_))));
        bufp->chgBit(oldp+3908,(vlSelf->DotControl__DOT___19610___DOT___2_));
        bufp->chgBit(oldp+3909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19526___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19520___DOT___2_))))));
        bufp->chgBit(oldp+3910,(vlSelf->DotControl__DOT___19611___DOT___2_));
        bufp->chgBit(oldp+3911,(vlSelf->DotControl__DOT___19612___DOT___2_));
        bufp->chgBit(oldp+3912,(vlSelf->DotControl__DOT___19613___DOT___1_));
        bufp->chgBit(oldp+3913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19525___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19613___DOT___1_))))));
        bufp->chgBit(oldp+3914,(vlSelf->DotControl__DOT___19616___DOT___1_));
        bufp->chgBit(oldp+3915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19611___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19616___DOT___1_))))));
        bufp->chgBit(oldp+3916,(vlSelf->DotControl__DOT___19619___DOT___1_));
        bufp->chgBit(oldp+3917,(vlSelf->DotControl__DOT___19620___DOT___1_));
        bufp->chgBit(oldp+3918,(((IData)(vlSelf->DotControl__DOT___10318_) 
                                 & (IData)(vlSelf->DotControl__DOT___10320_))));
        bufp->chgBit(oldp+3919,(vlSelf->DotControl__DOT___19621___DOT___2_));
        bufp->chgBit(oldp+3920,(vlSelf->DotControl__DOT___19623___DOT___1_));
        bufp->chgBit(oldp+3921,(vlSelf->DotControl__DOT___19625___DOT___1_));
        bufp->chgBit(oldp+3922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19610___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19625___DOT___1_))))));
        bufp->chgBit(oldp+3923,(vlSelf->DotControl__DOT___19628___DOT___1_));
        bufp->chgBit(oldp+3924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19534___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19530___DOT___1_))))));
        bufp->chgBit(oldp+3925,(vlSelf->DotControl__DOT___19629___DOT___2_));
        bufp->chgBit(oldp+3926,(vlSelf->DotControl__DOT___19630___DOT___1_));
        bufp->chgBit(oldp+3927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19629___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)))));
        bufp->chgBit(oldp+3928,(vlSelf->DotControl__DOT___19632___DOT___1_));
        bufp->chgBit(oldp+3929,(((IData)(vlSelf->DotControl__DOT___10579_) 
                                 | (IData)(vlSelf->DotControl__DOT___10668_))));
        bufp->chgBit(oldp+3930,(vlSelf->DotControl__DOT___19638___DOT___1_));
        bufp->chgBit(oldp+3931,(((~ (IData)(vlSelf->DotControl__DOT___19547___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10673_))));
        bufp->chgBit(oldp+3932,(vlSelf->DotControl__DOT___19642___DOT___1_));
        bufp->chgBit(oldp+3933,(vlSelf->DotControl__DOT___19643___DOT___1_));
        bufp->chgBit(oldp+3934,(vlSelf->DotControl__DOT___19645___DOT___2_));
        bufp->chgBit(oldp+3935,(vlSelf->DotControl__DOT___19646___DOT___1_));
        bufp->chgBit(oldp+3936,(((~ (IData)(vlSelf->DotControl__DOT___19646___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19555___DOT___1_))));
        bufp->chgBit(oldp+3937,(vlSelf->DotControl__DOT___19650___DOT___2_));
        bufp->chgBit(oldp+3938,(((IData)(vlSelf->DotControl__DOT___10681_) 
                                 & (IData)(vlSelf->DotControl__DOT___19650___DOT___2_))));
        bufp->chgBit(oldp+3939,(((IData)(vlSelf->DotControl__DOT___10628_) 
                                 & (IData)(vlSelf->DotControl__DOT___10535_))));
        bufp->chgBit(oldp+3940,(vlSelf->DotControl__DOT___19652___DOT___2_));
        bufp->chgBit(oldp+3941,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19581___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_))))));
        bufp->chgBit(oldp+3942,(vlSelf->DotControl__DOT___19653___DOT___2_));
        bufp->chgBit(oldp+3943,(((IData)(vlSelf->DotControl__DOT___10606_) 
                                 & (IData)(vlSelf->DotControl__DOT___10612_))));
        bufp->chgBit(oldp+3944,(vlSelf->DotControl__DOT___19654___DOT___2_));
        bufp->chgBit(oldp+3945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19566___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19565___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19561___DOT___1_)))))));
        bufp->chgBit(oldp+3946,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19565___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19561___DOT___1_))))));
        bufp->chgBit(oldp+3947,(vlSelf->DotControl__DOT___19656___DOT___2_));
        bufp->chgBit(oldp+3948,(vlSelf->DotControl__DOT___19657___DOT___1_));
        bufp->chgBit(oldp+3949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19564___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19657___DOT___1_))))));
        bufp->chgBit(oldp+3950,(vlSelf->DotControl__DOT___19660___DOT___1_));
        bufp->chgBit(oldp+3951,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19568___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___19561___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19566___DOT___2_))))));
        bufp->chgBit(oldp+3952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19660___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19568___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___19561___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19566___DOT___2_)))))));
        bufp->chgBit(oldp+3953,(vlSelf->DotControl__DOT___19662___DOT___1_));
        bufp->chgBit(oldp+3954,(vlSelf->DotControl__DOT___19663___DOT___1_));
        bufp->chgBit(oldp+3955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_))))));
        bufp->chgBit(oldp+3956,(vlSelf->DotControl__DOT___19664___DOT___2_));
        bufp->chgBit(oldp+3957,(vlSelf->DotControl__DOT___19665___DOT___2_));
        bufp->chgBit(oldp+3958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19664___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_))))));
        bufp->chgBit(oldp+3959,(vlSelf->DotControl__DOT___19667___DOT___1_));
        bufp->chgBit(oldp+3960,(vlSelf->DotControl__DOT___19669___DOT___1_));
        bufp->chgBit(oldp+3961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19654___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19669___DOT___1_))))));
        bufp->chgBit(oldp+3962,(vlSelf->DotControl__DOT___19672___DOT___1_));
        bufp->chgBit(oldp+3963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19577___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19573___DOT___1_))))));
        bufp->chgBit(oldp+3964,(vlSelf->DotControl__DOT___19673___DOT___2_));
        bufp->chgBit(oldp+3965,(vlSelf->DotControl__DOT___19674___DOT___1_));
        bufp->chgBit(oldp+3966,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19673___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)))));
        bufp->chgBit(oldp+3967,(vlSelf->DotControl__DOT___19676___DOT___1_));
        bufp->chgBit(oldp+3968,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19588___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10712_)))));
        bufp->chgBit(oldp+3969,(vlSelf->DotControl__DOT___19682___DOT___1_));
        bufp->chgBit(oldp+3970,(((~ (IData)(vlSelf->DotControl__DOT___19590___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10717_))));
        bufp->chgBit(oldp+3971,(vlSelf->DotControl__DOT___19686___DOT___1_));
        bufp->chgBit(oldp+3972,(vlSelf->DotControl__DOT___19687___DOT___1_));
        bufp->chgBit(oldp+3973,(vlSelf->DotControl__DOT___19689___DOT___2_));
        bufp->chgBit(oldp+3974,(vlSelf->DotControl__DOT___19690___DOT___1_));
        bufp->chgBit(oldp+3975,(((~ (IData)(vlSelf->DotControl__DOT___19690___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19598___DOT___1_))));
        bufp->chgBit(oldp+3976,(vlSelf->DotControl__DOT___19694___DOT___2_));
        bufp->chgBit(oldp+3977,(((IData)(vlSelf->DotControl__DOT___10725_) 
                                 & (IData)(vlSelf->DotControl__DOT___19694___DOT___2_))));
        bufp->chgBit(oldp+3978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10729_)))));
        bufp->chgBit(oldp+3979,(((IData)(vlSelf->DotControl__DOT___10728_) 
                                 & (IData)(vlSelf->DotControl__DOT___10684_))));
        bufp->chgBit(oldp+3980,(vlSelf->DotControl__DOT___19701___DOT___2_));
        bufp->chgBit(oldp+3981,(vlSelf->DotControl__DOT___19748___DOT___1_));
        bufp->chgBit(oldp+3982,(vlSelf->DotControl__DOT___19742___DOT___1_));
        bufp->chgBit(oldp+3983,(((IData)(vlSelf->DotControl__DOT___10660_) 
                                 & (IData)(vlSelf->DotControl__DOT___10670_))));
        bufp->chgBit(oldp+3984,(vlSelf->DotControl__DOT___19704___DOT___2_));
        bufp->chgBit(oldp+3985,(((IData)(vlSelf->DotControl__DOT___10651_) 
                                 & (IData)(vlSelf->DotControl__DOT___10657_))));
        bufp->chgBit(oldp+3986,(vlSelf->DotControl__DOT___19705___DOT___2_));
        bufp->chgBit(oldp+3987,(((~ (IData)(vlSelf->DotControl__DOT___19612___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10648_))));
        bufp->chgBit(oldp+3988,(vlSelf->DotControl__DOT___19706___DOT___2_));
        bufp->chgBit(oldp+3989,(vlSelf->DotControl__DOT___19707___DOT___1_));
        bufp->chgBit(oldp+3990,(((IData)(vlSelf->DotControl__DOT___19707___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10648_))));
        bufp->chgBit(oldp+3991,(vlSelf->DotControl__DOT___19710___DOT___1_));
        bufp->chgBit(oldp+3992,(vlSelf->DotControl__DOT___19712___DOT___1_));
        bufp->chgBit(oldp+3993,(vlSelf->DotControl__DOT___19713___DOT___1_));
        bufp->chgBit(oldp+3994,(((IData)(vlSelf->DotControl__DOT___10743_) 
                                 & (IData)(vlSelf->DotControl__DOT___10747_))));
        bufp->chgBit(oldp+3995,(vlSelf->DotControl__DOT___19717___DOT___1_));
        bufp->chgBit(oldp+3996,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19710___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19717___DOT___1_))))));
        bufp->chgBit(oldp+3997,(vlSelf->DotControl__DOT___19719___DOT___1_));
        bufp->chgBit(oldp+3998,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19705___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19719___DOT___1_))))));
        bufp->chgBit(oldp+3999,(((~ (IData)(vlSelf->DotControl__DOT___19632___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10577_))));
        bufp->chgBit(oldp+4000,(vlSelf->DotControl__DOT___19722___DOT___2_));
        bufp->chgBit(oldp+4001,(vlSelf->DotControl__DOT___19723___DOT___1_));
        bufp->chgBit(oldp+4002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19623___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_))))));
        bufp->chgBit(oldp+4003,(vlSelf->DotControl__DOT___19724___DOT___1_));
        bufp->chgBit(oldp+4004,(((~ (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10759_))));
        bufp->chgBit(oldp+4005,(((~ (IData)(vlSelf->DotControl__DOT___19723___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10762_))));
        bufp->chgBit(oldp+4006,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19723___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10762_)))));
        bufp->chgBit(oldp+4007,(((IData)(vlSelf->DotControl__DOT___19723___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___10762_))));
        bufp->chgBit(oldp+4008,(vlSelf->DotControl__DOT___19734___DOT___1_));
        bufp->chgBit(oldp+4009,(vlSelf->DotControl__DOT___19735___DOT___1_));
        bufp->chgBit(oldp+4010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19704___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19735___DOT___1_))))));
        bufp->chgBit(oldp+4011,(((~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10667_))));
        bufp->chgBit(oldp+4012,(vlSelf->DotControl__DOT___19738___DOT___2_));
        bufp->chgBit(oldp+4013,(vlSelf->DotControl__DOT___19739___DOT___1_));
        bufp->chgBit(oldp+4014,(vlSelf->DotControl__DOT___19740___DOT___1_));
        bufp->chgBit(oldp+4015,(vlSelf->DotControl__DOT___19741___DOT___1_));
        bufp->chgBit(oldp+4016,(vlSelf->DotControl__DOT___19742___DOT___2_));
        bufp->chgBit(oldp+4017,(vlSelf->DotControl__DOT___19743___DOT___1_));
        bufp->chgBit(oldp+4018,(vlSelf->DotControl__DOT___19744___DOT___1_));
        bufp->chgBit(oldp+4019,(vlSelf->DotControl__DOT___19745___DOT___1_));
        bufp->chgBit(oldp+4020,(vlSelf->DotControl__DOT___19746___DOT___1_));
        bufp->chgBit(oldp+4021,(vlSelf->DotControl__DOT___19747___DOT___1_));
        bufp->chgBit(oldp+4022,(vlSelf->DotControl__DOT___19748___DOT___2_));
        bufp->chgBit(oldp+4023,(vlSelf->DotControl__DOT___19749___DOT___1_));
        bufp->chgBit(oldp+4024,(vlSelf->DotControl__DOT___19794___DOT___1_));
        bufp->chgBit(oldp+4025,(vlSelf->DotControl__DOT___19788___DOT___1_));
        bufp->chgBit(oldp+4026,(((IData)(vlSelf->DotControl__DOT___10704_) 
                                 & (IData)(vlSelf->DotControl__DOT___10714_))));
        bufp->chgBit(oldp+4027,(vlSelf->DotControl__DOT___19752___DOT___2_));
        bufp->chgBit(oldp+4028,(((~ (IData)(vlSelf->DotControl__DOT___19662___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10701_))));
        bufp->chgBit(oldp+4029,(vlSelf->DotControl__DOT___19753___DOT___2_));
        bufp->chgBit(oldp+4030,(((~ (IData)(vlSelf->DotControl__DOT___19656___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10692_))));
        bufp->chgBit(oldp+4031,(vlSelf->DotControl__DOT___19754___DOT___2_));
        bufp->chgBit(oldp+4032,(vlSelf->DotControl__DOT___19755___DOT___1_));
        bufp->chgBit(oldp+4033,(((IData)(vlSelf->DotControl__DOT___19755___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10692_))));
        bufp->chgBit(oldp+4034,(vlSelf->DotControl__DOT___19758___DOT___1_));
        bufp->chgBit(oldp+4035,(((IData)(vlSelf->DotControl__DOT___10351_) 
                                 & (IData)(vlSelf->DotControl__DOT___10353_))));
        bufp->chgBit(oldp+4036,(vlSelf->DotControl__DOT___19965___DOT___1_));
        bufp->chgBit(oldp+4037,(((~ (IData)(vlSelf->DotControl__DOT___19394___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19965___DOT___1_))));
        bufp->chgBit(oldp+4038,(vlSelf->DotControl__DOT___19760___DOT___3_));
        bufp->chgBit(oldp+4039,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19393___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_))))))));
        bufp->chgBit(oldp+4040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_))))));
        bufp->chgBit(oldp+4041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19393___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_)))))));
        bufp->chgBit(oldp+4042,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_))))));
        bufp->chgBit(oldp+4043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)))))));
        bufp->chgBit(oldp+4044,(((IData)(vlSelf->DotControl__DOT___10791_) 
                                 & (IData)(vlSelf->DotControl__DOT___10794_))));
        bufp->chgBit(oldp+4045,(vlSelf->DotControl__DOT___19764___DOT___1_));
        bufp->chgBit(oldp+4046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19758___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19764___DOT___1_))))));
        bufp->chgBit(oldp+4047,(vlSelf->DotControl__DOT___19766___DOT___1_));
        bufp->chgBit(oldp+4048,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19753___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19766___DOT___1_))))));
        bufp->chgBit(oldp+4049,(((~ (IData)(vlSelf->DotControl__DOT___19676___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10620_))));
        bufp->chgBit(oldp+4050,(vlSelf->DotControl__DOT___19769___DOT___2_));
        bufp->chgBit(oldp+4051,(vlSelf->DotControl__DOT___19770___DOT___1_));
        bufp->chgBit(oldp+4052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19667___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19663___DOT___1_))))));
        bufp->chgBit(oldp+4053,(vlSelf->DotControl__DOT___19771___DOT___1_));
        bufp->chgBit(oldp+4054,(((~ (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10806_))));
        bufp->chgBit(oldp+4055,(((~ (IData)(vlSelf->DotControl__DOT___19770___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10808_))));
        bufp->chgBit(oldp+4056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19770___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10808_)))));
        bufp->chgBit(oldp+4057,(vlSelf->DotControl__DOT___19780___DOT___1_));
        bufp->chgBit(oldp+4058,(vlSelf->DotControl__DOT___19781___DOT___1_));
        bufp->chgBit(oldp+4059,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19752___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19781___DOT___1_))))));
        bufp->chgBit(oldp+4060,(((~ (IData)(vlSelf->DotControl__DOT___19672___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10711_))));
        bufp->chgBit(oldp+4061,(vlSelf->DotControl__DOT___19784___DOT___2_));
        bufp->chgBit(oldp+4062,(vlSelf->DotControl__DOT___19785___DOT___1_));
        bufp->chgBit(oldp+4063,(vlSelf->DotControl__DOT___19786___DOT___1_));
        bufp->chgBit(oldp+4064,(vlSelf->DotControl__DOT___19787___DOT___1_));
        bufp->chgBit(oldp+4065,(vlSelf->DotControl__DOT___19788___DOT___2_));
        bufp->chgBit(oldp+4066,(vlSelf->DotControl__DOT___19789___DOT___1_));
        bufp->chgBit(oldp+4067,(vlSelf->DotControl__DOT___19790___DOT___1_));
        bufp->chgBit(oldp+4068,(vlSelf->DotControl__DOT___19791___DOT___1_));
        bufp->chgBit(oldp+4069,(vlSelf->DotControl__DOT___19792___DOT___1_));
        bufp->chgBit(oldp+4070,(vlSelf->DotControl__DOT___19793___DOT___1_));
        bufp->chgBit(oldp+4071,(vlSelf->DotControl__DOT___19794___DOT___2_));
        bufp->chgBit(oldp+4072,(vlSelf->DotControl__DOT___19795___DOT___1_));
        bufp->chgBit(oldp+4073,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19749___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19795___DOT___1_))))));
        bufp->chgBit(oldp+4074,(vlSelf->DotControl__DOT___19797___DOT___1_));
        bufp->chgBit(oldp+4075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))));
        bufp->chgBit(oldp+4076,(vlSelf->DotControl__DOT___19802___DOT___1_));
        bufp->chgBit(oldp+4077,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_))))));
        bufp->chgBit(oldp+4078,(((~ (IData)(vlSelf->DotControl__DOT___19740___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10769_))));
        bufp->chgBit(oldp+4079,(vlSelf->DotControl__DOT___19803___DOT___2_));
        bufp->chgBit(oldp+4080,(((~ (IData)(vlSelf->DotControl__DOT___19734___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10753_))));
        bufp->chgBit(oldp+4081,(vlSelf->DotControl__DOT___19804___DOT___2_));
        bufp->chgBit(oldp+4082,(vlSelf->DotControl__DOT___19805___DOT___1_));
        bufp->chgBit(oldp+4083,(vlSelf->DotControl__DOT___19806___DOT___1_));
        bufp->chgBit(oldp+4084,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19707___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___10648_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19613___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___1_)))))));
        bufp->chgBit(oldp+4085,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19613___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___1_))))));
        bufp->chgBit(oldp+4086,((1U & (~ (IData)(vlSelf->DotControl__DOT___10741_)))));
        bufp->chgBit(oldp+4087,(((~ ((~ ((IData)(vlSelf->DotControl__DOT___19707___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___10648_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19613___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___10741_))));
        bufp->chgBit(oldp+4088,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10741_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19706___DOT___2_))))));
        bufp->chgBit(oldp+4089,(vlSelf->DotControl__DOT___19810___DOT___1_));
        bufp->chgBit(oldp+4090,(vlSelf->DotControl__DOT___19811___DOT___1_));
        bufp->chgBit(oldp+4091,(vlSelf->DotControl__DOT___19812___DOT___1_));
        bufp->chgBit(oldp+4092,(((IData)(vlSelf->DotControl__DOT___19810___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10844_))));
        bufp->chgBit(oldp+4093,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19806___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10847_)))));
        bufp->chgBit(oldp+4094,(vlSelf->DotControl__DOT___19818___DOT___1_));
        bufp->chgBit(oldp+4095,(vlSelf->DotControl__DOT___19819___DOT___1_));
        bufp->chgBit(oldp+4096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10758_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19724___DOT___1_))))));
        bufp->chgBit(oldp+4097,(vlSelf->DotControl__DOT___19820___DOT___1_));
        bufp->chgBit(oldp+4098,(vlSelf->DotControl__DOT___19821___DOT___1_));
        bufp->chgBit(oldp+4099,(((IData)(vlSelf->DotControl__DOT___19821___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10853_))));
        bufp->chgBit(oldp+4100,(vlSelf->DotControl__DOT___19825___DOT___1_));
        bufp->chgBit(oldp+4101,(vlSelf->DotControl__DOT___19826___DOT___1_));
        bufp->chgBit(oldp+4102,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19826___DOT___1_))))));
        bufp->chgBit(oldp+4103,(((~ (IData)(vlSelf->DotControl__DOT___19819___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10859_))));
        bufp->chgBit(oldp+4104,(vlSelf->DotControl__DOT___19830___DOT___1_));
        bufp->chgBit(oldp+4105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19818___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19830___DOT___1_))))));
        bufp->chgBit(oldp+4106,(vlSelf->DotControl__DOT___19832___DOT___1_));
        bufp->chgBit(oldp+4107,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19804___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19832___DOT___1_))))));
        bufp->chgBit(oldp+4108,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19723___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10762_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19722___DOT___2_))))));
        bufp->chgBit(oldp+4109,(vlSelf->DotControl__DOT___19837___DOT___1_));
        bufp->chgBit(oldp+4110,(vlSelf->DotControl__DOT___19838___DOT___1_));
        bufp->chgBit(oldp+4111,(vlSelf->DotControl__DOT___19839___DOT___1_));
        bufp->chgBit(oldp+4112,(vlSelf->DotControl__DOT___19840___DOT___1_));
        bufp->chgBit(oldp+4113,(vlSelf->DotControl__DOT___19841___DOT___1_));
        bufp->chgBit(oldp+4114,(((~ (IData)(vlSelf->DotControl__DOT___19739___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10874_))));
        bufp->chgBit(oldp+4115,(vlSelf->DotControl__DOT___19846___DOT___1_));
        bufp->chgBit(oldp+4116,(vlSelf->DotControl__DOT___19847___DOT___1_));
        bufp->chgBit(oldp+4117,(vlSelf->DotControl__DOT___19849___DOT___1_));
        bufp->chgBit(oldp+4118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19748___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19746___DOT___1_))))));
        bufp->chgBit(oldp+4119,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19746___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19748___DOT___2_))))));
        bufp->chgBit(oldp+4120,(vlSelf->DotControl__DOT___19851___DOT___1_));
        bufp->chgBit(oldp+4121,(((~ (IData)(vlSelf->DotControl__DOT___19786___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10815_))));
        bufp->chgBit(oldp+4122,(vlSelf->DotControl__DOT___19852___DOT___2_));
        bufp->chgBit(oldp+4123,(((~ (IData)(vlSelf->DotControl__DOT___19780___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10800_))));
        bufp->chgBit(oldp+4124,(vlSelf->DotControl__DOT___19853___DOT___2_));
        bufp->chgBit(oldp+4125,(vlSelf->DotControl__DOT___19854___DOT___1_));
        bufp->chgBit(oldp+4126,(vlSelf->DotControl__DOT___19855___DOT___1_));
        bufp->chgBit(oldp+4127,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19755___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___10692_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19657___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19564___DOT___1_)))))));
        bufp->chgBit(oldp+4128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19657___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19564___DOT___1_))))));
        bufp->chgBit(oldp+4129,((1U & (~ (IData)(vlSelf->DotControl__DOT___10789_)))));
        bufp->chgBit(oldp+4130,(((~ ((~ ((IData)(vlSelf->DotControl__DOT___19755___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___10692_))) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___19657___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19564___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___10789_))));
        bufp->chgBit(oldp+4131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10789_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19754___DOT___2_))))));
        bufp->chgBit(oldp+4132,(vlSelf->DotControl__DOT___19859___DOT___1_));
        bufp->chgBit(oldp+4133,(vlSelf->DotControl__DOT___19860___DOT___1_));
        bufp->chgBit(oldp+4134,(vlSelf->DotControl__DOT___19861___DOT___1_));
        bufp->chgBit(oldp+4135,(((IData)(vlSelf->DotControl__DOT___19859___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___10893_))));
        bufp->chgBit(oldp+4136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19855___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10896_)))));
        bufp->chgBit(oldp+4137,(vlSelf->DotControl__DOT___19867___DOT___1_));
        bufp->chgBit(oldp+4138,(vlSelf->DotControl__DOT___19868___DOT___1_));
        bufp->chgBit(oldp+4139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10805_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19771___DOT___1_))))));
        bufp->chgBit(oldp+4140,(vlSelf->DotControl__DOT___19869___DOT___1_));
        bufp->chgBit(oldp+4141,(vlSelf->DotControl__DOT___19870___DOT___2_));
        bufp->chgBit(oldp+4142,(((~ (IData)(vlSelf->DotControl__DOT___19870___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10902_))));
        bufp->chgBit(oldp+4143,(vlSelf->DotControl__DOT___19874___DOT___1_));
        bufp->chgBit(oldp+4144,(((~ (IData)(vlSelf->DotControl__DOT___19869___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10906_))));
        bufp->chgBit(oldp+4145,(((~ (IData)(vlSelf->DotControl__DOT___19868___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10908_))));
        bufp->chgBit(oldp+4146,(vlSelf->DotControl__DOT___19879___DOT___1_));
        bufp->chgBit(oldp+4147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19867___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19879___DOT___1_))))));
        bufp->chgBit(oldp+4148,(vlSelf->DotControl__DOT___19881___DOT___1_));
        bufp->chgBit(oldp+4149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19853___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19881___DOT___1_))))));
        bufp->chgBit(oldp+4150,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19770___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10808_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19769___DOT___2_))))));
        bufp->chgBit(oldp+4151,(vlSelf->DotControl__DOT___19886___DOT___1_));
        bufp->chgBit(oldp+4152,(vlSelf->DotControl__DOT___19887___DOT___1_));
        bufp->chgBit(oldp+4153,(vlSelf->DotControl__DOT___19888___DOT___1_));
        bufp->chgBit(oldp+4154,(vlSelf->DotControl__DOT___19889___DOT___1_));
        bufp->chgBit(oldp+4155,(vlSelf->DotControl__DOT___19890___DOT___1_));
        bufp->chgBit(oldp+4156,(((~ (IData)(vlSelf->DotControl__DOT___19785___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10923_))));
        bufp->chgBit(oldp+4157,(vlSelf->DotControl__DOT___19895___DOT___1_));
        bufp->chgBit(oldp+4158,(vlSelf->DotControl__DOT___19896___DOT___1_));
        bufp->chgBit(oldp+4159,(vlSelf->DotControl__DOT___19898___DOT___1_));
        bufp->chgBit(oldp+4160,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19794___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19792___DOT___1_))))));
        bufp->chgBit(oldp+4161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19792___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19794___DOT___2_))))));
        bufp->chgBit(oldp+4162,(vlSelf->DotControl__DOT___19900___DOT___1_));
        bufp->chgBit(oldp+4163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19851___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19900___DOT___1_))))));
        bufp->chgBit(oldp+4164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10933_)))));
        bufp->chgBit(oldp+4165,(vlSelf->DotControl__DOT___19907___DOT___2_));
        bufp->chgBit(oldp+4166,(vlSelf->DotControl__DOT___19908___DOT___1_));
        bufp->chgBit(oldp+4167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19847___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19744___DOT___1_))))));
        bufp->chgBit(oldp+4168,(vlSelf->DotControl__DOT___19953___DOT___1_));
        bufp->chgBit(oldp+4169,(((~ (IData)(vlSelf->DotControl__DOT___19840___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10865_))));
        bufp->chgBit(oldp+4170,(vlSelf->DotControl__DOT___19910___DOT___2_));
        bufp->chgBit(oldp+4171,(vlSelf->DotControl__DOT___19911___DOT___1_));
        bufp->chgBit(oldp+4172,(vlSelf->DotControl__DOT___19912___DOT___1_));
        bufp->chgBit(oldp+4173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10839_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10846_)))));
        bufp->chgBit(oldp+4174,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_))))));
        bufp->chgBit(oldp+4175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)))))));
        bufp->chgBit(oldp+4176,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))))));
        bufp->chgBit(oldp+4177,(vlSelf->DotControl__DOT___19917___DOT___1_));
        bufp->chgBit(oldp+4178,(vlSelf->DotControl__DOT___19921___DOT___1_));
        bufp->chgBit(oldp+4179,(vlSelf->DotControl__DOT___19922___DOT___1_));
        bufp->chgBit(oldp+4180,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19825___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10758_))))));
        bufp->chgBit(oldp+4181,(vlSelf->DotControl__DOT___19923___DOT___1_));
        bufp->chgBit(oldp+4182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19812___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19811___DOT___1_))))));
        bufp->chgBit(oldp+4183,(vlSelf->DotControl__DOT___19924___DOT___1_));
        bufp->chgBit(oldp+4184,(vlSelf->DotControl__DOT___19925___DOT___2_));
        bufp->chgBit(oldp+4185,(((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19924___DOT___1_))));
        bufp->chgBit(oldp+4186,(vlSelf->DotControl__DOT___19928___DOT___1_));
        bufp->chgBit(oldp+4187,(vlSelf->DotControl__DOT___19929___DOT___1_));
        bufp->chgBit(oldp+4188,(vlSelf->DotControl__DOT___19931___DOT___1_));
        bufp->chgBit(oldp+4189,(vlSelf->DotControl__DOT___19932___DOT___1_));
        bufp->chgBit(oldp+4190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19921___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19932___DOT___1_))))));
        bufp->chgBit(oldp+4191,(vlSelf->DotControl__DOT___19934___DOT___1_));
        bufp->chgBit(oldp+4192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19911___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19934___DOT___1_))))));
        bufp->chgBit(oldp+4193,(vlSelf->DotControl__DOT___19938___DOT___1_));
        bufp->chgBit(oldp+4194,(((~ (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10758_))));
        bufp->chgBit(oldp+4195,(vlSelf->DotControl__DOT___19943___DOT___2_));
        bufp->chgBit(oldp+4196,(vlSelf->DotControl__DOT___19947___DOT___1_));
        bufp->chgBit(oldp+4197,(((IData)(vlSelf->DotControl__DOT___10976_) 
                                 | (IData)(vlSelf->DotControl__DOT___19947___DOT___1_))));
        bufp->chgBit(oldp+4198,(((~ (IData)(vlSelf->DotControl__DOT___19839___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10980_))));
        bufp->chgBit(oldp+4199,(vlSelf->DotControl__DOT___19952___DOT___1_));
        bufp->chgBit(oldp+4200,(vlSelf->DotControl__DOT___19953___DOT___2_));
        bufp->chgBit(oldp+4201,(vlSelf->DotControl__DOT___19954___DOT___1_));
        bufp->chgBit(oldp+4202,(vlSelf->DotControl__DOT___19955___DOT___2_));
        bufp->chgBit(oldp+4203,(vlSelf->DotControl__DOT___19956___DOT___1_));
        bufp->chgBit(oldp+4204,(vlSelf->DotControl__DOT___19957___DOT___1_));
        bufp->chgBit(oldp+4205,(vlSelf->DotControl__DOT___19959___DOT___1_));
        bufp->chgBit(oldp+4206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19896___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19790___DOT___1_))))));
        bufp->chgBit(oldp+4207,(vlSelf->DotControl__DOT___20002___DOT___1_));
        bufp->chgBit(oldp+4208,(((~ (IData)(vlSelf->DotControl__DOT___19889___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10914_))));
        bufp->chgBit(oldp+4209,(vlSelf->DotControl__DOT___19961___DOT___2_));
        bufp->chgBit(oldp+4210,(vlSelf->DotControl__DOT___19962___DOT___1_));
        bufp->chgBit(oldp+4211,(vlSelf->DotControl__DOT___19963___DOT___1_));
        bufp->chgBit(oldp+4212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10888_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10895_)))));
        bufp->chgBit(oldp+4213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)))))));
        bufp->chgBit(oldp+4214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_))))));
        bufp->chgBit(oldp+4215,(vlSelf->DotControl__DOT___19968___DOT___1_));
        bufp->chgBit(oldp+4216,(vlSelf->DotControl__DOT___19971___DOT___1_));
        bufp->chgBit(oldp+4217,(vlSelf->DotControl__DOT___19972___DOT___1_));
        bufp->chgBit(oldp+4218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10805_))))));
        bufp->chgBit(oldp+4219,(vlSelf->DotControl__DOT___19973___DOT___1_));
        bufp->chgBit(oldp+4220,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19860___DOT___1_))))));
        bufp->chgBit(oldp+4221,(vlSelf->DotControl__DOT___19974___DOT___1_));
        bufp->chgBit(oldp+4222,(vlSelf->DotControl__DOT___19975___DOT___2_));
        bufp->chgBit(oldp+4223,(((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19974___DOT___1_))));
        bufp->chgBit(oldp+4224,(vlSelf->DotControl__DOT___19978___DOT___1_));
        bufp->chgBit(oldp+4225,(vlSelf->DotControl__DOT___19979___DOT___1_));
        bufp->chgBit(oldp+4226,(vlSelf->DotControl__DOT___19981___DOT___1_));
        bufp->chgBit(oldp+4227,(vlSelf->DotControl__DOT___19982___DOT___1_));
        bufp->chgBit(oldp+4228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19971___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19982___DOT___1_))))));
        bufp->chgBit(oldp+4229,(vlSelf->DotControl__DOT___19984___DOT___1_));
        bufp->chgBit(oldp+4230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19962___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19984___DOT___1_))))));
        bufp->chgBit(oldp+4231,(vlSelf->DotControl__DOT___19988___DOT___1_));
        bufp->chgBit(oldp+4232,(((~ (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10805_))));
        bufp->chgBit(oldp+4233,(vlSelf->DotControl__DOT___19991___DOT___1_));
        bufp->chgBit(oldp+4234,(vlSelf->DotControl__DOT___19992___DOT___2_));
        bufp->chgBit(oldp+4235,(vlSelf->DotControl__DOT___19996___DOT___1_));
        bufp->chgBit(oldp+4236,(((IData)(vlSelf->DotControl__DOT___11025_) 
                                 | (IData)(vlSelf->DotControl__DOT___19996___DOT___1_))));
        bufp->chgBit(oldp+4237,(((~ (IData)(vlSelf->DotControl__DOT___19888___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11029_))));
        bufp->chgBit(oldp+4238,(vlSelf->DotControl__DOT___20001___DOT___1_));
        bufp->chgBit(oldp+4239,(vlSelf->DotControl__DOT___20002___DOT___2_));
        bufp->chgBit(oldp+4240,(vlSelf->DotControl__DOT___20003___DOT___1_));
        bufp->chgBit(oldp+4241,(vlSelf->DotControl__DOT___20004___DOT___2_));
        bufp->chgBit(oldp+4242,(vlSelf->DotControl__DOT___20005___DOT___1_));
        bufp->chgBit(oldp+4243,(vlSelf->DotControl__DOT___20006___DOT___1_));
        bufp->chgBit(oldp+4244,(((IData)(vlSelf->DotControl__DOT___10988_) 
                                 & (IData)(vlSelf->DotControl__DOT___11037_))));
        bufp->chgBit(oldp+4245,(vlSelf->DotControl__DOT___20009___DOT___1_));
        bufp->chgBit(oldp+4246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))));
        bufp->chgBit(oldp+4247,(vlSelf->DotControl__DOT___20014___DOT___1_));
        bufp->chgBit(oldp+4248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_))))));
        bufp->chgBit(oldp+4249,(vlSelf->DotControl__DOT___20015___DOT___1_));
        bufp->chgBit(oldp+4250,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19910___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10979_)))));
        bufp->chgBit(oldp+4251,(((~ (IData)(vlSelf->DotControl__DOT___19912___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10950_))));
        bufp->chgBit(oldp+4252,(vlSelf->DotControl__DOT___20016___DOT___2_));
        bufp->chgBit(oldp+4253,(((IData)(vlSelf->DotControl__DOT___10839_) 
                                 & (IData)(vlSelf->DotControl__DOT___10948_))));
        bufp->chgBit(oldp+4254,(vlSelf->DotControl__DOT___20017___DOT___2_));
        bufp->chgBit(oldp+4255,(vlSelf->DotControl__DOT___20018___DOT___1_));
        bufp->chgBit(oldp+4256,(vlSelf->DotControl__DOT___20019___DOT___2_));
        bufp->chgBit(oldp+4257,(vlSelf->DotControl__DOT___20020___DOT___1_));
        bufp->chgBit(oldp+4258,(vlSelf->DotControl__DOT___20021___DOT___1_));
        bufp->chgBit(oldp+4259,(vlSelf->DotControl__DOT___20022___DOT___1_));
        bufp->chgBit(oldp+4260,(vlSelf->DotControl__DOT___20023___DOT___1_));
        bufp->chgBit(oldp+4261,(vlSelf->DotControl__DOT___20024___DOT___1_));
        bufp->chgBit(oldp+4262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10853_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10957_)))));
        bufp->chgBit(oldp+4263,(((~ (IData)(vlSelf->DotControl__DOT___19917___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10943_))));
        bufp->chgBit(oldp+4264,(vlSelf->DotControl__DOT___20025___DOT___2_));
        bufp->chgBit(oldp+4265,(vlSelf->DotControl__DOT___20026___DOT___1_));
        bufp->chgBit(oldp+4266,(vlSelf->DotControl__DOT___20028___DOT___2_));
        bufp->chgBit(oldp+4267,(vlSelf->DotControl__DOT___20029___DOT___1_));
        bufp->chgBit(oldp+4268,(vlSelf->DotControl__DOT___20030___DOT___1_));
        bufp->chgBit(oldp+4269,(vlSelf->DotControl__DOT___20031___DOT___1_));
        bufp->chgBit(oldp+4270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20025___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20031___DOT___1_))))));
        bufp->chgBit(oldp+4271,(vlSelf->DotControl__DOT___20034___DOT___1_));
        bufp->chgBit(oldp+4272,(vlSelf->DotControl__DOT___20035___DOT___1_));
        bufp->chgBit(oldp+4273,(vlSelf->DotControl__DOT___20036___DOT___1_));
        bufp->chgBit(oldp+4274,(vlSelf->DotControl__DOT___20038___DOT___1_));
        bufp->chgBit(oldp+4275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10577_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10970_)))));
        bufp->chgBit(oldp+4276,(vlSelf->DotControl__DOT___20039___DOT___1_));
        bufp->chgBit(oldp+4277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20039___DOT___1_))))));
        bufp->chgBit(oldp+4278,(((~ (IData)(vlSelf->DotControl__DOT___20038___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11071_))));
        bufp->chgBit(oldp+4279,(vlSelf->DotControl__DOT___20044___DOT___1_));
        bufp->chgBit(oldp+4280,(vlSelf->DotControl__DOT___20045___DOT___1_));
        bufp->chgBit(oldp+4281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19931___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19929___DOT___1_))))));
        bufp->chgBit(oldp+4282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19929___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19931___DOT___1_))))));
        bufp->chgBit(oldp+4283,(((IData)(vlSelf->DotControl__DOT___11066_) 
                                 & (IData)(vlSelf->DotControl__DOT___11079_))));
        bufp->chgBit(oldp+4284,(vlSelf->DotControl__DOT___20053___DOT___1_));
        bufp->chgBit(oldp+4285,(vlSelf->DotControl__DOT___20053___DOT___2_));
        bufp->chgBit(oldp+4286,(vlSelf->DotControl__DOT___20056___DOT___1_));
        bufp->chgBit(oldp+4287,(vlSelf->DotControl__DOT___20060___DOT___1_));
        bufp->chgBit(oldp+4288,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19957___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19955___DOT___2_))))));
        bufp->chgBit(oldp+4289,(vlSelf->DotControl__DOT___20061___DOT___2_));
        bufp->chgBit(oldp+4290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19955___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19957___DOT___1_))))));
        bufp->chgBit(oldp+4291,(vlSelf->DotControl__DOT___20064___DOT___1_));
        bufp->chgBit(oldp+4292,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19961___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11028_)))));
        bufp->chgBit(oldp+4293,(((~ (IData)(vlSelf->DotControl__DOT___19963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11000_))));
        bufp->chgBit(oldp+4294,(vlSelf->DotControl__DOT___20065___DOT___2_));
        bufp->chgBit(oldp+4295,(((IData)(vlSelf->DotControl__DOT___10888_) 
                                 & (IData)(vlSelf->DotControl__DOT___10999_))));
        bufp->chgBit(oldp+4296,(vlSelf->DotControl__DOT___20066___DOT___2_));
        bufp->chgBit(oldp+4297,(vlSelf->DotControl__DOT___20067___DOT___1_));
        bufp->chgBit(oldp+4298,(vlSelf->DotControl__DOT___20068___DOT___2_));
        bufp->chgBit(oldp+4299,(vlSelf->DotControl__DOT___20069___DOT___1_));
        bufp->chgBit(oldp+4300,(vlSelf->DotControl__DOT___20070___DOT___1_));
        bufp->chgBit(oldp+4301,(vlSelf->DotControl__DOT___20071___DOT___1_));
        bufp->chgBit(oldp+4302,(vlSelf->DotControl__DOT___20072___DOT___1_));
        bufp->chgBit(oldp+4303,(vlSelf->DotControl__DOT___20073___DOT___1_));
        bufp->chgBit(oldp+4304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11007_)))));
        bufp->chgBit(oldp+4305,(((~ (IData)(vlSelf->DotControl__DOT___19968___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10994_))));
        bufp->chgBit(oldp+4306,(vlSelf->DotControl__DOT___20074___DOT___2_));
        bufp->chgBit(oldp+4307,(vlSelf->DotControl__DOT___20075___DOT___1_));
        bufp->chgBit(oldp+4308,(vlSelf->DotControl__DOT___20077___DOT___2_));
        bufp->chgBit(oldp+4309,(vlSelf->DotControl__DOT___20078___DOT___1_));
        bufp->chgBit(oldp+4310,(vlSelf->DotControl__DOT___20079___DOT___1_));
        bufp->chgBit(oldp+4311,(vlSelf->DotControl__DOT___20080___DOT___1_));
        bufp->chgBit(oldp+4312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20074___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20080___DOT___1_))))));
        bufp->chgBit(oldp+4313,(vlSelf->DotControl__DOT___20083___DOT___1_));
        bufp->chgBit(oldp+4314,(vlSelf->DotControl__DOT___20084___DOT___1_));
        bufp->chgBit(oldp+4315,(vlSelf->DotControl__DOT___20085___DOT___1_));
        bufp->chgBit(oldp+4316,(vlSelf->DotControl__DOT___20087___DOT___1_));
        bufp->chgBit(oldp+4317,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10620_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11020_)))));
        bufp->chgBit(oldp+4318,(vlSelf->DotControl__DOT___20088___DOT___1_));
        bufp->chgBit(oldp+4319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_))))));
        bufp->chgBit(oldp+4320,(((~ (IData)(vlSelf->DotControl__DOT___20087___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11120_))));
        bufp->chgBit(oldp+4321,(vlSelf->DotControl__DOT___20093___DOT___1_));
        bufp->chgBit(oldp+4322,(vlSelf->DotControl__DOT___20094___DOT___1_));
        bufp->chgBit(oldp+4323,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19981___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19979___DOT___1_))))));
        bufp->chgBit(oldp+4324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19979___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19981___DOT___1_))))));
        bufp->chgBit(oldp+4325,(((IData)(vlSelf->DotControl__DOT___11115_) 
                                 & (IData)(vlSelf->DotControl__DOT___11128_))));
        bufp->chgBit(oldp+4326,(vlSelf->DotControl__DOT___20102___DOT___1_));
        bufp->chgBit(oldp+4327,(vlSelf->DotControl__DOT___20102___DOT___2_));
        bufp->chgBit(oldp+4328,(((~ (IData)(vlSelf->DotControl__DOT___20102___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11132_))));
        bufp->chgBit(oldp+4329,(((~ (IData)(vlSelf->DotControl__DOT___20102___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11024_))));
        bufp->chgBit(oldp+4330,(vlSelf->DotControl__DOT___20105___DOT___2_));
        bufp->chgBit(oldp+4331,(vlSelf->DotControl__DOT___20106___DOT___1_));
        bufp->chgBit(oldp+4332,(vlSelf->DotControl__DOT___20109___DOT___1_));
        bufp->chgBit(oldp+4333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20006___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20004___DOT___2_))))));
        bufp->chgBit(oldp+4334,(vlSelf->DotControl__DOT___20110___DOT___2_));
        bufp->chgBit(oldp+4335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20004___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20006___DOT___1_))))));
        bufp->chgBit(oldp+4336,(((IData)(vlSelf->DotControl__DOT___11092_) 
                                 | (IData)(vlSelf->DotControl__DOT___11141_))));
        bufp->chgBit(oldp+4337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11143_)))));
        bufp->chgBit(oldp+4338,(vlSelf->DotControl__DOT___20118___DOT___2_));
        bufp->chgBit(oldp+4339,(((~ (IData)(vlSelf->DotControl__DOT___19953___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11088_))));
        bufp->chgBit(oldp+4340,(vlSelf->DotControl__DOT___20119___DOT___2_));
        bufp->chgBit(oldp+4341,(vlSelf->DotControl__DOT___20120___DOT___1_));
        bufp->chgBit(oldp+4342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19943___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11078_)))));
        bufp->chgBit(oldp+4343,(vlSelf->DotControl__DOT___20121___DOT___1_));
        bufp->chgBit(oldp+4344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20036___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20016___DOT___2_))))));
        bufp->chgBit(oldp+4345,(vlSelf->DotControl__DOT___20122___DOT___1_));
        bufp->chgBit(oldp+4346,(vlSelf->DotControl__DOT___20123___DOT___1_));
        bufp->chgBit(oldp+4347,(((IData)(vlSelf->DotControl__DOT___10576_) 
                                 | (IData)(vlSelf->DotControl__DOT___19439___DOT___1_))));
        bufp->chgBit(oldp+4348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___10576_) 
                                          | (IData)(vlSelf->DotControl__DOT___19439___DOT___1_))))));
        bufp->chgBit(oldp+4349,(vlSelf->DotControl__DOT___20126___DOT___1_));
        bufp->chgBit(oldp+4350,(vlSelf->DotControl__DOT___20127___DOT___1_));
        bufp->chgBit(oldp+4351,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20019___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10945_))))));
        bufp->chgBit(oldp+4352,(vlSelf->DotControl__DOT___20128___DOT___2_));
        bufp->chgBit(oldp+4353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20030___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20028___DOT___2_))))));
        bufp->chgBit(oldp+4354,(vlSelf->DotControl__DOT___20130___DOT___2_));
        bufp->chgBit(oldp+4355,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20028___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20030___DOT___1_))))));
        bufp->chgBit(oldp+4356,(((~ (IData)(vlSelf->DotControl__DOT___20020___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10839_))));
        bufp->chgBit(oldp+4357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19805___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20020___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10839_))))));
        bufp->chgBit(oldp+4358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19805___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10839_)))));
        bufp->chgBit(oldp+4359,(vlSelf->DotControl__DOT___20136___DOT___2_));
        bufp->chgBit(oldp+4360,(((IData)(vlSelf->DotControl__DOT___11160_) 
                                 | (IData)(vlSelf->DotControl__DOT___11165_))));
        bufp->chgBit(oldp+4361,(vlSelf->DotControl__DOT___20140___DOT___1_));
        bufp->chgBit(oldp+4362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20035___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20022___DOT___1_))))));
        bufp->chgBit(oldp+4363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20022___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20035___DOT___1_))))));
        bufp->chgBit(oldp+4364,(vlSelf->DotControl__DOT___20142___DOT___1_));
        bufp->chgBit(oldp+4365,(vlSelf->DotControl__DOT___20143___DOT___1_));
        bufp->chgBit(oldp+4366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20044___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10577_))))));
        bufp->chgBit(oldp+4367,(((~ (IData)(vlSelf->DotControl__DOT___20024___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11062_))));
        bufp->chgBit(oldp+4368,(vlSelf->DotControl__DOT___20144___DOT___2_));
        bufp->chgBit(oldp+4369,(vlSelf->DotControl__DOT___20145___DOT___1_));
        bufp->chgBit(oldp+4370,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10853_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10758_))))));
        bufp->chgBit(oldp+4371,(vlSelf->DotControl__DOT___20146___DOT___1_));
        bufp->chgBit(oldp+4372,(vlSelf->DotControl__DOT___20147___DOT___1_));
        bufp->chgBit(oldp+4373,(vlSelf->DotControl__DOT___20148___DOT___1_));
        bufp->chgBit(oldp+4374,(vlSelf->DotControl__DOT___20149___DOT___1_));
        bufp->chgBit(oldp+4375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20145___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20149___DOT___1_))))));
        bufp->chgBit(oldp+4376,(vlSelf->DotControl__DOT___20151___DOT___1_));
        bufp->chgBit(oldp+4377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20144___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___11180_))))));
        bufp->chgBit(oldp+4378,(vlSelf->DotControl__DOT___20155___DOT___1_));
        bufp->chgBit(oldp+4379,(vlSelf->DotControl__DOT___20156___DOT___1_));
        bufp->chgBit(oldp+4380,(((~ (IData)(vlSelf->DotControl__DOT___20121___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11185_))));
        bufp->chgBit(oldp+4381,(((~ (IData)(vlSelf->DotControl__DOT___20120___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11187_))));
        bufp->chgBit(oldp+4382,(vlSelf->DotControl__DOT___20161___DOT___1_));
        bufp->chgBit(oldp+4383,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20056___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20053___DOT___1_))))));
        bufp->chgBit(oldp+4384,(vlSelf->DotControl__DOT___20162___DOT___2_));
        bufp->chgBit(oldp+4385,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20053___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20056___DOT___1_))))));
        bufp->chgBit(oldp+4386,(vlSelf->DotControl__DOT___20164___DOT___1_));
    }
}
