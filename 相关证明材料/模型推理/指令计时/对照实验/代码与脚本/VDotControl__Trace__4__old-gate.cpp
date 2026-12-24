// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_4(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_4\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 17496);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                              & (IData)(vlSelf->DotControl__DOT___02505_))));
        bufp->chgBit(oldp+1,(vlSelf->DotControl__DOT___24598___DOT___1_));
        bufp->chgBit(oldp+2,(vlSelf->DotControl__DOT___24599___DOT___1_));
        bufp->chgBit(oldp+3,(vlSelf->DotControl__DOT___24601___DOT___1_));
        bufp->chgBit(oldp+4,(vlSelf->DotControl__DOT___24602___DOT___1_));
        bufp->chgBit(oldp+5,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24595___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___24602___DOT___1_))))));
        bufp->chgBit(oldp+6,(vlSelf->DotControl__DOT___24605___DOT___1_));
        bufp->chgBit(oldp+7,(vlSelf->DotControl__DOT___24702___DOT___0_));
        bufp->chgBit(oldp+8,(vlSelf->DotControl__DOT___24607___DOT___1_));
        bufp->chgBit(oldp+9,(vlSelf->DotControl__DOT___24611___DOT___1_));
        bufp->chgBit(oldp+10,(((~ (IData)(vlSelf->DotControl__DOT___24594___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___02889_))));
        bufp->chgBit(oldp+11,(vlSelf->DotControl__DOT___24615___DOT___1_));
        bufp->chgBit(oldp+12,(vlSelf->DotControl__DOT___24616___DOT___1_));
        bufp->chgBit(oldp+13,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))))));
        bufp->chgBit(oldp+14,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_))))));
        bufp->chgBit(oldp+15,((1U & ((IData)(vlSelf->DotControl__DOT___02893_) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)))))));
        bufp->chgBit(oldp+16,(vlSelf->DotControl__DOT___24621___DOT___1_));
        bufp->chgBit(oldp+17,(vlSelf->DotControl__DOT___24622___DOT___1_));
        bufp->chgBit(oldp+18,(vlSelf->DotControl__DOT___24622___DOT___2_));
        bufp->chgBit(oldp+19,(vlSelf->DotControl__DOT___24624___DOT___1_));
        bufp->chgBit(oldp+20,(vlSelf->DotControl__DOT___24626___DOT___1_));
        bufp->chgBit(oldp+21,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24593___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24626___DOT___1_))))));
        bufp->chgBit(oldp+22,(vlSelf->DotControl__DOT___24631___DOT___1_));
        bufp->chgBit(oldp+23,(vlSelf->DotControl__DOT___24632___DOT___1_));
        bufp->chgBit(oldp+24,(vlSelf->DotControl__DOT___24635___DOT___1_));
        bufp->chgBit(oldp+25,(((~ (IData)(vlSelf->DotControl__DOT___24579___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___02851_))));
        bufp->chgBit(oldp+26,(vlSelf->DotControl__DOT___24637___DOT___2_));
        bufp->chgBit(oldp+27,(vlSelf->DotControl__DOT___24638___DOT___1_));
        bufp->chgBit(oldp+28,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24551___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___02838_))) 
                                     | (IData)(vlSelf->DotControl__DOT___02848_)))));
        bufp->chgBit(oldp+29,(((~ (IData)(vlSelf->DotControl__DOT___24560___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___02829_))));
        bufp->chgBit(oldp+30,(vlSelf->DotControl__DOT___24639___DOT___2_));
        bufp->chgBit(oldp+31,(vlSelf->DotControl__DOT___24640___DOT___1_));
        bufp->chgBit(oldp+32,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                               & (IData)(vlSelf->DotControl__DOT___02521_))));
        bufp->chgBit(oldp+33,(vlSelf->DotControl__DOT___24642___DOT___1_));
        bufp->chgBit(oldp+34,(vlSelf->DotControl__DOT___24643___DOT___1_));
        bufp->chgBit(oldp+35,(vlSelf->DotControl__DOT___24645___DOT___1_));
        bufp->chgBit(oldp+36,(vlSelf->DotControl__DOT___24646___DOT___1_));
        bufp->chgBit(oldp+37,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24639___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24646___DOT___1_))))));
        bufp->chgBit(oldp+38,(vlSelf->DotControl__DOT___24649___DOT___1_));
        bufp->chgBit(oldp+39,(vlSelf->DotControl__DOT___24749___DOT___0_));
        bufp->chgBit(oldp+40,(vlSelf->DotControl__DOT___24651___DOT___1_));
        bufp->chgBit(oldp+41,(vlSelf->DotControl__DOT___24655___DOT___1_));
        bufp->chgBit(oldp+42,(((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___02933_))));
        bufp->chgBit(oldp+43,(vlSelf->DotControl__DOT___24659___DOT___1_));
        bufp->chgBit(oldp+44,(vlSelf->DotControl__DOT___24660___DOT___1_));
        bufp->chgBit(oldp+45,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))))));
        bufp->chgBit(oldp+46,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_))))));
        bufp->chgBit(oldp+47,((1U & ((IData)(vlSelf->DotControl__DOT___02937_) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)))))));
        bufp->chgBit(oldp+48,(vlSelf->DotControl__DOT___24665___DOT___1_));
        bufp->chgBit(oldp+49,(vlSelf->DotControl__DOT___24666___DOT___1_));
        bufp->chgBit(oldp+50,(vlSelf->DotControl__DOT___24666___DOT___2_));
        bufp->chgBit(oldp+51,(vlSelf->DotControl__DOT___24668___DOT___1_));
        bufp->chgBit(oldp+52,(vlSelf->DotControl__DOT___24670___DOT___1_));
        bufp->chgBit(oldp+53,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24637___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24670___DOT___1_))))));
        bufp->chgBit(oldp+54,(vlSelf->DotControl__DOT___24675___DOT___1_));
        bufp->chgBit(oldp+55,(vlSelf->DotControl__DOT___24676___DOT___1_));
        bufp->chgBit(oldp+56,(vlSelf->DotControl__DOT___24679___DOT___1_));
        bufp->chgBit(oldp+57,(((IData)(vlSelf->DotControl__DOT___02912_) 
                               & (IData)(vlSelf->DotControl__DOT___02956_))));
        bufp->chgBit(oldp+58,(vlSelf->DotControl__DOT___24682___DOT___1_));
        bufp->chgBit(oldp+59,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))));
        bufp->chgBit(oldp+60,(vlSelf->DotControl__DOT___24687___DOT___1_));
        bufp->chgBit(oldp+61,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_))))));
        bufp->chgBit(oldp+62,(vlSelf->DotControl__DOT___24688___DOT___2_));
        bufp->chgBit(oldp+63,(vlSelf->DotControl__DOT___24723___DOT___1_));
        bufp->chgBit(oldp+64,(vlSelf->DotControl__DOT___24690___DOT___2_));
        bufp->chgBit(oldp+65,(vlSelf->DotControl__DOT___24691___DOT___1_));
        bufp->chgBit(oldp+66,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24601___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24596___DOT___1_))))));
        bufp->chgBit(oldp+67,(vlSelf->DotControl__DOT___24692___DOT___1_));
        bufp->chgBit(oldp+68,(((IData)(vlSelf->DotControl__DOT___02873_) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_))))));
        bufp->chgBit(oldp+69,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_))))));
        bufp->chgBit(oldp+70,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24692___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___02971_)))));
        bufp->chgBit(oldp+71,(vlSelf->DotControl__DOT___24699___DOT___1_));
        bufp->chgBit(oldp+72,(((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___24702___DOT___0_))));
        bufp->chgBit(oldp+73,(((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___02661_))));
        bufp->chgBit(oldp+74,(((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___02724_))));
        bufp->chgBit(oldp+75,((((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02661_)) 
                               | ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___02724_)))));
        bufp->chgBit(oldp+76,(vlSelf->DotControl__DOT___24704___DOT___1_));
        bufp->chgBit(oldp+77,(vlSelf->DotControl__DOT___24705___DOT___1_));
        bufp->chgBit(oldp+78,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24699___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___24705___DOT___1_))))));
        bufp->chgBit(oldp+79,(vlSelf->DotControl__DOT___24708___DOT___1_));
        bufp->chgBit(oldp+80,(vlSelf->DotControl__DOT___24709___DOT___1_));
        bufp->chgBit(oldp+81,(vlSelf->DotControl__DOT___24710___DOT___1_));
        bufp->chgBit(oldp+82,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24605___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___24702___DOT___0_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___24607___DOT___1_)))))));
        bufp->chgBit(oldp+83,(vlSelf->DotControl__DOT___24711___DOT___1_));
        bufp->chgBit(oldp+84,(vlSelf->DotControl__DOT___24714___DOT___1_));
        bufp->chgBit(oldp+85,(((~ (IData)(vlSelf->DotControl__DOT___24714___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___02893_))));
        bufp->chgBit(oldp+86,(vlSelf->DotControl__DOT___24716___DOT___1_));
        bufp->chgBit(oldp+87,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24710___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___24716___DOT___1_))))));
        bufp->chgBit(oldp+88,(((IData)(vlSelf->DotControl__DOT___02895_) 
                               & (IData)(vlSelf->DotControl__DOT___02993_))));
        bufp->chgBit(oldp+89,(vlSelf->DotControl__DOT___24721___DOT___1_));
        bufp->chgBit(oldp+90,(vlSelf->DotControl__DOT___24722___DOT___1_));
        bufp->chgBit(oldp+91,(vlSelf->DotControl__DOT___24723___DOT___2_));
        bufp->chgBit(oldp+92,(vlSelf->DotControl__DOT___24725___DOT___1_));
        bufp->chgBit(oldp+93,(vlSelf->DotControl__DOT___24727___DOT___1_));
        bufp->chgBit(oldp+94,(vlSelf->DotControl__DOT___24728___DOT___1_));
        bufp->chgBit(oldp+95,(vlSelf->DotControl__DOT___24729___DOT___2_));
        bufp->chgBit(oldp+96,(vlSelf->DotControl__DOT___24734___DOT___1_));
        bufp->chgBit(oldp+97,(vlSelf->DotControl__DOT___24735___DOT___2_));
        bufp->chgBit(oldp+98,(vlSelf->DotControl__DOT___24770___DOT___1_));
        bufp->chgBit(oldp+99,(vlSelf->DotControl__DOT___24737___DOT___2_));
        bufp->chgBit(oldp+100,(vlSelf->DotControl__DOT___24738___DOT___1_));
        bufp->chgBit(oldp+101,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24645___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24640___DOT___1_))))));
        bufp->chgBit(oldp+102,(vlSelf->DotControl__DOT___24739___DOT___1_));
        bufp->chgBit(oldp+103,(((IData)(vlSelf->DotControl__DOT___02917_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_))))));
        bufp->chgBit(oldp+104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_))))));
        bufp->chgBit(oldp+105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24739___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03018_)))));
        bufp->chgBit(oldp+106,(vlSelf->DotControl__DOT___24746___DOT___1_));
        bufp->chgBit(oldp+107,(((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24749___DOT___0_))));
        bufp->chgBit(oldp+108,(((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02689_))));
        bufp->chgBit(oldp+109,(((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02757_))));
        bufp->chgBit(oldp+110,((((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02689_)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___02757_)))));
        bufp->chgBit(oldp+111,(vlSelf->DotControl__DOT___24751___DOT___1_));
        bufp->chgBit(oldp+112,(vlSelf->DotControl__DOT___24752___DOT___1_));
        bufp->chgBit(oldp+113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24746___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24752___DOT___1_))))));
        bufp->chgBit(oldp+114,(vlSelf->DotControl__DOT___24755___DOT___1_));
        bufp->chgBit(oldp+115,(vlSelf->DotControl__DOT___24756___DOT___1_));
        bufp->chgBit(oldp+116,(vlSelf->DotControl__DOT___24757___DOT___1_));
        bufp->chgBit(oldp+117,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24649___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24749___DOT___0_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24651___DOT___1_)))))));
        bufp->chgBit(oldp+118,(vlSelf->DotControl__DOT___24758___DOT___1_));
        bufp->chgBit(oldp+119,(vlSelf->DotControl__DOT___24761___DOT___1_));
        bufp->chgBit(oldp+120,(((~ (IData)(vlSelf->DotControl__DOT___24761___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02937_))));
        bufp->chgBit(oldp+121,(vlSelf->DotControl__DOT___24763___DOT___1_));
        bufp->chgBit(oldp+122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24757___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24763___DOT___1_))))));
        bufp->chgBit(oldp+123,(((IData)(vlSelf->DotControl__DOT___02939_) 
                                & (IData)(vlSelf->DotControl__DOT___03040_))));
        bufp->chgBit(oldp+124,(vlSelf->DotControl__DOT___24768___DOT___1_));
        bufp->chgBit(oldp+125,(vlSelf->DotControl__DOT___24769___DOT___1_));
        bufp->chgBit(oldp+126,(vlSelf->DotControl__DOT___24770___DOT___2_));
        bufp->chgBit(oldp+127,(vlSelf->DotControl__DOT___24772___DOT___1_));
        bufp->chgBit(oldp+128,(vlSelf->DotControl__DOT___24774___DOT___1_));
        bufp->chgBit(oldp+129,(vlSelf->DotControl__DOT___24775___DOT___1_));
        bufp->chgBit(oldp+130,(vlSelf->DotControl__DOT___24776___DOT___2_));
        bufp->chgBit(oldp+131,(vlSelf->DotControl__DOT___24781___DOT___1_));
        bufp->chgBit(oldp+132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24734___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24781___DOT___1_))))));
        bufp->chgBit(oldp+133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03058_)))));
        bufp->chgBit(oldp+134,(vlSelf->DotControl__DOT___24788___DOT___1_));
        bufp->chgBit(oldp+135,(vlSelf->DotControl__DOT___24789___DOT___1_));
        bufp->chgBit(oldp+136,(((IData)(vlSelf->DotControl__DOT___03006_) 
                                | (IData)(vlSelf->DotControl__DOT___02909_))));
        bufp->chgBit(oldp+137,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24708___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24721___DOT___1_))))));
        bufp->chgBit(oldp+138,(((~ (IData)(vlSelf->DotControl__DOT___24691___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02973_))));
        bufp->chgBit(oldp+139,(vlSelf->DotControl__DOT___24791___DOT___2_));
        bufp->chgBit(oldp+140,(vlSelf->DotControl__DOT___24792___DOT___1_));
        bufp->chgBit(oldp+141,(vlSelf->DotControl__DOT___24793___DOT___1_));
        bufp->chgBit(oldp+142,(vlSelf->DotControl__DOT___24795___DOT___1_));
        bufp->chgBit(oldp+143,(vlSelf->DotControl__DOT___24796___DOT___1_));
        bufp->chgBit(oldp+144,(vlSelf->DotControl__DOT___24797___DOT___1_));
        bufp->chgBit(oldp+145,(vlSelf->DotControl__DOT___24798___DOT___1_));
        bufp->chgBit(oldp+146,(((IData)(vlSelf->DotControl__DOT___24796___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___03073_))));
        bufp->chgBit(oldp+147,(vlSelf->DotControl__DOT___24801___DOT___1_));
        bufp->chgBit(oldp+148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24791___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03076_))))));
        bufp->chgBit(oldp+149,(vlSelf->DotControl__DOT___24805___DOT___1_));
        bufp->chgBit(oldp+150,(vlSelf->DotControl__DOT___24806___DOT___1_));
        bufp->chgBit(oldp+151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02987_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24711___DOT___1_))))));
        bufp->chgBit(oldp+152,(((~ (IData)(vlSelf->DotControl__DOT___24704___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02976_))));
        bufp->chgBit(oldp+153,(vlSelf->DotControl__DOT___24807___DOT___2_));
        bufp->chgBit(oldp+154,(vlSelf->DotControl__DOT___24808___DOT___1_));
        bufp->chgBit(oldp+155,(((IData)(vlSelf->DotControl__DOT___02987_) 
                                & (IData)(vlSelf->DotControl__DOT___03085_))));
        bufp->chgBit(oldp+156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24807___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03088_)))));
        bufp->chgBit(oldp+157,(vlSelf->DotControl__DOT___24816___DOT___1_));
        bufp->chgBit(oldp+158,(vlSelf->DotControl__DOT___24818___DOT___1_));
        bufp->chgBit(oldp+159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24805___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24818___DOT___1_))))));
        bufp->chgBit(oldp+160,(vlSelf->DotControl__DOT___24820___DOT___1_));
        bufp->chgBit(oldp+161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24721___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24708___DOT___1_))))));
        bufp->chgBit(oldp+162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24721___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24708___DOT___1_)))))));
        bufp->chgBit(oldp+163,(vlSelf->DotControl__DOT___24823___DOT___1_));
        bufp->chgBit(oldp+164,(vlSelf->DotControl__DOT___24824___DOT___1_));
        bufp->chgBit(oldp+165,(vlSelf->DotControl__DOT___24825___DOT___1_));
        bufp->chgBit(oldp+166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24825___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03096_)))));
        bufp->chgBit(oldp+167,(vlSelf->DotControl__DOT___24828___DOT___1_));
        bufp->chgBit(oldp+168,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24725___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24723___DOT___2_))))));
        bufp->chgBit(oldp+169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24723___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24725___DOT___1_))))));
        bufp->chgBit(oldp+170,(vlSelf->DotControl__DOT___24830___DOT___1_));
        bufp->chgBit(oldp+171,(vlSelf->DotControl__DOT___24831___DOT___1_));
        bufp->chgBit(oldp+172,(vlSelf->DotControl__DOT___24832___DOT___1_));
        bufp->chgBit(oldp+173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24729___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))))));
        bufp->chgBit(oldp+174,(vlSelf->DotControl__DOT___24836___DOT___1_));
        bufp->chgBit(oldp+175,(((IData)(vlSelf->DotControl__DOT___03053_) 
                                | (IData)(vlSelf->DotControl__DOT___02953_))));
        bufp->chgBit(oldp+176,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24755___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24768___DOT___1_))))));
        bufp->chgBit(oldp+177,(((~ (IData)(vlSelf->DotControl__DOT___24738___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03020_))));
        bufp->chgBit(oldp+178,(vlSelf->DotControl__DOT___24838___DOT___2_));
        bufp->chgBit(oldp+179,(vlSelf->DotControl__DOT___24839___DOT___1_));
        bufp->chgBit(oldp+180,(vlSelf->DotControl__DOT___24840___DOT___1_));
        bufp->chgBit(oldp+181,(vlSelf->DotControl__DOT___24842___DOT___1_));
        bufp->chgBit(oldp+182,(vlSelf->DotControl__DOT___24843___DOT___1_));
        bufp->chgBit(oldp+183,(vlSelf->DotControl__DOT___24844___DOT___1_));
        bufp->chgBit(oldp+184,(vlSelf->DotControl__DOT___24845___DOT___1_));
        bufp->chgBit(oldp+185,(((IData)(vlSelf->DotControl__DOT___24843___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___03120_))));
        bufp->chgBit(oldp+186,(vlSelf->DotControl__DOT___24848___DOT___1_));
        bufp->chgBit(oldp+187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24838___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03123_))))));
        bufp->chgBit(oldp+188,(vlSelf->DotControl__DOT___24852___DOT___1_));
        bufp->chgBit(oldp+189,(vlSelf->DotControl__DOT___24853___DOT___1_));
        bufp->chgBit(oldp+190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03034_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_))))));
        bufp->chgBit(oldp+191,(((~ (IData)(vlSelf->DotControl__DOT___24751___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03023_))));
        bufp->chgBit(oldp+192,(vlSelf->DotControl__DOT___24854___DOT___2_));
        bufp->chgBit(oldp+193,(vlSelf->DotControl__DOT___24855___DOT___1_));
        bufp->chgBit(oldp+194,(((IData)(vlSelf->DotControl__DOT___03034_) 
                                & (IData)(vlSelf->DotControl__DOT___03132_))));
        bufp->chgBit(oldp+195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24854___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03135_)))));
        bufp->chgBit(oldp+196,(vlSelf->DotControl__DOT___24863___DOT___1_));
        bufp->chgBit(oldp+197,(vlSelf->DotControl__DOT___24865___DOT___1_));
        bufp->chgBit(oldp+198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24852___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24865___DOT___1_))))));
        bufp->chgBit(oldp+199,(vlSelf->DotControl__DOT___24867___DOT___1_));
        bufp->chgBit(oldp+200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24768___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24755___DOT___1_))))));
        bufp->chgBit(oldp+201,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24768___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24755___DOT___1_)))))));
        bufp->chgBit(oldp+202,(vlSelf->DotControl__DOT___24870___DOT___1_));
        bufp->chgBit(oldp+203,(vlSelf->DotControl__DOT___24871___DOT___1_));
        bufp->chgBit(oldp+204,(vlSelf->DotControl__DOT___24872___DOT___1_));
        bufp->chgBit(oldp+205,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03143_)))));
        bufp->chgBit(oldp+206,(vlSelf->DotControl__DOT___24875___DOT___1_));
        bufp->chgBit(oldp+207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24772___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24770___DOT___2_))))));
        bufp->chgBit(oldp+208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24770___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24772___DOT___1_))))));
        bufp->chgBit(oldp+209,(vlSelf->DotControl__DOT___24877___DOT___1_));
        bufp->chgBit(oldp+210,(vlSelf->DotControl__DOT___24878___DOT___1_));
        bufp->chgBit(oldp+211,(vlSelf->DotControl__DOT___24879___DOT___1_));
        bufp->chgBit(oldp+212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24776___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24879___DOT___1_))))));
        bufp->chgBit(oldp+213,(((IData)(vlSelf->DotControl__DOT___03109_) 
                                & (IData)(vlSelf->DotControl__DOT___03156_))));
        bufp->chgBit(oldp+214,(vlSelf->DotControl__DOT___24884___DOT___1_));
        bufp->chgBit(oldp+215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))));
        bufp->chgBit(oldp+216,(vlSelf->DotControl__DOT___24889___DOT___1_));
        bufp->chgBit(oldp+217,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_))))));
        bufp->chgBit(oldp+218,(((~ (IData)(vlSelf->DotControl__DOT___24789___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03108_))));
        bufp->chgBit(oldp+219,(vlSelf->DotControl__DOT___24890___DOT___2_));
        bufp->chgBit(oldp+220,(vlSelf->DotControl__DOT___24891___DOT___1_));
        bufp->chgBit(oldp+221,(vlSelf->DotControl__DOT___24892___DOT___1_));
        bufp->chgBit(oldp+222,(((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24693___DOT___1_))));
        bufp->chgBit(oldp+223,(vlSelf->DotControl__DOT___24894___DOT___1_));
        bufp->chgBit(oldp+224,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24795___DOT___1_))))));
        bufp->chgBit(oldp+225,(vlSelf->DotControl__DOT___24895___DOT___2_));
        bufp->chgBit(oldp+226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02968_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___02971_))))));
        bufp->chgBit(oldp+227,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02971_)))));
        bufp->chgBit(oldp+228,((1U & (~ (IData)(vlSelf->DotControl__DOT___03068_)))));
        bufp->chgBit(oldp+229,(((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03068_))));
        bufp->chgBit(oldp+230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03068_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___02968_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02971_))))))));
        bufp->chgBit(oldp+231,(vlSelf->DotControl__DOT___24898___DOT___1_));
        bufp->chgBit(oldp+232,(vlSelf->DotControl__DOT___24899___DOT___1_));
        bufp->chgBit(oldp+233,(vlSelf->DotControl__DOT___24900___DOT___1_));
        bufp->chgBit(oldp+234,(vlSelf->DotControl__DOT___24902___DOT___1_));
        bufp->chgBit(oldp+235,(vlSelf->DotControl__DOT___24904___DOT___1_));
        bufp->chgBit(oldp+236,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03084_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24808___DOT___1_))))));
        bufp->chgBit(oldp+237,(vlSelf->DotControl__DOT___24910___DOT___1_));
        bufp->chgBit(oldp+238,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24798___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24797___DOT___1_))))));
        bufp->chgBit(oldp+239,(vlSelf->DotControl__DOT___24911___DOT___1_));
        bufp->chgBit(oldp+240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24911___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03186_))))));
        bufp->chgBit(oldp+241,(vlSelf->DotControl__DOT___24915___DOT___1_));
        bufp->chgBit(oldp+242,(vlSelf->DotControl__DOT___24916___DOT___1_));
        bufp->chgBit(oldp+243,(vlSelf->DotControl__DOT___24918___DOT___1_));
        bufp->chgBit(oldp+244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24918___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03182_)))));
        bufp->chgBit(oldp+245,(vlSelf->DotControl__DOT___24920___DOT___1_));
        bufp->chgBit(oldp+246,(vlSelf->DotControl__DOT___24922___DOT___1_));
        bufp->chgBit(oldp+247,(vlSelf->DotControl__DOT___24924___DOT___1_));
        bufp->chgBit(oldp+248,(vlSelf->DotControl__DOT___24925___DOT___1_));
        bufp->chgBit(oldp+249,(vlSelf->DotControl__DOT___24928___DOT___1_));
        bufp->chgBit(oldp+250,(vlSelf->DotControl__DOT___24928___DOT___2_));
        bufp->chgBit(oldp+251,(vlSelf->DotControl__DOT___24930___DOT___1_));
        bufp->chgBit(oldp+252,(vlSelf->DotControl__DOT___24932___DOT___1_));
        bufp->chgBit(oldp+253,(vlSelf->DotControl__DOT___24934___DOT___1_));
        bufp->chgBit(oldp+254,(vlSelf->DotControl__DOT___24935___DOT___1_));
        bufp->chgBit(oldp+255,(((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03211_))));
        bufp->chgBit(oldp+256,(vlSelf->DotControl__DOT___24940___DOT___1_));
        bufp->chgBit(oldp+257,(vlSelf->DotControl__DOT___24942___DOT___1_));
        bufp->chgBit(oldp+258,(((~ (IData)(vlSelf->DotControl__DOT___24836___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03155_))));
        bufp->chgBit(oldp+259,(vlSelf->DotControl__DOT___24943___DOT___2_));
        bufp->chgBit(oldp+260,(vlSelf->DotControl__DOT___24944___DOT___1_));
        bufp->chgBit(oldp+261,(vlSelf->DotControl__DOT___24945___DOT___1_));
        bufp->chgBit(oldp+262,(((~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24740___DOT___1_))));
        bufp->chgBit(oldp+263,(vlSelf->DotControl__DOT___24947___DOT___1_));
        bufp->chgBit(oldp+264,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24848___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24842___DOT___1_))))));
        bufp->chgBit(oldp+265,(vlSelf->DotControl__DOT___24948___DOT___2_));
        bufp->chgBit(oldp+266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03015_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24840___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03018_))))));
        bufp->chgBit(oldp+267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24840___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03018_)))));
        bufp->chgBit(oldp+268,((1U & (~ (IData)(vlSelf->DotControl__DOT___03115_)))));
        bufp->chgBit(oldp+269,(((~ (IData)(vlSelf->DotControl__DOT___24839___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03115_))));
        bufp->chgBit(oldp+270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03115_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___03015_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24840___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03018_))))))));
        bufp->chgBit(oldp+271,(vlSelf->DotControl__DOT___24951___DOT___1_));
        bufp->chgBit(oldp+272,(vlSelf->DotControl__DOT___24952___DOT___1_));
        bufp->chgBit(oldp+273,(vlSelf->DotControl__DOT___24953___DOT___1_));
        bufp->chgBit(oldp+274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24952___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24953___DOT___1_))))));
        bufp->chgBit(oldp+275,(vlSelf->DotControl__DOT___24955___DOT___1_));
        bufp->chgBit(oldp+276,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24951___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24955___DOT___1_))))));
        bufp->chgBit(oldp+277,(vlSelf->DotControl__DOT___24958___DOT___1_));
        bufp->chgBit(oldp+278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03131_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24855___DOT___1_))))));
        bufp->chgBit(oldp+279,(vlSelf->DotControl__DOT___24964___DOT___1_));
        bufp->chgBit(oldp+280,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24845___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24844___DOT___1_))))));
        bufp->chgBit(oldp+281,(vlSelf->DotControl__DOT___24965___DOT___1_));
        bufp->chgBit(oldp+282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24965___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03240_))))));
        bufp->chgBit(oldp+283,(vlSelf->DotControl__DOT___24969___DOT___1_));
        bufp->chgBit(oldp+284,(vlSelf->DotControl__DOT___24970___DOT___1_));
        bufp->chgBit(oldp+285,(vlSelf->DotControl__DOT___24972___DOT___1_));
        bufp->chgBit(oldp+286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24972___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03236_)))));
        bufp->chgBit(oldp+287,(vlSelf->DotControl__DOT___24974___DOT___1_));
        bufp->chgBit(oldp+288,(vlSelf->DotControl__DOT___24976___DOT___1_));
        bufp->chgBit(oldp+289,(vlSelf->DotControl__DOT___24978___DOT___1_));
        bufp->chgBit(oldp+290,(vlSelf->DotControl__DOT___24979___DOT___1_));
        bufp->chgBit(oldp+291,(vlSelf->DotControl__DOT___24982___DOT___1_));
        bufp->chgBit(oldp+292,(vlSelf->DotControl__DOT___24982___DOT___2_));
        bufp->chgBit(oldp+293,(vlSelf->DotControl__DOT___24984___DOT___1_));
        bufp->chgBit(oldp+294,(vlSelf->DotControl__DOT___24986___DOT___1_));
        bufp->chgBit(oldp+295,(vlSelf->DotControl__DOT___24988___DOT___1_));
        bufp->chgBit(oldp+296,(vlSelf->DotControl__DOT___24989___DOT___1_));
        bufp->chgBit(oldp+297,(((~ (IData)(vlSelf->DotControl__DOT___24878___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03265_))));
        bufp->chgBit(oldp+298,(vlSelf->DotControl__DOT___24994___DOT___1_));
        bufp->chgBit(oldp+299,(vlSelf->DotControl__DOT___24996___DOT___1_));
        bufp->chgBit(oldp+300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24942___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24996___DOT___1_))))));
        bufp->chgBit(oldp+301,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03271_)))));
        bufp->chgBit(oldp+302,(vlSelf->DotControl__DOT___25052___DOT___1_));
        bufp->chgBit(oldp+303,(vlSelf->DotControl__DOT___25005___DOT___1_));
        bufp->chgBit(oldp+304,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24934___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24824___DOT___1_))))));
        bufp->chgBit(oldp+305,(((IData)(vlSelf->DotControl__DOT___03170_) 
                                & (IData)(vlSelf->DotControl__DOT___03176_))));
        bufp->chgBit(oldp+306,(vlSelf->DotControl__DOT___25006___DOT___2_));
        bufp->chgBit(oldp+307,(vlSelf->DotControl__DOT___25007___DOT___1_));
        bufp->chgBit(oldp+308,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_))))));
        bufp->chgBit(oldp+309,(vlSelf->DotControl__DOT___25010___DOT___1_));
        bufp->chgBit(oldp+310,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_))))));
        bufp->chgBit(oldp+311,(vlSelf->DotControl__DOT___25011___DOT___1_));
        bufp->chgBit(oldp+312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25007___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03281_)))));
        bufp->chgBit(oldp+313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25010___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25007___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03281_))))));
        bufp->chgBit(oldp+314,(vlSelf->DotControl__DOT___25013___DOT___1_));
        bufp->chgBit(oldp+315,(vlSelf->DotControl__DOT___25014___DOT___1_));
        bufp->chgBit(oldp+316,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25006___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03287_))))));
        bufp->chgBit(oldp+317,(vlSelf->DotControl__DOT___25018___DOT___1_));
        bufp->chgBit(oldp+318,(((~ (IData)(vlSelf->DotControl__DOT___24915___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03084_))));
        bufp->chgBit(oldp+319,(vlSelf->DotControl__DOT___25019___DOT___2_));
        bufp->chgBit(oldp+320,(vlSelf->DotControl__DOT___25020___DOT___1_));
        bufp->chgBit(oldp+321,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24902___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24898___DOT___1_))))));
        bufp->chgBit(oldp+322,(vlSelf->DotControl__DOT___25021___DOT___1_));
        bufp->chgBit(oldp+323,(vlSelf->DotControl__DOT___25022___DOT___1_));
        bufp->chgBit(oldp+324,(((IData)(vlSelf->DotControl__DOT___03186_) 
                                & (IData)(vlSelf->DotControl__DOT___03295_))));
        bufp->chgBit(oldp+325,(vlSelf->DotControl__DOT___25025___DOT___1_));
        bufp->chgBit(oldp+326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25020___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25025___DOT___1_))))));
        bufp->chgBit(oldp+327,(vlSelf->DotControl__DOT___25027___DOT___1_));
        bufp->chgBit(oldp+328,(vlSelf->DotControl__DOT___25029___DOT___1_));
        bufp->chgBit(oldp+329,(((IData)(vlSelf->DotControl__DOT___03194_) 
                                & (IData)(vlSelf->DotControl__DOT___03178_))));
        bufp->chgBit(oldp+330,(vlSelf->DotControl__DOT___25030___DOT___2_));
        bufp->chgBit(oldp+331,(((IData)(vlSelf->DotControl__DOT___03178_) 
                                & (IData)(vlSelf->DotControl__DOT___03194_))));
        bufp->chgBit(oldp+332,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02987_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03084_))))));
        bufp->chgBit(oldp+333,(vlSelf->DotControl__DOT___25034___DOT___1_));
        bufp->chgBit(oldp+334,(vlSelf->DotControl__DOT___25035___DOT___1_));
        bufp->chgBit(oldp+335,(vlSelf->DotControl__DOT___25036___DOT___2_));
        bufp->chgBit(oldp+336,(vlSelf->DotControl__DOT___25038___DOT___1_));
        bufp->chgBit(oldp+337,(vlSelf->DotControl__DOT___25038___DOT___2_));
        bufp->chgBit(oldp+338,(vlSelf->DotControl__DOT___25040___DOT___1_));
        bufp->chgBit(oldp+339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25040___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03304_)))));
        bufp->chgBit(oldp+340,(vlSelf->DotControl__DOT___25042___DOT___1_));
        bufp->chgBit(oldp+341,(((IData)(vlSelf->DotControl__DOT___03204_) 
                                & (IData)(vlSelf->DotControl__DOT___03196_))));
        bufp->chgBit(oldp+342,(vlSelf->DotControl__DOT___25043___DOT___2_));
        bufp->chgBit(oldp+343,(((IData)(vlSelf->DotControl__DOT___03196_) 
                                & (IData)(vlSelf->DotControl__DOT___03204_))));
        bufp->chgBit(oldp+344,(vlSelf->DotControl__DOT___25046___DOT___1_));
        bufp->chgBit(oldp+345,(vlSelf->DotControl__DOT___25048___DOT___1_));
        bufp->chgBit(oldp+346,(vlSelf->DotControl__DOT___25049___DOT___1_));
        bufp->chgBit(oldp+347,(vlSelf->DotControl__DOT___25050___DOT___1_));
        bufp->chgBit(oldp+348,(vlSelf->DotControl__DOT___25051___DOT___1_));
        bufp->chgBit(oldp+349,(vlSelf->DotControl__DOT___25052___DOT___2_));
        bufp->chgBit(oldp+350,(vlSelf->DotControl__DOT___25053___DOT___1_));
        bufp->chgBit(oldp+351,(vlSelf->DotControl__DOT___25054___DOT___1_));
        bufp->chgBit(oldp+352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24988___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24871___DOT___1_))))));
        bufp->chgBit(oldp+353,(((IData)(vlSelf->DotControl__DOT___03223_) 
                                & (IData)(vlSelf->DotControl__DOT___03230_))));
        bufp->chgBit(oldp+354,(vlSelf->DotControl__DOT___25055___DOT___2_));
        bufp->chgBit(oldp+355,(vlSelf->DotControl__DOT___25056___DOT___1_));
        bufp->chgBit(oldp+356,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_))))));
        bufp->chgBit(oldp+357,(vlSelf->DotControl__DOT___25059___DOT___1_));
        bufp->chgBit(oldp+358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_))))));
        bufp->chgBit(oldp+359,(vlSelf->DotControl__DOT___25060___DOT___1_));
        bufp->chgBit(oldp+360,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25056___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03330_)))));
        bufp->chgBit(oldp+361,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25059___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25056___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03330_))))));
        bufp->chgBit(oldp+362,(vlSelf->DotControl__DOT___25062___DOT___1_));
        bufp->chgBit(oldp+363,(vlSelf->DotControl__DOT___25063___DOT___1_));
        bufp->chgBit(oldp+364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25055___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03336_))))));
        bufp->chgBit(oldp+365,(vlSelf->DotControl__DOT___25067___DOT___1_));
        bufp->chgBit(oldp+366,(((~ (IData)(vlSelf->DotControl__DOT___24969___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03131_))));
        bufp->chgBit(oldp+367,(vlSelf->DotControl__DOT___25068___DOT___2_));
        bufp->chgBit(oldp+368,(vlSelf->DotControl__DOT___25070___DOT___1_));
        bufp->chgBit(oldp+369,(vlSelf->DotControl__DOT___25071___DOT___1_));
        bufp->chgBit(oldp+370,(((IData)(vlSelf->DotControl__DOT___03240_) 
                                & (IData)(vlSelf->DotControl__DOT___03344_))));
        bufp->chgBit(oldp+371,(vlSelf->DotControl__DOT___25074___DOT___1_));
        bufp->chgBit(oldp+372,(((~ (IData)(vlSelf->DotControl__DOT___25074___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03341_))));
        bufp->chgBit(oldp+373,(vlSelf->DotControl__DOT___25076___DOT___1_));
        bufp->chgBit(oldp+374,(vlSelf->DotControl__DOT___25078___DOT___1_));
        bufp->chgBit(oldp+375,(((IData)(vlSelf->DotControl__DOT___03248_) 
                                & (IData)(vlSelf->DotControl__DOT___03232_))));
        bufp->chgBit(oldp+376,(vlSelf->DotControl__DOT___25079___DOT___2_));
        bufp->chgBit(oldp+377,(((IData)(vlSelf->DotControl__DOT___03232_) 
                                & (IData)(vlSelf->DotControl__DOT___03248_))));
        bufp->chgBit(oldp+378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03034_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03131_))))));
        bufp->chgBit(oldp+379,(vlSelf->DotControl__DOT___25083___DOT___1_));
        bufp->chgBit(oldp+380,(vlSelf->DotControl__DOT___25084___DOT___1_));
        bufp->chgBit(oldp+381,(vlSelf->DotControl__DOT___25085___DOT___2_));
        bufp->chgBit(oldp+382,(vlSelf->DotControl__DOT___25087___DOT___1_));
        bufp->chgBit(oldp+383,(vlSelf->DotControl__DOT___25087___DOT___2_));
        bufp->chgBit(oldp+384,(vlSelf->DotControl__DOT___25089___DOT___1_));
        bufp->chgBit(oldp+385,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25089___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03353_)))));
        bufp->chgBit(oldp+386,(vlSelf->DotControl__DOT___25091___DOT___1_));
        bufp->chgBit(oldp+387,(((IData)(vlSelf->DotControl__DOT___03258_) 
                                & (IData)(vlSelf->DotControl__DOT___03250_))));
        bufp->chgBit(oldp+388,(vlSelf->DotControl__DOT___25092___DOT___2_));
        bufp->chgBit(oldp+389,(((IData)(vlSelf->DotControl__DOT___03250_) 
                                & (IData)(vlSelf->DotControl__DOT___03258_))));
        bufp->chgBit(oldp+390,(vlSelf->DotControl__DOT___25095___DOT___1_));
        bufp->chgBit(oldp+391,(vlSelf->DotControl__DOT___25097___DOT___1_));
        bufp->chgBit(oldp+392,(vlSelf->DotControl__DOT___25098___DOT___1_));
        bufp->chgBit(oldp+393,(vlSelf->DotControl__DOT___25099___DOT___1_));
        bufp->chgBit(oldp+394,(vlSelf->DotControl__DOT___25100___DOT___1_));
        bufp->chgBit(oldp+395,(vlSelf->DotControl__DOT___25102___DOT___1_));
        bufp->chgBit(oldp+396,(vlSelf->DotControl__DOT___25101___DOT___2_));
        bufp->chgBit(oldp+397,(vlSelf->DotControl__DOT___25103___DOT___1_));
        bufp->chgBit(oldp+398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25053___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25103___DOT___1_))))));
        bufp->chgBit(oldp+399,(((IData)(vlSelf->DotControl__DOT___03275_) 
                                | (IData)(vlSelf->DotControl__DOT___03377_))));
        bufp->chgBit(oldp+400,(vlSelf->DotControl__DOT___25107___DOT___1_));
        bufp->chgBit(oldp+401,(vlSelf->DotControl__DOT___25112___DOT___1_));
        bufp->chgBit(oldp+402,(((~ (IData)(vlSelf->DotControl__DOT___25018___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03300_))));
        bufp->chgBit(oldp+403,(vlSelf->DotControl__DOT___25113___DOT___2_));
        bufp->chgBit(oldp+404,(vlSelf->DotControl__DOT___25114___DOT___1_));
        bufp->chgBit(oldp+405,(vlSelf->DotControl__DOT___25115___DOT___1_));
        bufp->chgBit(oldp+406,(vlSelf->DotControl__DOT___25116___DOT___1_));
        bufp->chgBit(oldp+407,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25014___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24894___DOT___1_))))));
        bufp->chgBit(oldp+408,(vlSelf->DotControl__DOT___25117___DOT___2_));
        bufp->chgBit(oldp+409,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24894___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25014___DOT___1_))))));
        bufp->chgBit(oldp+410,(vlSelf->DotControl__DOT___25120___DOT___1_));
        bufp->chgBit(oldp+411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25021___DOT___1_))))));
        bufp->chgBit(oldp+412,(vlSelf->DotControl__DOT___25121___DOT___1_));
        bufp->chgBit(oldp+413,(vlSelf->DotControl__DOT___25122___DOT___1_));
        bufp->chgBit(oldp+414,(vlSelf->DotControl__DOT___25123___DOT___1_));
        bufp->chgBit(oldp+415,(((IData)(vlSelf->DotControl__DOT___25022___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___03395_))));
        bufp->chgBit(oldp+416,(((~ (IData)(vlSelf->DotControl__DOT___25120___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03398_))));
        bufp->chgBit(oldp+417,(vlSelf->DotControl__DOT___25129___DOT___1_));
        bufp->chgBit(oldp+418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25129___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03390_)))));
        bufp->chgBit(oldp+419,(vlSelf->DotControl__DOT___25131___DOT___1_));
        bufp->chgBit(oldp+420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25113___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25131___DOT___1_))))));
        bufp->chgBit(oldp+421,(vlSelf->DotControl__DOT___25134___DOT___1_));
        bufp->chgBit(oldp+422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25027___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25019___DOT___2_))))));
        bufp->chgBit(oldp+423,(((~ (IData)(vlSelf->DotControl__DOT___25034___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02893_))));
        bufp->chgBit(oldp+424,(vlSelf->DotControl__DOT___25135___DOT___2_));
        bufp->chgBit(oldp+425,(((IData)(vlSelf->DotControl__DOT___02987_) 
                                & (IData)(vlSelf->DotControl__DOT___03407_))));
        bufp->chgBit(oldp+426,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25135___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03410_)))));
        bufp->chgBit(oldp+427,(vlSelf->DotControl__DOT___25141___DOT___1_));
        bufp->chgBit(oldp+428,(vlSelf->DotControl__DOT___25142___DOT___1_));
        bufp->chgBit(oldp+429,(vlSelf->DotControl__DOT___25144___DOT___1_));
        bufp->chgBit(oldp+430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25144___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___25036___DOT___2_)))));
        bufp->chgBit(oldp+431,(vlSelf->DotControl__DOT___25146___DOT___1_));
        bufp->chgBit(oldp+432,(vlSelf->DotControl__DOT___25147___DOT___1_));
        bufp->chgBit(oldp+433,(vlSelf->DotControl__DOT___25148___DOT___1_));
        bufp->chgBit(oldp+434,(vlSelf->DotControl__DOT___25149___DOT___1_));
        bufp->chgBit(oldp+435,(vlSelf->DotControl__DOT___25150___DOT___1_));
        bufp->chgBit(oldp+436,(vlSelf->DotControl__DOT___25152___DOT___1_));
        bufp->chgBit(oldp+437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25046___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25043___DOT___2_))))));
        bufp->chgBit(oldp+438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25043___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25046___DOT___1_))))));
        bufp->chgBit(oldp+439,(vlSelf->DotControl__DOT___25154___DOT___1_));
        bufp->chgBit(oldp+440,(vlSelf->DotControl__DOT___25156___DOT___1_));
        bufp->chgBit(oldp+441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25052___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25050___DOT___1_))))));
        bufp->chgBit(oldp+442,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25050___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25052___DOT___2_))))));
        bufp->chgBit(oldp+443,(vlSelf->DotControl__DOT___25159___DOT___1_));
        bufp->chgBit(oldp+444,(((~ (IData)(vlSelf->DotControl__DOT___25067___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03349_))));
        bufp->chgBit(oldp+445,(vlSelf->DotControl__DOT___25160___DOT___2_));
        bufp->chgBit(oldp+446,(vlSelf->DotControl__DOT___25161___DOT___1_));
        bufp->chgBit(oldp+447,(vlSelf->DotControl__DOT___25162___DOT___1_));
        bufp->chgBit(oldp+448,(vlSelf->DotControl__DOT___25163___DOT___1_));
        bufp->chgBit(oldp+449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25063___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_))))));
        bufp->chgBit(oldp+450,(vlSelf->DotControl__DOT___25164___DOT___2_));
        bufp->chgBit(oldp+451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25063___DOT___1_))))));
        bufp->chgBit(oldp+452,(vlSelf->DotControl__DOT___25167___DOT___1_));
        bufp->chgBit(oldp+453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25070___DOT___1_))))));
        bufp->chgBit(oldp+454,(vlSelf->DotControl__DOT___25168___DOT___1_));
        bufp->chgBit(oldp+455,(vlSelf->DotControl__DOT___25169___DOT___1_));
        bufp->chgBit(oldp+456,(vlSelf->DotControl__DOT___25170___DOT___1_));
        bufp->chgBit(oldp+457,(((IData)(vlSelf->DotControl__DOT___25071___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___03442_))));
        bufp->chgBit(oldp+458,(((~ (IData)(vlSelf->DotControl__DOT___25167___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03445_))));
        bufp->chgBit(oldp+459,(vlSelf->DotControl__DOT___25176___DOT___1_));
        bufp->chgBit(oldp+460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25176___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03437_)))));
        bufp->chgBit(oldp+461,(vlSelf->DotControl__DOT___25178___DOT___1_));
        bufp->chgBit(oldp+462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25160___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25178___DOT___1_))))));
        bufp->chgBit(oldp+463,(vlSelf->DotControl__DOT___25181___DOT___1_));
        bufp->chgBit(oldp+464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25076___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25068___DOT___2_))))));
        bufp->chgBit(oldp+465,(((~ (IData)(vlSelf->DotControl__DOT___25083___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02937_))));
        bufp->chgBit(oldp+466,(vlSelf->DotControl__DOT___25182___DOT___2_));
        bufp->chgBit(oldp+467,(((IData)(vlSelf->DotControl__DOT___03034_) 
                                & (IData)(vlSelf->DotControl__DOT___03454_))));
        bufp->chgBit(oldp+468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25182___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03457_)))));
        bufp->chgBit(oldp+469,(vlSelf->DotControl__DOT___25188___DOT___1_));
        bufp->chgBit(oldp+470,(vlSelf->DotControl__DOT___25189___DOT___1_));
        bufp->chgBit(oldp+471,(vlSelf->DotControl__DOT___25191___DOT___1_));
        bufp->chgBit(oldp+472,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25191___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___25085___DOT___2_)))));
        bufp->chgBit(oldp+473,(vlSelf->DotControl__DOT___25193___DOT___1_));
        bufp->chgBit(oldp+474,(vlSelf->DotControl__DOT___25194___DOT___1_));
        bufp->chgBit(oldp+475,(vlSelf->DotControl__DOT___25195___DOT___1_));
        bufp->chgBit(oldp+476,(vlSelf->DotControl__DOT___25196___DOT___1_));
        bufp->chgBit(oldp+477,(vlSelf->DotControl__DOT___25197___DOT___1_));
        bufp->chgBit(oldp+478,(vlSelf->DotControl__DOT___25199___DOT___1_));
        bufp->chgBit(oldp+479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25095___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25092___DOT___2_))))));
        bufp->chgBit(oldp+480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25092___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25095___DOT___1_))))));
        bufp->chgBit(oldp+481,(vlSelf->DotControl__DOT___25201___DOT___1_));
        bufp->chgBit(oldp+482,(vlSelf->DotControl__DOT___25203___DOT___1_));
        bufp->chgBit(oldp+483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25101___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25099___DOT___1_))))));
        bufp->chgBit(oldp+484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25099___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25101___DOT___2_))))));
        bufp->chgBit(oldp+485,(((IData)(vlSelf->DotControl__DOT___03429_) 
                                & (IData)(vlSelf->DotControl__DOT___03476_))));
        bufp->chgBit(oldp+486,(vlSelf->DotControl__DOT___25207___DOT___1_));
        bufp->chgBit(oldp+487,(((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03382_))));
        bufp->chgBit(oldp+488,(vlSelf->DotControl__DOT___25209___DOT___1_));
        bufp->chgBit(oldp+489,(vlSelf->DotControl__DOT___25213___DOT___1_));
        bufp->chgBit(oldp+490,(vlSelf->DotControl__DOT___25214___DOT___1_));
        bufp->chgBit(oldp+491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25154___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25048___DOT___1_))))));
        bufp->chgBit(oldp+492,(((~ (IData)(vlSelf->DotControl__DOT___25146___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03404_))));
        bufp->chgBit(oldp+493,(vlSelf->DotControl__DOT___25215___DOT___2_));
        bufp->chgBit(oldp+494,(vlSelf->DotControl__DOT___25216___DOT___1_));
        bufp->chgBit(oldp+495,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25122___DOT___1_))))));
        bufp->chgBit(oldp+496,(vlSelf->DotControl__DOT___25219___DOT___1_));
        bufp->chgBit(oldp+497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25010___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25114___DOT___1_))))));
        bufp->chgBit(oldp+498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03493_)))));
        bufp->chgBit(oldp+499,(vlSelf->DotControl__DOT___25226___DOT___1_));
        bufp->chgBit(oldp+500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25226___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03488_)))));
        bufp->chgBit(oldp+501,(((~ (IData)(vlSelf->DotControl__DOT___25115___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03170_))));
        bufp->chgBit(oldp+502,(vlSelf->DotControl__DOT___25229___DOT___2_));
        bufp->chgBit(oldp+503,(vlSelf->DotControl__DOT___25232___DOT___1_));
        bufp->chgBit(oldp+504,(vlSelf->DotControl__DOT___25233___DOT___1_));
        bufp->chgBit(oldp+505,(vlSelf->DotControl__DOT___25234___DOT___1_));
        bufp->chgBit(oldp+506,(vlSelf->DotControl__DOT___25235___DOT___1_));
        bufp->chgBit(oldp+507,(vlSelf->DotControl__DOT___25236___DOT___1_));
        bufp->chgBit(oldp+508,(vlSelf->DotControl__DOT___25237___DOT___1_));
        bufp->chgBit(oldp+509,(((~ (IData)(vlSelf->DotControl__DOT___25141___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02893_))));
        bufp->chgBit(oldp+510,(vlSelf->DotControl__DOT___25238___DOT___2_));
        bufp->chgBit(oldp+511,(vlSelf->DotControl__DOT___25239___DOT___1_));
        bufp->chgBit(oldp+512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25121___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03397_)))));
        bufp->chgBit(oldp+513,(vlSelf->DotControl__DOT___25240___DOT___1_));
        bufp->chgBit(oldp+514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03186_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03084_))))));
        bufp->chgBit(oldp+515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03186_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_))))));
        bufp->chgBit(oldp+516,(vlSelf->DotControl__DOT___25242___DOT___1_));
        bufp->chgBit(oldp+517,(vlSelf->DotControl__DOT___25243___DOT___1_));
        bufp->chgBit(oldp+518,(vlSelf->DotControl__DOT___25245___DOT___1_));
        bufp->chgBit(oldp+519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25245___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03200_)))));
        bufp->chgBit(oldp+520,(vlSelf->DotControl__DOT___25247___DOT___1_));
        bufp->chgBit(oldp+521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25239___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25247___DOT___1_))))));
        bufp->chgBit(oldp+522,(vlSelf->DotControl__DOT___25249___DOT___1_));
        bufp->chgBit(oldp+523,(vlSelf->DotControl__DOT___25250___DOT___1_));
        bufp->chgBit(oldp+524,(vlSelf->DotControl__DOT___25251___DOT___1_));
        bufp->chgBit(oldp+525,(vlSelf->DotControl__DOT___25254___DOT___1_));
        bufp->chgBit(oldp+526,(vlSelf->DotControl__DOT___25255___DOT___1_));
        bufp->chgBit(oldp+527,(vlSelf->DotControl__DOT___25255___DOT___2_));
        bufp->chgBit(oldp+528,(vlSelf->DotControl__DOT___25258___DOT___1_));
        bufp->chgBit(oldp+529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25150___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25148___DOT___1_))))));
        bufp->chgBit(oldp+530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25148___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25150___DOT___1_))))));
        bufp->chgBit(oldp+531,(vlSelf->DotControl__DOT___25260___DOT___1_));
        bufp->chgBit(oldp+532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25152___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25260___DOT___1_))))));
        bufp->chgBit(oldp+533,(vlSelf->DotControl__DOT___25263___DOT___1_));
        bufp->chgBit(oldp+534,(vlSelf->DotControl__DOT___25264___DOT___1_));
        bufp->chgBit(oldp+535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25201___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25097___DOT___1_))))));
        bufp->chgBit(oldp+536,(((~ (IData)(vlSelf->DotControl__DOT___25193___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03451_))));
        bufp->chgBit(oldp+537,(vlSelf->DotControl__DOT___25265___DOT___2_));
        bufp->chgBit(oldp+538,(vlSelf->DotControl__DOT___25266___DOT___1_));
        bufp->chgBit(oldp+539,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25169___DOT___1_))))));
        bufp->chgBit(oldp+540,(vlSelf->DotControl__DOT___25269___DOT___1_));
        bufp->chgBit(oldp+541,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25059___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25161___DOT___1_))))));
        bufp->chgBit(oldp+542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03543_)))));
        bufp->chgBit(oldp+543,(vlSelf->DotControl__DOT___25276___DOT___1_));
        bufp->chgBit(oldp+544,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25276___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03538_)))));
        bufp->chgBit(oldp+545,(((~ (IData)(vlSelf->DotControl__DOT___25162___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03223_))));
        bufp->chgBit(oldp+546,(vlSelf->DotControl__DOT___25279___DOT___2_));
        bufp->chgBit(oldp+547,(vlSelf->DotControl__DOT___25282___DOT___1_));
        bufp->chgBit(oldp+548,(vlSelf->DotControl__DOT___25283___DOT___1_));
        bufp->chgBit(oldp+549,(vlSelf->DotControl__DOT___25284___DOT___1_));
        bufp->chgBit(oldp+550,(vlSelf->DotControl__DOT___25285___DOT___1_));
        bufp->chgBit(oldp+551,(vlSelf->DotControl__DOT___25286___DOT___1_));
        bufp->chgBit(oldp+552,(vlSelf->DotControl__DOT___25287___DOT___1_));
        bufp->chgBit(oldp+553,(((~ (IData)(vlSelf->DotControl__DOT___25188___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02937_))));
        bufp->chgBit(oldp+554,(vlSelf->DotControl__DOT___25288___DOT___2_));
        bufp->chgBit(oldp+555,(vlSelf->DotControl__DOT___25289___DOT___1_));
        bufp->chgBit(oldp+556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25168___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03444_)))));
        bufp->chgBit(oldp+557,(vlSelf->DotControl__DOT___25290___DOT___1_));
        bufp->chgBit(oldp+558,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03240_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03131_))))));
        bufp->chgBit(oldp+559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03240_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_))))));
        bufp->chgBit(oldp+560,(vlSelf->DotControl__DOT___25292___DOT___1_));
        bufp->chgBit(oldp+561,(vlSelf->DotControl__DOT___25293___DOT___1_));
        bufp->chgBit(oldp+562,(vlSelf->DotControl__DOT___25295___DOT___1_));
        bufp->chgBit(oldp+563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25295___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03254_)))));
        bufp->chgBit(oldp+564,(vlSelf->DotControl__DOT___25297___DOT___1_));
        bufp->chgBit(oldp+565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25289___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25297___DOT___1_))))));
        bufp->chgBit(oldp+566,(vlSelf->DotControl__DOT___25299___DOT___1_));
        bufp->chgBit(oldp+567,(vlSelf->DotControl__DOT___25302___DOT___1_));
        bufp->chgBit(oldp+568,(vlSelf->DotControl__DOT___25305___DOT___1_));
        bufp->chgBit(oldp+569,(vlSelf->DotControl__DOT___25306___DOT___1_));
        bufp->chgBit(oldp+570,(vlSelf->DotControl__DOT___25306___DOT___2_));
        bufp->chgBit(oldp+571,(vlSelf->DotControl__DOT___25309___DOT___1_));
        bufp->chgBit(oldp+572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25197___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25195___DOT___1_))))));
        bufp->chgBit(oldp+573,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25195___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25197___DOT___1_))))));
        bufp->chgBit(oldp+574,(vlSelf->DotControl__DOT___25311___DOT___1_));
        bufp->chgBit(oldp+575,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25199___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25311___DOT___1_))))));
        bufp->chgBit(oldp+576,(vlSelf->DotControl__DOT___25314___DOT___1_));
        bufp->chgBit(oldp+577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25263___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_))))));
        bufp->chgBit(oldp+578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25263___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_))))));
        bufp->chgBit(oldp+579,((1U ^ (((IData)(vlSelf->DotControl__DOT___25213___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___25263___DOT___1_)) 
                                      ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))));
        bufp->chgBit(oldp+580,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25263___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_))))));
        bufp->chgBit(oldp+581,(vlSelf->DotControl__DOT___25321___DOT___2_));
        bufp->chgBit(oldp+582,(((~ (IData)(vlSelf->DotControl__DOT___25214___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03532_))));
        bufp->chgBit(oldp+583,(vlSelf->DotControl__DOT___25324___DOT___1_));
        bufp->chgBit(oldp+584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03522_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25215___DOT___2_))))));
        bufp->chgBit(oldp+585,(((IData)(vlSelf->DotControl__DOT___03492_) 
                                & (IData)(vlSelf->DotControl__DOT___03490_))));
        bufp->chgBit(oldp+586,(vlSelf->DotControl__DOT___25325___DOT___2_));
        bufp->chgBit(oldp+587,(((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02873_))));
        bufp->chgBit(oldp+588,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02873_))) 
                                      ^ (IData)(vlSelf->DotControl__DOT___03490_)))));
        bufp->chgBit(oldp+589,(vlSelf->DotControl__DOT___25328___DOT___1_));
        bufp->chgBit(oldp+590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_))))));
        bufp->chgBit(oldp+591,(vlSelf->DotControl__DOT___25330___DOT___1_));
        bufp->chgBit(oldp+592,(vlSelf->DotControl__DOT___25331___DOT___1_));
        bufp->chgBit(oldp+593,(vlSelf->DotControl__DOT___25333___DOT___1_));
        bufp->chgBit(oldp+594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25234___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03501_))))));
        bufp->chgBit(oldp+595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03501_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25234___DOT___1_))))));
        bufp->chgBit(oldp+596,(vlSelf->DotControl__DOT___25335___DOT___1_));
        bufp->chgBit(oldp+597,(((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03495_))));
        bufp->chgBit(oldp+598,(vlSelf->DotControl__DOT___25336___DOT___2_));
        bufp->chgBit(oldp+599,(((~ (IData)(vlSelf->DotControl__DOT___25242___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03084_))));
        bufp->chgBit(oldp+600,(vlSelf->DotControl__DOT___25337___DOT___2_));
        bufp->chgBit(oldp+601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_))))));
        bufp->chgBit(oldp+602,(vlSelf->DotControl__DOT___25340___DOT___1_));
        bufp->chgBit(oldp+603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_))))));
        bufp->chgBit(oldp+604,(vlSelf->DotControl__DOT___25345___DOT___1_));
        bufp->chgBit(oldp+605,(vlSelf->DotControl__DOT___25346___DOT___1_));
        bufp->chgBit(oldp+606,(vlSelf->DotControl__DOT___25346___DOT___2_));
        bufp->chgBit(oldp+607,(vlSelf->DotControl__DOT___25348___DOT___1_));
        bufp->chgBit(oldp+608,(vlSelf->DotControl__DOT___25350___DOT___1_));
        bufp->chgBit(oldp+609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25251___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25236___DOT___1_))))));
        bufp->chgBit(oldp+610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25236___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25251___DOT___1_))))));
        bufp->chgBit(oldp+611,(vlSelf->DotControl__DOT___25352___DOT___1_));
        bufp->chgBit(oldp+612,(vlSelf->DotControl__DOT___25353___DOT___1_));
        bufp->chgBit(oldp+613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25249___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25238___DOT___2_))))));
        bufp->chgBit(oldp+614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24925___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25353___DOT___1_))))));
        bufp->chgBit(oldp+615,(vlSelf->DotControl__DOT___25355___DOT___1_));
        bufp->chgBit(oldp+616,(vlSelf->DotControl__DOT___25357___DOT___1_));
        bufp->chgBit(oldp+617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25357___DOT___1_))))));
        bufp->chgBit(oldp+618,(((IData)(vlSelf->DotControl__DOT___03592_) 
                                & (IData)(vlSelf->DotControl__DOT___03628_))));
        bufp->chgBit(oldp+619,(vlSelf->DotControl__DOT___25361___DOT___1_));
        bufp->chgBit(oldp+620,(((~ (IData)(vlSelf->DotControl__DOT___25264___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03583_))));
        bufp->chgBit(oldp+621,(vlSelf->DotControl__DOT___25364___DOT___1_));
        bufp->chgBit(oldp+622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25265___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03574_)))));
        bufp->chgBit(oldp+623,(((IData)(vlSelf->DotControl__DOT___03542_) 
                                & (IData)(vlSelf->DotControl__DOT___03540_))));
        bufp->chgBit(oldp+624,(vlSelf->DotControl__DOT___25365___DOT___2_));
        bufp->chgBit(oldp+625,(((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02917_))));
        bufp->chgBit(oldp+626,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02917_))) 
                                      ^ (IData)(vlSelf->DotControl__DOT___03540_)))));
        bufp->chgBit(oldp+627,(vlSelf->DotControl__DOT___25368___DOT___1_));
        bufp->chgBit(oldp+628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_))))));
        bufp->chgBit(oldp+629,(vlSelf->DotControl__DOT___25370___DOT___1_));
        bufp->chgBit(oldp+630,(vlSelf->DotControl__DOT___25371___DOT___1_));
        bufp->chgBit(oldp+631,(vlSelf->DotControl__DOT___25373___DOT___1_));
        bufp->chgBit(oldp+632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25284___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03551_))))));
        bufp->chgBit(oldp+633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03551_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25284___DOT___1_))))));
        bufp->chgBit(oldp+634,(vlSelf->DotControl__DOT___25375___DOT___1_));
        bufp->chgBit(oldp+635,(((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03545_))));
        bufp->chgBit(oldp+636,(vlSelf->DotControl__DOT___25376___DOT___2_));
        bufp->chgBit(oldp+637,(((~ (IData)(vlSelf->DotControl__DOT___25292___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03131_))));
        bufp->chgBit(oldp+638,(vlSelf->DotControl__DOT___25377___DOT___2_));
        bufp->chgBit(oldp+639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_))))));
        bufp->chgBit(oldp+640,(vlSelf->DotControl__DOT___25380___DOT___1_));
        bufp->chgBit(oldp+641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_))))));
        bufp->chgBit(oldp+642,(vlSelf->DotControl__DOT___25385___DOT___1_));
        bufp->chgBit(oldp+643,(vlSelf->DotControl__DOT___25386___DOT___1_));
        bufp->chgBit(oldp+644,(vlSelf->DotControl__DOT___25386___DOT___2_));
        bufp->chgBit(oldp+645,(vlSelf->DotControl__DOT___25388___DOT___1_));
        bufp->chgBit(oldp+646,(vlSelf->DotControl__DOT___25390___DOT___1_));
        bufp->chgBit(oldp+647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25302___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_))))));
        bufp->chgBit(oldp+648,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25302___DOT___1_))))));
        bufp->chgBit(oldp+649,(vlSelf->DotControl__DOT___25392___DOT___1_));
        bufp->chgBit(oldp+650,(vlSelf->DotControl__DOT___25393___DOT___1_));
        bufp->chgBit(oldp+651,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25299___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25288___DOT___2_))))));
        bufp->chgBit(oldp+652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24979___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25393___DOT___1_))))));
        bufp->chgBit(oldp+653,(vlSelf->DotControl__DOT___25395___DOT___1_));
        bufp->chgBit(oldp+654,(vlSelf->DotControl__DOT___25397___DOT___1_));
        bufp->chgBit(oldp+655,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25309___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25397___DOT___1_))))));
        bufp->chgBit(oldp+656,(((IData)(vlSelf->DotControl__DOT___03632_) 
                                & (IData)(vlSelf->DotControl__DOT___03668_))));
        bufp->chgBit(oldp+657,(vlSelf->DotControl__DOT___25401___DOT___1_));
        bufp->chgBit(oldp+658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25361___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25401___DOT___1_))))));
        bufp->chgBit(oldp+659,(vlSelf->DotControl__DOT___25403___DOT___1_));
        bufp->chgBit(oldp+660,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))));
        bufp->chgBit(oldp+661,(vlSelf->DotControl__DOT___25408___DOT___1_));
        bufp->chgBit(oldp+662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_))))));
        bufp->chgBit(oldp+663,((((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                 | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___02873_))));
        bufp->chgBit(oldp+664,(((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                   & (IData)(vlSelf->DotControl__DOT___02873_)))));
        bufp->chgBit(oldp+665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))))));
        bufp->chgBit(oldp+666,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                      ^ ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___03490_))))));
        bufp->chgBit(oldp+667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___03501_)))))));
        bufp->chgBit(oldp+668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03501_))))));
        bufp->chgBit(oldp+669,((1U & (((IData)(vlSelf->DotControl__DOT___25219___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03490_)) 
                                      ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___03501_))))))))));
        bufp->chgBit(oldp+670,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_)))))));
        bufp->chgBit(oldp+671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_))))));
        bufp->chgBit(oldp+672,(((IData)(vlSelf->DotControl__DOT___03186_) 
                                & (IData)(vlSelf->DotControl__DOT___03608_))));
        bufp->chgBit(oldp+673,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                      | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                         & (IData)(vlSelf->DotControl__DOT___03608_))))));
        bufp->chgBit(oldp+674,(((IData)(vlSelf->DotControl__DOT___03492_) 
                                ^ (IData)(vlSelf->DotControl__DOT___03608_))));
        bufp->chgBit(oldp+675,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                             & (IData)(vlSelf->DotControl__DOT___03608_)))) 
                                      ^ (~ ((IData)(vlSelf->DotControl__DOT___03492_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___03608_)))))));
        bufp->chgBit(oldp+676,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___03410_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                               | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03608_)))))))));
        bufp->chgBit(oldp+677,((1U & ((((IData)(vlSelf->DotControl__DOT___03410_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                      ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_))))) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                               | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03608_)))))))));
        bufp->chgBit(oldp+678,(((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03611_))));
        bufp->chgBit(oldp+679,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03611_))))));
        bufp->chgBit(oldp+680,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___03410_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                         ^ (((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                      & (IData)(vlSelf->DotControl__DOT___03608_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03611_))))))))));
        bufp->chgBit(oldp+681,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___25219___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___03490_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___03410_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                         ^ (((((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___03501_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                      & (IData)(vlSelf->DotControl__DOT___03608_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03611_))))))))));
        bufp->chgBit(oldp+682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25333___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25335___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25348___DOT___1_)))))));
        bufp->chgBit(oldp+683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25335___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25348___DOT___1_))))));
        bufp->chgBit(oldp+684,((1U & ((((((IData)(vlSelf->DotControl__DOT___25219___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03490_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___03410_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                      ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___03501_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                 | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                    & (IData)(vlSelf->DotControl__DOT___03608_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___03611_))))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25333___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25335___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25348___DOT___1_))))))))));
        bufp->chgBit(oldp+685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25346___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___03612_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25336___DOT___2_)))))));
        bufp->chgBit(oldp+686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03612_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25336___DOT___2_))))));
        bufp->chgBit(oldp+687,((1U & (((IData)(vlSelf->DotControl__DOT___02893_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___25135___DOT___2_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25346___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___03612_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25336___DOT___2_)))))))));
        bufp->chgBit(oldp+688,(vlSelf->DotControl__DOT___25428___DOT___1_));
        bufp->chgBit(oldp+689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_)))))));
        bufp->chgBit(oldp+690,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_))))));
        bufp->chgBit(oldp+691,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25428___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_)))))))));
        bufp->chgBit(oldp+692,((1U & ((IData)(vlSelf->DotControl__DOT___25428___DOT___1_) 
                                      ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24925___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25353___DOT___1_)))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_))))))))));
        bufp->chgBit(oldp+693,(((~ (IData)(vlSelf->DotControl__DOT___25324___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03625_))));
        bufp->chgBit(oldp+694,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25357___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25324___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03625_))))));
        bufp->chgBit(oldp+695,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03592_) 
                                          & (IData)(vlSelf->DotControl__DOT___03628_))) 
                                      & (~ (1U & ((IData)(vlSelf->DotControl__DOT___25428___DOT___1_) 
                                                  ^ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24925___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25353___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_)))))))))))));
        bufp->chgBit(oldp+696,(vlSelf->DotControl__DOT___25433___DOT___2_));
        bufp->chgBit(oldp+697,((((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                 | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___02917_))));
        bufp->chgBit(oldp+698,(((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                   & (IData)(vlSelf->DotControl__DOT___02917_)))));
        bufp->chgBit(oldp+699,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))))));
        bufp->chgBit(oldp+700,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                      ^ ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___03540_))))));
        bufp->chgBit(oldp+701,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___03551_)))))));
        bufp->chgBit(oldp+702,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03551_))))));
        bufp->chgBit(oldp+703,((1U & (((IData)(vlSelf->DotControl__DOT___25269___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03540_)) 
                                      ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___03551_))))))))));
        bufp->chgBit(oldp+704,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_)))))));
        bufp->chgBit(oldp+705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_))))));
        bufp->chgBit(oldp+706,(((IData)(vlSelf->DotControl__DOT___03240_) 
                                & (IData)(vlSelf->DotControl__DOT___03648_))));
        bufp->chgBit(oldp+707,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                      | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                         & (IData)(vlSelf->DotControl__DOT___03648_))))));
        bufp->chgBit(oldp+708,(((IData)(vlSelf->DotControl__DOT___03542_) 
                                ^ (IData)(vlSelf->DotControl__DOT___03648_))));
        bufp->chgBit(oldp+709,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                             & (IData)(vlSelf->DotControl__DOT___03648_)))) 
                                      ^ (~ ((IData)(vlSelf->DotControl__DOT___03542_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___03648_)))))));
        bufp->chgBit(oldp+710,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___03457_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                               | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03648_)))))))));
        bufp->chgBit(oldp+711,((1U & ((((IData)(vlSelf->DotControl__DOT___03457_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                      ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_))))) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                               | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03648_)))))))));
        bufp->chgBit(oldp+712,(((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03651_))));
        bufp->chgBit(oldp+713,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03651_))))));
        bufp->chgBit(oldp+714,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___03457_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                         ^ (((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                      & (IData)(vlSelf->DotControl__DOT___03648_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03651_))))))))));
        bufp->chgBit(oldp+715,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___25269___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___03540_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___03457_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                         ^ (((((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___03551_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                      & (IData)(vlSelf->DotControl__DOT___03648_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03651_))))))))));
        bufp->chgBit(oldp+716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25373___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25375___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25388___DOT___1_)))))));
        bufp->chgBit(oldp+717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25375___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25388___DOT___1_))))));
        bufp->chgBit(oldp+718,((1U & ((((((IData)(vlSelf->DotControl__DOT___25269___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03540_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___03457_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                      ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___03551_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                 | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                    & (IData)(vlSelf->DotControl__DOT___03648_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___03651_))))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25373___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25375___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25388___DOT___1_))))))))));
        bufp->chgBit(oldp+719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___03652_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25376___DOT___2_)))))));
        bufp->chgBit(oldp+720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03652_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25376___DOT___2_))))));
        bufp->chgBit(oldp+721,((1U & (((IData)(vlSelf->DotControl__DOT___02937_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___25182___DOT___2_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___03652_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25376___DOT___2_)))))))));
        bufp->chgBit(oldp+722,(vlSelf->DotControl__DOT___25453___DOT___1_));
        bufp->chgBit(oldp+723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_)))))));
        bufp->chgBit(oldp+724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_))))));
        bufp->chgBit(oldp+725,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25453___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_)))))))));
        bufp->chgBit(oldp+726,((1U & ((IData)(vlSelf->DotControl__DOT___25453___DOT___1_) 
                                      ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24979___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25393___DOT___1_)))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_))))))))));
        bufp->chgBit(oldp+727,(((~ (IData)(vlSelf->DotControl__DOT___25364___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03665_))));
        bufp->chgBit(oldp+728,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25309___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25397___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25364___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03665_))))));
        bufp->chgBit(oldp+729,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03632_) 
                                          & (IData)(vlSelf->DotControl__DOT___03668_))) 
                                      & (~ (1U & ((IData)(vlSelf->DotControl__DOT___25453___DOT___1_) 
                                                  ^ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24979___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25393___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_)))))))))))));
        bufp->chgBit(oldp+730,(vlSelf->DotControl__DOT___25458___DOT___2_));
        bufp->chgBit(oldp+731,((1U ^ (((IData)(vlSelf->DotControl__DOT___25408___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                      ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))));
        bufp->chgBit(oldp+732,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))))))));
        bufp->chgBit(oldp+733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))))));
        bufp->chgBit(oldp+734,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___03735_))));
        bufp->chgBit(oldp+735,(((IData)(vlSelf->DotControl__DOT___03743_) 
                                & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))));
        bufp->chgBit(oldp+736,(vlSelf->DotControl__DOT___25479___DOT___2_));
        bufp->chgBit(oldp+737,(vlSelf->DotControl__DOT___25480___DOT___1_));
        bufp->chgBit(oldp+738,(((IData)(vlSelf->DotControl__DOT___03735_) 
                                | (IData)(vlSelf->DotControl__DOT___03741_))));
        bufp->chgBit(oldp+739,(vlSelf->DotControl__DOT___25481___DOT___2_));
        bufp->chgBit(oldp+740,(((IData)(vlSelf->DotControl__DOT___03736_) 
                                & (IData)(vlSelf->DotControl__DOT___03742_))));
        bufp->chgBit(oldp+741,((((IData)(vlSelf->DotControl__DOT___03736_) 
                                 & (IData)(vlSelf->DotControl__DOT___03742_)) 
                                & (IData)(vlSelf->DotControl__DOT___03743_))));
        bufp->chgBit(oldp+742,(((IData)(vlSelf->DotControl__DOT___03741_) 
                                & (IData)(vlSelf->DotControl__DOT___03744_))));
        bufp->chgBit(oldp+743,(((IData)(vlSelf->DotControl__DOT___03740_) 
                                | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                   & (IData)(vlSelf->DotControl__DOT___03744_)))));
        bufp->chgBit(oldp+744,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03740_) 
                                          | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                             & (IData)(vlSelf->DotControl__DOT___03744_)))) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___03743_) 
                                            & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_)))))));
        bufp->chgBit(oldp+745,(((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___03740_))));
        bufp->chgBit(oldp+746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___03740_) 
                                             | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                                & (IData)(vlSelf->DotControl__DOT___03744_)))) 
                                         & (~ ((IData)(vlSelf->DotControl__DOT___03743_) 
                                               & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))))))));
        bufp->chgBit(oldp+747,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___03740_) 
                                              | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                                 & (IData)(vlSelf->DotControl__DOT___03744_)))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___03743_) 
                                                & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03740_))))));
        bufp->chgBit(oldp+748,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___03754_))));
        bufp->chgBit(oldp+749,(vlSelf->DotControl__DOT___25497___DOT___1_));
        bufp->chgBit(oldp+750,(((IData)(vlSelf->DotControl__DOT___03762_) 
                                | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_))));
        bufp->chgBit(oldp+751,(((IData)(vlSelf->DotControl__DOT___03754_) 
                                | (IData)(vlSelf->DotControl__DOT___03759_))));
        bufp->chgBit(oldp+752,((((IData)(vlSelf->DotControl__DOT___03754_) 
                                 | (IData)(vlSelf->DotControl__DOT___03759_)) 
                                | (IData)(vlSelf->DotControl__DOT___03762_))));
        bufp->chgBit(oldp+753,(((IData)(vlSelf->DotControl__DOT___03755_) 
                                & (IData)(vlSelf->DotControl__DOT___03760_))));
        bufp->chgBit(oldp+754,(vlSelf->DotControl__DOT___25499___DOT___2_));
        bufp->chgBit(oldp+755,(((IData)(vlSelf->DotControl__DOT___03757_) 
                                & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                   | (IData)(vlSelf->DotControl__DOT___03761_)))));
        bufp->chgBit(oldp+756,(((IData)(vlSelf->DotControl__DOT___03760_) 
                                | (IData)(vlSelf->DotControl__DOT___03761_))));
        bufp->chgBit(oldp+757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___03757_) 
                                             & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                                | (IData)(vlSelf->DotControl__DOT___03761_)))) 
                                         | (~ ((IData)(vlSelf->DotControl__DOT___03762_) 
                                               | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_))))))));
        bufp->chgBit(oldp+758,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___03757_) 
                                              & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                                 | (IData)(vlSelf->DotControl__DOT___03761_)))) 
                                          | (~ ((IData)(vlSelf->DotControl__DOT___03762_) 
                                                | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03757_))))));
        bufp->chgBit(oldp+759,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03757_) 
                                          & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                             | (IData)(vlSelf->DotControl__DOT___03761_)))) 
                                      | (~ ((IData)(vlSelf->DotControl__DOT___03762_) 
                                            | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_)))))));
        bufp->chgBit(oldp+760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03757_)))));
        bufp->chgBit(oldp+761,(vlSelf->DotControl__DOT___25502___DOT___1_));
        bufp->chgBit(oldp+762,(vlSelf->DotControl__DOT___25515___DOT___0_));
        bufp->chgBit(oldp+763,(vlSelf->DotControl__DOT___25526___DOT___0_));
        bufp->chgBit(oldp+764,(((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))));
        bufp->chgBit(oldp+765,(((~ (IData)(vlSelf->DotControl__DOT___03753_)) 
                                & (IData)(vlSelf->DotControl__DOT___25515___DOT___0_))));
        bufp->chgBit(oldp+766,(vlSelf->DotControl__DOT___25504___DOT___3_));
        bufp->chgBit(oldp+767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03742_))))));
        bufp->chgBit(oldp+768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03742_)))));
        bufp->chgBit(oldp+769,(((IData)(vlSelf->DotControl__DOT___03741_) 
                                & (IData)(vlSelf->DotControl__DOT___03736_))));
        bufp->chgBit(oldp+770,(vlSelf->DotControl__DOT___25509___DOT___2_));
        bufp->chgBit(oldp+771,(((IData)(vlSelf->DotControl__DOT___03744_) 
                                & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))));
        bufp->chgBit(oldp+772,(((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___03739_))));
        bufp->chgBit(oldp+773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03739_))))));
        bufp->chgBit(oldp+774,(vlSelf->DotControl__DOT___25512___DOT___1_));
        bufp->chgBit(oldp+775,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03739_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+776,(((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___25515___DOT___0_))));
        bufp->chgBit(oldp+777,(vlSelf->DotControl__DOT___25545___DOT___0_));
        bufp->chgBit(oldp+778,(((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                & (IData)(vlSelf->DotControl__DOT___03751_))));
        bufp->chgBit(oldp+779,(((IData)(vlSelf->DotControl__DOT___25545___DOT___0_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                   & (IData)(vlSelf->DotControl__DOT___03751_)))));
        bufp->chgBit(oldp+780,(vlSelf->DotControl__DOT___25517___DOT___1_));
        bufp->chgBit(oldp+781,(vlSelf->DotControl__DOT___25519___DOT___2_));
        bufp->chgBit(oldp+782,(vlSelf->DotControl__DOT___25520___DOT___1_));
        bufp->chgBit(oldp+783,(((IData)(vlSelf->DotControl__DOT___03760_) 
                                | (IData)(vlSelf->DotControl__DOT___03754_))));
        bufp->chgBit(oldp+784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03759_))))));
        bufp->chgBit(oldp+785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03759_)))));
        bufp->chgBit(oldp+786,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03758_))))));
        bufp->chgBit(oldp+787,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___03758_)))))));
        bufp->chgBit(oldp+788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03758_)))));
        bufp->chgBit(oldp+789,(((IData)(vlSelf->DotControl__DOT___25526___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___03788_))));
        bufp->chgBit(oldp+790,(vlSelf->DotControl__DOT___25562___DOT___0_));
        bufp->chgBit(oldp+791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_))))));
        bufp->chgBit(oldp+792,((1U & ((IData)(vlSelf->DotControl__DOT___25562___DOT___0_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)))))));
        bufp->chgBit(oldp+793,(vlSelf->DotControl__DOT___25528___DOT___1_));
        bufp->chgBit(oldp+794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25517___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25528___DOT___1_))))));
        bufp->chgBit(oldp+795,(vlSelf->DotControl__DOT___25530___DOT___1_));
        bufp->chgBit(oldp+796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_))))));
        bufp->chgBit(oldp+797,(vlSelf->DotControl__DOT___25536___DOT___1_));
        bufp->chgBit(oldp+798,(vlSelf->DotControl__DOT___25537___DOT___1_));
        bufp->chgBit(oldp+799,(vlSelf->DotControl__DOT___25538___DOT___1_));
        bufp->chgBit(oldp+800,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___03744_))));
        bufp->chgBit(oldp+801,(vlSelf->DotControl__DOT___25541___DOT___1_));
        bufp->chgBit(oldp+802,((1U & (~ (IData)(vlSelf->DotControl__DOT___03739_)))));
        bufp->chgBit(oldp+803,(((IData)(vlSelf->DotControl__DOT___03742_) 
                                & (IData)(vlSelf->DotControl__DOT___03739_))));
        bufp->chgBit(oldp+804,(((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                & (IData)(vlSelf->DotControl__DOT___03736_))));
        bufp->chgBit(oldp+805,(((((IData)(vlSelf->DotControl__DOT___03742_) 
                                  & (IData)(vlSelf->DotControl__DOT___03739_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                    & (IData)(vlSelf->DotControl__DOT___03736_))) 
                                & (IData)(vlSelf->DotControl__DOT___03743_))));
        bufp->chgBit(oldp+806,(((~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03736_))));
        bufp->chgBit(oldp+807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                      | ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                           & (IData)(vlSelf->DotControl__DOT___03739_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03736_))) 
                                         & (IData)(vlSelf->DotControl__DOT___03743_))))));
        bufp->chgBit(oldp+808,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                       | ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                            & (IData)(vlSelf->DotControl__DOT___03739_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03736_))) 
                                          & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03736_))))));
        bufp->chgBit(oldp+809,(vlSelf->DotControl__DOT___25544___DOT___1_));
        bufp->chgBit(oldp+810,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                           | ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                                & (IData)(vlSelf->DotControl__DOT___03739_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03736_))) 
                                              & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03736_)))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+811,(((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                & (IData)(vlSelf->DotControl__DOT___25545___DOT___0_))));
        bufp->chgBit(oldp+812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___03779_))))));
        bufp->chgBit(oldp+813,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___03734_))))));
        bufp->chgBit(oldp+814,(vlSelf->DotControl__DOT___25547___DOT___3_));
        bufp->chgBit(oldp+815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25547___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03809_)))));
        bufp->chgBit(oldp+816,(vlSelf->DotControl__DOT___25549___DOT___1_));
        bufp->chgBit(oldp+817,(vlSelf->DotControl__DOT___25550___DOT___1_));
        bufp->chgBit(oldp+818,(vlSelf->DotControl__DOT___25551___DOT___1_));
        bufp->chgBit(oldp+819,(vlSelf->DotControl__DOT___25552___DOT___1_));
        bufp->chgBit(oldp+820,(vlSelf->DotControl__DOT___25553___DOT___1_));
        bufp->chgBit(oldp+821,(vlSelf->DotControl__DOT___25554___DOT___1_));
        bufp->chgBit(oldp+822,(vlSelf->DotControl__DOT___25555___DOT___1_));
        bufp->chgBit(oldp+823,(((IData)(vlSelf->DotControl__DOT___25555___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___03762_))));
        bufp->chgBit(oldp+824,(((IData)(vlSelf->DotControl__DOT___03759_) 
                                & (IData)(vlSelf->DotControl__DOT___03761_))));
        bufp->chgBit(oldp+825,(((IData)(vlSelf->DotControl__DOT___03758_) 
                                | ((IData)(vlSelf->DotControl__DOT___03759_) 
                                   & (IData)(vlSelf->DotControl__DOT___03761_)))));
        bufp->chgBit(oldp+826,((1U & (~ (IData)(vlSelf->DotControl__DOT___03762_)))));
        bufp->chgBit(oldp+827,(((IData)(vlSelf->DotControl__DOT___03759_) 
                                & (IData)(vlSelf->DotControl__DOT___03762_))));
        bufp->chgBit(oldp+828,(vlSelf->DotControl__DOT___25558___DOT___2_));
        bufp->chgBit(oldp+829,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___03761_))));
        bufp->chgBit(oldp+830,(((((IData)(vlSelf->DotControl__DOT___03759_) 
                                  & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                 | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___03758_))));
        bufp->chgBit(oldp+831,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___25555___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___03762_))) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___03758_) 
                                            | ((IData)(vlSelf->DotControl__DOT___03759_) 
                                               & (IData)(vlSelf->DotControl__DOT___03761_))))))));
        bufp->chgBit(oldp+832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | ((((IData)(vlSelf->DotControl__DOT___03759_) 
                                           & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03758_))))));
        bufp->chgBit(oldp+833,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((((IData)(vlSelf->DotControl__DOT___03759_) 
                                            & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                           | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03758_))) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___25555___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___03762_))) 
                                         & (~ ((IData)(vlSelf->DotControl__DOT___03758_) 
                                               | ((IData)(vlSelf->DotControl__DOT___03759_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03761_)))))))));
        bufp->chgBit(oldp+834,(vlSelf->DotControl__DOT___25561___DOT___2_));
        bufp->chgBit(oldp+835,(((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                & (IData)(vlSelf->DotControl__DOT___25562___DOT___0_))));
        bufp->chgBit(oldp+836,(((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                & (IData)(vlSelf->DotControl__DOT___03788_))));
        bufp->chgBit(oldp+837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___03753_))))));
        bufp->chgBit(oldp+838,(vlSelf->DotControl__DOT___25564___DOT___3_));
        bufp->chgBit(oldp+839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25564___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03826_)))));
        bufp->chgBit(oldp+840,(vlSelf->DotControl__DOT___25566___DOT___1_));
        bufp->chgBit(oldp+841,(vlSelf->DotControl__DOT___25620___DOT___1_));
        bufp->chgBit(oldp+842,(vlSelf->DotControl__DOT___25568___DOT___1_));
        bufp->chgBit(oldp+843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25551___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25568___DOT___1_))))));
        bufp->chgBit(oldp+844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03834_)))));
        bufp->chgBit(oldp+845,(vlSelf->DotControl__DOT___25574___DOT___1_));
        bufp->chgBit(oldp+846,(vlSelf->DotControl__DOT___25575___DOT___1_));
        bufp->chgBit(oldp+847,(vlSelf->DotControl__DOT___25576___DOT___1_));
        bufp->chgBit(oldp+848,(vlSelf->DotControl__DOT___25577___DOT___1_));
        bufp->chgBit(oldp+849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25547___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25538___DOT___1_))))));
        bufp->chgBit(oldp+850,(vlSelf->DotControl__DOT___25578___DOT___1_));
        bufp->chgBit(oldp+851,(vlSelf->DotControl__DOT___25579___DOT___1_));
        bufp->chgBit(oldp+852,(vlSelf->DotControl__DOT___25580___DOT___1_));
        bufp->chgBit(oldp+853,(((IData)(vlSelf->DotControl__DOT___03735_) 
                                & (IData)(vlSelf->DotControl__DOT___03742_))));
        bufp->chgBit(oldp+854,(((IData)(vlSelf->DotControl__DOT___03742_) 
                                & (IData)(vlSelf->DotControl__DOT___03740_))));
        bufp->chgBit(oldp+855,((((IData)(vlSelf->DotControl__DOT___03742_) 
                                 & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                | (IData)(vlSelf->DotControl__DOT___03744_))));
        bufp->chgBit(oldp+856,(((((IData)(vlSelf->DotControl__DOT___03742_) 
                                  & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                 | (IData)(vlSelf->DotControl__DOT___03744_)) 
                                | (IData)(vlSelf->DotControl__DOT___03735_))));
        bufp->chgBit(oldp+857,(((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03739_))));
        bufp->chgBit(oldp+858,((1U & ((~ ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                            & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03744_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03735_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03739_))))));
        bufp->chgBit(oldp+859,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                      | ((~ ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                               & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                              | (IData)(vlSelf->DotControl__DOT___03744_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03735_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___03739_)))))));
        bufp->chgBit(oldp+860,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                          | ((~ ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                                   & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03744_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03735_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03739_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+861,(vlSelf->DotControl__DOT___25585___DOT___2_));
        bufp->chgBit(oldp+862,(vlSelf->DotControl__DOT___25972___DOT___1_));
        bufp->chgBit(oldp+863,(((~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___25972___DOT___1_))));
        bufp->chgBit(oldp+864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_))))));
        bufp->chgBit(oldp+865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___03734_))))));
        bufp->chgBit(oldp+866,(vlSelf->DotControl__DOT___25587___DOT___3_));
        bufp->chgBit(oldp+867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25578___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03849_)))));
        bufp->chgBit(oldp+868,(vlSelf->DotControl__DOT___25590___DOT___1_));
        bufp->chgBit(oldp+869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25587___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03849_)))));
        bufp->chgBit(oldp+870,(((~ (IData)(vlSelf->DotControl__DOT___25577___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03852_))));
        bufp->chgBit(oldp+871,(((~ (IData)(vlSelf->DotControl__DOT___25590___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03852_))));
        bufp->chgBit(oldp+872,(vlSelf->DotControl__DOT___25593___DOT___2_));
        bufp->chgBit(oldp+873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25576___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03854_)))));
        bufp->chgBit(oldp+874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25576___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___25593___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03854_))))));
        bufp->chgBit(oldp+875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25593___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03854_)))));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___25597___DOT___2_));
        bufp->chgBit(oldp+877,(vlSelf->DotControl__DOT___25598___DOT___1_));
        bufp->chgBit(oldp+878,(vlSelf->DotControl__DOT___25599___DOT___1_));
        bufp->chgBit(oldp+879,(vlSelf->DotControl__DOT___25600___DOT___1_));
        bufp->chgBit(oldp+880,(vlSelf->DotControl__DOT___25601___DOT___1_));
        bufp->chgBit(oldp+881,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25564___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25553___DOT___1_))))));
        bufp->chgBit(oldp+882,(vlSelf->DotControl__DOT___25602___DOT___1_));
        bufp->chgBit(oldp+883,(vlSelf->DotControl__DOT___25604___DOT___1_));
        bufp->chgBit(oldp+884,(((IData)(vlSelf->DotControl__DOT___03757_) 
                                & (IData)(vlSelf->DotControl__DOT___03762_))));
        bufp->chgBit(oldp+885,(((IData)(vlSelf->DotControl__DOT___03754_) 
                                | (IData)(vlSelf->DotControl__DOT___03758_))));
        bufp->chgBit(oldp+886,((((IData)(vlSelf->DotControl__DOT___03754_) 
                                 | (IData)(vlSelf->DotControl__DOT___03758_)) 
                                | (IData)(vlSelf->DotControl__DOT___03762_))));
        bufp->chgBit(oldp+887,(((((IData)(vlSelf->DotControl__DOT___03757_) 
                                  & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                 | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___03759_))));
        bufp->chgBit(oldp+888,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                           | (IData)(vlSelf->DotControl__DOT___03758_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                      | ((((IData)(vlSelf->DotControl__DOT___03757_) 
                                           & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03759_))))));
        bufp->chgBit(oldp+889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                      | ((~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                              | (IData)(vlSelf->DotControl__DOT___03758_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                         | ((((IData)(vlSelf->DotControl__DOT___03757_) 
                                              & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                             | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___03759_)))))));
        bufp->chgBit(oldp+890,(vlSelf->DotControl__DOT___25609___DOT___1_));
        bufp->chgBit(oldp+891,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                          | ((~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03758_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                             | ((((IData)(vlSelf->DotControl__DOT___03757_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03759_))))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+892,(vlSelf->DotControl__DOT___26021___DOT___1_));
        bufp->chgBit(oldp+893,(((~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___26021___DOT___1_))));
        bufp->chgBit(oldp+894,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_))))));
        bufp->chgBit(oldp+895,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___03753_))))));
        bufp->chgBit(oldp+896,(vlSelf->DotControl__DOT___25611___DOT___3_));
        bufp->chgBit(oldp+897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25602___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03873_)))));
        bufp->chgBit(oldp+898,(vlSelf->DotControl__DOT___25614___DOT___1_));
        bufp->chgBit(oldp+899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25611___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03873_)))));
        bufp->chgBit(oldp+900,(((~ (IData)(vlSelf->DotControl__DOT___25601___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03876_))));
        bufp->chgBit(oldp+901,(((~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03876_))));
        bufp->chgBit(oldp+902,(vlSelf->DotControl__DOT___25616___DOT___2_));
        bufp->chgBit(oldp+903,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25616___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03878_)))));
        bufp->chgBit(oldp+904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25600___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03878_)))));
        bufp->chgBit(oldp+905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25616___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25600___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___03878_))))));
        bufp->chgBit(oldp+906,(vlSelf->DotControl__DOT___25619___DOT___1_));
        bufp->chgBit(oldp+907,(vlSelf->DotControl__DOT___25621___DOT___1_));
        bufp->chgBit(oldp+908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25598___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25621___DOT___1_))))));
        bufp->chgBit(oldp+909,(vlSelf->DotControl__DOT___25623___DOT___1_));
        bufp->chgBit(oldp+910,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_))))));
        bufp->chgBit(oldp+911,(vlSelf->DotControl__DOT___25625___DOT___2_));
        bufp->chgBit(oldp+912,(vlSelf->DotControl__DOT___25628___DOT___1_));
        bufp->chgBit(oldp+913,(vlSelf->DotControl__DOT___25655___DOT___1_));
        bufp->chgBit(oldp+914,(vlSelf->DotControl__DOT___25630___DOT___1_));
        bufp->chgBit(oldp+915,(((IData)(vlSelf->DotControl__DOT___03736_) 
                                | (IData)(vlSelf->DotControl__DOT___03740_))));
        bufp->chgBit(oldp+916,(((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03743_))));
        bufp->chgBit(oldp+917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03743_))))));
        bufp->chgBit(oldp+918,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                      | (IData)(vlSelf->DotControl__DOT___03739_)))));
        bufp->chgBit(oldp+919,(vlSelf->DotControl__DOT___25636___DOT___1_));
        bufp->chgBit(oldp+920,(vlSelf->DotControl__DOT___25637___DOT___1_));
        bufp->chgBit(oldp+921,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03736_) 
                                          | (IData)(vlSelf->DotControl__DOT___03740_))) 
                                      | (~ (((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                            | (IData)(vlSelf->DotControl__DOT___03739_)))))));
        bufp->chgBit(oldp+922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03734_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_))))));
        bufp->chgBit(oldp+923,(vlSelf->DotControl__DOT___25639___DOT___2_));
        bufp->chgBit(oldp+924,(vlSelf->DotControl__DOT___25640___DOT___1_));
        bufp->chgBit(oldp+925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25640___DOT___1_))))));
        bufp->chgBit(oldp+926,(vlSelf->DotControl__DOT___25644___DOT___1_));
        bufp->chgBit(oldp+927,(((~ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___25630___DOT___1_))));
        bufp->chgBit(oldp+928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___25630___DOT___1_)))));
        bufp->chgBit(oldp+929,(((IData)(vlSelf->DotControl__DOT___25630___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_))));
        bufp->chgBit(oldp+930,(vlSelf->DotControl__DOT___25648___DOT___1_));
        bufp->chgBit(oldp+931,(vlSelf->DotControl__DOT___25649___DOT___1_));
        bufp->chgBit(oldp+932,(vlSelf->DotControl__DOT___25650___DOT___1_));
        bufp->chgBit(oldp+933,(vlSelf->DotControl__DOT___25654___DOT___1_));
        bufp->chgBit(oldp+934,(vlSelf->DotControl__DOT___25658___DOT___1_));
        bufp->chgBit(oldp+935,(vlSelf->DotControl__DOT___25659___DOT___1_));
        bufp->chgBit(oldp+936,(vlSelf->DotControl__DOT___25660___DOT___1_));
        bufp->chgBit(oldp+937,(vlSelf->DotControl__DOT___25662___DOT___1_));
        bufp->chgBit(oldp+938,(((IData)(vlSelf->DotControl__DOT___03755_) 
                                | (IData)(vlSelf->DotControl__DOT___03758_))));
        bufp->chgBit(oldp+939,(((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03761_))));
        bufp->chgBit(oldp+940,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___03761_))))));
        bufp->chgBit(oldp+941,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03761_))) 
                                      | (IData)(vlSelf->DotControl__DOT___03757_)))));
        bufp->chgBit(oldp+942,(vlSelf->DotControl__DOT___25666___DOT___1_));
        bufp->chgBit(oldp+943,(vlSelf->DotControl__DOT___25667___DOT___1_));
        bufp->chgBit(oldp+944,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03755_) 
                                          | (IData)(vlSelf->DotControl__DOT___03758_))) 
                                      | (~ (((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03761_))) 
                                            | (IData)(vlSelf->DotControl__DOT___03757_)))))));
        bufp->chgBit(oldp+945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03753_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_))))));
        bufp->chgBit(oldp+946,(vlSelf->DotControl__DOT___25669___DOT___2_));
        bufp->chgBit(oldp+947,(vlSelf->DotControl__DOT___25670___DOT___1_));
        bufp->chgBit(oldp+948,(vlSelf->DotControl__DOT___25674___DOT___1_));
        bufp->chgBit(oldp+949,(((~ (IData)(vlSelf->DotControl__DOT___25674___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03923_))));
        bufp->chgBit(oldp+950,(vlSelf->DotControl__DOT___25676___DOT___1_));
        bufp->chgBit(oldp+951,(vlSelf->DotControl__DOT___25677___DOT___1_));
        bufp->chgBit(oldp+952,(vlSelf->DotControl__DOT___25678___DOT___1_));
        bufp->chgBit(oldp+953,(vlSelf->DotControl__DOT___25679___DOT___1_));
        bufp->chgBit(oldp+954,(vlSelf->DotControl__DOT___25680___DOT___1_));
        bufp->chgBit(oldp+955,(vlSelf->DotControl__DOT___25681___DOT___1_));
        bufp->chgBit(oldp+956,(vlSelf->DotControl__DOT___25684___DOT___1_));
        bufp->chgBit(oldp+957,(vlSelf->DotControl__DOT___25685___DOT___1_));
        bufp->chgBit(oldp+958,(vlSelf->DotControl__DOT___25686___DOT___1_));
        bufp->chgBit(oldp+959,(vlSelf->DotControl__DOT___25687___DOT___1_));
        bufp->chgBit(oldp+960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25659___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25687___DOT___1_))))));
        bufp->chgBit(oldp+961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03951_)))));
        bufp->chgBit(oldp+962,(vlSelf->DotControl__DOT___25694___DOT___1_));
        bufp->chgBit(oldp+963,(vlSelf->DotControl__DOT___25695___DOT___1_));
        bufp->chgBit(oldp+964,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25630___DOT___1_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___03914_))))));
        bufp->chgBit(oldp+965,(vlSelf->DotControl__DOT___25696___DOT___2_));
        bufp->chgBit(oldp+966,(vlSelf->DotControl__DOT___25697___DOT___1_));
        bufp->chgBit(oldp+967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___03735_) 
                                            & (IData)(vlSelf->DotControl__DOT___03742_)))))));
        bufp->chgBit(oldp+968,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                         & (~ ((IData)(vlSelf->DotControl__DOT___03735_) 
                                               & (IData)(vlSelf->DotControl__DOT___03742_))))))));
        bufp->chgBit(oldp+969,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___03736_) 
                                           & (IData)(vlSelf->DotControl__DOT___03742_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___03744_) 
                                             & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)))))));
        bufp->chgBit(oldp+970,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03744_) 
                                          & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_))))));
        bufp->chgBit(oldp+971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_))))));
        bufp->chgBit(oldp+972,(((~ ((~ (((IData)(vlSelf->DotControl__DOT___03736_) 
                                         & (IData)(vlSelf->DotControl__DOT___03742_)) 
                                        & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                    & ((~ ((IData)(vlSelf->DotControl__DOT___03744_) 
                                           & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___03740_))));
        bufp->chgBit(oldp+973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)) 
                                      | ((~ ((~ (((IData)(vlSelf->DotControl__DOT___03736_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03742_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                             & ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___03744_) 
                                                  & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_))))) 
                                         & (IData)(vlSelf->DotControl__DOT___03740_))))));
        bufp->chgBit(oldp+974,(vlSelf->DotControl__DOT___25702___DOT___3_));
        bufp->chgBit(oldp+975,(vlSelf->DotControl__DOT___25703___DOT___1_));
        bufp->chgBit(oldp+976,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___03735_) 
                                                   & (IData)(vlSelf->DotControl__DOT___03742_)))))) 
                                      | (IData)(vlSelf->DotControl__DOT___03739_)))));
        bufp->chgBit(oldp+977,(vlSelf->DotControl__DOT___25706___DOT___1_));
        bufp->chgBit(oldp+978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25702___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___03734_)))));
        bufp->chgBit(oldp+979,(vlSelf->DotControl__DOT___25707___DOT___2_));
        bufp->chgBit(oldp+980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_))))));
        bufp->chgBit(oldp+981,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_)))))));
        bufp->chgBit(oldp+982,(vlSelf->DotControl__DOT___25710___DOT___1_));
        bufp->chgBit(oldp+983,(((~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___25710___DOT___1_))));
        bufp->chgBit(oldp+984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___25710___DOT___1_)))));
        bufp->chgBit(oldp+985,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_)))))))));
        bufp->chgBit(oldp+986,(vlSelf->DotControl__DOT___25712___DOT___1_));
        bufp->chgBit(oldp+987,(((~ (IData)(vlSelf->DotControl__DOT___25712___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___25696___DOT___2_))));
        bufp->chgBit(oldp+988,(vlSelf->DotControl__DOT___25715___DOT___1_));
        bufp->chgBit(oldp+989,(vlSelf->DotControl__DOT___25716___DOT___1_));
        bufp->chgBit(oldp+990,(vlSelf->DotControl__DOT___25717___DOT___1_));
        bufp->chgBit(oldp+991,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25716___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___25717___DOT___1_))))));
        bufp->chgBit(oldp+992,(vlSelf->DotControl__DOT___25720___DOT___1_));
        bufp->chgBit(oldp+993,(((IData)(vlSelf->DotControl__DOT___03980_) 
                                | (IData)(vlSelf->DotControl__DOT___25720___DOT___1_))));
        bufp->chgBit(oldp+994,(((~ (IData)(vlSelf->DotControl__DOT___25695___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___03984_))));
        bufp->chgBit(oldp+995,(vlSelf->DotControl__DOT___25725___DOT___1_));
        bufp->chgBit(oldp+996,(vlSelf->DotControl__DOT___25726___DOT___1_));
        bufp->chgBit(oldp+997,(vlSelf->DotControl__DOT___25727___DOT___1_));
        bufp->chgBit(oldp+998,(vlSelf->DotControl__DOT___25728___DOT___1_));
        bufp->chgBit(oldp+999,(vlSelf->DotControl__DOT___25729___DOT___2_));
        bufp->chgBit(oldp+1000,(vlSelf->DotControl__DOT___25730___DOT___1_));
        bufp->chgBit(oldp+1001,(vlSelf->DotControl__DOT___25761___DOT___1_));
        bufp->chgBit(oldp+1002,(vlSelf->DotControl__DOT___25732___DOT___1_));
        bufp->chgBit(oldp+1003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25662___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25669___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25670___DOT___1_)))))));
        bufp->chgBit(oldp+1004,(vlSelf->DotControl__DOT___25733___DOT___1_));
        bufp->chgBit(oldp+1005,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25555___DOT___1_))))));
        bufp->chgBit(oldp+1006,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                            | (IData)(vlSelf->DotControl__DOT___03759_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25555___DOT___1_)))))));
        bufp->chgBit(oldp+1007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)))))));
        bufp->chgBit(oldp+1008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_))))));
        bufp->chgBit(oldp+1009,(((IData)(vlSelf->DotControl__DOT___03757_) 
                                 & (IData)(vlSelf->DotControl__DOT___03760_))));
        bufp->chgBit(oldp+1010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___03757_) 
                                          & (IData)(vlSelf->DotControl__DOT___03760_))))));
        bufp->chgBit(oldp+1011,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___03758_) 
                                    | (IData)(vlSelf->DotControl__DOT___03759_)))));
        bufp->chgBit(oldp+1012,(((IData)(vlSelf->DotControl__DOT___03758_) 
                                 | (IData)(vlSelf->DotControl__DOT___03759_))));
        bufp->chgBit(oldp+1013,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___03758_))));
        bufp->chgBit(oldp+1014,(vlSelf->DotControl__DOT___25739___DOT___2_));
        bufp->chgBit(oldp+1015,(vlSelf->DotControl__DOT___25740___DOT___1_));
        bufp->chgBit(oldp+1016,((1U & ((~ ((~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                                | (IData)(vlSelf->DotControl__DOT___03759_)) 
                                               | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25555___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___03757_)))));
        bufp->chgBit(oldp+1017,(vlSelf->DotControl__DOT___25743___DOT___1_));
        bufp->chgBit(oldp+1018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25739___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03753_)))));
        bufp->chgBit(oldp+1019,(vlSelf->DotControl__DOT___25744___DOT___2_));
        bufp->chgBit(oldp+1020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_))))));
        bufp->chgBit(oldp+1021,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25667___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_)))))));
        bufp->chgBit(oldp+1022,(vlSelf->DotControl__DOT___25747___DOT___1_));
        bufp->chgBit(oldp+1023,(((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25747___DOT___1_))));
        bufp->chgBit(oldp+1024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25747___DOT___1_)))));
        bufp->chgBit(oldp+1025,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25667___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_)))))))));
        bufp->chgBit(oldp+1026,(vlSelf->DotControl__DOT___25749___DOT___1_));
        bufp->chgBit(oldp+1027,(vlSelf->DotControl__DOT___25752___DOT___1_));
        bufp->chgBit(oldp+1028,(vlSelf->DotControl__DOT___25753___DOT___1_));
        bufp->chgBit(oldp+1029,(vlSelf->DotControl__DOT___25754___DOT___1_));
        bufp->chgBit(oldp+1030,(vlSelf->DotControl__DOT___25755___DOT___1_));
        bufp->chgBit(oldp+1031,(((IData)(vlSelf->DotControl__DOT___25753___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04018_))));
        bufp->chgBit(oldp+1032,(vlSelf->DotControl__DOT___25759___DOT___1_));
        bufp->chgBit(oldp+1033,(vlSelf->DotControl__DOT___25760___DOT___1_));
        bufp->chgBit(oldp+1034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25760___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25761___DOT___1_)))));
        bufp->chgBit(oldp+1035,(vlSelf->DotControl__DOT___25762___DOT___1_));
        bufp->chgBit(oldp+1036,(vlSelf->DotControl__DOT___25763___DOT___1_));
        bufp->chgBit(oldp+1037,(vlSelf->DotControl__DOT___25764___DOT___1_));
        bufp->chgBit(oldp+1038,(vlSelf->DotControl__DOT___25765___DOT___1_));
        bufp->chgBit(oldp+1039,(vlSelf->DotControl__DOT___25766___DOT___1_));
        bufp->chgBit(oldp+1040,(((~ (IData)(vlSelf->DotControl__DOT___25730___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04028_))));
        bufp->chgBit(oldp+1041,(vlSelf->DotControl__DOT___25769___DOT___1_));
        bufp->chgBit(oldp+1042,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))));
        bufp->chgBit(oldp+1043,(vlSelf->DotControl__DOT___25774___DOT___1_));
        bufp->chgBit(oldp+1044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_))))));
        bufp->chgBit(oldp+1045,(vlSelf->DotControl__DOT___25775___DOT___1_));
        bufp->chgBit(oldp+1046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25725___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03913_)))));
        bufp->chgBit(oldp+1047,(vlSelf->DotControl__DOT___25776___DOT___1_));
        bufp->chgBit(oldp+1048,(((IData)(vlSelf->DotControl__DOT___03975_) 
                                 | (IData)(vlSelf->DotControl__DOT___03983_))));
        bufp->chgBit(oldp+1049,(vlSelf->DotControl__DOT___25777___DOT___1_));
        bufp->chgBit(oldp+1050,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___25710___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25697___DOT___1_))))));
        bufp->chgBit(oldp+1051,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_))))));
        bufp->chgBit(oldp+1052,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03740_))));
        bufp->chgBit(oldp+1053,(((IData)(vlSelf->DotControl__DOT___03736_) 
                                 | (IData)(vlSelf->DotControl__DOT___03739_))));
        bufp->chgBit(oldp+1054,(vlSelf->DotControl__DOT___25780___DOT___2_));
        bufp->chgBit(oldp+1055,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03744_))));
        bufp->chgBit(oldp+1056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03743_)))));
        bufp->chgBit(oldp+1057,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03743_)))))));
        bufp->chgBit(oldp+1058,(vlSelf->DotControl__DOT___25785___DOT___1_));
        bufp->chgBit(oldp+1059,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04039_)))));
        bufp->chgBit(oldp+1060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03744_)))))));
        bufp->chgBit(oldp+1061,(vlSelf->DotControl__DOT___25786___DOT___1_));
        bufp->chgBit(oldp+1062,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25702___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03779_)))));
        bufp->chgBit(oldp+1063,(vlSelf->DotControl__DOT___25787___DOT___2_));
        bufp->chgBit(oldp+1064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25786___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25787___DOT___2_)))));
        bufp->chgBit(oldp+1065,(((IData)(vlSelf->DotControl__DOT___25787___DOT___2_) 
                                 & ((IData)(vlSelf->DotControl__DOT___03734_) 
                                    | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03743_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04039_)))))));
        bufp->chgBit(oldp+1066,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03743_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04039_))))));
        bufp->chgBit(oldp+1067,((1U & ((IData)(vlSelf->DotControl__DOT___03734_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03743_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04039_)))))));
        bufp->chgBit(oldp+1068,(((IData)(vlSelf->DotControl__DOT___25786___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25787___DOT___2_))));
        bufp->chgBit(oldp+1069,(((~ (IData)(vlSelf->DotControl__DOT___25777___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04051_))));
        bufp->chgBit(oldp+1070,(vlSelf->DotControl__DOT___25793___DOT___1_));
        bufp->chgBit(oldp+1071,(vlSelf->DotControl__DOT___25794___DOT___1_));
        bufp->chgBit(oldp+1072,(vlSelf->DotControl__DOT___25795___DOT___1_));
        bufp->chgBit(oldp+1073,(vlSelf->DotControl__DOT___25796___DOT___1_));
        bufp->chgBit(oldp+1074,(((IData)(vlSelf->DotControl__DOT___25794___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04058_))));
        bufp->chgBit(oldp+1075,(vlSelf->DotControl__DOT___25802___DOT___1_));
        bufp->chgBit(oldp+1076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25776___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25802___DOT___1_))))));
        bufp->chgBit(oldp+1077,(vlSelf->DotControl__DOT___25804___DOT___1_));
        bufp->chgBit(oldp+1078,(vlSelf->DotControl__DOT___25805___DOT___1_));
        bufp->chgBit(oldp+1079,(vlSelf->DotControl__DOT___25806___DOT___1_));
        bufp->chgBit(oldp+1080,(vlSelf->DotControl__DOT___25807___DOT___1_));
        bufp->chgBit(oldp+1081,(vlSelf->DotControl__DOT___25809___DOT___1_));
        bufp->chgBit(oldp+1082,(vlSelf->DotControl__DOT___25811___DOT___1_));
        bufp->chgBit(oldp+1083,(vlSelf->DotControl__DOT___25812___DOT___1_));
        bufp->chgBit(oldp+1084,(vlSelf->DotControl__DOT___25813___DOT___2_));
        bufp->chgBit(oldp+1085,(vlSelf->DotControl__DOT___25814___DOT___1_));
        bufp->chgBit(oldp+1086,(vlSelf->DotControl__DOT___25817___DOT___1_));
        bufp->chgBit(oldp+1087,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25762___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25680___DOT___1_))))));
        bufp->chgBit(oldp+1088,(vlSelf->DotControl__DOT___25818___DOT___2_));
        bufp->chgBit(oldp+1089,(((~ (IData)(vlSelf->DotControl__DOT___25759___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04012_))));
        bufp->chgBit(oldp+1090,(vlSelf->DotControl__DOT___25819___DOT___2_));
        bufp->chgBit(oldp+1091,(vlSelf->DotControl__DOT___25820___DOT___1_));
        bufp->chgBit(oldp+1092,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___25747___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25733___DOT___1_))))));
        bufp->chgBit(oldp+1093,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_))))));
        bufp->chgBit(oldp+1094,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03758_))));
        bufp->chgBit(oldp+1095,(((IData)(vlSelf->DotControl__DOT___03755_) 
                                 | (IData)(vlSelf->DotControl__DOT___03757_))));
        bufp->chgBit(oldp+1096,(vlSelf->DotControl__DOT___25823___DOT___2_));
        bufp->chgBit(oldp+1097,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03762_))));
        bufp->chgBit(oldp+1098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03761_)))));
        bufp->chgBit(oldp+1099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03761_)))))));
        bufp->chgBit(oldp+1100,(vlSelf->DotControl__DOT___25828___DOT___1_));
        bufp->chgBit(oldp+1101,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04082_)))));
        bufp->chgBit(oldp+1102,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03762_)))))));
        bufp->chgBit(oldp+1103,(vlSelf->DotControl__DOT___25829___DOT___1_));
        bufp->chgBit(oldp+1104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25739___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03790_)))));
        bufp->chgBit(oldp+1105,(vlSelf->DotControl__DOT___25830___DOT___2_));
        bufp->chgBit(oldp+1106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25829___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25830___DOT___2_)))));
        bufp->chgBit(oldp+1107,(((IData)(vlSelf->DotControl__DOT___25830___DOT___2_) 
                                 & ((IData)(vlSelf->DotControl__DOT___03753_) 
                                    | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03761_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04082_)))))));
        bufp->chgBit(oldp+1108,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03761_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04082_))))));
        bufp->chgBit(oldp+1109,((1U & ((IData)(vlSelf->DotControl__DOT___03753_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03761_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04082_)))))));
        bufp->chgBit(oldp+1110,(((IData)(vlSelf->DotControl__DOT___25829___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25830___DOT___2_))));
        bufp->chgBit(oldp+1111,(((~ (IData)(vlSelf->DotControl__DOT___25820___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04094_))));
        bufp->chgBit(oldp+1112,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25820___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04094_)))));
        bufp->chgBit(oldp+1113,(vlSelf->DotControl__DOT___25843___DOT___1_));
        bufp->chgBit(oldp+1114,(vlSelf->DotControl__DOT___25839___DOT___1_));
        bufp->chgBit(oldp+1115,(vlSelf->DotControl__DOT___25840___DOT___1_));
        bufp->chgBit(oldp+1116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25839___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))))));
        bufp->chgBit(oldp+1117,(vlSelf->DotControl__DOT___25846___DOT___1_));
        bufp->chgBit(oldp+1118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25819___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25846___DOT___1_))))));
        bufp->chgBit(oldp+1119,(vlSelf->DotControl__DOT___25849___DOT___1_));
        bufp->chgBit(oldp+1120,(vlSelf->DotControl__DOT___25850___DOT___1_));
        bufp->chgBit(oldp+1121,(vlSelf->DotControl__DOT___25852___DOT___1_));
        bufp->chgBit(oldp+1122,(vlSelf->DotControl__DOT___25851___DOT___2_));
        bufp->chgBit(oldp+1123,(vlSelf->DotControl__DOT___25853___DOT___1_));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___25854___DOT___1_));
        bufp->chgBit(oldp+1125,(vlSelf->DotControl__DOT___25855___DOT___1_));
        bufp->chgBit(oldp+1126,(vlSelf->DotControl__DOT___25857___DOT___1_));
        bufp->chgBit(oldp+1127,(vlSelf->DotControl__DOT___25858___DOT___1_));
        bufp->chgBit(oldp+1128,(vlSelf->DotControl__DOT___25859___DOT___2_));
        bufp->chgBit(oldp+1129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25817___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04120_)))));
        bufp->chgBit(oldp+1130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04122_)))));
        bufp->chgBit(oldp+1131,(vlSelf->DotControl__DOT___25869___DOT___1_));
        bufp->chgBit(oldp+1132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25804___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25809___DOT___1_))))));
        bufp->chgBit(oldp+1133,(vlSelf->DotControl__DOT___25870___DOT___1_));
        bufp->chgBit(oldp+1134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25793___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04061_)))));
        bufp->chgBit(oldp+1135,(((~ ((IData)(vlSelf->DotControl__DOT___25787___DOT___2_) 
                                     & ((IData)(vlSelf->DotControl__DOT___03734_) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___03743_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___04039_)))))) 
                                 & (IData)(vlSelf->DotControl__DOT___04038_))));
        bufp->chgBit(oldp+1136,(vlSelf->DotControl__DOT___25871___DOT___2_));
        bufp->chgBit(oldp+1137,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25703___DOT___1_))))));
        bufp->chgBit(oldp+1138,(vlSelf->DotControl__DOT___25872___DOT___2_));
        bufp->chgBit(oldp+1139,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___03739_))));
        bufp->chgBit(oldp+1140,(vlSelf->DotControl__DOT___25874___DOT___1_));
        bufp->chgBit(oldp+1141,(vlSelf->DotControl__DOT___25875___DOT___1_));
        bufp->chgBit(oldp+1142,(vlSelf->DotControl__DOT___25877___DOT___1_));
        bufp->chgBit(oldp+1143,(vlSelf->DotControl__DOT___25878___DOT___1_));
        bufp->chgBit(oldp+1144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25871___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25878___DOT___1_))))));
        bufp->chgBit(oldp+1145,(vlSelf->DotControl__DOT___25881___DOT___1_));
        bufp->chgBit(oldp+1146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_))))));
        bufp->chgBit(oldp+1147,(vlSelf->DotControl__DOT___25882___DOT___2_));
        bufp->chgBit(oldp+1148,(vlSelf->DotControl__DOT___25883___DOT___1_));
        bufp->chgBit(oldp+1149,(vlSelf->DotControl__DOT___25887___DOT___1_));
        bufp->chgBit(oldp+1150,(((~ (IData)(vlSelf->DotControl__DOT___25870___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04148_))));
        bufp->chgBit(oldp+1151,(vlSelf->DotControl__DOT___25891___DOT___1_));
        bufp->chgBit(oldp+1152,(vlSelf->DotControl__DOT___25894___DOT___1_));
        bufp->chgBit(oldp+1153,(vlSelf->DotControl__DOT___25895___DOT___1_));
        bufp->chgBit(oldp+1154,(vlSelf->DotControl__DOT___25898___DOT___1_));
        bufp->chgBit(oldp+1155,(vlSelf->DotControl__DOT___25899___DOT___1_));
        bufp->chgBit(oldp+1156,(vlSelf->DotControl__DOT___25900___DOT___1_));
        bufp->chgBit(oldp+1157,(((~ (IData)(vlSelf->DotControl__DOT___25869___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04161_))));
        bufp->chgBit(oldp+1158,(vlSelf->DotControl__DOT___25904___DOT___1_));
        bufp->chgBit(oldp+1159,(vlSelf->DotControl__DOT___25905___DOT___1_));
        bufp->chgBit(oldp+1160,(vlSelf->DotControl__DOT___25906___DOT___1_));
        bufp->chgBit(oldp+1161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25813___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04166_)))));
        bufp->chgBit(oldp+1162,(((IData)(vlSelf->DotControl__DOT___04075_) 
                                 & (IData)(vlSelf->DotControl__DOT___04170_))));
        bufp->chgBit(oldp+1163,(vlSelf->DotControl__DOT___25913___DOT___1_));
        bufp->chgBit(oldp+1164,(((~ (IData)(vlSelf->DotControl__DOT___25853___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04108_))));
        bufp->chgBit(oldp+1165,(vlSelf->DotControl__DOT___25914___DOT___2_));
        bufp->chgBit(oldp+1166,(vlSelf->DotControl__DOT___25915___DOT___1_));
        bufp->chgBit(oldp+1167,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25820___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___04094_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04105_)))));
        bufp->chgBit(oldp+1168,(((~ ((IData)(vlSelf->DotControl__DOT___25830___DOT___2_) 
                                     & ((IData)(vlSelf->DotControl__DOT___03753_) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___03761_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___04082_)))))) 
                                 & (IData)(vlSelf->DotControl__DOT___04081_))));
        bufp->chgBit(oldp+1169,(vlSelf->DotControl__DOT___25916___DOT___2_));
        bufp->chgBit(oldp+1170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25740___DOT___1_))))));
        bufp->chgBit(oldp+1171,(vlSelf->DotControl__DOT___25917___DOT___2_));
        bufp->chgBit(oldp+1172,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___03757_))));
        bufp->chgBit(oldp+1173,(vlSelf->DotControl__DOT___25919___DOT___1_));
        bufp->chgBit(oldp+1174,(vlSelf->DotControl__DOT___25920___DOT___1_));
        bufp->chgBit(oldp+1175,(vlSelf->DotControl__DOT___25922___DOT___1_));
        bufp->chgBit(oldp+1176,(vlSelf->DotControl__DOT___25923___DOT___1_));
        bufp->chgBit(oldp+1177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25916___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25923___DOT___1_))))));
        bufp->chgBit(oldp+1178,(vlSelf->DotControl__DOT___25926___DOT___1_));
        bufp->chgBit(oldp+1179,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_))))));
        bufp->chgBit(oldp+1180,(vlSelf->DotControl__DOT___25927___DOT___2_));
        bufp->chgBit(oldp+1181,(vlSelf->DotControl__DOT___25928___DOT___1_));
        bufp->chgBit(oldp+1182,(vlSelf->DotControl__DOT___25932___DOT___1_));
        bufp->chgBit(oldp+1183,(((~ (IData)(vlSelf->DotControl__DOT___25915___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04193_))));
        bufp->chgBit(oldp+1184,(vlSelf->DotControl__DOT___25936___DOT___1_));
        bufp->chgBit(oldp+1185,(vlSelf->DotControl__DOT___25937___DOT___1_));
        bufp->chgBit(oldp+1186,(vlSelf->DotControl__DOT___25938___DOT___1_));
        bufp->chgBit(oldp+1187,(vlSelf->DotControl__DOT___25941___DOT___1_));
        bufp->chgBit(oldp+1188,(vlSelf->DotControl__DOT___25942___DOT___1_));
        bufp->chgBit(oldp+1189,(vlSelf->DotControl__DOT___25943___DOT___1_));
        bufp->chgBit(oldp+1190,(vlSelf->DotControl__DOT___25943___DOT___2_));
        bufp->chgBit(oldp+1191,(vlSelf->DotControl__DOT___25945___DOT___1_));
        bufp->chgBit(oldp+1192,(vlSelf->DotControl__DOT___25946___DOT___1_));
        bufp->chgBit(oldp+1193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25914___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25946___DOT___1_))))));
        bufp->chgBit(oldp+1194,(vlSelf->DotControl__DOT___25951___DOT___1_));
        bufp->chgBit(oldp+1195,(vlSelf->DotControl__DOT___25952___DOT___1_));
        bufp->chgBit(oldp+1196,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25857___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25952___DOT___1_))))));
        bufp->chgBit(oldp+1197,(((~ (IData)(vlSelf->DotControl__DOT___25859___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04215_))));
        bufp->chgBit(oldp+1198,(vlSelf->DotControl__DOT___25958___DOT___1_));
        bufp->chgBit(oldp+1199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25913___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25958___DOT___1_))))));
        bufp->chgBit(oldp+1200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25913___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25958___DOT___1_))))));
        bufp->chgBit(oldp+1201,(vlSelf->DotControl__DOT___25961___DOT___1_));
        bufp->chgBit(oldp+1202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))));
        bufp->chgBit(oldp+1203,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25913___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___25958___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___04127_))));
        bufp->chgBit(oldp+1204,(vlSelf->DotControl__DOT___25966___DOT___2_));
        bufp->chgBit(oldp+1205,(vlSelf->DotControl__DOT___25967___DOT___1_));
        bufp->chgBit(oldp+1206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25904___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04068_)))));
        bufp->chgBit(oldp+1207,(vlSelf->DotControl__DOT___25968___DOT___1_));
        bufp->chgBit(oldp+1208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25891___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04160_)))));
        bufp->chgBit(oldp+1209,(((~ (IData)(vlSelf->DotControl__DOT___25887___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04139_))));
        bufp->chgBit(oldp+1210,(vlSelf->DotControl__DOT___25969___DOT___2_));
        bufp->chgBit(oldp+1211,(vlSelf->DotControl__DOT___25970___DOT___1_));
        bufp->chgBit(oldp+1212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25877___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25872___DOT___2_))))));
        bufp->chgBit(oldp+1213,(vlSelf->DotControl__DOT___25971___DOT___1_));
        bufp->chgBit(oldp+1214,(((IData)(vlSelf->DotControl__DOT___04132_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___03734_))))));
        bufp->chgBit(oldp+1215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03734_))))));
        bufp->chgBit(oldp+1216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25971___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04233_)))));
        bufp->chgBit(oldp+1217,(vlSelf->DotControl__DOT___25981___DOT___1_));
        bufp->chgBit(oldp+1218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25703___DOT___1_))))));
        bufp->chgBit(oldp+1219,(vlSelf->DotControl__DOT___25982___DOT___2_));
        bufp->chgBit(oldp+1220,(vlSelf->DotControl__DOT___25983___DOT___2_));
        bufp->chgBit(oldp+1221,(vlSelf->DotControl__DOT___25987___DOT___1_));
        bufp->chgBit(oldp+1222,(vlSelf->DotControl__DOT___25988___DOT___1_));
        bufp->chgBit(oldp+1223,(((IData)(vlSelf->DotControl__DOT___25969___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25988___DOT___1_))));
        bufp->chgBit(oldp+1224,(vlSelf->DotControl__DOT___25992___DOT___1_));
        bufp->chgBit(oldp+1225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25881___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25882___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25883___DOT___1_)))))));
        bufp->chgBit(oldp+1226,(vlSelf->DotControl__DOT___25993___DOT___1_));
        bufp->chgBit(oldp+1227,(((IData)(vlSelf->DotControl__DOT___04155_) 
                                 & (IData)(vlSelf->DotControl__DOT___04254_))));
        bufp->chgBit(oldp+1228,(vlSelf->DotControl__DOT___25998___DOT___1_));
        bufp->chgBit(oldp+1229,(vlSelf->DotControl__DOT___26000___DOT___1_));
        bufp->chgBit(oldp+1230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26000___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25898___DOT___1_)))));
        bufp->chgBit(oldp+1231,(((~ (IData)(vlSelf->DotControl__DOT___25968___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04262_))));
        bufp->chgBit(oldp+1232,(vlSelf->DotControl__DOT___26006___DOT___1_));
        bufp->chgBit(oldp+1233,(vlSelf->DotControl__DOT___26008___DOT___1_));
        bufp->chgBit(oldp+1234,(vlSelf->DotControl__DOT___26009___DOT___1_));
        bufp->chgBit(oldp+1235,(vlSelf->DotControl__DOT___26010___DOT___2_));
        bufp->chgBit(oldp+1236,(((IData)(vlSelf->DotControl__DOT___04167_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___04269_))));
        bufp->chgBit(oldp+1237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04075_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04167_)))));
        bufp->chgBit(oldp+1238,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25813___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___04166_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___04075_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04167_))))));
        bufp->chgBit(oldp+1239,(vlSelf->DotControl__DOT___26015___DOT___1_));
        bufp->chgBit(oldp+1240,(vlSelf->DotControl__DOT___26016___DOT___2_));
        bufp->chgBit(oldp+1241,(vlSelf->DotControl__DOT___26017___DOT___1_));
        bufp->chgBit(oldp+1242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25936___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25945___DOT___1_))))));
        bufp->chgBit(oldp+1243,(((~ (IData)(vlSelf->DotControl__DOT___25932___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04184_))));
        bufp->chgBit(oldp+1244,(vlSelf->DotControl__DOT___26018___DOT___2_));
        bufp->chgBit(oldp+1245,(vlSelf->DotControl__DOT___26019___DOT___1_));
        bufp->chgBit(oldp+1246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25922___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25917___DOT___2_))))));
        bufp->chgBit(oldp+1247,(vlSelf->DotControl__DOT___26020___DOT___1_));
        bufp->chgBit(oldp+1248,(((IData)(vlSelf->DotControl__DOT___04177_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___03753_))))));
        bufp->chgBit(oldp+1249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03753_))))));
        bufp->chgBit(oldp+1250,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26020___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04282_)))));
        bufp->chgBit(oldp+1251,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25740___DOT___1_))))));
        bufp->chgBit(oldp+1252,(vlSelf->DotControl__DOT___26032___DOT___2_));
        bufp->chgBit(oldp+1253,(vlSelf->DotControl__DOT___26033___DOT___2_));
        bufp->chgBit(oldp+1254,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26032___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26033___DOT___2_))))));
        bufp->chgBit(oldp+1255,(vlSelf->DotControl__DOT___26036___DOT___1_));
        bufp->chgBit(oldp+1256,(vlSelf->DotControl__DOT___26037___DOT___1_));
        bufp->chgBit(oldp+1257,(vlSelf->DotControl__DOT___26041___DOT___1_));
        bufp->chgBit(oldp+1258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25926___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25927___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25928___DOT___1_)))))));
        bufp->chgBit(oldp+1259,(vlSelf->DotControl__DOT___26042___DOT___1_));
        bufp->chgBit(oldp+1260,(vlSelf->DotControl__DOT___26045___DOT___1_));
        bufp->chgBit(oldp+1261,(((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04198_))));
        bufp->chgBit(oldp+1262,(vlSelf->DotControl__DOT___26047___DOT___1_));
        bufp->chgBit(oldp+1263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26041___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26047___DOT___1_))))));
        bufp->chgBit(oldp+1264,(((~ (IData)(vlSelf->DotControl__DOT___25941___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04307_))));
        bufp->chgBit(oldp+1265,(((IData)(vlSelf->DotControl__DOT___04310_) 
                                 & (IData)(vlSelf->DotControl__DOT___04298_))));
        bufp->chgBit(oldp+1266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26017___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04312_))))));
        bufp->chgBit(oldp+1267,(vlSelf->DotControl__DOT___26057___DOT___1_));
        bufp->chgBit(oldp+1268,(vlSelf->DotControl__DOT___26059___DOT___1_));
        bufp->chgBit(oldp+1269,(vlSelf->DotControl__DOT___26060___DOT___1_));
        bufp->chgBit(oldp+1270,(vlSelf->DotControl__DOT___26061___DOT___2_));
        bufp->chgBit(oldp+1271,(vlSelf->DotControl__DOT___26062___DOT___1_));
        bufp->chgBit(oldp+1272,(vlSelf->DotControl__DOT___26063___DOT___1_));
        bufp->chgBit(oldp+1273,((1U ^ ((IData)(vlSelf->DotControl__DOT___26062___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04213_)))));
        bufp->chgBit(oldp+1274,(((~ (IData)(vlSelf->DotControl__DOT___25859___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04213_))));
        bufp->chgBit(oldp+1275,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25857___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___25952___DOT___1_)))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___25859___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___04213_)))));
        bufp->chgBit(oldp+1276,(vlSelf->DotControl__DOT___26065___DOT___3_));
        bufp->chgBit(oldp+1277,(vlSelf->DotControl__DOT___26066___DOT___1_));
        bufp->chgBit(oldp+1278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26015___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26066___DOT___1_))))));
        bufp->chgBit(oldp+1279,(vlSelf->DotControl__DOT___26068___DOT___1_));
        bufp->chgBit(oldp+1280,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))));
        bufp->chgBit(oldp+1281,(vlSelf->DotControl__DOT___26073___DOT___1_));
        bufp->chgBit(oldp+1282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_))))));
        bufp->chgBit(oldp+1283,(vlSelf->DotControl__DOT___26074___DOT___1_));
        bufp->chgBit(oldp+1284,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26006___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25900___DOT___1_))))));
        bufp->chgBit(oldp+1285,(vlSelf->DotControl__DOT___26075___DOT___1_));
        bufp->chgBit(oldp+1286,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25988___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04260_)))));
        bufp->chgBit(oldp+1287,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25987___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04235_))))));
        bufp->chgBit(oldp+1288,(vlSelf->DotControl__DOT___26076___DOT___2_));
        bufp->chgBit(oldp+1289,(vlSelf->DotControl__DOT___26077___DOT___1_));
        bufp->chgBit(oldp+1290,(vlSelf->DotControl__DOT___26078___DOT___1_));
        bufp->chgBit(oldp+1291,(vlSelf->DotControl__DOT___26080___DOT___1_));
        bufp->chgBit(oldp+1292,(vlSelf->DotControl__DOT___26081___DOT___1_));
        bufp->chgBit(oldp+1293,(vlSelf->DotControl__DOT___26082___DOT___1_));
        bufp->chgBit(oldp+1294,(vlSelf->DotControl__DOT___26083___DOT___1_));
        bufp->chgBit(oldp+1295,(((IData)(vlSelf->DotControl__DOT___26081___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04341_))));
        bufp->chgBit(oldp+1296,(vlSelf->DotControl__DOT___26086___DOT___1_));
        bufp->chgBit(oldp+1297,(vlSelf->DotControl__DOT___26087___DOT___1_));
        bufp->chgBit(oldp+1298,(vlSelf->DotControl__DOT___26088___DOT___1_));
        bufp->chgBit(oldp+1299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26076___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26088___DOT___1_))))));
        bufp->chgBit(oldp+1300,(vlSelf->DotControl__DOT___26091___DOT___1_));
        bufp->chgBit(oldp+1301,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04253_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25993___DOT___1_))))));
        bufp->chgBit(oldp+1302,(vlSelf->DotControl__DOT___26092___DOT___1_));
        bufp->chgBit(oldp+1303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25981___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25982___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25983___DOT___2_)))))));
        bufp->chgBit(oldp+1304,(vlSelf->DotControl__DOT___26093___DOT___1_));
        bufp->chgBit(oldp+1305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26093___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04352_))))));
        bufp->chgBit(oldp+1306,(vlSelf->DotControl__DOT___26098___DOT___1_));
        bufp->chgBit(oldp+1307,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26092___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26098___DOT___1_))))));
        bufp->chgBit(oldp+1308,(((~ (IData)(vlSelf->DotControl__DOT___26091___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04357_))));
        bufp->chgBit(oldp+1309,(vlSelf->DotControl__DOT___26104___DOT___1_));
        bufp->chgBit(oldp+1310,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26000___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___25898___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25992___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)))))));
        bufp->chgBit(oldp+1311,(((~ (IData)(vlSelf->DotControl__DOT___25992___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04254_))));
        bufp->chgBit(oldp+1312,(vlSelf->DotControl__DOT___26107___DOT___2_));
        bufp->chgBit(oldp+1313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26107___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04363_)))));
        bufp->chgBit(oldp+1314,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26104___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04363_)))));
        bufp->chgBit(oldp+1315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26107___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26104___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04363_))))));
        bufp->chgBit(oldp+1316,(vlSelf->DotControl__DOT___26110___DOT___1_));
        bufp->chgBit(oldp+1317,(vlSelf->DotControl__DOT___26111___DOT___1_));
        bufp->chgBit(oldp+1318,(vlSelf->DotControl__DOT___26112___DOT___1_));
        bufp->chgBit(oldp+1319,(vlSelf->DotControl__DOT___26113___DOT___1_));
        bufp->chgBit(oldp+1320,(vlSelf->DotControl__DOT___26115___DOT___1_));
        bufp->chgBit(oldp+1321,(((IData)(vlSelf->DotControl__DOT___04272_) 
                                 & (IData)(vlSelf->DotControl__DOT___04270_))));
        bufp->chgBit(oldp+1322,(vlSelf->DotControl__DOT___26116___DOT___2_));
        bufp->chgBit(oldp+1323,(((IData)(vlSelf->DotControl__DOT___04270_) 
                                 & (IData)(vlSelf->DotControl__DOT___04272_))));
        bufp->chgBit(oldp+1324,(vlSelf->DotControl__DOT___26119___DOT___1_));
        bufp->chgBit(oldp+1325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26057___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25943___DOT___1_))))));
        bufp->chgBit(oldp+1326,(((IData)(vlSelf->DotControl__DOT___04296_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___04310_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___26018___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26037___DOT___1_)))))));
        bufp->chgBit(oldp+1327,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04310_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26018___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26037___DOT___1_)))))));
        bufp->chgBit(oldp+1328,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26036___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26019___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04284_))))));
        bufp->chgBit(oldp+1329,(vlSelf->DotControl__DOT___26121___DOT___2_));
        bufp->chgBit(oldp+1330,(vlSelf->DotControl__DOT___26122___DOT___1_));
        bufp->chgBit(oldp+1331,(vlSelf->DotControl__DOT___26123___DOT___1_));
        bufp->chgBit(oldp+1332,(vlSelf->DotControl__DOT___26125___DOT___1_));
        bufp->chgBit(oldp+1333,(vlSelf->DotControl__DOT___26126___DOT___1_));
        bufp->chgBit(oldp+1334,(vlSelf->DotControl__DOT___26127___DOT___1_));
        bufp->chgBit(oldp+1335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25740___DOT___1_))))));
        bufp->chgBit(oldp+1336,(vlSelf->DotControl__DOT___26128___DOT___2_));
        bufp->chgBit(oldp+1337,(((IData)(vlSelf->DotControl__DOT___26126___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04386_))));
        bufp->chgBit(oldp+1338,(vlSelf->DotControl__DOT___26131___DOT___1_));
        bufp->chgBit(oldp+1339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26121___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04389_))))));
        bufp->chgBit(oldp+1340,(vlSelf->DotControl__DOT___26136___DOT___1_));
        bufp->chgBit(oldp+1341,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04301_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_))))));
        bufp->chgBit(oldp+1342,(((IData)(vlSelf->DotControl__DOT___04289_) 
                                 & (IData)(vlSelf->DotControl__DOT___04293_))));
        bufp->chgBit(oldp+1343,(vlSelf->DotControl__DOT___26137___DOT___2_));
        bufp->chgBit(oldp+1344,(vlSelf->DotControl__DOT___26138___DOT___1_));
        bufp->chgBit(oldp+1345,(vlSelf->DotControl__DOT___26142___DOT___1_));
        bufp->chgBit(oldp+1346,(((~ (IData)(vlSelf->DotControl__DOT___26142___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04301_))));
        bufp->chgBit(oldp+1347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26137___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04402_)))));
        bufp->chgBit(oldp+1348,(vlSelf->DotControl__DOT___26147___DOT___1_));
        bufp->chgBit(oldp+1349,(vlSelf->DotControl__DOT___26149___DOT___1_));
        bufp->chgBit(oldp+1350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26149___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04392_)))));
        bufp->chgBit(oldp+1351,(vlSelf->DotControl__DOT___26151___DOT___1_));
        bufp->chgBit(oldp+1352,(((~ ((IData)(vlSelf->DotControl__DOT___04310_) 
                                     & (IData)(vlSelf->DotControl__DOT___04298_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04296_))));
        bufp->chgBit(oldp+1353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___04310_) 
                                              & (IData)(vlSelf->DotControl__DOT___04298_))) 
                                          & (IData)(vlSelf->DotControl__DOT___04296_))))));
        bufp->chgBit(oldp+1354,(vlSelf->DotControl__DOT___26154___DOT___1_));
        bufp->chgBit(oldp+1355,(vlSelf->DotControl__DOT___26155___DOT___1_));
        bufp->chgBit(oldp+1356,(vlSelf->DotControl__DOT___26156___DOT___1_));
        bufp->chgBit(oldp+1357,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04410_)))));
        bufp->chgBit(oldp+1358,(vlSelf->DotControl__DOT___26159___DOT___1_));
        bufp->chgBit(oldp+1359,(vlSelf->DotControl__DOT___26160___DOT___1_));
        bufp->chgBit(oldp+1360,(vlSelf->DotControl__DOT___26161___DOT___1_));
        bufp->chgBit(oldp+1361,(vlSelf->DotControl__DOT___26162___DOT___1_));
        bufp->chgBit(oldp+1362,(vlSelf->DotControl__DOT___26163___DOT___1_));
        bufp->chgBit(oldp+1363,(vlSelf->DotControl__DOT___26164___DOT___1_));
        bufp->chgBit(oldp+1364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26065___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26063___DOT___1_))))));
        bufp->chgBit(oldp+1365,(vlSelf->DotControl__DOT___26165___DOT___2_));
        bufp->chgBit(oldp+1366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26063___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26065___DOT___3_))))));
        bufp->chgBit(oldp+1367,(((IData)(vlSelf->DotControl__DOT___04375_) 
                                 | (IData)(vlSelf->DotControl__DOT___04424_))));
        bufp->chgBit(oldp+1368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04426_)))));
        bufp->chgBit(oldp+1369,(vlSelf->DotControl__DOT___26174___DOT___2_));
        bufp->chgBit(oldp+1370,(((~ (IData)(vlSelf->DotControl__DOT___26010___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04371_))));
        bufp->chgBit(oldp+1371,(vlSelf->DotControl__DOT___26175___DOT___2_));
        bufp->chgBit(oldp+1372,(((~ (IData)(vlSelf->DotControl__DOT___26075___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04360_))));
        bufp->chgBit(oldp+1373,(vlSelf->DotControl__DOT___26176___DOT___2_));
        bufp->chgBit(oldp+1374,(((IData)(vlSelf->DotControl__DOT___04347_) 
                                 & (IData)(vlSelf->DotControl__DOT___04359_))));
        bufp->chgBit(oldp+1375,(vlSelf->DotControl__DOT___26177___DOT___2_));
        bufp->chgBit(oldp+1376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04230_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26078___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04233_))))));
        bufp->chgBit(oldp+1377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26078___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04233_)))));
        bufp->chgBit(oldp+1378,((1U & (~ (IData)(vlSelf->DotControl__DOT___04336_)))));
        bufp->chgBit(oldp+1379,(((~ (IData)(vlSelf->DotControl__DOT___26077___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04336_))));
        bufp->chgBit(oldp+1380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04336_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___04230_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26078___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___04233_))))))));
        bufp->chgBit(oldp+1381,(vlSelf->DotControl__DOT___26182___DOT___1_));
        bufp->chgBit(oldp+1382,(vlSelf->DotControl__DOT___26183___DOT___1_));
        bufp->chgBit(oldp+1383,(vlSelf->DotControl__DOT___26184___DOT___1_));
        bufp->chgBit(oldp+1384,(vlSelf->DotControl__DOT___26186___DOT___1_));
        bufp->chgBit(oldp+1385,(vlSelf->DotControl__DOT___26188___DOT___1_));
        bufp->chgBit(oldp+1386,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04435_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26087___DOT___1_))))));
        bufp->chgBit(oldp+1387,(vlSelf->DotControl__DOT___26189___DOT___2_));
        bufp->chgBit(oldp+1388,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26087___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04435_))))));
        bufp->chgBit(oldp+1389,(vlSelf->DotControl__DOT___26191___DOT___1_));
        bufp->chgBit(oldp+1390,(((IData)(vlSelf->DotControl__DOT___04253_) 
                                 & (IData)(vlSelf->DotControl__DOT___04354_))));
        bufp->chgBit(oldp+1391,(vlSelf->DotControl__DOT___26192___DOT___2_));
        bufp->chgBit(oldp+1392,(vlSelf->DotControl__DOT___26193___DOT___1_));
        bufp->chgBit(oldp+1393,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26083___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26082___DOT___1_))))));
        bufp->chgBit(oldp+1394,(vlSelf->DotControl__DOT___26194___DOT___1_));
        bufp->chgBit(oldp+1395,(((IData)(vlSelf->DotControl__DOT___26194___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04451_))));
        bufp->chgBit(oldp+1396,(vlSelf->DotControl__DOT___26198___DOT___1_));
        bufp->chgBit(oldp+1397,(((~ (IData)(vlSelf->DotControl__DOT___26198___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04352_))));
        bufp->chgBit(oldp+1398,(vlSelf->DotControl__DOT___26200___DOT___1_));
        bufp->chgBit(oldp+1399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26193___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_))))));
        bufp->chgBit(oldp+1400,(vlSelf->DotControl__DOT___26202___DOT___1_));
        bufp->chgBit(oldp+1401,(vlSelf->DotControl__DOT___26204___DOT___1_));
        bufp->chgBit(oldp+1402,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26177___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_))))));
        bufp->chgBit(oldp+1403,(vlSelf->DotControl__DOT___26207___DOT___1_));
        bufp->chgBit(oldp+1404,(vlSelf->DotControl__DOT___26208___DOT___1_));
        bufp->chgBit(oldp+1405,(vlSelf->DotControl__DOT___26209___DOT___1_));
        bufp->chgBit(oldp+1406,(vlSelf->DotControl__DOT___26210___DOT___1_));
        bufp->chgBit(oldp+1407,(vlSelf->DotControl__DOT___26212___DOT___1_));
        bufp->chgBit(oldp+1408,(vlSelf->DotControl__DOT___26214___DOT___1_));
        bufp->chgBit(oldp+1409,(vlSelf->DotControl__DOT___26215___DOT___1_));
        bufp->chgBit(oldp+1410,(((~ (IData)(vlSelf->DotControl__DOT___26113___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04474_))));
        bufp->chgBit(oldp+1411,(vlSelf->DotControl__DOT___26220___DOT___1_));
        bufp->chgBit(oldp+1412,(vlSelf->DotControl__DOT___26222___DOT___1_));
        bufp->chgBit(oldp+1413,(vlSelf->DotControl__DOT___26223___DOT___1_));
        bufp->chgBit(oldp+1414,(((~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26021___DOT___1_))));
        bufp->chgBit(oldp+1415,(vlSelf->DotControl__DOT___26225___DOT___1_));
        bufp->chgBit(oldp+1416,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26131___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26125___DOT___1_))))));
        bufp->chgBit(oldp+1417,(vlSelf->DotControl__DOT___26226___DOT___2_));
        bufp->chgBit(oldp+1418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04279_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26123___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04282_))))));
        bufp->chgBit(oldp+1419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26123___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04282_)))));
        bufp->chgBit(oldp+1420,((1U & (~ (IData)(vlSelf->DotControl__DOT___04381_)))));
        bufp->chgBit(oldp+1421,(((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04381_))));
        bufp->chgBit(oldp+1422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04381_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___04279_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26123___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___04282_))))))));
        bufp->chgBit(oldp+1423,(vlSelf->DotControl__DOT___26229___DOT___1_));
        bufp->chgBit(oldp+1424,(vlSelf->DotControl__DOT___26230___DOT___1_));
        bufp->chgBit(oldp+1425,(vlSelf->DotControl__DOT___26231___DOT___1_));
        bufp->chgBit(oldp+1426,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26230___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26231___DOT___1_))))));
        bufp->chgBit(oldp+1427,(vlSelf->DotControl__DOT___26233___DOT___1_));
        bufp->chgBit(oldp+1428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26229___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26233___DOT___1_))))));
        bufp->chgBit(oldp+1429,(vlSelf->DotControl__DOT___26236___DOT___1_));
        bufp->chgBit(oldp+1430,(vlSelf->DotControl__DOT___26248___DOT___1_));
        bufp->chgBit(oldp+1431,(vlSelf->DotControl__DOT___26240___DOT___1_));
        bufp->chgBit(oldp+1432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26128___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26127___DOT___1_))))));
        bufp->chgBit(oldp+1433,(vlSelf->DotControl__DOT___26241___DOT___1_));
        bufp->chgBit(oldp+1434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26241___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04499_))))));
        bufp->chgBit(oldp+1435,(vlSelf->DotControl__DOT___26245___DOT___1_));
        bufp->chgBit(oldp+1436,(vlSelf->DotControl__DOT___26246___DOT___1_));
        bufp->chgBit(oldp+1437,(vlSelf->DotControl__DOT___26247___DOT___1_));
        bufp->chgBit(oldp+1438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26248___DOT___1_)))));
        bufp->chgBit(oldp+1439,(((~ (IData)(vlSelf->DotControl__DOT___04505_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04494_))));
        bufp->chgBit(oldp+1440,(vlSelf->DotControl__DOT___26254___DOT___1_));
        bufp->chgBit(oldp+1441,(vlSelf->DotControl__DOT___26255___DOT___1_));
        bufp->chgBit(oldp+1442,(vlSelf->DotControl__DOT___26258___DOT___1_));
        bufp->chgBit(oldp+1443,(vlSelf->DotControl__DOT___26258___DOT___2_));
        bufp->chgBit(oldp+1444,(vlSelf->DotControl__DOT___26260___DOT___1_));
        bufp->chgBit(oldp+1445,(vlSelf->DotControl__DOT___26262___DOT___1_));
        bufp->chgBit(oldp+1446,(vlSelf->DotControl__DOT___26264___DOT___1_));
        bufp->chgBit(oldp+1447,(vlSelf->DotControl__DOT___26265___DOT___1_));
        bufp->chgBit(oldp+1448,(vlSelf->DotControl__DOT___26269___DOT___1_));
        bufp->chgBit(oldp+1449,(vlSelf->DotControl__DOT___26271___DOT___1_));
        bufp->chgBit(oldp+1450,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26165___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26163___DOT___1_))))));
        bufp->chgBit(oldp+1451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26163___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___2_))))));
        bufp->chgBit(oldp+1452,(((IData)(vlSelf->DotControl__DOT___04477_) 
                                 & (IData)(vlSelf->DotControl__DOT___04529_))));
        bufp->chgBit(oldp+1453,(vlSelf->DotControl__DOT___26275___DOT___1_));
        bufp->chgBit(oldp+1454,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))));
        bufp->chgBit(oldp+1455,(vlSelf->DotControl__DOT___26280___DOT___1_));
        bufp->chgBit(oldp+1456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_))))));
        bufp->chgBit(oldp+1457,(vlSelf->DotControl__DOT___26281___DOT___1_));
        bufp->chgBit(oldp+1458,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26220___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26175___DOT___2_))))));
        bufp->chgBit(oldp+1459,(vlSelf->DotControl__DOT___26282___DOT___1_));
        bufp->chgBit(oldp+1460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26214___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04363_))))));
        bufp->chgBit(oldp+1461,(((IData)(vlSelf->DotControl__DOT___04462_) 
                                 & (IData)(vlSelf->DotControl__DOT___04467_))));
        bufp->chgBit(oldp+1462,(vlSelf->DotControl__DOT___26283___DOT___2_));
        bufp->chgBit(oldp+1463,(((~ (IData)(vlSelf->DotControl__DOT___26191___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04459_))));
        bufp->chgBit(oldp+1464,(vlSelf->DotControl__DOT___26284___DOT___2_));
        bufp->chgBit(oldp+1465,(((IData)(vlSelf->DotControl__DOT___04437_) 
                                 & (IData)(vlSelf->DotControl__DOT___04443_))));
        bufp->chgBit(oldp+1466,(vlSelf->DotControl__DOT___26285___DOT___2_));
        bufp->chgBit(oldp+1467,(vlSelf->DotControl__DOT___26286___DOT___1_));
        bufp->chgBit(oldp+1468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_))))));
        bufp->chgBit(oldp+1469,(vlSelf->DotControl__DOT___26289___DOT___1_));
        bufp->chgBit(oldp+1470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_))))));
        bufp->chgBit(oldp+1471,(vlSelf->DotControl__DOT___26290___DOT___1_));
        bufp->chgBit(oldp+1472,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26286___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04543_)))));
        bufp->chgBit(oldp+1473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26289___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26286___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04543_))))));
        bufp->chgBit(oldp+1474,(vlSelf->DotControl__DOT___26292___DOT___1_));
        bufp->chgBit(oldp+1475,(vlSelf->DotControl__DOT___26293___DOT___1_));
        bufp->chgBit(oldp+1476,(vlSelf->DotControl__DOT___26296___DOT___1_));
        bufp->chgBit(oldp+1477,(vlSelf->DotControl__DOT___26299___DOT___1_));
        bufp->chgBit(oldp+1478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26186___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26182___DOT___1_))))));
        bufp->chgBit(oldp+1479,(vlSelf->DotControl__DOT___26300___DOT___1_));
        bufp->chgBit(oldp+1480,(vlSelf->DotControl__DOT___26301___DOT___1_));
        bufp->chgBit(oldp+1481,(((IData)(vlSelf->DotControl__DOT___04451_) 
                                 & (IData)(vlSelf->DotControl__DOT___04557_))));
        bufp->chgBit(oldp+1482,(vlSelf->DotControl__DOT___26304___DOT___1_));
        bufp->chgBit(oldp+1483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26299___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26304___DOT___1_))))));
        bufp->chgBit(oldp+1484,(vlSelf->DotControl__DOT___26306___DOT___1_));
        bufp->chgBit(oldp+1485,(vlSelf->DotControl__DOT___26307___DOT___1_));
        bufp->chgBit(oldp+1486,(vlSelf->DotControl__DOT___26308___DOT___1_));
        bufp->chgBit(oldp+1487,(vlSelf->DotControl__DOT___26309___DOT___1_));
        bufp->chgBit(oldp+1488,(vlSelf->DotControl__DOT___26310___DOT___1_));
        bufp->chgBit(oldp+1489,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26202___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26192___DOT___2_))))));
        bufp->chgBit(oldp+1490,(((IData)(vlSelf->DotControl__DOT___04155_) 
                                 & (IData)(vlSelf->DotControl__DOT___04570_))));
        bufp->chgBit(oldp+1491,(vlSelf->DotControl__DOT___26317___DOT___1_));
        bufp->chgBit(oldp+1492,(vlSelf->DotControl__DOT___26318___DOT___1_));
        bufp->chgBit(oldp+1493,(vlSelf->DotControl__DOT___26319___DOT___1_));
        bufp->chgBit(oldp+1494,(vlSelf->DotControl__DOT___26320___DOT___1_));
        bufp->chgBit(oldp+1495,(vlSelf->DotControl__DOT___26322___DOT___1_));
        bufp->chgBit(oldp+1496,(((IData)(vlSelf->DotControl__DOT___26210___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04580_))));
        bufp->chgBit(oldp+1497,(vlSelf->DotControl__DOT___26327___DOT___1_));
        bufp->chgBit(oldp+1498,(vlSelf->DotControl__DOT___26328___DOT___1_));
        bufp->chgBit(oldp+1499,(vlSelf->DotControl__DOT___26329___DOT___1_));
        bufp->chgBit(oldp+1500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26329___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04473_)))));
        bufp->chgBit(oldp+1501,(vlSelf->DotControl__DOT___26333___DOT___1_));
        bufp->chgBit(oldp+1502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26269___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26271___DOT___1_))))));
        bufp->chgBit(oldp+1503,(vlSelf->DotControl__DOT___26335___DOT___1_));
        bufp->chgBit(oldp+1504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26264___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26155___DOT___1_))))));
        bufp->chgBit(oldp+1505,(((IData)(vlSelf->DotControl__DOT___04509_) 
                                 & (IData)(vlSelf->DotControl__DOT___04517_))));
        bufp->chgBit(oldp+1506,(((IData)(vlSelf->DotControl__DOT___04484_) 
                                 & (IData)(vlSelf->DotControl__DOT___04491_))));
        bufp->chgBit(oldp+1507,(vlSelf->DotControl__DOT___26337___DOT___2_));
        bufp->chgBit(oldp+1508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_))))));
        bufp->chgBit(oldp+1509,(vlSelf->DotControl__DOT___26341___DOT___1_));
        bufp->chgBit(oldp+1510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_))))));
        bufp->chgBit(oldp+1511,(vlSelf->DotControl__DOT___26342___DOT___1_));
        bufp->chgBit(oldp+1512,(vlSelf->DotControl__DOT___26344___DOT___1_));
        bufp->chgBit(oldp+1513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26337___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04600_))))));
        bufp->chgBit(oldp+1514,(vlSelf->DotControl__DOT___26348___DOT___1_));
        bufp->chgBit(oldp+1515,(((~ (IData)(vlSelf->DotControl__DOT___26245___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04396_))));
        bufp->chgBit(oldp+1516,(vlSelf->DotControl__DOT___26349___DOT___2_));
        bufp->chgBit(oldp+1517,(vlSelf->DotControl__DOT___26351___DOT___1_));
        bufp->chgBit(oldp+1518,(vlSelf->DotControl__DOT___26352___DOT___1_));
        bufp->chgBit(oldp+1519,(((IData)(vlSelf->DotControl__DOT___04499_) 
                                 & (IData)(vlSelf->DotControl__DOT___04608_))));
        bufp->chgBit(oldp+1520,(vlSelf->DotControl__DOT___26355___DOT___1_));
        bufp->chgBit(oldp+1521,(vlSelf->DotControl__DOT___26357___DOT___1_));
        bufp->chgBit(oldp+1522,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26349___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26357___DOT___1_))))));
        bufp->chgBit(oldp+1523,(vlSelf->DotControl__DOT___26360___DOT___1_));
        bufp->chgBit(oldp+1524,(vlSelf->DotControl__DOT___26362___DOT___1_));
        bufp->chgBit(oldp+1525,(vlSelf->DotControl__DOT___26361___DOT___2_));
        bufp->chgBit(oldp+1526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26246___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26240___DOT___1_))))));
        bufp->chgBit(oldp+1527,(vlSelf->DotControl__DOT___26364___DOT___2_));
        bufp->chgBit(oldp+1528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04301_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04396_))))));
        bufp->chgBit(oldp+1529,(vlSelf->DotControl__DOT___26366___DOT___1_));
        bufp->chgBit(oldp+1530,(((IData)(vlSelf->DotControl__DOT___04198_) 
                                 & (IData)(vlSelf->DotControl__DOT___04396_))));
        bufp->chgBit(oldp+1531,(vlSelf->DotControl__DOT___26368___DOT___1_));
        bufp->chgBit(oldp+1532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26366___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04198_)))));
        bufp->chgBit(oldp+1533,(vlSelf->DotControl__DOT___26370___DOT___1_));
        bufp->chgBit(oldp+1534,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26370___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04618_)))));
        bufp->chgBit(oldp+1535,(vlSelf->DotControl__DOT___26372___DOT___1_));
        bufp->chgBit(oldp+1536,(((IData)(vlSelf->DotControl__DOT___04517_) 
                                 & (IData)(vlSelf->DotControl__DOT___04509_))));
        bufp->chgBit(oldp+1537,(vlSelf->DotControl__DOT___26373___DOT___2_));
        bufp->chgBit(oldp+1538,(vlSelf->DotControl__DOT___26375___DOT___1_));
        bufp->chgBit(oldp+1539,(vlSelf->DotControl__DOT___26377___DOT___1_));
        bufp->chgBit(oldp+1540,(vlSelf->DotControl__DOT___26378___DOT___1_));
        bufp->chgBit(oldp+1541,(vlSelf->DotControl__DOT___26379___DOT___1_));
        bufp->chgBit(oldp+1542,(vlSelf->DotControl__DOT___26380___DOT___1_));
        bufp->chgBit(oldp+1543,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26271___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26269___DOT___1_))))));
        bufp->chgBit(oldp+1544,(vlSelf->DotControl__DOT___26381___DOT___2_));
        bufp->chgBit(oldp+1545,(vlSelf->DotControl__DOT___26382___DOT___1_));
        bufp->chgBit(oldp+1546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26333___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26382___DOT___1_))))));
        bufp->chgBit(oldp+1547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04639_)))));
        bufp->chgBit(oldp+1548,(vlSelf->DotControl__DOT___26386___DOT___1_));
        bufp->chgBit(oldp+1549,(((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04587_))));
        bufp->chgBit(oldp+1550,(vlSelf->DotControl__DOT___26391___DOT___2_));
        bufp->chgBit(oldp+1551,(vlSelf->DotControl__DOT___26392___DOT___1_));
        bufp->chgBit(oldp+1552,(vlSelf->DotControl__DOT___26393___DOT___1_));
        bufp->chgBit(oldp+1553,(vlSelf->DotControl__DOT___26394___DOT___1_));
        bufp->chgBit(oldp+1554,(vlSelf->DotControl__DOT___26395___DOT___1_));
        bufp->chgBit(oldp+1555,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04435_))))));
        bufp->chgBit(oldp+1556,(vlSelf->DotControl__DOT___26396___DOT___2_));
        bufp->chgBit(oldp+1557,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04435_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_))))));
        bufp->chgBit(oldp+1558,(vlSelf->DotControl__DOT___26399___DOT___1_));
        bufp->chgBit(oldp+1559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26300___DOT___1_))))));
        bufp->chgBit(oldp+1560,(vlSelf->DotControl__DOT___26400___DOT___1_));
        bufp->chgBit(oldp+1561,(vlSelf->DotControl__DOT___26401___DOT___1_));
        bufp->chgBit(oldp+1562,(vlSelf->DotControl__DOT___26402___DOT___1_));
        bufp->chgBit(oldp+1563,(((IData)(vlSelf->DotControl__DOT___26301___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04657_))));
        bufp->chgBit(oldp+1564,(((~ (IData)(vlSelf->DotControl__DOT___26399___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04660_))));
        bufp->chgBit(oldp+1565,(vlSelf->DotControl__DOT___26408___DOT___1_));
        bufp->chgBit(oldp+1566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26408___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04652_)))));
        bufp->chgBit(oldp+1567,(vlSelf->DotControl__DOT___26411___DOT___1_));
        bufp->chgBit(oldp+1568,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26308___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26296___DOT___1_))))));
        bufp->chgBit(oldp+1569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26296___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26308___DOT___1_))))));
        bufp->chgBit(oldp+1570,(vlSelf->DotControl__DOT___26413___DOT___1_));
        bufp->chgBit(oldp+1571,(vlSelf->DotControl__DOT___26414___DOT___1_));
        bufp->chgBit(oldp+1572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26306___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04553_)))));
        bufp->chgBit(oldp+1573,(vlSelf->DotControl__DOT___26415___DOT___1_));
        bufp->chgBit(oldp+1574,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04352_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04253_))))));
        bufp->chgBit(oldp+1575,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04352_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04451_))))));
        bufp->chgBit(oldp+1576,(vlSelf->DotControl__DOT___26417___DOT___1_));
        bufp->chgBit(oldp+1577,(vlSelf->DotControl__DOT___26419___DOT___1_));
        bufp->chgBit(oldp+1578,(vlSelf->DotControl__DOT___26420___DOT___1_));
        bufp->chgBit(oldp+1579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04155_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26420___DOT___1_))))));
        bufp->chgBit(oldp+1580,(vlSelf->DotControl__DOT___26422___DOT___1_));
        bufp->chgBit(oldp+1581,(vlSelf->DotControl__DOT___26423___DOT___1_));
        bufp->chgBit(oldp+1582,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26318___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26423___DOT___1_))))));
        bufp->chgBit(oldp+1583,(vlSelf->DotControl__DOT___26425___DOT___1_));
        bufp->chgBit(oldp+1584,(vlSelf->DotControl__DOT___26427___DOT___1_));
        bufp->chgBit(oldp+1585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26322___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26310___DOT___1_))))));
        bufp->chgBit(oldp+1586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26310___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26322___DOT___1_))))));
        bufp->chgBit(oldp+1587,(vlSelf->DotControl__DOT___26430___DOT___1_));
        bufp->chgBit(oldp+1588,(vlSelf->DotControl__DOT___26431___DOT___1_));
        bufp->chgBit(oldp+1589,(vlSelf->DotControl__DOT___26433___DOT___1_));
        bufp->chgBit(oldp+1590,(vlSelf->DotControl__DOT___26432___DOT___2_));
        bufp->chgBit(oldp+1591,(vlSelf->DotControl__DOT___26434___DOT___1_));
        bufp->chgBit(oldp+1592,(((~ (IData)(vlSelf->DotControl__DOT___26434___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26328___DOT___1_))));
        bufp->chgBit(oldp+1593,(vlSelf->DotControl__DOT___26438___DOT___1_));
        bufp->chgBit(oldp+1594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26379___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26381___DOT___2_))))));
        bufp->chgBit(oldp+1595,(vlSelf->DotControl__DOT___26440___DOT___1_));
        bufp->chgBit(oldp+1596,(((~ (IData)(vlSelf->DotControl__DOT___26348___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04614_))));
        bufp->chgBit(oldp+1597,(vlSelf->DotControl__DOT___26441___DOT___2_));
        bufp->chgBit(oldp+1598,(vlSelf->DotControl__DOT___26442___DOT___1_));
        bufp->chgBit(oldp+1599,(vlSelf->DotControl__DOT___26443___DOT___1_));
        bufp->chgBit(oldp+1600,(vlSelf->DotControl__DOT___26444___DOT___1_));
        bufp->chgBit(oldp+1601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26225___DOT___1_))))));
        bufp->chgBit(oldp+1602,(vlSelf->DotControl__DOT___26445___DOT___2_));
        bufp->chgBit(oldp+1603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26225___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26344___DOT___1_))))));
        bufp->chgBit(oldp+1604,(vlSelf->DotControl__DOT___26448___DOT___1_));
        bufp->chgBit(oldp+1605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26351___DOT___1_))))));
        bufp->chgBit(oldp+1606,(((~ (IData)(vlSelf->DotControl__DOT___26342___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04593_))));
        bufp->chgBit(oldp+1607,(vlSelf->DotControl__DOT___26449___DOT___2_));
        bufp->chgBit(oldp+1608,(vlSelf->DotControl__DOT___26450___DOT___1_));
        bufp->chgBit(oldp+1609,(vlSelf->DotControl__DOT___26451___DOT___1_));
        bufp->chgBit(oldp+1610,(((IData)(vlSelf->DotControl__DOT___26352___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04706_))));
        bufp->chgBit(oldp+1611,(((~ (IData)(vlSelf->DotControl__DOT___26448___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04709_))));
        bufp->chgBit(oldp+1612,(vlSelf->DotControl__DOT___26457___DOT___1_));
        bufp->chgBit(oldp+1613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26457___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04701_)))));
        bufp->chgBit(oldp+1614,(vlSelf->DotControl__DOT___26459___DOT___1_));
        bufp->chgBit(oldp+1615,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26441___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26459___DOT___1_))))));
        bufp->chgBit(oldp+1616,(vlSelf->DotControl__DOT___26462___DOT___1_));
        bufp->chgBit(oldp+1617,(vlSelf->DotControl__DOT___26463___DOT___2_));
        bufp->chgBit(oldp+1618,(((~ (IData)(vlSelf->DotControl__DOT___26366___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04198_))));
        bufp->chgBit(oldp+1619,(vlSelf->DotControl__DOT___26464___DOT___2_));
        bufp->chgBit(oldp+1620,(vlSelf->DotControl__DOT___26465___DOT___1_));
        bufp->chgBit(oldp+1621,(((~ (IData)(vlSelf->DotControl__DOT___26465___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04301_))));
        bufp->chgBit(oldp+1622,(vlSelf->DotControl__DOT___26469___DOT___1_));
        bufp->chgBit(oldp+1623,(((~ (IData)(vlSelf->DotControl__DOT___26469___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04198_))));
        bufp->chgBit(oldp+1624,(vlSelf->DotControl__DOT___26471___DOT___1_));
        bufp->chgBit(oldp+1625,(vlSelf->DotControl__DOT___26472___DOT___1_));
        bufp->chgBit(oldp+1626,(vlSelf->DotControl__DOT___26472___DOT___2_));
        bufp->chgBit(oldp+1627,(((~ (IData)(vlSelf->DotControl__DOT___26472___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04727_))));
        bufp->chgBit(oldp+1628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26463___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26472___DOT___1_))))));
        bufp->chgBit(oldp+1629,(vlSelf->DotControl__DOT___26475___DOT___2_));
        bufp->chgBit(oldp+1630,(vlSelf->DotControl__DOT___26476___DOT___1_));
        bufp->chgBit(oldp+1631,(vlSelf->DotControl__DOT___26477___DOT___1_));
        bufp->chgBit(oldp+1632,(vlSelf->DotControl__DOT___26478___DOT___1_));
        bufp->chgBit(oldp+1633,(vlSelf->DotControl__DOT___26479___DOT___1_));
        bufp->chgBit(oldp+1634,(vlSelf->DotControl__DOT___26480___DOT___1_));
        bufp->chgBit(oldp+1635,(vlSelf->DotControl__DOT___26482___DOT___1_));
        bufp->chgBit(oldp+1636,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26375___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26373___DOT___2_))))));
        bufp->chgBit(oldp+1637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26373___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26375___DOT___1_))))));
        bufp->chgBit(oldp+1638,(vlSelf->DotControl__DOT___26484___DOT___1_));
        bufp->chgBit(oldp+1639,(((IData)(vlSelf->DotControl__DOT___04739_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___26381___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___1_))))));
        bufp->chgBit(oldp+1640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26381___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___1_))))));
        bufp->chgBit(oldp+1641,(vlSelf->DotControl__DOT___26487___DOT___1_));
        bufp->chgBit(oldp+1642,(vlSelf->DotControl__DOT___26488___DOT___1_));
        bufp->chgBit(oldp+1643,(((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04644_))));
        bufp->chgBit(oldp+1644,(vlSelf->DotControl__DOT___26490___DOT___1_));
        bufp->chgBit(oldp+1645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26487___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26438___DOT___1_))))));
        bufp->chgBit(oldp+1646,(vlSelf->DotControl__DOT___26493___DOT___2_));
        bufp->chgBit(oldp+1647,(vlSelf->DotControl__DOT___26494___DOT___1_));
        bufp->chgBit(oldp+1648,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26391___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04691_)))));
        bufp->chgBit(oldp+1649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26422___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26414___DOT___1_))))));
        bufp->chgBit(oldp+1650,(vlSelf->DotControl__DOT___26495___DOT___2_));
        bufp->chgBit(oldp+1651,(vlSelf->DotControl__DOT___26496___DOT___1_));
        bufp->chgBit(oldp+1652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26413___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26425___DOT___1_))))));
        bufp->chgBit(oldp+1653,(vlSelf->DotControl__DOT___26497___DOT___1_));
        bufp->chgBit(oldp+1654,(vlSelf->DotControl__DOT___26498___DOT___1_));
        bufp->chgBit(oldp+1655,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26401___DOT___1_))))));
        bufp->chgBit(oldp+1656,(vlSelf->DotControl__DOT___26499___DOT___1_));
        bufp->chgBit(oldp+1657,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26289___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26392___DOT___1_))))));
        bufp->chgBit(oldp+1658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04756_)))));
        bufp->chgBit(oldp+1659,(vlSelf->DotControl__DOT___26506___DOT___1_));
        bufp->chgBit(oldp+1660,(vlSelf->DotControl__DOT___26508___DOT___1_));
        bufp->chgBit(oldp+1661,(vlSelf->DotControl__DOT___26509___DOT___1_));
        bufp->chgBit(oldp+1662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26394___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04435_))))));
        bufp->chgBit(oldp+1663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04435_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26394___DOT___1_))))));
        bufp->chgBit(oldp+1664,(vlSelf->DotControl__DOT___26512___DOT___2_));
        bufp->chgBit(oldp+1665,(vlSelf->DotControl__DOT___26513___DOT___1_));
        bufp->chgBit(oldp+1666,(vlSelf->DotControl__DOT___26514___DOT___1_));
        bufp->chgBit(oldp+1667,(vlSelf->DotControl__DOT___26515___DOT___1_));
        bufp->chgBit(oldp+1668,(vlSelf->DotControl__DOT___26516___DOT___1_));
        bufp->chgBit(oldp+1669,(vlSelf->DotControl__DOT___26517___DOT___1_));
        bufp->chgBit(oldp+1670,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26419___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26415___DOT___1_))))));
        bufp->chgBit(oldp+1671,(vlSelf->DotControl__DOT___26518___DOT___2_));
        bufp->chgBit(oldp+1672,(vlSelf->DotControl__DOT___26519___DOT___1_));
        bufp->chgBit(oldp+1673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26400___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04659_)))));
        bufp->chgBit(oldp+1674,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04451_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_))))));
        bufp->chgBit(oldp+1675,(vlSelf->DotControl__DOT___26521___DOT___1_));
        bufp->chgBit(oldp+1676,(vlSelf->DotControl__DOT___26523___DOT___1_));
        bufp->chgBit(oldp+1677,(vlSelf->DotControl__DOT___26526___DOT___1_));
        bufp->chgBit(oldp+1678,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26523___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26526___DOT___1_)))));
        bufp->chgBit(oldp+1679,(vlSelf->DotControl__DOT___26527___DOT___1_));
        bufp->chgBit(oldp+1680,(((~ (IData)(vlSelf->DotControl__DOT___26519___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04781_))));
        bufp->chgBit(oldp+1681,(vlSelf->DotControl__DOT___26530___DOT___1_));
        bufp->chgBit(oldp+1682,(vlSelf->DotControl__DOT___26531___DOT___1_));
        bufp->chgBit(oldp+1683,(vlSelf->DotControl__DOT___26532___DOT___1_));
        bufp->chgBit(oldp+1684,(((~ (IData)(vlSelf->DotControl__DOT___26496___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04786_))));
        bufp->chgBit(oldp+1685,(vlSelf->DotControl__DOT___26535___DOT___1_));
        bufp->chgBit(oldp+1686,(vlSelf->DotControl__DOT___26536___DOT___1_));
        bufp->chgBit(oldp+1687,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26430___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26427___DOT___1_))))));
        bufp->chgBit(oldp+1688,(vlSelf->DotControl__DOT___26537___DOT___2_));
        bufp->chgBit(oldp+1689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26427___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26430___DOT___1_))))));
        bufp->chgBit(oldp+1690,(vlSelf->DotControl__DOT___26539___DOT___1_));
        bufp->chgBit(oldp+1691,(((~ (IData)(vlSelf->DotControl__DOT___04794_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04795_))));
        bufp->chgBit(oldp+1692,(vlSelf->DotControl__DOT___26545___DOT___1_));
        bufp->chgBit(oldp+1693,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26484___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26377___DOT___1_))))));
        bufp->chgBit(oldp+1694,(((~ (IData)(vlSelf->DotControl__DOT___26476___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04715_))));
        bufp->chgBit(oldp+1695,(vlSelf->DotControl__DOT___26548___DOT___1_));
        bufp->chgBit(oldp+1696,(((~ (IData)(vlSelf->DotControl__DOT___26443___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04484_))));
        bufp->chgBit(oldp+1697,(vlSelf->DotControl__DOT___26549___DOT___2_));
        bufp->chgBit(oldp+1698,(vlSelf->DotControl__DOT___26550___DOT___1_));
        bufp->chgBit(oldp+1699,(vlSelf->DotControl__DOT___26551___DOT___1_));
        bufp->chgBit(oldp+1700,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26450___DOT___1_))))));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___26554___DOT___1_));
        bufp->chgBit(oldp+1702,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26341___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26442___DOT___1_))))));
        bufp->chgBit(oldp+1703,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04811_)))));
        bufp->chgBit(oldp+1704,(vlSelf->DotControl__DOT___26561___DOT___1_));
        bufp->chgBit(oldp+1705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26561___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04806_)))));
        bufp->chgBit(oldp+1706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04816_)))));
        bufp->chgBit(oldp+1707,(vlSelf->DotControl__DOT___26567___DOT___1_));
        bufp->chgBit(oldp+1708,(vlSelf->DotControl__DOT___26568___DOT___1_));
        bufp->chgBit(oldp+1709,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26464___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04722_)))));
        bufp->chgBit(oldp+1710,(vlSelf->DotControl__DOT___26571___DOT___1_));
        bufp->chgBit(oldp+1711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26449___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04708_)))));
        bufp->chgBit(oldp+1712,(vlSelf->DotControl__DOT___26572___DOT___1_));
        bufp->chgBit(oldp+1713,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04499_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04396_))))));
        bufp->chgBit(oldp+1714,(vlSelf->DotControl__DOT___26573___DOT___1_));
        bufp->chgBit(oldp+1715,(((~ (IData)(vlSelf->DotControl__DOT___26573___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04396_))));
        bufp->chgBit(oldp+1716,(vlSelf->DotControl__DOT___26575___DOT___1_));
        bufp->chgBit(oldp+1717,(vlSelf->DotControl__DOT___26577___DOT___1_));
        bufp->chgBit(oldp+1718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26577___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04513_)))));
        bufp->chgBit(oldp+1719,(vlSelf->DotControl__DOT___26579___DOT___1_));
        bufp->chgBit(oldp+1720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26571___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26579___DOT___1_))))));
        bufp->chgBit(oldp+1721,(vlSelf->DotControl__DOT___26581___DOT___1_));
        bufp->chgBit(oldp+1722,(vlSelf->DotControl__DOT___26582___DOT___1_));
        bufp->chgBit(oldp+1723,(vlSelf->DotControl__DOT___26583___DOT___1_));
        bufp->chgBit(oldp+1724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26475___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26472___DOT___1_))))));
        bufp->chgBit(oldp+1725,(vlSelf->DotControl__DOT___26586___DOT___2_));
        bufp->chgBit(oldp+1726,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26472___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26475___DOT___2_))))));
        bufp->chgBit(oldp+1727,(vlSelf->DotControl__DOT___26588___DOT___1_));
        bufp->chgBit(oldp+1728,(vlSelf->DotControl__DOT___26589___DOT___1_));
        bufp->chgBit(oldp+1729,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26480___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26478___DOT___1_))))));
        bufp->chgBit(oldp+1730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26478___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26480___DOT___1_))))));
        bufp->chgBit(oldp+1731,(vlSelf->DotControl__DOT___26591___DOT___1_));
        bufp->chgBit(oldp+1732,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26482___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26591___DOT___1_))))));
        bufp->chgBit(oldp+1733,(vlSelf->DotControl__DOT___26594___DOT___1_));
        bufp->chgBit(oldp+1734,((((IData)(vlSelf->DotControl__DOT___26493___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___04797_))));
        bufp->chgBit(oldp+1735,(vlSelf->DotControl__DOT___26601___DOT___1_));
        bufp->chgBit(oldp+1736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26493___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04797_))))));
        bufp->chgBit(oldp+1737,(((~ (IData)(vlSelf->DotControl__DOT___26494___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04795_))));
        bufp->chgBit(oldp+1738,(vlSelf->DotControl__DOT___26602___DOT___2_));
        bufp->chgBit(oldp+1739,(vlSelf->DotControl__DOT___26603___DOT___1_));
        bufp->chgBit(oldp+1740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26535___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26495___DOT___2_))))));
        bufp->chgBit(oldp+1741,(((IData)(vlSelf->DotControl__DOT___04755_) 
                                 & (IData)(vlSelf->DotControl__DOT___04753_))));
        bufp->chgBit(oldp+1742,(vlSelf->DotControl__DOT___26604___DOT___2_));
        bufp->chgBit(oldp+1743,(((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04132_))));
        bufp->chgBit(oldp+1744,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___04132_))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04753_)))));
        bufp->chgBit(oldp+1745,(vlSelf->DotControl__DOT___26607___DOT___1_));
        bufp->chgBit(oldp+1746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_))))));
        bufp->chgBit(oldp+1747,(vlSelf->DotControl__DOT___26609___DOT___1_));
        bufp->chgBit(oldp+1748,(vlSelf->DotControl__DOT___26610___DOT___1_));
        bufp->chgBit(oldp+1749,(vlSelf->DotControl__DOT___26612___DOT___1_));
        bufp->chgBit(oldp+1750,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26514___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04764_))))));
        bufp->chgBit(oldp+1751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04764_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26514___DOT___1_))))));
        bufp->chgBit(oldp+1752,(vlSelf->DotControl__DOT___26614___DOT___1_));
        bufp->chgBit(oldp+1753,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26527___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26209___DOT___1_))))));
        bufp->chgBit(oldp+1754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_))))));
        bufp->chgBit(oldp+1755,(vlSelf->DotControl__DOT___26619___DOT___1_));
        bufp->chgBit(oldp+1756,(vlSelf->DotControl__DOT___26620___DOT___1_));
        bufp->chgBit(oldp+1757,(vlSelf->DotControl__DOT___26620___DOT___2_));
        bufp->chgBit(oldp+1758,(((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04874_))));
        bufp->chgBit(oldp+1759,(vlSelf->DotControl__DOT___26624___DOT___1_));
        bufp->chgBit(oldp+1760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26508___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26506___DOT___1_))))));
        bufp->chgBit(oldp+1761,(vlSelf->DotControl__DOT___26625___DOT___2_));
        bufp->chgBit(oldp+1762,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26506___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26508___DOT___1_))))));
        bufp->chgBit(oldp+1763,(vlSelf->DotControl__DOT___26627___DOT___1_));
        bufp->chgBit(oldp+1764,(vlSelf->DotControl__DOT___26630___DOT___1_));
        bufp->chgBit(oldp+1765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26532___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26516___DOT___1_))))));
        bufp->chgBit(oldp+1766,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26516___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26532___DOT___1_))))));
        bufp->chgBit(oldp+1767,(vlSelf->DotControl__DOT___26632___DOT___1_));
        bufp->chgBit(oldp+1768,(vlSelf->DotControl__DOT___26633___DOT___1_));
        bufp->chgBit(oldp+1769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26530___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26518___DOT___2_))))));
        bufp->chgBit(oldp+1770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26208___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26633___DOT___1_))))));
        bufp->chgBit(oldp+1771,(vlSelf->DotControl__DOT___26637___DOT___1_));
        bufp->chgBit(oldp+1772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26603___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26637___DOT___1_))))));
        bufp->chgBit(oldp+1773,(((~ (IData)(vlSelf->DotControl__DOT___26537___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04891_))));
        bufp->chgBit(oldp+1774,(vlSelf->DotControl__DOT___26641___DOT___1_));
        bufp->chgBit(oldp+1775,(vlSelf->DotControl__DOT___26642___DOT___1_));
        bufp->chgBit(oldp+1776,(((~ (IData)(vlSelf->DotControl__DOT___26545___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04846_))));
        bufp->chgBit(oldp+1777,(vlSelf->DotControl__DOT___26644___DOT___2_));
        bufp->chgBit(oldp+1778,(((IData)(vlSelf->DotControl__DOT___04800_) 
                                 & (IData)(vlSelf->DotControl__DOT___04837_))));
        bufp->chgBit(oldp+1779,(vlSelf->DotControl__DOT___26647___DOT___1_));
        bufp->chgBit(oldp+1780,(((IData)(vlSelf->DotControl__DOT___04810_) 
                                 & (IData)(vlSelf->DotControl__DOT___04808_))));
        bufp->chgBit(oldp+1781,(vlSelf->DotControl__DOT___26648___DOT___2_));
        bufp->chgBit(oldp+1782,(((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04177_))));
        bufp->chgBit(oldp+1783,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___04177_))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04808_)))));
        bufp->chgBit(oldp+1784,(vlSelf->DotControl__DOT___26651___DOT___1_));
        bufp->chgBit(oldp+1785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_))))));
        bufp->chgBit(oldp+1786,(vlSelf->DotControl__DOT___26653___DOT___1_));
        bufp->chgBit(oldp+1787,(vlSelf->DotControl__DOT___26654___DOT___1_));
        bufp->chgBit(oldp+1788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))))));
        bufp->chgBit(oldp+1789,(vlSelf->DotControl__DOT___26656___DOT___1_));
        bufp->chgBit(oldp+1790,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26656___DOT___1_))))));
        bufp->chgBit(oldp+1791,(vlSelf->DotControl__DOT___26658___DOT___1_));
        bufp->chgBit(oldp+1792,(((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04813_))));
        bufp->chgBit(oldp+1793,(vlSelf->DotControl__DOT___26659___DOT___2_));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___26660___DOT___1_));
        bufp->chgBit(oldp+1795,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04499_))))));
        bufp->chgBit(oldp+1796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_))))));
        bufp->chgBit(oldp+1797,(vlSelf->DotControl__DOT___26663___DOT___1_));
        bufp->chgBit(oldp+1798,(vlSelf->DotControl__DOT___26668___DOT___1_));
        bufp->chgBit(oldp+1799,(vlSelf->DotControl__DOT___26669___DOT___1_));
        bufp->chgBit(oldp+1800,(vlSelf->DotControl__DOT___26669___DOT___2_));
        bufp->chgBit(oldp+1801,(vlSelf->DotControl__DOT___26671___DOT___1_));
        bufp->chgBit(oldp+1802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26658___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26671___DOT___1_))))));
        bufp->chgBit(oldp+1803,(vlSelf->DotControl__DOT___26674___DOT___1_));
        bufp->chgBit(oldp+1804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26583___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_))))));
        bufp->chgBit(oldp+1805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26583___DOT___1_))))));
        bufp->chgBit(oldp+1806,(vlSelf->DotControl__DOT___26676___DOT___1_));
        bufp->chgBit(oldp+1807,(vlSelf->DotControl__DOT___26677___DOT___1_));
        bufp->chgBit(oldp+1808,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26581___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04823_)))));
        bufp->chgBit(oldp+1809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26677___DOT___1_))))));
        bufp->chgBit(oldp+1810,(vlSelf->DotControl__DOT___26679___DOT___1_));
        bufp->chgBit(oldp+1811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26589___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04935_)))));
        bufp->chgBit(oldp+1812,(vlSelf->DotControl__DOT___26683___DOT___1_));
        bufp->chgBit(oldp+1813,(((IData)(vlSelf->DotControl__DOT___04895_) 
                                 & (IData)(vlSelf->DotControl__DOT___04938_))));
        bufp->chgBit(oldp+1814,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04940_)))));
        bufp->chgBit(oldp+1815,(vlSelf->DotControl__DOT___26688___DOT___1_));
        bufp->chgBit(oldp+1816,(vlSelf->DotControl__DOT___26691___DOT___1_));
        bufp->chgBit(oldp+1817,((((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04132_))));
        bufp->chgBit(oldp+1818,(((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___04132_)))));
        bufp->chgBit(oldp+1819,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))))));
        bufp->chgBit(oldp+1820,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04753_))))));
        bufp->chgBit(oldp+1821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04764_)))))));
        bufp->chgBit(oldp+1822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04764_))))));
        bufp->chgBit(oldp+1823,((1U & (((IData)(vlSelf->DotControl__DOT___26499___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04753_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___04764_))))))))));
        bufp->chgBit(oldp+1824,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_)))))));
        bufp->chgBit(oldp+1825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_))))));
        bufp->chgBit(oldp+1826,(((IData)(vlSelf->DotControl__DOT___04870_) 
                                 & (IData)(vlSelf->DotControl__DOT___04451_))));
        bufp->chgBit(oldp+1827,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                          & (IData)(vlSelf->DotControl__DOT___04451_))))));
        bufp->chgBit(oldp+1828,((1U ^ ((IData)(vlSelf->DotControl__DOT___04755_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04870_)))));
        bufp->chgBit(oldp+1829,((1U & (((IData)(vlSelf->DotControl__DOT___04755_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                             | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                & (IData)(vlSelf->DotControl__DOT___04451_))))))));
        bufp->chgBit(oldp+1830,((1U & ((((IData)(vlSelf->DotControl__DOT___26419___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                             | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                & (IData)(vlSelf->DotControl__DOT___04451_))))))));
        bufp->chgBit(oldp+1831,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___26419___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                          ^ ((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                      & (IData)(vlSelf->DotControl__DOT___04451_))))))))));
        bufp->chgBit(oldp+1832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04874_)))))));
        bufp->chgBit(oldp+1833,((1U & ((((IData)(vlSelf->DotControl__DOT___26419___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                       ^ (((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                 | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                    & (IData)(vlSelf->DotControl__DOT___04451_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___04874_))))))))));
        bufp->chgBit(oldp+1834,((1U & ((((((IData)(vlSelf->DotControl__DOT___26499___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04753_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___26419___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___04764_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                 | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                    & (IData)(vlSelf->DotControl__DOT___04451_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___04874_))))))))));
        bufp->chgBit(oldp+1835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26612___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26614___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04880_))))));
        bufp->chgBit(oldp+1836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26614___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04880_)))));
        bufp->chgBit(oldp+1837,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___26499___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___04753_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___26419___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___04764_)))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                      & (IData)(vlSelf->DotControl__DOT___04451_))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                                  & (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___04874_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26612___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___26614___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___04880_))))))))));
        bufp->chgBit(oldp+1838,(((~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04868_))));
        bufp->chgBit(oldp+1839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26625___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04868_))))));
        bufp->chgBit(oldp+1840,((1U & (((IData)(vlSelf->DotControl__DOT___04155_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___26415___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26625___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04868_))))))));
        bufp->chgBit(oldp+1841,(vlSelf->DotControl__DOT___26711___DOT___1_));
        bufp->chgBit(oldp+1842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04887_)))))));
        bufp->chgBit(oldp+1843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04887_))))));
        bufp->chgBit(oldp+1844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26711___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___04887_)))))))));
        bufp->chgBit(oldp+1845,((1U & ((IData)(vlSelf->DotControl__DOT___26711___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26208___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26633___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___04887_))))))))));
        bufp->chgBit(oldp+1846,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26603___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26637___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___26537___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04891_)))))));
        bufp->chgBit(oldp+1847,(vlSelf->DotControl__DOT___26715___DOT___2_));
        bufp->chgBit(oldp+1848,((((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04177_))));
        bufp->chgBit(oldp+1849,(((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___04177_)))));
        bufp->chgBit(oldp+1850,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))))));
        bufp->chgBit(oldp+1851,((1U ^ ((IData)(vlSelf->DotControl__DOT___26554___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04808_)))));
        bufp->chgBit(oldp+1852,((1U & (((IData)(vlSelf->DotControl__DOT___26554___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___04177_))))))));
        bufp->chgBit(oldp+1853,((1U & ((((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___04177_))))))));
        bufp->chgBit(oldp+1854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26550___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))))))));
        bufp->chgBit(oldp+1855,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___04177_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26550___DOT___1_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))))))))))));
        bufp->chgBit(oldp+1856,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_)))))));
        bufp->chgBit(oldp+1857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_))))));
        bufp->chgBit(oldp+1858,(((IData)(vlSelf->DotControl__DOT___04499_) 
                                 & (IData)(vlSelf->DotControl__DOT___04914_))));
        bufp->chgBit(oldp+1859,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                          & (IData)(vlSelf->DotControl__DOT___04914_))))));
        bufp->chgBit(oldp+1860,(((IData)(vlSelf->DotControl__DOT___04810_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___04914_))));
        bufp->chgBit(oldp+1861,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                              & (IData)(vlSelf->DotControl__DOT___04914_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___04810_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___04914_)))))));
        bufp->chgBit(oldp+1862,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___04722_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                   & (IData)(vlSelf->DotControl__DOT___04914_)))))))));
        bufp->chgBit(oldp+1863,((1U & ((((IData)(vlSelf->DotControl__DOT___04722_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                   & (IData)(vlSelf->DotControl__DOT___04914_)))))))));
        bufp->chgBit(oldp+1864,(((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04917_))));
        bufp->chgBit(oldp+1865,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04917_))))));
        bufp->chgBit(oldp+1866,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___04722_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                     & (IData)(vlSelf->DotControl__DOT___04914_))))) 
                                             ^ (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___04917_))))))))));
        bufp->chgBit(oldp+1867,((1U & (((((((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04722_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___04177_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26550___DOT___1_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                 | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                    & (IData)(vlSelf->DotControl__DOT___04914_))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04917_)))))))));
        bufp->chgBit(oldp+1868,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26656___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___26658___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26671___DOT___1_))))))));
        bufp->chgBit(oldp+1869,((1U & (~ (((((((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___04722_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___04177_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26550___DOT___1_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                      & (IData)(vlSelf->DotControl__DOT___04914_))))) 
                                              ^ (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___04917_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26656___DOT___1_)))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26658___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26671___DOT___1_))))))))))));
        bufp->chgBit(oldp+1870,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26669___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___04918_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___2_)))))));
        bufp->chgBit(oldp+1871,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04918_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___2_))))));
        bufp->chgBit(oldp+1872,((1U & (((IData)(vlSelf->DotControl__DOT___04198_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___26464___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26669___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___04918_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___2_)))))))));
        bufp->chgBit(oldp+1873,(vlSelf->DotControl__DOT___26736___DOT___1_));
        bufp->chgBit(oldp+1874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_)))))));
        bufp->chgBit(oldp+1875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_))))));
        bufp->chgBit(oldp+1876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26736___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_)))))))));
        bufp->chgBit(oldp+1877,((1U & ((IData)(vlSelf->DotControl__DOT___26736___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26677___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_))))))))));
        bufp->chgBit(oldp+1878,(((IData)(vlSelf->DotControl__DOT___04898_) 
                                 & (IData)(vlSelf->DotControl__DOT___04934_))));
        bufp->chgBit(oldp+1879,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26589___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___04935_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___04898_) 
                                          & (IData)(vlSelf->DotControl__DOT___04934_))))));
        bufp->chgBit(oldp+1880,((1U & ((~ (1U & ((IData)(vlSelf->DotControl__DOT___26736___DOT___1_) 
                                                 ^ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___26677___DOT___1_)))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_))))))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26644___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26683___DOT___1_)))))));
        bufp->chgBit(oldp+1881,(vlSelf->DotControl__DOT___26741___DOT___2_));
        bufp->chgBit(oldp+1882,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26644___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26683___DOT___1_))))));
        bufp->chgBit(oldp+1883,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26642___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26715___DOT___2_))))));
        bufp->chgBit(oldp+1884,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26741___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26715___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26642___DOT___1_)))))));
        bufp->chgBit(oldp+1885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26715___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26642___DOT___1_))))));
        bufp->chgBit(oldp+1886,(vlSelf->DotControl__DOT___26744___DOT___1_));
        bufp->chgBit(oldp+1887,(((IData)(vlSelf->DotControl__DOT___26691___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_))));
        bufp->chgBit(oldp+1888,(((IData)(vlSelf->DotControl__DOT___05001_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_))))));
        bufp->chgBit(oldp+1889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_))))));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+1890,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_))))))));
        bufp->chgBit(oldp+1891,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27136___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_))))))));
        bufp->chgBit(oldp+1892,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_))))))));
        bufp->chgBit(oldp+1893,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27138___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_))))))));
        bufp->chgBit(oldp+1894,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27139___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_))))))));
        bufp->chgBit(oldp+1895,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27140___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_))))))));
        bufp->chgBit(oldp+1896,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27141___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_))))))));
        bufp->chgBit(oldp+1897,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27142___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_))))))));
        bufp->chgBit(oldp+1898,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27143___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_))))))));
        bufp->chgBit(oldp+1899,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_))))))));
        bufp->chgBit(oldp+1900,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27145___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_))))))));
        bufp->chgBit(oldp+1901,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_))))))));
        bufp->chgBit(oldp+1902,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27147___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_))))))));
        bufp->chgBit(oldp+1903,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_))))))));
        bufp->chgBit(oldp+1904,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27149___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_))))))));
        bufp->chgBit(oldp+1905,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27150___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_))))))));
        bufp->chgBit(oldp+1906,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27151___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_))))))));
        bufp->chgBit(oldp+1907,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27152___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_))))))));
        bufp->chgBit(oldp+1908,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27153___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_))))))));
        bufp->chgBit(oldp+1909,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_))))))));
        bufp->chgBit(oldp+1910,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27155___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_))))))));
        bufp->chgBit(oldp+1911,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))))))));
        bufp->chgBit(oldp+1912,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27157___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_))))))));
        bufp->chgBit(oldp+1913,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_))))))));
        bufp->chgBit(oldp+1914,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))))))));
        bufp->chgBit(oldp+1915,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27160___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_))))))));
        bufp->chgBit(oldp+1916,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_))))))));
        bufp->chgBit(oldp+1917,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_))))))));
        bufp->chgBit(oldp+1918,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27163___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))))))));
        bufp->chgBit(oldp+1919,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_))))))));
        bufp->chgBit(oldp+1920,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))))));
        bufp->chgBit(oldp+1921,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ))))));
        bufp->chgBit(oldp+1922,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27136___DOT__IQ))))));
        bufp->chgBit(oldp+1923,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ))))));
        bufp->chgBit(oldp+1924,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27138___DOT__IQ))))));
        bufp->chgBit(oldp+1925,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27139___DOT__IQ))))));
        bufp->chgBit(oldp+1926,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27140___DOT__IQ))))));
        bufp->chgBit(oldp+1927,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27141___DOT__IQ))))));
        bufp->chgBit(oldp+1928,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27142___DOT__IQ))))));
        bufp->chgBit(oldp+1929,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27143___DOT__IQ))))));
        bufp->chgBit(oldp+1930,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ))))));
        bufp->chgBit(oldp+1931,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27145___DOT__IQ))))));
        bufp->chgBit(oldp+1932,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ))))));
        bufp->chgBit(oldp+1933,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27147___DOT__IQ))))));
        bufp->chgBit(oldp+1934,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ))))));
        bufp->chgBit(oldp+1935,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27149___DOT__IQ))))));
        bufp->chgBit(oldp+1936,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27150___DOT__IQ))))));
        bufp->chgBit(oldp+1937,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27151___DOT__IQ))))));
        bufp->chgBit(oldp+1938,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27152___DOT__IQ))))));
        bufp->chgBit(oldp+1939,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27153___DOT__IQ))))));
        bufp->chgBit(oldp+1940,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ))))));
        bufp->chgBit(oldp+1941,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27155___DOT__IQ))))));
        bufp->chgBit(oldp+1942,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ))))));
        bufp->chgBit(oldp+1943,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27157___DOT__IQ))))));
        bufp->chgBit(oldp+1944,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ))))));
        bufp->chgBit(oldp+1945,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ))))));
        bufp->chgBit(oldp+1946,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27160___DOT__IQ))))));
        bufp->chgBit(oldp+1947,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ))))));
        bufp->chgBit(oldp+1948,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ))))));
        bufp->chgBit(oldp+1949,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27163___DOT__IQ))))));
        bufp->chgBit(oldp+1950,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ))))));
        bufp->chgBit(oldp+1951,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))))));
        bufp->chgBit(oldp+1952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ))))));
        bufp->chgBit(oldp+1953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ))))));
        bufp->chgBit(oldp+1954,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))))));
        bufp->chgBit(oldp+1955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27042___DOT__IQ))))));
        bufp->chgBit(oldp+1956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27043___DOT__IQ))))));
        bufp->chgBit(oldp+1957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27044___DOT__IQ))))));
        bufp->chgBit(oldp+1958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27045___DOT__IQ))))));
        bufp->chgBit(oldp+1959,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27046___DOT__IQ))))));
        bufp->chgBit(oldp+1960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27047___DOT__IQ))))));
        bufp->chgBit(oldp+1961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ))))));
        bufp->chgBit(oldp+1962,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ))))));
        bufp->chgBit(oldp+1963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ))))));
        bufp->chgBit(oldp+1964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ))))));
        bufp->chgBit(oldp+1965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ))))));
        bufp->chgBit(oldp+1966,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ))))));
        bufp->chgBit(oldp+1967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ))))));
        bufp->chgBit(oldp+1968,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ))))));
        bufp->chgBit(oldp+1969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ))))));
        bufp->chgBit(oldp+1970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ))))));
        bufp->chgBit(oldp+1971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))))));
        bufp->chgBit(oldp+1972,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ))))));
        bufp->chgBit(oldp+1973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))))));
        bufp->chgBit(oldp+1974,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ))))));
        bufp->chgBit(oldp+1975,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))))));
        bufp->chgBit(oldp+1976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ))))));
        bufp->chgBit(oldp+1977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ))))));
        bufp->chgBit(oldp+1978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ))))));
        bufp->chgBit(oldp+1979,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ))))));
        bufp->chgBit(oldp+1980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ))))));
        bufp->chgBit(oldp+1981,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27068___DOT__IQ))))));
        bufp->chgBit(oldp+1982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))))));
        bufp->chgBit(oldp+1983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ))))));
        bufp->chgBit(oldp+1984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ))))));
        bufp->chgBit(oldp+1985,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ))))));
        bufp->chgBit(oldp+1986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))))));
        bufp->chgBit(oldp+1987,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27074___DOT__IQ))))));
        bufp->chgBit(oldp+1988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27075___DOT__IQ))))));
        bufp->chgBit(oldp+1989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27076___DOT__IQ))))));
        bufp->chgBit(oldp+1990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27077___DOT__IQ))))));
        bufp->chgBit(oldp+1991,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ))))));
        bufp->chgBit(oldp+1992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ))))));
        bufp->chgBit(oldp+1993,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ))))));
        bufp->chgBit(oldp+1994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ))))));
        bufp->chgBit(oldp+1995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ))))));
        bufp->chgBit(oldp+1996,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ))))));
        bufp->chgBit(oldp+1997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ))))));
        bufp->chgBit(oldp+1998,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27085___DOT__IQ))))));
        bufp->chgBit(oldp+1999,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ))))));
        bufp->chgBit(oldp+2000,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ))))));
        bufp->chgBit(oldp+2001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ))))));
        bufp->chgBit(oldp+2002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ))))));
        bufp->chgBit(oldp+2003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))))));
        bufp->chgBit(oldp+2004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ))))));
        bufp->chgBit(oldp+2005,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))))));
        bufp->chgBit(oldp+2006,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ))))));
        bufp->chgBit(oldp+2007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))))));
        bufp->chgBit(oldp+2008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ))))));
        bufp->chgBit(oldp+2009,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ))))));
        bufp->chgBit(oldp+2010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ))))));
        bufp->chgBit(oldp+2011,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ))))));
        bufp->chgBit(oldp+2012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ))))));
        bufp->chgBit(oldp+2013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27100___DOT__IQ))))));
        bufp->chgBit(oldp+2014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))))));
        bufp->chgBit(oldp+2015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ))))));
        bufp->chgBit(oldp+2016,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ))))));
        bufp->chgBit(oldp+2017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ))))));
        bufp->chgBit(oldp+2018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))))));
        bufp->chgBit(oldp+2019,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ))))));
        bufp->chgBit(oldp+2020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ))))));
        bufp->chgBit(oldp+2021,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ))))));
        bufp->chgBit(oldp+2022,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ))))));
        bufp->chgBit(oldp+2023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ))))));
        bufp->chgBit(oldp+2024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ))))));
        bufp->chgBit(oldp+2025,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ))))));
        bufp->chgBit(oldp+2026,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ))))));
        bufp->chgBit(oldp+2027,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ))))));
        bufp->chgBit(oldp+2028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ))))));
        bufp->chgBit(oldp+2029,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ))))));
        bufp->chgBit(oldp+2030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ))))));
        bufp->chgBit(oldp+2031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ))))));
        bufp->chgBit(oldp+2032,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ))))));
        bufp->chgBit(oldp+2033,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ))))));
        bufp->chgBit(oldp+2034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ))))));
        bufp->chgBit(oldp+2035,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))))));
        bufp->chgBit(oldp+2036,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ))))));
        bufp->chgBit(oldp+2037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))))));
        bufp->chgBit(oldp+2038,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ))))));
        bufp->chgBit(oldp+2039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))))));
        bufp->chgBit(oldp+2040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ))))));
        bufp->chgBit(oldp+2041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ))))));
        bufp->chgBit(oldp+2042,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ))))));
        bufp->chgBit(oldp+2043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ))))));
        bufp->chgBit(oldp+2044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27131___DOT__IQ))))));
        bufp->chgBit(oldp+2045,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))))));
        bufp->chgBit(oldp+2046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))))));
        bufp->chgBit(oldp+2047,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ))))));
        bufp->chgBit(oldp+2048,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))));
        bufp->chgBit(oldp+2049,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)))))));
        bufp->chgBit(oldp+2050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27136___DOT__IQ)))));
        bufp->chgBit(oldp+2051,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27136___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)))))));
        bufp->chgBit(oldp+2052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)))));
        bufp->chgBit(oldp+2053,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)))))));
        bufp->chgBit(oldp+2054,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27138___DOT__IQ)))));
        bufp->chgBit(oldp+2055,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27138___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)))))));
        bufp->chgBit(oldp+2056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27139___DOT__IQ)))));
        bufp->chgBit(oldp+2057,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27139___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)))))));
        bufp->chgBit(oldp+2058,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27140___DOT__IQ)))));
        bufp->chgBit(oldp+2059,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27140___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)))))));
        bufp->chgBit(oldp+2060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27141___DOT__IQ)))));
        bufp->chgBit(oldp+2061,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27141___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)))))));
        bufp->chgBit(oldp+2062,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27142___DOT__IQ)))));
        bufp->chgBit(oldp+2063,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27142___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)))))));
        bufp->chgBit(oldp+2064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27143___DOT__IQ)))));
        bufp->chgBit(oldp+2065,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27143___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)))))));
        bufp->chgBit(oldp+2066,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ)))));
        bufp->chgBit(oldp+2067,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)))))));
        bufp->chgBit(oldp+2068,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27145___DOT__IQ)))));
        bufp->chgBit(oldp+2069,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27145___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)))))));
        bufp->chgBit(oldp+2070,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ)))));
        bufp->chgBit(oldp+2071,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)))))));
        bufp->chgBit(oldp+2072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27147___DOT__IQ)))));
        bufp->chgBit(oldp+2073,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27147___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)))))));
        bufp->chgBit(oldp+2074,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ)))));
        bufp->chgBit(oldp+2075,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)))))));
        bufp->chgBit(oldp+2076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27149___DOT__IQ)))));
        bufp->chgBit(oldp+2077,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27149___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)))))));
        bufp->chgBit(oldp+2078,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27150___DOT__IQ)))));
        bufp->chgBit(oldp+2079,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27150___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)))))));
        bufp->chgBit(oldp+2080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27151___DOT__IQ)))));
        bufp->chgBit(oldp+2081,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27151___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)))))));
        bufp->chgBit(oldp+2082,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27152___DOT__IQ)))));
        bufp->chgBit(oldp+2083,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27152___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)))))));
        bufp->chgBit(oldp+2084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27153___DOT__IQ)))));
        bufp->chgBit(oldp+2085,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27153___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)))))));
        bufp->chgBit(oldp+2086,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ)))));
        bufp->chgBit(oldp+2087,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)))))));
        bufp->chgBit(oldp+2088,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27155___DOT__IQ)))));
        bufp->chgBit(oldp+2089,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27155___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))))));
        bufp->chgBit(oldp+2090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ)))));
        bufp->chgBit(oldp+2091,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_)))))));
        bufp->chgBit(oldp+2092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27157___DOT__IQ)))));
        bufp->chgBit(oldp+2093,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27157___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_)))))));
        bufp->chgBit(oldp+2094,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ)))));
        bufp->chgBit(oldp+2095,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_)))))));
        bufp->chgBit(oldp+2096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ)))));
        bufp->chgBit(oldp+2097,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)))))));
        bufp->chgBit(oldp+2098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27160___DOT__IQ)))));
        bufp->chgBit(oldp+2099,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27160___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)))))));
        bufp->chgBit(oldp+2100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))));
        bufp->chgBit(oldp+2101,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_)))))));
        bufp->chgBit(oldp+2102,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ)))));
        bufp->chgBit(oldp+2103,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27162___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_)))))));
        bufp->chgBit(oldp+2104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27163___DOT__IQ)))));
        bufp->chgBit(oldp+2105,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27163___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_)))))));
        bufp->chgBit(oldp+2106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ)))));
        bufp->chgBit(oldp+2107,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27164___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_)))))));
        bufp->chgBit(oldp+2108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ)))));
        bufp->chgBit(oldp+2109,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)))))));
        bufp->chgBit(oldp+2110,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ))))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+2111,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)) 
                                             | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+2112,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((IData)(vlSelf->DotControl__DOT___05532_) 
                                                    | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___05534_)))))));
        bufp->chgBit(oldp+2113,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___05534_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26911___DOT__IQ))))));
        bufp->chgBit(oldp+2114,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26912___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___05534_))))) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)))))))))));
        bufp->chgBit(oldp+2115,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_))))))))))));
        bufp->chgBit(oldp+2116,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26914___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_))))))));
        bufp->chgBit(oldp+2117,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26915___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_)))))))));
        bufp->chgBit(oldp+2118,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26916___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_))))))));
        bufp->chgBit(oldp+2119,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26917___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_)))))))));
        bufp->chgBit(oldp+2120,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14264___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ))))))));
        bufp->chgBit(oldp+2121,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ))))))));
        bufp->chgBit(oldp+2122,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26920___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14287___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_))))))))))));
        bufp->chgBit(oldp+2123,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ))))))));
        bufp->chgBit(oldp+2124,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26922___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)))))))));
        bufp->chgBit(oldp+2125,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ))))))));
        bufp->chgBit(oldp+2126,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26924___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)))))))));
        bufp->chgBit(oldp+2127,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26925___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_))))))));
        bufp->chgBit(oldp+2128,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26926___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))))));
        bufp->chgBit(oldp+2129,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___14367___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___14370___DOT___1_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26927___DOT__IQ))))));
        bufp->chgBit(oldp+2130,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26928___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_))))))));
        bufp->chgBit(oldp+2131,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14380___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26929___DOT__IQ))))));
        bufp->chgBit(oldp+2132,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26930___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_)))))))));
        bufp->chgBit(oldp+2133,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14393___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26931___DOT__IQ))))));
        bufp->chgBit(oldp+2134,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14403___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ))))))));
        bufp->chgBit(oldp+2135,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14405___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26933___DOT__IQ))))));
        bufp->chgBit(oldp+2136,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26934___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___05755_))))))))));
        bufp->chgBit(oldp+2137,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___14422___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26935___DOT__IQ))))));
        bufp->chgBit(oldp+2138,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26936___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14427___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14428___DOT___1_))))) 
                                             | (IData)(vlSelf->DotControl__DOT___05768_)))))));
        bufp->chgBit(oldp+2139,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___05768_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))) 
                                            ^ (~ (IData)(vlSelf->DotControl__DOT___14433___DOT___1_)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26937___DOT__IQ))))));
        bufp->chgBit(oldp+2140,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14442___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14444___DOT___1_))))))))));
        bufp->chgBit(oldp+2141,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05787_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___05787_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ))))))));
        bufp->chgBit(oldp+2142,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___05794_)))))))))));
        bufp->chgBit(oldp+2143,((1U & (((~ (1U & (((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))) 
                                                    & (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26941___DOT__IQ))))));
        bufp->chgBit(oldp+2144,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((IData)(vlSelf->DotControl__DOT___05802_) 
                                                    | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___05804_)))))));
        bufp->chgBit(oldp+2145,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___05804_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26943___DOT__IQ))))));
        bufp->chgBit(oldp+2146,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26944___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___05804_))))) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)))))))))));
        bufp->chgBit(oldp+2147,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_))))))))))));
        bufp->chgBit(oldp+2148,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26946___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))))));
        bufp->chgBit(oldp+2149,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26947___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_)))))))));
        bufp->chgBit(oldp+2150,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14541___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ))))))));
        bufp->chgBit(oldp+2151,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ))))))));
        bufp->chgBit(oldp+2152,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26950___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14564___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_))))))))))));
        bufp->chgBit(oldp+2153,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ))))))));
        bufp->chgBit(oldp+2154,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26952___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14589___DOT___1_)))))))));
        bufp->chgBit(oldp+2155,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ))))))));
        bufp->chgBit(oldp+2156,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26954___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14615___DOT___1_)))))))));
        bufp->chgBit(oldp+2157,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ))))))));
        bufp->chgBit(oldp+2158,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26956___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_))))))));
        bufp->chgBit(oldp+2159,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ))))))));
        bufp->chgBit(oldp+2160,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14663___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ))))))));
        bufp->chgBit(oldp+2161,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___14665___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___14668___DOT___1_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26959___DOT__IQ))))));
        bufp->chgBit(oldp+2162,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26960___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_))))))));
        bufp->chgBit(oldp+2163,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14678___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26961___DOT__IQ))))));
        bufp->chgBit(oldp+2164,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26962___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_)))))))));
        bufp->chgBit(oldp+2165,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14691___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26963___DOT__IQ))))));
        bufp->chgBit(oldp+2166,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14701___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ))))))));
        bufp->chgBit(oldp+2167,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14703___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26965___DOT__IQ))))));
        bufp->chgBit(oldp+2168,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26966___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___06021_))))))))));
        bufp->chgBit(oldp+2169,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___14720___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26967___DOT__IQ))))));
        bufp->chgBit(oldp+2170,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26968___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14725___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14726___DOT___1_))))) 
                                             | (IData)(vlSelf->DotControl__DOT___06034_)))))));
        bufp->chgBit(oldp+2171,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___06034_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))) 
                                            ^ (~ (IData)(vlSelf->DotControl__DOT___14731___DOT___1_)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26969___DOT__IQ))))));
        bufp->chgBit(oldp+2172,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26970___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14740___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___14742___DOT___1_))))))))));
        bufp->chgBit(oldp+2173,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06053_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___06053_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ))))))));
        bufp->chgBit(oldp+2174,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26972___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___06060_)))))))))));
        bufp->chgBit(oldp+2175,((1U & (((~ (1U & (((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))) 
                                                    & (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26973___DOT__IQ))))));
        bufp->chgBit(oldp+2176,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((IData)(vlSelf->DotControl__DOT___06068_) 
                                                    | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___06070_)))))));
        bufp->chgBit(oldp+2177,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___06070_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26975___DOT__IQ))))));
        bufp->chgBit(oldp+2178,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___06070_))))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                          ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))))))))))));
        bufp->chgBit(oldp+2179,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_))))))))))));
        bufp->chgBit(oldp+2180,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))))));
        bufp->chgBit(oldp+2181,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_)))))))));
        bufp->chgBit(oldp+2182,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14841___DOT___1_)))))))));
        bufp->chgBit(oldp+2183,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ))))))));
        bufp->chgBit(oldp+2184,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ))))));
        bufp->chgBit(oldp+2185,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ))))))));
        bufp->chgBit(oldp+2186,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14889___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ))))))));
        bufp->chgBit(oldp+2187,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_))))))));
        bufp->chgBit(oldp+2188,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_)))))))));
        bufp->chgBit(oldp+2189,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_))))))));
        bufp->chgBit(oldp+2190,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_)))))))));
        bufp->chgBit(oldp+2191,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_))))))));
        bufp->chgBit(oldp+2192,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_))))))));
        bufp->chgBit(oldp+2193,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___14962___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___14965___DOT___1_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26991___DOT__IQ))))));
        bufp->chgBit(oldp+2194,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_))))))));
        bufp->chgBit(oldp+2195,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14975___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26993___DOT__IQ))))));
        bufp->chgBit(oldp+2196,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_)))))))));
        bufp->chgBit(oldp+2197,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14988___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26995___DOT__IQ))))));
        bufp->chgBit(oldp+2198,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14998___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ))))))));
        bufp->chgBit(oldp+2199,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15000___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26997___DOT__IQ))))));
        bufp->chgBit(oldp+2200,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___06286_))))))))));
        bufp->chgBit(oldp+2201,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___15017___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___26999___DOT__IQ))))));
        bufp->chgBit(oldp+2202,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15022___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15023___DOT___1_))))) 
                                             | (IData)(vlSelf->DotControl__DOT___06299_)))))));
        bufp->chgBit(oldp+2203,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___06299_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))) 
                                            ^ (~ (IData)(vlSelf->DotControl__DOT___15028___DOT___1_)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27001___DOT__IQ))))));
        bufp->chgBit(oldp+2204,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15037___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_))))))))));
        bufp->chgBit(oldp+2205,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ))))))));
        bufp->chgBit(oldp+2206,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15050___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___06324_))))))));
        bufp->chgBit(oldp+2207,((1U & (((~ (1U & (((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))) 
                                                    & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_)))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27005___DOT__IQ))))));
        bufp->chgBit(oldp+2208,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((IData)(vlSelf->DotControl__DOT___06332_) 
                                                    | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___06334_)))))));
        bufp->chgBit(oldp+2209,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___06334_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27007___DOT__IQ))))));
        bufp->chgBit(oldp+2210,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___06334_))))) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)))))))))));
        bufp->chgBit(oldp+2211,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___06366_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___1_))))))))));
        bufp->chgBit(oldp+2212,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_))))))));
        bufp->chgBit(oldp+2213,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15118___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___06389_)))) 
                                             | (IData)(vlSelf->DotControl__DOT___06390_)))))));
        bufp->chgBit(oldp+2214,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___15138___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ))))))));
        bufp->chgBit(oldp+2215,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___15148___DOT___1_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15140___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___06409_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ))))))));
        bufp->chgBit(oldp+2216,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15161___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_))))))))))));
        bufp->chgBit(oldp+2217,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ))))))));
        bufp->chgBit(oldp+2218,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15186___DOT___1_)))))))));
        bufp->chgBit(oldp+2219,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ))))))));
        bufp->chgBit(oldp+2220,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15212___DOT___1_)))))))));
        bufp->chgBit(oldp+2221,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ))))))));
        bufp->chgBit(oldp+2222,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_))))))));
        bufp->chgBit(oldp+2223,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___15249___DOT___1_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15241___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___06502_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ))))))));
        bufp->chgBit(oldp+2224,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___15260___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ))))))));
        bufp->chgBit(oldp+2225,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___15262___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___06517_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27023___DOT__IQ))))));
        bufp->chgBit(oldp+2226,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_))))))));
        bufp->chgBit(oldp+2227,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15275___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27154___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27025___DOT__IQ))))));
        bufp->chgBit(oldp+2228,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27026___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15282___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15284___DOT___1_)))))))));
        bufp->chgBit(oldp+2229,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15288___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27156___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27027___DOT__IQ))))));
        bufp->chgBit(oldp+2230,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15294___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15296___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___15298___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ))))))));
        bufp->chgBit(oldp+2231,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15300___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27158___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27029___DOT__IQ))))));
        bufp->chgBit(oldp+2232,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27030___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & ((IData)(vlSelf->DotControl__DOT___06554_) 
                                                      | (IData)(vlSelf->DotControl__DOT___06555_))))))))));
        bufp->chgBit(oldp+2233,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15312___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27159___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___15317___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27031___DOT__IQ))))));
        bufp->chgBit(oldp+2234,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27032___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15322___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___06566_)))) 
                                             | (IData)(vlSelf->DotControl__DOT___06567_)))))));
        bufp->chgBit(oldp+2235,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___06567_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27161___DOT__IQ)))) 
                                            ^ (IData)(vlSelf->DotControl__DOT___06570_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27033___DOT__IQ))))));
        bufp->chgBit(oldp+2236,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27034___DOT__IQ))) 
                                          & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15333___DOT___3_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___15335___DOT___1_))) 
                                                 | (IData)(vlSelf->DotControl__DOT___06578_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___15339___DOT___1_))))))))));
        bufp->chgBit(oldp+2237,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06584_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15342___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___06584_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ))))))));
        bufp->chgBit(oldp+2238,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27036___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___06591_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___06591_)))))))));
        bufp->chgBit(oldp+2239,((1U & (((~ (1U & (((IData)(vlSelf->DotControl__DOT___15263___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27165___DOT__IQ))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___06591_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___15350___DOT___2_)))))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14182___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27037___DOT__IQ))))));
        bufp->chgBit(oldp+2240,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27167___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___06734_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26877___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___06736_)))))));
        bufp->chgBit(oldp+2241,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27168___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                             | (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___06736_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___06762_))) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2242,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27169___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_)) 
                                             | (~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___15657___DOT___1_)) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15685___DOT___1_)) 
                                                          ^ (IData)(vlSelf->DotControl__DOT___06760_))))))))))));
        bufp->chgBit(oldp+2243,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27170___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15719___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15686___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15688___DOT___3_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___15721___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2244,((((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15760___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___15754___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___06830_)))) 
                                  & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27171___DOT__IQ)))));
        bufp->chgBit(oldp+2245,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27172___DOT__IQ))) 
                                          & ((~ (((~ (IData)(vlSelf->DotControl__DOT___15755___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___15760___DOT___3_))) 
                                                 | (IData)(vlSelf->DotControl__DOT___06897_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___15796___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2246,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27173___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                             | (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___15833___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___15835___DOT___1_))) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2247,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27174___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15832___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15835___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___15870___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___06970_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___15872___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2248,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27175___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_)) 
                                             | (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___15905___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___15907___DOT___1_))) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2249,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27176___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15945___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___07003_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15907___DOT___2_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___15947___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2250,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___07048_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15983___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___07048_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ)) 
                                             | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+2251,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27178___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___07118_) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15982___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15988___DOT___3_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16023___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2252,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                  | ((IData)(vlSelf->DotControl__DOT___07122_) 
                                                     & (IData)(vlSelf->DotControl__DOT___07158_)))) 
                                              & ((IData)(vlSelf->DotControl__DOT___07158_) 
                                                 | (IData)(vlSelf->DotControl__DOT___07122_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ)) 
                                             | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+2253,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27180___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16102___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___07155_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___16067___DOT___2_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16104___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2254,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16138___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ)) 
                                             | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+2255,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27182___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07268_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___16135___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___16143___DOT___2_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16178___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2256,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16219___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16224___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ)) 
                                             | (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))));
        bufp->chgBit(oldp+2257,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27184___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___07316_) 
                                                 | (IData)(vlSelf->DotControl__DOT___07347_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2258,((((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16258___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___07346_))) 
                                      ^ (~ (IData)(vlSelf->DotControl__DOT___07361_)))) 
                                  & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27185___DOT__IQ)))));
        bufp->chgBit(oldp+2259,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27186___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16278___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___07371_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2260,((((~ ((~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___16281___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16284___DOT___1_)))))) 
                                  & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                    & (IData)(vlSelf->DotControl__DOT___27187___DOT__IQ)))));
        bufp->chgBit(oldp+2261,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27188___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___16293___DOT___2_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___26898___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___07381_)))))));
        bufp->chgBit(oldp+2262,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27189___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___07381_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26899___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___07385_)))))));
        bufp->chgBit(oldp+2263,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27190___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___07385_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26900___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___07388_)))))));
        bufp->chgBit(oldp+2264,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27191___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___07388_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26901___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___07391_)))))));
        bufp->chgBit(oldp+2265,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27192___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___07391_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___07394_)))))));
        bufp->chgBit(oldp+2266,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27193___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___26903___DOT__IQ) 
                                                 | (IData)(vlSelf->DotControl__DOT___07394_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))))))));
        bufp->chgBit(oldp+2267,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                            | (IData)(vlSelf->DotControl__DOT___07401_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16316___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                          & (IData)(vlSelf->DotControl__DOT___27194___DOT__IQ))))));
        bufp->chgBit(oldp+2268,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27195___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___07401_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))) 
                                             | ((IData)(vlSelf->DotControl__DOT___26905___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___07401_))))))));
        bufp->chgBit(oldp+2269,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27196___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___26906___DOT__IQ) 
                                                 | ((IData)(vlSelf->DotControl__DOT___07401_) 
                                                    & (IData)(vlSelf->DotControl__DOT___26905___DOT__IQ)))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                                | (IData)(vlSelf->DotControl__DOT___07409_))))))));
        bufp->chgBit(oldp+2270,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27197___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___07409_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26907___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___07412_)))))));
        bufp->chgBit(oldp+2271,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)) 
                                              & (IData)(vlSelf->DotControl__DOT___27198___DOT__IQ))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___27199___DOT__IQ) 
                                                 & ((IData)(vlSelf->DotControl__DOT___07412_) 
                                                    | (IData)(vlSelf->DotControl__DOT___26908___DOT__IQ)))) 
                                             | ((IData)(vlSelf->DotControl__DOT___26908___DOT__IQ) 
                                                & (IData)(vlSelf->DotControl__DOT___07412_))))))));
        bufp->chgBit(oldp+2272,((1U & (~ (IData)(vlSelf->DotControl__DOT___26889___DOT__IQ)))));
        bufp->chgBit(oldp+2273,((1U & (~ (IData)(vlSelf->DotControl__DOT___26892___DOT__IQ)))));
        bufp->chgBit(oldp+2274,((1U & (~ (IData)(vlSelf->DotControl__DOT___26897___DOT__IQ)))));
        bufp->chgBit(oldp+2275,((1U & (~ (IData)(vlSelf->DotControl__DOT___26902___DOT__IQ)))));
        bufp->chgBit(oldp+2276,((1U & (~ (IData)(vlSelf->DotControl__DOT___26904___DOT__IQ)))));
        bufp->chgBit(oldp+2277,((1U & (~ (IData)(vlSelf->DotControl__DOT___26909___DOT__IQ)))));
        bufp->chgBit(oldp+2278,((1U & (~ (IData)(vlSelf->DotControl__DOT___27038___DOT__IQ)))));
        bufp->chgBit(oldp+2279,((1U & (~ (IData)(vlSelf->DotControl__DOT___27199___DOT__IQ)))));
        bufp->chgBit(oldp+2280,((1U & (~ (IData)(vlSelf->DotControl__DOT___26918___DOT__IQ)))));
        bufp->chgBit(oldp+2281,((1U & (~ (IData)(vlSelf->DotControl__DOT___26919___DOT__IQ)))));
        bufp->chgBit(oldp+2282,((1U & (~ (IData)(vlSelf->DotControl__DOT___26921___DOT__IQ)))));
        bufp->chgBit(oldp+2283,((1U & (~ (IData)(vlSelf->DotControl__DOT___26923___DOT__IQ)))));
        bufp->chgBit(oldp+2284,((1U & (~ (IData)(vlSelf->DotControl__DOT___26932___DOT__IQ)))));
        bufp->chgBit(oldp+2285,((1U & (~ (IData)(vlSelf->DotControl__DOT___26939___DOT__IQ)))));
        bufp->chgBit(oldp+2286,((1U & (~ (IData)(vlSelf->DotControl__DOT___26948___DOT__IQ)))));
        bufp->chgBit(oldp+2287,((1U & (~ (IData)(vlSelf->DotControl__DOT___26949___DOT__IQ)))));
        bufp->chgBit(oldp+2288,((1U & (~ (IData)(vlSelf->DotControl__DOT___26951___DOT__IQ)))));
        bufp->chgBit(oldp+2289,((1U & (~ (IData)(vlSelf->DotControl__DOT___26953___DOT__IQ)))));
        bufp->chgBit(oldp+2290,((1U & (~ (IData)(vlSelf->DotControl__DOT___26955___DOT__IQ)))));
        bufp->chgBit(oldp+2291,((1U & (~ (IData)(vlSelf->DotControl__DOT___26957___DOT__IQ)))));
        bufp->chgBit(oldp+2292,((1U & (~ (IData)(vlSelf->DotControl__DOT___26958___DOT__IQ)))));
        bufp->chgBit(oldp+2293,((1U & (~ (IData)(vlSelf->DotControl__DOT___26964___DOT__IQ)))));
        bufp->chgBit(oldp+2294,((1U & (~ (IData)(vlSelf->DotControl__DOT___26971___DOT__IQ)))));
        bufp->chgBit(oldp+2295,((1U & (~ (IData)(vlSelf->DotControl__DOT___26981___DOT__IQ)))));
        bufp->chgBit(oldp+2296,((1U & (~ (IData)(vlSelf->DotControl__DOT___26983___DOT__IQ)))));
        bufp->chgBit(oldp+2297,((1U & (~ (IData)(vlSelf->DotControl__DOT___26984___DOT__IQ)))));
        bufp->chgBit(oldp+2298,((1U & (~ (IData)(vlSelf->DotControl__DOT___26996___DOT__IQ)))));
        bufp->chgBit(oldp+2299,((1U & (~ (IData)(vlSelf->DotControl__DOT___27003___DOT__IQ)))));
        bufp->chgBit(oldp+2300,((1U & (~ (IData)(vlSelf->DotControl__DOT___27012___DOT__IQ)))));
        bufp->chgBit(oldp+2301,((1U & (~ (IData)(vlSelf->DotControl__DOT___27013___DOT__IQ)))));
        bufp->chgBit(oldp+2302,((1U & (~ (IData)(vlSelf->DotControl__DOT___27015___DOT__IQ)))));
        bufp->chgBit(oldp+2303,((1U & (~ (IData)(vlSelf->DotControl__DOT___27017___DOT__IQ)))));
        bufp->chgBit(oldp+2304,((1U & (~ (IData)(vlSelf->DotControl__DOT___27019___DOT__IQ)))));
        bufp->chgBit(oldp+2305,((1U & (~ (IData)(vlSelf->DotControl__DOT___27021___DOT__IQ)))));
        bufp->chgBit(oldp+2306,((1U & (~ (IData)(vlSelf->DotControl__DOT___27022___DOT__IQ)))));
        bufp->chgBit(oldp+2307,((1U & (~ (IData)(vlSelf->DotControl__DOT___27028___DOT__IQ)))));
        bufp->chgBit(oldp+2308,((1U & (~ (IData)(vlSelf->DotControl__DOT___27035___DOT__IQ)))));
        bufp->chgBit(oldp+2309,((1U & (~ (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))));
        bufp->chgBit(oldp+2310,((1U & (~ (IData)(vlSelf->DotControl__DOT___27040___DOT__IQ)))));
        bufp->chgBit(oldp+2311,((1U & (~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)))));
        bufp->chgBit(oldp+2312,((1U & (~ (IData)(vlSelf->DotControl__DOT___27042___DOT__IQ)))));
        bufp->chgBit(oldp+2313,((1U & (~ (IData)(vlSelf->DotControl__DOT___27043___DOT__IQ)))));
        bufp->chgBit(oldp+2314,((1U & (~ (IData)(vlSelf->DotControl__DOT___27044___DOT__IQ)))));
        bufp->chgBit(oldp+2315,((1U & (~ (IData)(vlSelf->DotControl__DOT___27045___DOT__IQ)))));
        bufp->chgBit(oldp+2316,((1U & (~ (IData)(vlSelf->DotControl__DOT___27046___DOT__IQ)))));
        bufp->chgBit(oldp+2317,((1U & (~ (IData)(vlSelf->DotControl__DOT___27047___DOT__IQ)))));
        bufp->chgBit(oldp+2318,((1U & (~ (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ)))));
        bufp->chgBit(oldp+2319,((1U & (~ (IData)(vlSelf->DotControl__DOT___27049___DOT__IQ)))));
        bufp->chgBit(oldp+2320,((1U & (~ (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ)))));
        bufp->chgBit(oldp+2321,((1U & (~ (IData)(vlSelf->DotControl__DOT___27051___DOT__IQ)))));
        bufp->chgBit(oldp+2322,((1U & (~ (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ)))));
        bufp->chgBit(oldp+2323,((1U & (~ (IData)(vlSelf->DotControl__DOT___27053___DOT__IQ)))));
        bufp->chgBit(oldp+2324,((1U & (~ (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ)))));
        bufp->chgBit(oldp+2325,((1U & (~ (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ)))));
        bufp->chgBit(oldp+2326,((1U & (~ (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ)))));
        bufp->chgBit(oldp+2327,((1U & (~ (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ)))));
        bufp->chgBit(oldp+2328,((1U & (~ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))));
        bufp->chgBit(oldp+2329,((1U & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ)))));
        bufp->chgBit(oldp+2330,((1U & (~ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))));
        bufp->chgBit(oldp+2331,((1U & (~ (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ)))));
        bufp->chgBit(oldp+2332,((1U & (~ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))));
        bufp->chgBit(oldp+2333,((1U & (~ (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ)))));
        bufp->chgBit(oldp+2334,((1U & (~ (IData)(vlSelf->DotControl__DOT___27064___DOT__IQ)))));
        bufp->chgBit(oldp+2335,((1U & (~ (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))));
        bufp->chgBit(oldp+2336,((1U & (~ (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ)))));
        bufp->chgBit(oldp+2337,((1U & (~ (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ)))));
        bufp->chgBit(oldp+2338,((1U & (~ (IData)(vlSelf->DotControl__DOT___27068___DOT__IQ)))));
        bufp->chgBit(oldp+2339,((1U & (~ (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ)))));
        bufp->chgBit(oldp+2340,((1U & (~ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)))));
        bufp->chgBit(oldp+2341,((1U & (~ (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))));
        bufp->chgBit(oldp+2342,((1U & (~ (IData)(vlSelf->DotControl__DOT___27072___DOT__IQ)))));
        bufp->chgBit(oldp+2343,((1U & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)))));
        bufp->chgBit(oldp+2344,((1U & (~ (IData)(vlSelf->DotControl__DOT___27074___DOT__IQ)))));
        bufp->chgBit(oldp+2345,((1U & (~ (IData)(vlSelf->DotControl__DOT___27075___DOT__IQ)))));
        bufp->chgBit(oldp+2346,((1U & (~ (IData)(vlSelf->DotControl__DOT___27076___DOT__IQ)))));
        bufp->chgBit(oldp+2347,((1U & (~ (IData)(vlSelf->DotControl__DOT___27077___DOT__IQ)))));
        bufp->chgBit(oldp+2348,((1U & (~ (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ)))));
        bufp->chgBit(oldp+2349,((1U & (~ (IData)(vlSelf->DotControl__DOT___27079___DOT__IQ)))));
        bufp->chgBit(oldp+2350,((1U & (~ (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ)))));
        bufp->chgBit(oldp+2351,((1U & (~ (IData)(vlSelf->DotControl__DOT___27081___DOT__IQ)))));
        bufp->chgBit(oldp+2352,((1U & (~ (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ)))));
        bufp->chgBit(oldp+2353,((1U & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT__IQ)))));
        bufp->chgBit(oldp+2354,((1U & (~ (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ)))));
        bufp->chgBit(oldp+2355,((1U & (~ (IData)(vlSelf->DotControl__DOT___27085___DOT__IQ)))));
        bufp->chgBit(oldp+2356,((1U & (~ (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ)))));
        bufp->chgBit(oldp+2357,((1U & (~ (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ)))));
        bufp->chgBit(oldp+2358,((1U & (~ (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ)))));
        bufp->chgBit(oldp+2359,((1U & (~ (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ)))));
        bufp->chgBit(oldp+2360,((1U & (~ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))));
        bufp->chgBit(oldp+2361,((1U & (~ (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ)))));
        bufp->chgBit(oldp+2362,((1U & (~ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))));
        bufp->chgBit(oldp+2363,((1U & (~ (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ)))));
        bufp->chgBit(oldp+2364,((1U & (~ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))));
        bufp->chgBit(oldp+2365,((1U & (~ (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ)))));
        bufp->chgBit(oldp+2366,((1U & (~ (IData)(vlSelf->DotControl__DOT___27096___DOT__IQ)))));
        bufp->chgBit(oldp+2367,((1U & (~ (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))));
        bufp->chgBit(oldp+2368,((1U & (~ (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ)))));
        bufp->chgBit(oldp+2369,((1U & (~ (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ)))));
        bufp->chgBit(oldp+2370,((1U & (~ (IData)(vlSelf->DotControl__DOT___27100___DOT__IQ)))));
        bufp->chgBit(oldp+2371,((1U & (~ (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ)))));
        bufp->chgBit(oldp+2372,((1U & (~ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)))));
        bufp->chgBit(oldp+2373,((1U & (~ (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))));
        bufp->chgBit(oldp+2374,((1U & (~ (IData)(vlSelf->DotControl__DOT___27104___DOT__IQ)))));
        bufp->chgBit(oldp+2375,((1U & (~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))));
        bufp->chgBit(oldp+2376,((1U & (~ (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ)))));
        bufp->chgBit(oldp+2377,((1U & (~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ)))));
        bufp->chgBit(oldp+2378,((1U & (~ (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ)))));
        bufp->chgBit(oldp+2379,((1U & (~ (IData)(vlSelf->DotControl__DOT___27109___DOT__IQ)))));
        bufp->chgBit(oldp+2380,((1U & (~ (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ)))));
        bufp->chgBit(oldp+2381,((1U & (~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ)))));
        bufp->chgBit(oldp+2382,((1U & (~ (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ)))));
        bufp->chgBit(oldp+2383,((1U & (~ (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ)))));
        bufp->chgBit(oldp+2384,((1U & (~ (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ)))));
        bufp->chgBit(oldp+2385,((1U & (~ (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ)))));
        bufp->chgBit(oldp+2386,((1U & (~ (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ)))));
        bufp->chgBit(oldp+2387,((1U & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ)))));
        bufp->chgBit(oldp+2388,((1U & (~ (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ)))));
        bufp->chgBit(oldp+2389,((1U & (~ (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ)))));
        bufp->chgBit(oldp+2390,((1U & (~ (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ)))));
        bufp->chgBit(oldp+2391,((1U & (~ (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ)))));
        bufp->chgBit(oldp+2392,((1U & (~ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))));
        bufp->chgBit(oldp+2393,((1U & (~ (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ)))));
        bufp->chgBit(oldp+2394,((1U & (~ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))));
        bufp->chgBit(oldp+2395,((1U & (~ (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ)))));
        bufp->chgBit(oldp+2396,((1U & (~ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))));
        bufp->chgBit(oldp+2397,((1U & (~ (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ)))));
        bufp->chgBit(oldp+2398,((1U & (~ (IData)(vlSelf->DotControl__DOT___27128___DOT__IQ)))));
        bufp->chgBit(oldp+2399,((1U & (~ (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))));
        bufp->chgBit(oldp+2400,((1U & (~ (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ)))));
        bufp->chgBit(oldp+2401,((1U & (~ (IData)(vlSelf->DotControl__DOT___27131___DOT__IQ)))));
        bufp->chgBit(oldp+2402,((1U & (~ (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ)))));
        bufp->chgBit(oldp+2403,((1U & (~ (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ)))));
        bufp->chgBit(oldp+2404,((1U & (~ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)))));
        bufp->chgBit(oldp+2405,((1U & (~ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)))));
        bufp->chgBit(oldp+2406,((1U & (~ (IData)(vlSelf->DotControl__DOT___27166___DOT__IQ)))));
        bufp->chgBit(oldp+2407,((1U & (~ (IData)(vlSelf->DotControl__DOT___27177___DOT__IQ)))));
        bufp->chgBit(oldp+2408,((1U & (~ (IData)(vlSelf->DotControl__DOT___27179___DOT__IQ)))));
        bufp->chgBit(oldp+2409,((1U & (~ (IData)(vlSelf->DotControl__DOT___27181___DOT__IQ)))));
        bufp->chgBit(oldp+2410,((1U & (~ (IData)(vlSelf->DotControl__DOT___27183___DOT__IQ)))));
        bufp->chgBit(oldp+2411,((1U & (~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)))));
        bufp->chgBit(oldp+2412,((1U & (~ (IData)(vlSelf->DotControl__DOT___27203___DOT__IQ)))));
        bufp->chgBit(oldp+2413,((1U & (~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)))));
        bufp->chgBit(oldp+2414,((1U & (~ (IData)(vlSelf->DotControl__DOT___27207___DOT__IQ)))));
        bufp->chgBit(oldp+2415,((1U & (~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)))));
        bufp->chgBit(oldp+2416,((1U & (~ (IData)(vlSelf->DotControl__DOT___27220___DOT__IQ)))));
        bufp->chgBit(oldp+2417,((1U & (~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)))));
        bufp->chgBit(oldp+2418,((1U & (~ (IData)(vlSelf->DotControl__DOT___27224___DOT__IQ)))));
        bufp->chgBit(oldp+2419,((1U & (~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)))));
        bufp->chgBit(oldp+2420,((1U & (~ (IData)(vlSelf->DotControl__DOT___27237___DOT__IQ)))));
        bufp->chgBit(oldp+2421,((1U & (~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)))));
        bufp->chgBit(oldp+2422,((1U & (~ (IData)(vlSelf->DotControl__DOT___27247___DOT__IQ)))));
        bufp->chgBit(oldp+2423,((1U & (~ (IData)(vlSelf->DotControl__DOT___27250___DOT__IQ)))));
        bufp->chgBit(oldp+2424,((1U & (~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)))));
        bufp->chgBit(oldp+2425,((1U & (~ (IData)(vlSelf->DotControl__DOT___27254___DOT__IQ)))));
        bufp->chgBit(oldp+2426,((1U & (~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)))));
        bufp->chgBit(oldp+2427,((1U & (~ (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ)))));
        bufp->chgBit(oldp+2428,((1U & (~ (IData)(vlSelf->DotControl__DOT___27269___DOT__IQ)))));
        bufp->chgBit(oldp+2429,((1U & (~ (IData)(vlSelf->DotControl__DOT___27275___DOT__IQ)))));
        bufp->chgBit(oldp+2430,((1U & (~ (IData)(vlSelf->DotControl__DOT___27277___DOT__IQ)))));
        bufp->chgBit(oldp+2431,((1U & (~ (IData)(vlSelf->DotControl__DOT___27279___DOT__IQ)))));
        bufp->chgBit(oldp+2432,((1U & (~ (IData)(vlSelf->DotControl__DOT___27281___DOT__IQ)))));
        bufp->chgBit(oldp+2433,((1U & (~ (IData)(vlSelf->DotControl__DOT___27283___DOT__IQ)))));
        bufp->chgBit(oldp+2434,((1U & (~ (IData)(vlSelf->DotControl__DOT___27284___DOT__IQ)))));
        bufp->chgBit(oldp+2435,((1U & (~ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ)))));
        bufp->chgBit(oldp+2436,((1U & (~ (IData)(vlSelf->DotControl__DOT___27305___DOT__IQ)))));
        bufp->chgBit(oldp+2437,((1U & (~ (IData)(vlSelf->DotControl__DOT___27320___DOT__IQ)))));
        bufp->chgBit(oldp+2438,((1U & (~ (IData)(vlSelf->DotControl__DOT___27322___DOT__IQ)))));
        bufp->chgBit(oldp+2439,((1U & (~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)))));
        bufp->chgBit(oldp+2440,((1U & (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)))));
        bufp->chgBit(oldp+2441,((1U & (~ (IData)(vlSelf->DotControl__DOT___14166___DOT___1_)))));
        bufp->chgBit(oldp+2442,(vlSelf->DotControl__DOT___05532_));
        bufp->chgBit(oldp+2443,((1U & (~ (IData)(vlSelf->DotControl__DOT___05534_)))));
        bufp->chgBit(oldp+2444,(vlSelf->DotControl__DOT___05534_));
        bufp->chgBit(oldp+2445,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___05532_) 
                                             | (IData)(vlSelf->DotControl__DOT___27039___DOT__IQ)))))));
        bufp->chgBit(oldp+2446,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26910___DOT__IQ))))));
        bufp->chgBit(oldp+2447,((1U & (~ (IData)(vlSelf->DotControl__DOT___15662___DOT___1_)))));
        bufp->chgBit(oldp+2448,((1U & (~ (IData)(vlSelf->DotControl__DOT___14174___DOT___1_)))));
        bufp->chgBit(oldp+2449,(vlSelf->DotControl__DOT___05539_));
        bufp->chgBit(oldp+2450,((1U & (~ (IData)(vlSelf->DotControl__DOT___14176___DOT___1_)))));
        bufp->chgBit(oldp+2451,(vlSelf->DotControl__DOT___05541_));
        bufp->chgBit(oldp+2452,((1U & (~ (IData)(vlSelf->DotControl__DOT___05541_)))));
        bufp->chgBit(oldp+2453,(vlSelf->DotControl__DOT___05543_));
        bufp->chgBit(oldp+2454,((1U & (~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)))));
        bufp->chgBit(oldp+2455,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___05534_))))));
        bufp->chgBit(oldp+2456,((1U & (~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_)))));
        bufp->chgBit(oldp+2457,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___05534_))))))));
        bufp->chgBit(oldp+2458,((1U & (~ (IData)(vlSelf->DotControl__DOT___14185___DOT___1_)))));
        bufp->chgBit(oldp+2459,((1U & (~ (IData)(vlSelf->DotControl__DOT___14186___DOT___1_)))));
        bufp->chgBit(oldp+2460,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT__IQ)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___27219___DOT__IQ)))))));
        bufp->chgBit(oldp+2461,(vlSelf->DotControl__DOT___05551_));
        bufp->chgBit(oldp+2462,((1U & (~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)))));
        bufp->chgBit(oldp+2463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_))))));
        bufp->chgBit(oldp+2464,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))))));
        bufp->chgBit(oldp+2465,((1U & (~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_)))));
        bufp->chgBit(oldp+2466,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_)))))));
        bufp->chgBit(oldp+2467,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___05534_))))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ)))))))));
        bufp->chgBit(oldp+2468,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26912___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14183___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14192___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___05541_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___14180___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___05534_))))) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14189___DOT___1_)) 
                                                          ^ (IData)(vlSelf->DotControl__DOT___27041___DOT__IQ))))))))))));
        bufp->chgBit(oldp+2469,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26913___DOT__IQ))))));
        bufp->chgBit(oldp+2470,((1U & (~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)))));
        bufp->chgBit(oldp+2471,((1U & (~ (IData)(vlSelf->DotControl__DOT___14199___DOT___2_)))));
        bufp->chgBit(oldp+2472,((1U & (~ (IData)(vlSelf->DotControl__DOT___14200___DOT___1_)))));
        bufp->chgBit(oldp+2473,((1U & (~ (IData)(vlSelf->DotControl__DOT___14201___DOT___1_)))));
        bufp->chgBit(oldp+2474,(vlSelf->DotControl__DOT___05564_));
        bufp->chgBit(oldp+2475,(((IData)(vlSelf->DotControl__DOT___27042___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05564_))));
        bufp->chgBit(oldp+2476,((1U & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))));
        bufp->chgBit(oldp+2477,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))))));
        bufp->chgBit(oldp+2478,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))))));
        bufp->chgBit(oldp+2479,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14198___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14204___DOT___1_)))))))));
        bufp->chgBit(oldp+2480,((1U & (~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)))));
        bufp->chgBit(oldp+2481,((1U & (~ (IData)(vlSelf->DotControl__DOT___14210___DOT___1_)))));
        bufp->chgBit(oldp+2482,(vlSelf->DotControl__DOT___05572_));
        bufp->chgBit(oldp+2483,(((IData)(vlSelf->DotControl__DOT___27204___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27221___DOT__IQ))));
        bufp->chgBit(oldp+2484,(vlSelf->DotControl__DOT___05574_));
        bufp->chgBit(oldp+2485,(vlSelf->DotControl__DOT___05575_));
        bufp->chgBit(oldp+2486,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27043___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05575_))))));
        bufp->chgBit(oldp+2487,((1U & (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_)))));
        bufp->chgBit(oldp+2488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_))))));
        bufp->chgBit(oldp+2489,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_))))))));
        bufp->chgBit(oldp+2490,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26914___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14209___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14216___DOT___1_)))))))));
        bufp->chgBit(oldp+2491,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26915___DOT__IQ))))));
        bufp->chgBit(oldp+2492,((1U & (~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)))));
        bufp->chgBit(oldp+2493,((1U & (~ (IData)(vlSelf->DotControl__DOT___14223___DOT___2_)))));
        bufp->chgBit(oldp+2494,((1U & (~ (IData)(vlSelf->DotControl__DOT___14224___DOT___1_)))));
        bufp->chgBit(oldp+2495,((1U & (~ (IData)(vlSelf->DotControl__DOT___14225___DOT___1_)))));
        bufp->chgBit(oldp+2496,(vlSelf->DotControl__DOT___05586_));
        bufp->chgBit(oldp+2497,(((IData)(vlSelf->DotControl__DOT___27044___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05586_))));
        bufp->chgBit(oldp+2498,((1U & (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_)))));
        bufp->chgBit(oldp+2499,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_))))));
        bufp->chgBit(oldp+2500,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14222___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14228___DOT___1_))))))));
        bufp->chgBit(oldp+2501,((1U & (~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)))));
        bufp->chgBit(oldp+2502,((1U & (~ (IData)(vlSelf->DotControl__DOT___14233___DOT___1_)))));
        bufp->chgBit(oldp+2503,((1U & (~ (IData)(vlSelf->DotControl__DOT___14234___DOT___1_)))));
        bufp->chgBit(oldp+2504,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27206___DOT__IQ)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___27223___DOT__IQ)))))));
        bufp->chgBit(oldp+2505,(vlSelf->DotControl__DOT___05595_));
        bufp->chgBit(oldp+2506,(vlSelf->DotControl__DOT___05596_));
        bufp->chgBit(oldp+2507,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27045___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05596_))))));
        bufp->chgBit(oldp+2508,((1U & (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_)))));
        bufp->chgBit(oldp+2509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_))))));
        bufp->chgBit(oldp+2510,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_))))))));
        bufp->chgBit(oldp+2511,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26916___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14232___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14239___DOT___1_)))))))));
        bufp->chgBit(oldp+2512,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26917___DOT__IQ))))));
        bufp->chgBit(oldp+2513,((1U & (~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)))));
        bufp->chgBit(oldp+2514,((1U & (~ (IData)(vlSelf->DotControl__DOT___14246___DOT___2_)))));
        bufp->chgBit(oldp+2515,((1U & (~ (IData)(vlSelf->DotControl__DOT___14247___DOT___1_)))));
        bufp->chgBit(oldp+2516,((1U & (~ (IData)(vlSelf->DotControl__DOT___14248___DOT___1_)))));
        bufp->chgBit(oldp+2517,(vlSelf->DotControl__DOT___05607_));
        bufp->chgBit(oldp+2518,(((IData)(vlSelf->DotControl__DOT___27046___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05607_))));
        bufp->chgBit(oldp+2519,((1U & (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_)))));
        bufp->chgBit(oldp+2520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_))))));
        bufp->chgBit(oldp+2521,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14245___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14251___DOT___1_))))))));
        bufp->chgBit(oldp+2522,((1U & (~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)))));
        bufp->chgBit(oldp+2523,((1U & (~ (IData)(vlSelf->DotControl__DOT___14256___DOT___1_)))));
        bufp->chgBit(oldp+2524,(vlSelf->DotControl__DOT___05614_));
        bufp->chgBit(oldp+2525,(((IData)(vlSelf->DotControl__DOT___27208___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27225___DOT__IQ))));
        bufp->chgBit(oldp+2526,(vlSelf->DotControl__DOT___05616_));
        bufp->chgBit(oldp+2527,(vlSelf->DotControl__DOT___05617_));
        bufp->chgBit(oldp+2528,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27047___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05617_))))));
        bufp->chgBit(oldp+2529,((1U & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_)))));
        bufp->chgBit(oldp+2530,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_))))))));
        bufp->chgBit(oldp+2531,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14255___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14262___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___14264___DOT___2_))))));
        bufp->chgBit(oldp+2532,((1U & (~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)))));
        bufp->chgBit(oldp+2533,((1U & (~ (IData)(vlSelf->DotControl__DOT___14267___DOT___2_)))));
        bufp->chgBit(oldp+2534,((1U & (~ (IData)(vlSelf->DotControl__DOT___14268___DOT___1_)))));
        bufp->chgBit(oldp+2535,((1U & (~ (IData)(vlSelf->DotControl__DOT___14269___DOT___1_)))));
        bufp->chgBit(oldp+2536,(vlSelf->DotControl__DOT___05626_));
        bufp->chgBit(oldp+2537,((1U & (~ (IData)(vlSelf->DotControl__DOT___14271___DOT___1_)))));
        bufp->chgBit(oldp+2538,(((~ (IData)(vlSelf->DotControl__DOT___14271___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27048___DOT__IQ))));
        bufp->chgBit(oldp+2539,((1U & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)))));
        bufp->chgBit(oldp+2540,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_))))))));
        bufp->chgBit(oldp+2541,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14273___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14266___DOT___1_))))))));
        bufp->chgBit(oldp+2542,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26920___DOT__IQ))))));
        bufp->chgBit(oldp+2543,((1U & (~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)))));
        bufp->chgBit(oldp+2544,((1U & (~ (IData)(vlSelf->DotControl__DOT___14279___DOT___1_)))));
        bufp->chgBit(oldp+2545,(vlSelf->DotControl__DOT___05635_));
        bufp->chgBit(oldp+2546,(((IData)(vlSelf->DotControl__DOT___27210___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27227___DOT__IQ))));
        bufp->chgBit(oldp+2547,(vlSelf->DotControl__DOT___05637_));
        bufp->chgBit(oldp+2548,(vlSelf->DotControl__DOT___05638_));
        bufp->chgBit(oldp+2549,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27049___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05638_))))));
        bufp->chgBit(oldp+2550,((1U & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)))));
        bufp->chgBit(oldp+2551,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)))))));
        bufp->chgBit(oldp+2552,((1U & (~ (IData)(vlSelf->DotControl__DOT___14287___DOT___1_)))));
        bufp->chgBit(oldp+2553,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)))))))));
        bufp->chgBit(oldp+2554,((1U & (~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)))));
        bufp->chgBit(oldp+2555,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27049___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___05638_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14285___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14278___DOT___2_))))))));
        bufp->chgBit(oldp+2556,((1U & (~ (IData)(vlSelf->DotControl__DOT___14292___DOT___2_)))));
        bufp->chgBit(oldp+2557,((1U & (~ (IData)(vlSelf->DotControl__DOT___16029___DOT___1_)))));
        bufp->chgBit(oldp+2558,((1U & (~ (IData)(vlSelf->DotControl__DOT___14294___DOT___1_)))));
        bufp->chgBit(oldp+2559,(vlSelf->DotControl__DOT___05649_));
        bufp->chgBit(oldp+2560,((1U & (~ (IData)(vlSelf->DotControl__DOT___14296___DOT___1_)))));
        bufp->chgBit(oldp+2561,(((~ (IData)(vlSelf->DotControl__DOT___14296___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ))));
        bufp->chgBit(oldp+2562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14296___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27050___DOT__IQ)))));
        bufp->chgBit(oldp+2563,((1U & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_)))));
        bufp->chgBit(oldp+2564,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_))))))));
        bufp->chgBit(oldp+2565,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14299___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14290___DOT___2_))))))));
        bufp->chgBit(oldp+2566,((1U & (~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_)))));
        bufp->chgBit(oldp+2567,((1U & (~ (IData)(vlSelf->DotControl__DOT___14304___DOT___1_)))));
        bufp->chgBit(oldp+2568,(vlSelf->DotControl__DOT___05658_));
        bufp->chgBit(oldp+2569,(((IData)(vlSelf->DotControl__DOT___27212___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27229___DOT__IQ))));
        bufp->chgBit(oldp+2570,(vlSelf->DotControl__DOT___05660_));
        bufp->chgBit(oldp+2571,(vlSelf->DotControl__DOT___05661_));
        bufp->chgBit(oldp+2572,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27051___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05661_))))));
        bufp->chgBit(oldp+2573,((1U & (~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)))));
        bufp->chgBit(oldp+2574,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)))))));
        bufp->chgBit(oldp+2575,((1U & (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)))));
        bufp->chgBit(oldp+2576,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)))))));
        bufp->chgBit(oldp+2577,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26922___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_))))))))));
        bufp->chgBit(oldp+2578,((1U & (~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)))));
        bufp->chgBit(oldp+2579,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27051___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___05661_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14310___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14303___DOT___2_))))))));
        bufp->chgBit(oldp+2580,((1U & (~ (IData)(vlSelf->DotControl__DOT___14318___DOT___2_)))));
        bufp->chgBit(oldp+2581,((1U & (~ (IData)(vlSelf->DotControl__DOT___14319___DOT___1_)))));
        bufp->chgBit(oldp+2582,((1U & (~ (IData)(vlSelf->DotControl__DOT___14320___DOT___1_)))));
        bufp->chgBit(oldp+2583,(vlSelf->DotControl__DOT___05673_));
        bufp->chgBit(oldp+2584,((1U & (~ (IData)(vlSelf->DotControl__DOT___14322___DOT___1_)))));
        bufp->chgBit(oldp+2585,(((~ (IData)(vlSelf->DotControl__DOT___14322___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ))));
        bufp->chgBit(oldp+2586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14322___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27052___DOT__IQ)))));
        bufp->chgBit(oldp+2587,((1U & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_)))));
        bufp->chgBit(oldp+2588,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_))))))));
        bufp->chgBit(oldp+2589,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14325___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14316___DOT___2_))))))));
        bufp->chgBit(oldp+2590,((1U & (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_)))));
        bufp->chgBit(oldp+2591,((1U & (~ (IData)(vlSelf->DotControl__DOT___14330___DOT___1_)))));
        bufp->chgBit(oldp+2592,(vlSelf->DotControl__DOT___05682_));
        bufp->chgBit(oldp+2593,(((IData)(vlSelf->DotControl__DOT___27214___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27231___DOT__IQ))));
        bufp->chgBit(oldp+2594,(vlSelf->DotControl__DOT___05684_));
        bufp->chgBit(oldp+2595,(vlSelf->DotControl__DOT___05685_));
        bufp->chgBit(oldp+2596,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27053___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05685_))))));
        bufp->chgBit(oldp+2597,((1U & (~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)))));
        bufp->chgBit(oldp+2598,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)))))));
        bufp->chgBit(oldp+2599,((1U & (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)))));
        bufp->chgBit(oldp+2600,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)))))));
        bufp->chgBit(oldp+2601,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26924___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_))))))))));
        bufp->chgBit(oldp+2602,((1U & (~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)))));
        bufp->chgBit(oldp+2603,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27053___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___05685_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14336___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___2_))))))));
        bufp->chgBit(oldp+2604,((1U & (~ (IData)(vlSelf->DotControl__DOT___14344___DOT___2_)))));
        bufp->chgBit(oldp+2605,((1U & (~ (IData)(vlSelf->DotControl__DOT___14345___DOT___1_)))));
        bufp->chgBit(oldp+2606,((1U & (~ (IData)(vlSelf->DotControl__DOT___14346___DOT___1_)))));
        bufp->chgBit(oldp+2607,(vlSelf->DotControl__DOT___05697_));
        bufp->chgBit(oldp+2608,((1U & (~ (IData)(vlSelf->DotControl__DOT___14348___DOT___1_)))));
        bufp->chgBit(oldp+2609,(((~ (IData)(vlSelf->DotControl__DOT___14348___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ))));
        bufp->chgBit(oldp+2610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14348___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27054___DOT__IQ)))));
        bufp->chgBit(oldp+2611,((1U & (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_)))));
        bufp->chgBit(oldp+2612,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_))))));
        bufp->chgBit(oldp+2613,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_))))))));
        bufp->chgBit(oldp+2614,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26925___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14342___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14351___DOT___1_)))))))));
        bufp->chgBit(oldp+2615,((1U & (~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)))));
        bufp->chgBit(oldp+2616,((1U & (~ (IData)(vlSelf->DotControl__DOT___14357___DOT___1_)))));
        bufp->chgBit(oldp+2617,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27216___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27233___DOT__IQ))))));
        bufp->chgBit(oldp+2618,((1U & (~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)))));
        bufp->chgBit(oldp+2619,((1U & (~ (IData)(vlSelf->DotControl__DOT___14360___DOT___1_)))));
        bufp->chgBit(oldp+2620,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14360___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27055___DOT__IQ))))));
        bufp->chgBit(oldp+2621,((1U & (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)))));
        bufp->chgBit(oldp+2622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))));
        bufp->chgBit(oldp+2623,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))))));
        bufp->chgBit(oldp+2624,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26926___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14356___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)))))))));
        bufp->chgBit(oldp+2625,((1U & (~ (IData)(vlSelf->DotControl__DOT___14367___DOT___1_)))));
        bufp->chgBit(oldp+2626,((1U & (~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)))));
        bufp->chgBit(oldp+2627,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27056___DOT__IQ))));
        bufp->chgBit(oldp+2628,((1U & (~ (IData)(vlSelf->DotControl__DOT___14370___DOT___1_)))));
        bufp->chgBit(oldp+2629,(((IData)(vlSelf->DotControl__DOT___14367___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14370___DOT___1_))));
        bufp->chgBit(oldp+2630,((1U & (~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)))));
        bufp->chgBit(oldp+2631,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27057___DOT__IQ))))));
        bufp->chgBit(oldp+2632,((1U & (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_)))));
        bufp->chgBit(oldp+2633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_))))));
        bufp->chgBit(oldp+2634,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_))))))));
        bufp->chgBit(oldp+2635,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26928___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14373___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14375___DOT___1_)))))))));
        bufp->chgBit(oldp+2636,((1U & (~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)))));
        bufp->chgBit(oldp+2637,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))));
        bufp->chgBit(oldp+2638,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))));
        bufp->chgBit(oldp+2639,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ))))));
        bufp->chgBit(oldp+2640,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14380___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27058___DOT__IQ)))))));
        bufp->chgBit(oldp+2641,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26930___DOT__IQ))))));
        bufp->chgBit(oldp+2642,((1U & (~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)))));
        bufp->chgBit(oldp+2643,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27059___DOT__IQ))))));
        bufp->chgBit(oldp+2644,((1U & (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_)))));
        bufp->chgBit(oldp+2645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_))))));
        bufp->chgBit(oldp+2646,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14387___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14389___DOT___1_))))))));
        bufp->chgBit(oldp+2647,((1U & (~ (IData)(vlSelf->DotControl__DOT___14393___DOT___1_)))));
        bufp->chgBit(oldp+2648,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))));
        bufp->chgBit(oldp+2649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))));
        bufp->chgBit(oldp+2650,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ))))));
        bufp->chgBit(oldp+2651,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14393___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27060___DOT__IQ)))))));
        bufp->chgBit(oldp+2652,((1U & (~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)))));
        bufp->chgBit(oldp+2653,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27061___DOT__IQ))))));
        bufp->chgBit(oldp+2654,((1U & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_)))));
        bufp->chgBit(oldp+2655,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_))))))));
        bufp->chgBit(oldp+2656,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14399___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14401___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___14403___DOT___2_))))));
        bufp->chgBit(oldp+2657,((1U & (~ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_)))));
        bufp->chgBit(oldp+2658,(((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))));
        bufp->chgBit(oldp+2659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))));
        bufp->chgBit(oldp+2660,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))))));
        bufp->chgBit(oldp+2661,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14405___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ)))))));
        bufp->chgBit(oldp+2662,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26934___DOT__IQ))))));
        bufp->chgBit(oldp+2663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27062___DOT__IQ))))));
        bufp->chgBit(oldp+2664,((1U & (~ (IData)(vlSelf->DotControl__DOT___05755_)))));
        bufp->chgBit(oldp+2665,(vlSelf->DotControl__DOT___05755_));
        bufp->chgBit(oldp+2666,((1U & (~ (IData)(vlSelf->DotControl__DOT___05757_)))));
        bufp->chgBit(oldp+2667,(vlSelf->DotControl__DOT___05757_));
        bufp->chgBit(oldp+2668,((1U & (~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)))));
        bufp->chgBit(oldp+2669,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05755_))))));
        bufp->chgBit(oldp+2670,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___05757_)) 
                                             | (IData)(vlSelf->DotControl__DOT___05755_)))))));
        bufp->chgBit(oldp+2671,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ)))))));
        bufp->chgBit(oldp+2672,((1U & (~ (IData)(vlSelf->DotControl__DOT___14422___DOT___1_)))));
        bufp->chgBit(oldp+2673,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14417___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27063___DOT__IQ)))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___14422___DOT___1_))))));
        bufp->chgBit(oldp+2674,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26936___DOT__IQ))))));
        bufp->chgBit(oldp+2675,((1U & (~ (IData)(vlSelf->DotControl__DOT___14426___DOT___1_)))));
        bufp->chgBit(oldp+2676,((1U & (~ (IData)(vlSelf->DotControl__DOT___14427___DOT___1_)))));
        bufp->chgBit(oldp+2677,((1U & (~ (IData)(vlSelf->DotControl__DOT___14428___DOT___1_)))));
        bufp->chgBit(oldp+2678,(vlSelf->DotControl__DOT___05768_));
        bufp->chgBit(oldp+2679,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14427___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14428___DOT___1_))))))));
        bufp->chgBit(oldp+2680,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05768_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))))));
        bufp->chgBit(oldp+2681,((1U & (~ (IData)(vlSelf->DotControl__DOT___14433___DOT___1_)))));
        bufp->chgBit(oldp+2682,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___05768_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27065___DOT__IQ)))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___14433___DOT___1_)))))));
        bufp->chgBit(oldp+2683,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26938___DOT__IQ))))));
        bufp->chgBit(oldp+2684,((1U & (~ (IData)(vlSelf->DotControl__DOT___14437___DOT___1_)))));
        bufp->chgBit(oldp+2685,((1U & (~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_)))));
        bufp->chgBit(oldp+2686,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___27065___DOT__IQ) 
                                             | (IData)(vlSelf->DotControl__DOT___27066___DOT__IQ)))))));
        bufp->chgBit(oldp+2687,((1U & (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_)))));
        bufp->chgBit(oldp+2688,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27067___DOT__IQ))))));
        bufp->chgBit(oldp+2689,((1U & (~ (IData)(vlSelf->DotControl__DOT___14442___DOT___1_)))));
        bufp->chgBit(oldp+2690,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14442___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14440___DOT___1_))))))));
        bufp->chgBit(oldp+2691,((1U & (~ (IData)(vlSelf->DotControl__DOT___14444___DOT___1_)))));
        bufp->chgBit(oldp+2692,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14444___DOT___1_)))))));
        bufp->chgBit(oldp+2693,((1U & (~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)))));
        bufp->chgBit(oldp+2694,((1U & (~ (IData)(vlSelf->DotControl__DOT___05785_)))));
        bufp->chgBit(oldp+2695,(vlSelf->DotControl__DOT___05785_));
        bufp->chgBit(oldp+2696,(vlSelf->DotControl__DOT___05786_));
        bufp->chgBit(oldp+2697,(vlSelf->DotControl__DOT___05787_));
        bufp->chgBit(oldp+2698,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___05787_)))))));
        bufp->chgBit(oldp+2699,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___05787_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14447___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___05787_)))))));
        bufp->chgBit(oldp+2700,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26940___DOT__IQ))))));
        bufp->chgBit(oldp+2701,((1U & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)))));
        bufp->chgBit(oldp+2702,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))))));
        bufp->chgBit(oldp+2703,((1U & (~ (IData)(vlSelf->DotControl__DOT___05794_)))));
        bufp->chgBit(oldp+2704,(vlSelf->DotControl__DOT___05794_));
        bufp->chgBit(oldp+2705,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05794_))))));
        bufp->chgBit(oldp+2706,((1U & (~ (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)))));
        bufp->chgBit(oldp+2707,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___05794_))))))));
        bufp->chgBit(oldp+2708,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))) 
                                          & (IData)(vlSelf->DotControl__DOT___14461___DOT___1_))))));
        bufp->chgBit(oldp+2709,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ))))));
        bufp->chgBit(oldp+2710,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___14368___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27070___DOT__IQ)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27069___DOT__IQ))) 
                                                    & (IData)(vlSelf->DotControl__DOT___14461___DOT___1_)))))))));
        bufp->chgBit(oldp+2711,((1U & (~ (IData)(vlSelf->DotControl__DOT___14468___DOT___1_)))));
        bufp->chgBit(oldp+2712,(vlSelf->DotControl__DOT___05802_));
        bufp->chgBit(oldp+2713,((1U & (~ (IData)(vlSelf->DotControl__DOT___05804_)))));
        bufp->chgBit(oldp+2714,(vlSelf->DotControl__DOT___05804_));
        bufp->chgBit(oldp+2715,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___05802_) 
                                             | (IData)(vlSelf->DotControl__DOT___27071___DOT__IQ)))))));
        bufp->chgBit(oldp+2716,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26942___DOT__IQ))))));
        bufp->chgBit(oldp+2717,((1U & (~ (IData)(vlSelf->DotControl__DOT___14475___DOT___1_)))));
        bufp->chgBit(oldp+2718,((1U & (~ (IData)(vlSelf->DotControl__DOT___14476___DOT___1_)))));
        bufp->chgBit(oldp+2719,(vlSelf->DotControl__DOT___05809_));
        bufp->chgBit(oldp+2720,((1U & (~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_)))));
        bufp->chgBit(oldp+2721,(vlSelf->DotControl__DOT___05811_));
        bufp->chgBit(oldp+2722,((1U & (~ (IData)(vlSelf->DotControl__DOT___05811_)))));
        bufp->chgBit(oldp+2723,(vlSelf->DotControl__DOT___05813_));
        bufp->chgBit(oldp+2724,((1U & (~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)))));
        bufp->chgBit(oldp+2725,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___05804_))))));
        bufp->chgBit(oldp+2726,((1U & (~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_)))));
        bufp->chgBit(oldp+2727,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___05804_))))))));
        bufp->chgBit(oldp+2728,((1U & (~ (IData)(vlSelf->DotControl__DOT___14487___DOT___1_)))));
        bufp->chgBit(oldp+2729,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27253___DOT__IQ)))))));
        bufp->chgBit(oldp+2730,(vlSelf->DotControl__DOT___05820_));
        bufp->chgBit(oldp+2731,((1U & (~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)))));
        bufp->chgBit(oldp+2732,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_))))));
        bufp->chgBit(oldp+2733,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))))));
        bufp->chgBit(oldp+2734,((1U & (~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_)))));
        bufp->chgBit(oldp+2735,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_)))))));
        bufp->chgBit(oldp+2736,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___05804_))))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ)))))))));
        bufp->chgBit(oldp+2737,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26944___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14485___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14493___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___05811_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___14482___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___05804_))))) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_)) 
                                                          ^ (IData)(vlSelf->DotControl__DOT___27073___DOT__IQ))))))))))));
        bufp->chgBit(oldp+2738,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26945___DOT__IQ))))));
        bufp->chgBit(oldp+2739,((1U & (~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)))));
        bufp->chgBit(oldp+2740,((1U & (~ (IData)(vlSelf->DotControl__DOT___14500___DOT___2_)))));
        bufp->chgBit(oldp+2741,((1U & (~ (IData)(vlSelf->DotControl__DOT___14501___DOT___1_)))));
        bufp->chgBit(oldp+2742,((1U & (~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_)))));
        bufp->chgBit(oldp+2743,(vlSelf->DotControl__DOT___05833_));
        bufp->chgBit(oldp+2744,(((IData)(vlSelf->DotControl__DOT___27074___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05833_))));
        bufp->chgBit(oldp+2745,((1U & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))));
        bufp->chgBit(oldp+2746,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))))));
        bufp->chgBit(oldp+2747,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))))));
        bufp->chgBit(oldp+2748,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14499___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14505___DOT___1_)))))))));
        bufp->chgBit(oldp+2749,((1U & (~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)))));
        bufp->chgBit(oldp+2750,((1U & (~ (IData)(vlSelf->DotControl__DOT___14511___DOT___1_)))));
        bufp->chgBit(oldp+2751,(vlSelf->DotControl__DOT___05841_));
        bufp->chgBit(oldp+2752,((1U & (~ (IData)(vlSelf->DotControl__DOT___05841_)))));
        bufp->chgBit(oldp+2753,(vlSelf->DotControl__DOT___05843_));
        bufp->chgBit(oldp+2754,(vlSelf->DotControl__DOT___05844_));
        bufp->chgBit(oldp+2755,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27075___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05844_))))));
        bufp->chgBit(oldp+2756,((1U & (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_)))));
        bufp->chgBit(oldp+2757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))));
        bufp->chgBit(oldp+2758,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))))));
        bufp->chgBit(oldp+2759,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26946___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14510___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_)))))))));
        bufp->chgBit(oldp+2760,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26947___DOT__IQ))))));
        bufp->chgBit(oldp+2761,((1U & (~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)))));
        bufp->chgBit(oldp+2762,((1U & (~ (IData)(vlSelf->DotControl__DOT___14524___DOT___2_)))));
        bufp->chgBit(oldp+2763,((1U & (~ (IData)(vlSelf->DotControl__DOT___14525___DOT___1_)))));
        bufp->chgBit(oldp+2764,((1U & (~ (IData)(vlSelf->DotControl__DOT___14526___DOT___1_)))));
        bufp->chgBit(oldp+2765,(vlSelf->DotControl__DOT___05855_));
        bufp->chgBit(oldp+2766,(((IData)(vlSelf->DotControl__DOT___27076___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___05855_))));
        bufp->chgBit(oldp+2767,((1U & (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_)))));
        bufp->chgBit(oldp+2768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_))))));
        bufp->chgBit(oldp+2769,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14523___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14529___DOT___1_))))))));
        bufp->chgBit(oldp+2770,((1U & (~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)))));
        bufp->chgBit(oldp+2771,((1U & (~ (IData)(vlSelf->DotControl__DOT___14534___DOT___1_)))));
        bufp->chgBit(oldp+2772,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___27240___DOT__IQ)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27257___DOT__IQ)))))));
        bufp->chgBit(oldp+2773,(vlSelf->DotControl__DOT___05863_));
        bufp->chgBit(oldp+2774,(vlSelf->DotControl__DOT___05864_));
        bufp->chgBit(oldp+2775,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27077___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05864_))))));
        bufp->chgBit(oldp+2776,((1U & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_)))));
        bufp->chgBit(oldp+2777,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_))))))));
        bufp->chgBit(oldp+2778,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14533___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14539___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___14541___DOT___2_))))));
        bufp->chgBit(oldp+2779,((1U & (~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)))));
        bufp->chgBit(oldp+2780,((1U & (~ (IData)(vlSelf->DotControl__DOT___14544___DOT___2_)))));
        bufp->chgBit(oldp+2781,((1U & (~ (IData)(vlSelf->DotControl__DOT___14545___DOT___1_)))));
        bufp->chgBit(oldp+2782,((1U & (~ (IData)(vlSelf->DotControl__DOT___14546___DOT___1_)))));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___05873_));
        bufp->chgBit(oldp+2784,((1U & (~ (IData)(vlSelf->DotControl__DOT___14548___DOT___1_)))));
        bufp->chgBit(oldp+2785,(((~ (IData)(vlSelf->DotControl__DOT___14548___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27078___DOT__IQ))));
        bufp->chgBit(oldp+2786,((1U & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)))));
        bufp->chgBit(oldp+2787,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_))))))));
        bufp->chgBit(oldp+2788,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14550___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14543___DOT___1_))))))));
        bufp->chgBit(oldp+2789,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26950___DOT__IQ))))));
        bufp->chgBit(oldp+2790,((1U & (~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)))));
        bufp->chgBit(oldp+2791,((1U & (~ (IData)(vlSelf->DotControl__DOT___14556___DOT___1_)))));
        bufp->chgBit(oldp+2792,(vlSelf->DotControl__DOT___05882_));
        bufp->chgBit(oldp+2793,((1U & (~ (IData)(vlSelf->DotControl__DOT___05882_)))));
        bufp->chgBit(oldp+2794,(vlSelf->DotControl__DOT___05884_));
        bufp->chgBit(oldp+2795,(vlSelf->DotControl__DOT___05885_));
        bufp->chgBit(oldp+2796,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27079___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05885_))))));
        bufp->chgBit(oldp+2797,((1U & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)))));
        bufp->chgBit(oldp+2798,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)))))));
        bufp->chgBit(oldp+2799,((1U & (~ (IData)(vlSelf->DotControl__DOT___14564___DOT___1_)))));
        bufp->chgBit(oldp+2800,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)))))))));
        bufp->chgBit(oldp+2801,((1U & (~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)))));
        bufp->chgBit(oldp+2802,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27079___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___05885_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14562___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14555___DOT___2_))))))));
        bufp->chgBit(oldp+2803,((1U & (~ (IData)(vlSelf->DotControl__DOT___14569___DOT___2_)))));
        bufp->chgBit(oldp+2804,((1U & (~ (IData)(vlSelf->DotControl__DOT___14570___DOT___1_)))));
        bufp->chgBit(oldp+2805,((1U & (~ (IData)(vlSelf->DotControl__DOT___14571___DOT___1_)))));
        bufp->chgBit(oldp+2806,(vlSelf->DotControl__DOT___05896_));
        bufp->chgBit(oldp+2807,((1U & (~ (IData)(vlSelf->DotControl__DOT___14573___DOT___1_)))));
        bufp->chgBit(oldp+2808,(((~ (IData)(vlSelf->DotControl__DOT___14573___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ))));
        bufp->chgBit(oldp+2809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14573___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27080___DOT__IQ)))));
        bufp->chgBit(oldp+2810,((1U & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_)))));
        bufp->chgBit(oldp+2811,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_))))))));
        bufp->chgBit(oldp+2812,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14576___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14567___DOT___2_))))))));
        bufp->chgBit(oldp+2813,((1U & (~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_)))));
        bufp->chgBit(oldp+2814,((1U & (~ (IData)(vlSelf->DotControl__DOT___14581___DOT___1_)))));
        bufp->chgBit(oldp+2815,(vlSelf->DotControl__DOT___05905_));
        bufp->chgBit(oldp+2816,((1U & (~ (IData)(vlSelf->DotControl__DOT___05905_)))));
        bufp->chgBit(oldp+2817,(vlSelf->DotControl__DOT___05907_));
        bufp->chgBit(oldp+2818,(vlSelf->DotControl__DOT___05908_));
        bufp->chgBit(oldp+2819,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27081___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05908_))))));
        bufp->chgBit(oldp+2820,((1U & (~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)))));
        bufp->chgBit(oldp+2821,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)))))));
        bufp->chgBit(oldp+2822,((1U & (~ (IData)(vlSelf->DotControl__DOT___14589___DOT___1_)))));
        bufp->chgBit(oldp+2823,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14589___DOT___1_)))))));
        bufp->chgBit(oldp+2824,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26952___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___14589___DOT___1_))))))))));
        bufp->chgBit(oldp+2825,((1U & (~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)))));
        bufp->chgBit(oldp+2826,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27081___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___05908_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14580___DOT___2_))))))));
        bufp->chgBit(oldp+2827,((1U & (~ (IData)(vlSelf->DotControl__DOT___14595___DOT___2_)))));
        bufp->chgBit(oldp+2828,((1U & (~ (IData)(vlSelf->DotControl__DOT___14596___DOT___1_)))));
        bufp->chgBit(oldp+2829,((1U & (~ (IData)(vlSelf->DotControl__DOT___14597___DOT___1_)))));
        bufp->chgBit(oldp+2830,(vlSelf->DotControl__DOT___05920_));
        bufp->chgBit(oldp+2831,((1U & (~ (IData)(vlSelf->DotControl__DOT___14599___DOT___1_)))));
        bufp->chgBit(oldp+2832,(((~ (IData)(vlSelf->DotControl__DOT___14599___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ))));
        bufp->chgBit(oldp+2833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14599___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27082___DOT__IQ)))));
        bufp->chgBit(oldp+2834,((1U & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_)))));
        bufp->chgBit(oldp+2835,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_))))))));
        bufp->chgBit(oldp+2836,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14602___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14593___DOT___2_))))))));
        bufp->chgBit(oldp+2837,((1U & (~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_)))));
        bufp->chgBit(oldp+2838,((1U & (~ (IData)(vlSelf->DotControl__DOT___14607___DOT___1_)))));
        bufp->chgBit(oldp+2839,(vlSelf->DotControl__DOT___05929_));
        bufp->chgBit(oldp+2840,((1U & (~ (IData)(vlSelf->DotControl__DOT___05929_)))));
        bufp->chgBit(oldp+2841,(vlSelf->DotControl__DOT___05931_));
        bufp->chgBit(oldp+2842,(vlSelf->DotControl__DOT___05932_));
        bufp->chgBit(oldp+2843,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27083___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05932_))))));
        bufp->chgBit(oldp+2844,((1U & (~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)))));
        bufp->chgBit(oldp+2845,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)))))));
        bufp->chgBit(oldp+2846,((1U & (~ (IData)(vlSelf->DotControl__DOT___14615___DOT___1_)))));
        bufp->chgBit(oldp+2847,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14615___DOT___1_)))))));
        bufp->chgBit(oldp+2848,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26954___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___14615___DOT___1_))))))))));
        bufp->chgBit(oldp+2849,((1U & (~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)))));
        bufp->chgBit(oldp+2850,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27083___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___05932_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14613___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14606___DOT___2_))))))));
        bufp->chgBit(oldp+2851,((1U & (~ (IData)(vlSelf->DotControl__DOT___14621___DOT___2_)))));
        bufp->chgBit(oldp+2852,((1U & (~ (IData)(vlSelf->DotControl__DOT___14622___DOT___1_)))));
        bufp->chgBit(oldp+2853,((1U & (~ (IData)(vlSelf->DotControl__DOT___14623___DOT___1_)))));
        bufp->chgBit(oldp+2854,(vlSelf->DotControl__DOT___05944_));
        bufp->chgBit(oldp+2855,((1U & (~ (IData)(vlSelf->DotControl__DOT___14625___DOT___1_)))));
        bufp->chgBit(oldp+2856,(((~ (IData)(vlSelf->DotControl__DOT___14625___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ))));
        bufp->chgBit(oldp+2857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14625___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27084___DOT__IQ)))));
        bufp->chgBit(oldp+2858,((1U & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_)))));
        bufp->chgBit(oldp+2859,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_))))))));
        bufp->chgBit(oldp+2860,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14628___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14619___DOT___2_))))))));
        bufp->chgBit(oldp+2861,((1U & (~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)))));
        bufp->chgBit(oldp+2862,((1U & (~ (IData)(vlSelf->DotControl__DOT___14633___DOT___1_)))));
        bufp->chgBit(oldp+2863,(vlSelf->DotControl__DOT___05953_));
        bufp->chgBit(oldp+2864,((1U & (~ (IData)(vlSelf->DotControl__DOT___05953_)))));
        bufp->chgBit(oldp+2865,(vlSelf->DotControl__DOT___05955_));
        bufp->chgBit(oldp+2866,(vlSelf->DotControl__DOT___05956_));
        bufp->chgBit(oldp+2867,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27085___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___05956_))))));
        bufp->chgBit(oldp+2868,((1U & (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_)))));
        bufp->chgBit(oldp+2869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_))))));
        bufp->chgBit(oldp+2870,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_))))))));
        bufp->chgBit(oldp+2871,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26956___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14639___DOT___1_)))))))));
        bufp->chgBit(oldp+2872,((1U & (~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)))));
        bufp->chgBit(oldp+2873,((1U & (~ (IData)(vlSelf->DotControl__DOT___14645___DOT___2_)))));
        bufp->chgBit(oldp+2874,((1U & (~ (IData)(vlSelf->DotControl__DOT___14646___DOT___1_)))));
        bufp->chgBit(oldp+2875,((1U & (~ (IData)(vlSelf->DotControl__DOT___14647___DOT___1_)))));
        bufp->chgBit(oldp+2876,(vlSelf->DotControl__DOT___05966_));
        bufp->chgBit(oldp+2877,((1U & (~ (IData)(vlSelf->DotControl__DOT___14649___DOT___1_)))));
        bufp->chgBit(oldp+2878,(((~ (IData)(vlSelf->DotControl__DOT___14649___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27086___DOT__IQ))));
        bufp->chgBit(oldp+2879,((1U & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)))));
        bufp->chgBit(oldp+2880,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_))))))));
        bufp->chgBit(oldp+2881,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14651___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14644___DOT___1_))))))));
        bufp->chgBit(oldp+2882,((1U & (~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)))));
        bufp->chgBit(oldp+2883,((1U & (~ (IData)(vlSelf->DotControl__DOT___14656___DOT___1_)))));
        bufp->chgBit(oldp+2884,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27250___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27267___DOT__IQ))))));
        bufp->chgBit(oldp+2885,((1U & (~ (IData)(vlSelf->DotControl__DOT___14658___DOT___1_)))));
        bufp->chgBit(oldp+2886,((1U & (~ (IData)(vlSelf->DotControl__DOT___14659___DOT___1_)))));
        bufp->chgBit(oldp+2887,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14659___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27087___DOT__IQ))))));
        bufp->chgBit(oldp+2888,((1U & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_)))));
        bufp->chgBit(oldp+2889,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_))))))));
        bufp->chgBit(oldp+2890,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14655___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___14663___DOT___2_))))));
        bufp->chgBit(oldp+2891,((1U & (~ (IData)(vlSelf->DotControl__DOT___14665___DOT___1_)))));
        bufp->chgBit(oldp+2892,((1U & (~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)))));
        bufp->chgBit(oldp+2893,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27088___DOT__IQ))));
        bufp->chgBit(oldp+2894,((1U & (~ (IData)(vlSelf->DotControl__DOT___14668___DOT___1_)))));
        bufp->chgBit(oldp+2895,(((IData)(vlSelf->DotControl__DOT___14665___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14668___DOT___1_))));
        bufp->chgBit(oldp+2896,((1U & (~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)))));
        bufp->chgBit(oldp+2897,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27089___DOT__IQ))))));
        bufp->chgBit(oldp+2898,((1U & (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_)))));
        bufp->chgBit(oldp+2899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_))))));
        bufp->chgBit(oldp+2900,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_))))))));
        bufp->chgBit(oldp+2901,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26960___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14671___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14673___DOT___1_)))))))));
        bufp->chgBit(oldp+2902,((1U & (~ (IData)(vlSelf->DotControl__DOT___14678___DOT___1_)))));
        bufp->chgBit(oldp+2903,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))));
        bufp->chgBit(oldp+2904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))));
        bufp->chgBit(oldp+2905,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ))))));
        bufp->chgBit(oldp+2906,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14678___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27090___DOT__IQ)))))));
        bufp->chgBit(oldp+2907,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26962___DOT__IQ))))));
        bufp->chgBit(oldp+2908,((1U & (~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)))));
        bufp->chgBit(oldp+2909,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27091___DOT__IQ))))));
        bufp->chgBit(oldp+2910,((1U & (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_)))));
        bufp->chgBit(oldp+2911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_))))));
        bufp->chgBit(oldp+2912,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14685___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14687___DOT___1_))))))));
        bufp->chgBit(oldp+2913,((1U & (~ (IData)(vlSelf->DotControl__DOT___14691___DOT___1_)))));
        bufp->chgBit(oldp+2914,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))));
        bufp->chgBit(oldp+2915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))));
        bufp->chgBit(oldp+2916,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ))))));
        bufp->chgBit(oldp+2917,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14691___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27092___DOT__IQ)))))));
        bufp->chgBit(oldp+2918,((1U & (~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)))));
        bufp->chgBit(oldp+2919,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27093___DOT__IQ))))));
        bufp->chgBit(oldp+2920,((1U & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_)))));
        bufp->chgBit(oldp+2921,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_))))))));
        bufp->chgBit(oldp+2922,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14697___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14699___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___14701___DOT___2_))))));
        bufp->chgBit(oldp+2923,((1U & (~ (IData)(vlSelf->DotControl__DOT___14703___DOT___1_)))));
        bufp->chgBit(oldp+2924,(((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))));
        bufp->chgBit(oldp+2925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))));
        bufp->chgBit(oldp+2926,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))))));
        bufp->chgBit(oldp+2927,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14703___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ)))))));
        bufp->chgBit(oldp+2928,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26966___DOT__IQ))))));
        bufp->chgBit(oldp+2929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14703___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27094___DOT__IQ))))));
        bufp->chgBit(oldp+2930,((1U & (~ (IData)(vlSelf->DotControl__DOT___06021_)))));
        bufp->chgBit(oldp+2931,(vlSelf->DotControl__DOT___06021_));
        bufp->chgBit(oldp+2932,((1U & (~ (IData)(vlSelf->DotControl__DOT___06023_)))));
        bufp->chgBit(oldp+2933,(vlSelf->DotControl__DOT___06023_));
        bufp->chgBit(oldp+2934,((1U & (~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)))));
        bufp->chgBit(oldp+2935,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06021_))))));
        bufp->chgBit(oldp+2936,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___06023_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06021_)))))));
        bufp->chgBit(oldp+2937,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ)))))));
        bufp->chgBit(oldp+2938,((1U & (~ (IData)(vlSelf->DotControl__DOT___14720___DOT___1_)))));
        bufp->chgBit(oldp+2939,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14715___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27095___DOT__IQ)))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___14720___DOT___1_))))));
        bufp->chgBit(oldp+2940,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26968___DOT__IQ))))));
        bufp->chgBit(oldp+2941,((1U & (~ (IData)(vlSelf->DotControl__DOT___14724___DOT___1_)))));
        bufp->chgBit(oldp+2942,((1U & (~ (IData)(vlSelf->DotControl__DOT___14725___DOT___1_)))));
        bufp->chgBit(oldp+2943,((1U & (~ (IData)(vlSelf->DotControl__DOT___14726___DOT___1_)))));
        bufp->chgBit(oldp+2944,(vlSelf->DotControl__DOT___06034_));
        bufp->chgBit(oldp+2945,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14725___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14726___DOT___1_))))))));
        bufp->chgBit(oldp+2946,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06034_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))))));
        bufp->chgBit(oldp+2947,((1U & (~ (IData)(vlSelf->DotControl__DOT___14731___DOT___1_)))));
        bufp->chgBit(oldp+2948,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___06034_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27097___DOT__IQ)))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___14731___DOT___1_)))))));
        bufp->chgBit(oldp+2949,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26970___DOT__IQ))))));
        bufp->chgBit(oldp+2950,((1U & (~ (IData)(vlSelf->DotControl__DOT___14735___DOT___1_)))));
        bufp->chgBit(oldp+2951,((1U & (~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_)))));
        bufp->chgBit(oldp+2952,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___27097___DOT__IQ) 
                                             | (IData)(vlSelf->DotControl__DOT___27098___DOT__IQ)))))));
        bufp->chgBit(oldp+2953,((1U & (~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_)))));
        bufp->chgBit(oldp+2954,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27099___DOT__IQ))))));
        bufp->chgBit(oldp+2955,((1U & (~ (IData)(vlSelf->DotControl__DOT___14740___DOT___1_)))));
        bufp->chgBit(oldp+2956,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14740___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14736___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14738___DOT___1_))))))));
        bufp->chgBit(oldp+2957,((1U & (~ (IData)(vlSelf->DotControl__DOT___14742___DOT___1_)))));
        bufp->chgBit(oldp+2958,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14742___DOT___1_)))))));
        bufp->chgBit(oldp+2959,((1U & (~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)))));
        bufp->chgBit(oldp+2960,((1U & (~ (IData)(vlSelf->DotControl__DOT___06051_)))));
        bufp->chgBit(oldp+2961,(vlSelf->DotControl__DOT___06051_));
        bufp->chgBit(oldp+2962,(vlSelf->DotControl__DOT___06052_));
        bufp->chgBit(oldp+2963,(vlSelf->DotControl__DOT___06053_));
        bufp->chgBit(oldp+2964,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___06053_)))))));
        bufp->chgBit(oldp+2965,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___06053_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06053_)))))));
        bufp->chgBit(oldp+2966,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26972___DOT__IQ))))));
        bufp->chgBit(oldp+2967,((1U & (~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)))));
        bufp->chgBit(oldp+2968,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))))));
        bufp->chgBit(oldp+2969,((1U & (~ (IData)(vlSelf->DotControl__DOT___06060_)))));
        bufp->chgBit(oldp+2970,(vlSelf->DotControl__DOT___06060_));
        bufp->chgBit(oldp+2971,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06060_))))));
        bufp->chgBit(oldp+2972,((1U & (~ (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)))));
        bufp->chgBit(oldp+2973,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14754___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___06060_))))))));
        bufp->chgBit(oldp+2974,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))) 
                                          & (IData)(vlSelf->DotControl__DOT___14759___DOT___1_))))));
        bufp->chgBit(oldp+2975,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ))))));
        bufp->chgBit(oldp+2976,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___14666___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27102___DOT__IQ)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27101___DOT__IQ))) 
                                                    & (IData)(vlSelf->DotControl__DOT___14759___DOT___1_)))))))));
        bufp->chgBit(oldp+2977,((1U & (~ (IData)(vlSelf->DotControl__DOT___14766___DOT___1_)))));
        bufp->chgBit(oldp+2978,(vlSelf->DotControl__DOT___06068_));
        bufp->chgBit(oldp+2979,((1U & (~ (IData)(vlSelf->DotControl__DOT___06070_)))));
        bufp->chgBit(oldp+2980,(vlSelf->DotControl__DOT___06070_));
        bufp->chgBit(oldp+2981,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___06068_) 
                                             | (IData)(vlSelf->DotControl__DOT___27103___DOT__IQ)))))));
        bufp->chgBit(oldp+2982,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26974___DOT__IQ))))));
        bufp->chgBit(oldp+2983,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))))));
        bufp->chgBit(oldp+2984,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))))));
        bufp->chgBit(oldp+2985,(((IData)(vlSelf->DotControl__DOT___27269___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27286___DOT__IQ))));
        bufp->chgBit(oldp+2986,((1U & (~ (IData)(vlSelf->DotControl__DOT___14776___DOT___1_)))));
        bufp->chgBit(oldp+2987,(vlSelf->DotControl__DOT___06077_));
        bufp->chgBit(oldp+2988,((1U & (~ (IData)(vlSelf->DotControl__DOT___06077_)))));
        bufp->chgBit(oldp+2989,(vlSelf->DotControl__DOT___06079_));
        bufp->chgBit(oldp+2990,((1U & (~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)))));
        bufp->chgBit(oldp+2991,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___06070_))))));
        bufp->chgBit(oldp+2992,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26976___DOT__IQ))))));
        bufp->chgBit(oldp+2993,((1U & (~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)))));
        bufp->chgBit(oldp+2994,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___06070_))))))));
        bufp->chgBit(oldp+2995,((1U & (~ (IData)(vlSelf->DotControl__DOT___14786___DOT___1_)))));
        bufp->chgBit(oldp+2996,(((IData)(vlSelf->DotControl__DOT___27270___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27287___DOT__IQ))));
        bufp->chgBit(oldp+2997,(vlSelf->DotControl__DOT___06087_));
        bufp->chgBit(oldp+2998,((1U & (~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)))));
        bufp->chgBit(oldp+2999,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_))))));
        bufp->chgBit(oldp+3000,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ))))));
        bufp->chgBit(oldp+3001,((1U & (~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)))));
        bufp->chgBit(oldp+3002,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14784___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14792___DOT___1_)))))));
        bufp->chgBit(oldp+3003,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___06077_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14780___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___06070_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14789___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27105___DOT__IQ)))))))));
        bufp->chgBit(oldp+3004,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26977___DOT__IQ))))));
        bufp->chgBit(oldp+3005,((1U & (~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)))));
        bufp->chgBit(oldp+3006,((1U & (~ (IData)(vlSelf->DotControl__DOT___14798___DOT___2_)))));
        bufp->chgBit(oldp+3007,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))))));
        bufp->chgBit(oldp+3008,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))))));
        bufp->chgBit(oldp+3009,(((IData)(vlSelf->DotControl__DOT___27271___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27288___DOT__IQ))));
        bufp->chgBit(oldp+3010,((1U & (~ (IData)(vlSelf->DotControl__DOT___14802___DOT___1_)))));
        bufp->chgBit(oldp+3011,(((~ (IData)(vlSelf->DotControl__DOT___14802___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27106___DOT__IQ))));
        bufp->chgBit(oldp+3012,((1U & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))));
        bufp->chgBit(oldp+3013,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))))));
        bufp->chgBit(oldp+3014,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))))));
        bufp->chgBit(oldp+3015,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_)))))))));
        bufp->chgBit(oldp+3016,((1U & (~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)))));
        bufp->chgBit(oldp+3017,((1U & (~ (IData)(vlSelf->DotControl__DOT___14810___DOT___1_)))));
        bufp->chgBit(oldp+3018,(((IData)(vlSelf->DotControl__DOT___27272___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27289___DOT__IQ))));
        bufp->chgBit(oldp+3019,(vlSelf->DotControl__DOT___06109_));
        bufp->chgBit(oldp+3020,((1U & (~ (IData)(vlSelf->DotControl__DOT___14813___DOT___1_)))));
        bufp->chgBit(oldp+3021,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27107___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14813___DOT___1_))))));
        bufp->chgBit(oldp+3022,((1U & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_)))));
        bufp->chgBit(oldp+3023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))));
        bufp->chgBit(oldp+3024,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))))));
        bufp->chgBit(oldp+3025,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26978___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14809___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_)))))))));
        bufp->chgBit(oldp+3026,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26979___DOT__IQ))))));
        bufp->chgBit(oldp+3027,((1U & (~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)))));
        bufp->chgBit(oldp+3028,((1U & (~ (IData)(vlSelf->DotControl__DOT___14822___DOT___2_)))));
        bufp->chgBit(oldp+3029,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))))));
        bufp->chgBit(oldp+3030,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))))));
        bufp->chgBit(oldp+3031,(((IData)(vlSelf->DotControl__DOT___27273___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27290___DOT__IQ))));
        bufp->chgBit(oldp+3032,((1U & (~ (IData)(vlSelf->DotControl__DOT___14826___DOT___1_)))));
        bufp->chgBit(oldp+3033,(((~ (IData)(vlSelf->DotControl__DOT___14826___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27108___DOT__IQ))));
        bufp->chgBit(oldp+3034,((1U & (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_)))));
        bufp->chgBit(oldp+3035,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))));
        bufp->chgBit(oldp+3036,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14821___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_))))))));
        bufp->chgBit(oldp+3037,((1U & (~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_)))));
        bufp->chgBit(oldp+3038,((1U & (~ (IData)(vlSelf->DotControl__DOT___14833___DOT___1_)))));
        bufp->chgBit(oldp+3039,(((IData)(vlSelf->DotControl__DOT___27274___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27291___DOT__IQ))));
        bufp->chgBit(oldp+3040,(vlSelf->DotControl__DOT___06130_));
        bufp->chgBit(oldp+3041,((1U & (~ (IData)(vlSelf->DotControl__DOT___14836___DOT___1_)))));
        bufp->chgBit(oldp+3042,((1U & (~ (IData)(vlSelf->DotControl__DOT___06133_)))));
        bufp->chgBit(oldp+3043,(vlSelf->DotControl__DOT___06133_));
        bufp->chgBit(oldp+3044,((1U & (~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)))));
        bufp->chgBit(oldp+3045,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)))))));
        bufp->chgBit(oldp+3046,((1U & (~ (IData)(vlSelf->DotControl__DOT___14841___DOT___1_)))));
        bufp->chgBit(oldp+3047,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14841___DOT___1_)))))));
        bufp->chgBit(oldp+3048,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26980___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___14841___DOT___1_))))))))));
        bufp->chgBit(oldp+3049,((1U & (~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)))));
        bufp->chgBit(oldp+3050,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06133_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14839___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14832___DOT___2_))))))));
        bufp->chgBit(oldp+3051,((1U & (~ (IData)(vlSelf->DotControl__DOT___14847___DOT___2_)))));
        bufp->chgBit(oldp+3052,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))))));
        bufp->chgBit(oldp+3053,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))))));
        bufp->chgBit(oldp+3054,(((IData)(vlSelf->DotControl__DOT___27275___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27292___DOT__IQ))));
        bufp->chgBit(oldp+3055,((1U & (~ (IData)(vlSelf->DotControl__DOT___14851___DOT___1_)))));
        bufp->chgBit(oldp+3056,(((~ (IData)(vlSelf->DotControl__DOT___14851___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ))));
        bufp->chgBit(oldp+3057,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14851___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27110___DOT__IQ)))));
        bufp->chgBit(oldp+3058,((1U & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_)))));
        bufp->chgBit(oldp+3059,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_))))))));
        bufp->chgBit(oldp+3060,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14854___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14845___DOT___1_))))))));
        bufp->chgBit(oldp+3061,((1U & (~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)))));
        bufp->chgBit(oldp+3062,((1U & (~ (IData)(vlSelf->DotControl__DOT___14859___DOT___1_)))));
        bufp->chgBit(oldp+3063,(((IData)(vlSelf->DotControl__DOT___27276___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27293___DOT__IQ))));
        bufp->chgBit(oldp+3064,(vlSelf->DotControl__DOT___06154_));
        bufp->chgBit(oldp+3065,((1U & (~ (IData)(vlSelf->DotControl__DOT___14862___DOT___1_)))));
        bufp->chgBit(oldp+3066,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27111___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14862___DOT___1_))))));
        bufp->chgBit(oldp+3067,((1U & (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)))));
        bufp->chgBit(oldp+3068,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_))))))));
        bufp->chgBit(oldp+3069,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_))))))));
        bufp->chgBit(oldp+3070,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_))))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14864___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14858___DOT___2_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___26982___DOT__IQ)))))));
        bufp->chgBit(oldp+3071,((1U & (~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)))));
        bufp->chgBit(oldp+3072,((1U & (~ (IData)(vlSelf->DotControl__DOT___14870___DOT___2_)))));
        bufp->chgBit(oldp+3073,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))))));
        bufp->chgBit(oldp+3074,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))))));
        bufp->chgBit(oldp+3075,(((IData)(vlSelf->DotControl__DOT___27277___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27294___DOT__IQ))));
        bufp->chgBit(oldp+3076,((1U & (~ (IData)(vlSelf->DotControl__DOT___14874___DOT___1_)))));
        bufp->chgBit(oldp+3077,(((~ (IData)(vlSelf->DotControl__DOT___14874___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27112___DOT__IQ))));
        bufp->chgBit(oldp+3078,((1U & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)))));
        bufp->chgBit(oldp+3079,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_))))))));
        bufp->chgBit(oldp+3080,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14876___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14869___DOT___1_))))))));
        bufp->chgBit(oldp+3081,((1U & (~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)))));
        bufp->chgBit(oldp+3082,((1U & (~ (IData)(vlSelf->DotControl__DOT___14881___DOT___1_)))));
        bufp->chgBit(oldp+3083,(((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))));
        bufp->chgBit(oldp+3084,(((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))));
        bufp->chgBit(oldp+3085,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27278___DOT__IQ) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27295___DOT__IQ))))));
        bufp->chgBit(oldp+3086,((1U & (~ (IData)(vlSelf->DotControl__DOT___14885___DOT___1_)))));
        bufp->chgBit(oldp+3087,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14885___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27113___DOT__IQ))))));
        bufp->chgBit(oldp+3088,((1U & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_)))));
        bufp->chgBit(oldp+3089,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_))))))));
        bufp->chgBit(oldp+3090,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14880___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14887___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___14889___DOT___2_))))));
        bufp->chgBit(oldp+3091,((1U & (~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)))));
        bufp->chgBit(oldp+3092,((1U & (~ (IData)(vlSelf->DotControl__DOT___14892___DOT___2_)))));
        bufp->chgBit(oldp+3093,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))))));
        bufp->chgBit(oldp+3094,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))))));
        bufp->chgBit(oldp+3095,(((IData)(vlSelf->DotControl__DOT___27279___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27296___DOT__IQ))));
        bufp->chgBit(oldp+3096,((1U & (~ (IData)(vlSelf->DotControl__DOT___14896___DOT___1_)))));
        bufp->chgBit(oldp+3097,(((~ (IData)(vlSelf->DotControl__DOT___14896___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27114___DOT__IQ))));
        bufp->chgBit(oldp+3098,((1U & (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_)))));
        bufp->chgBit(oldp+3099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_))))));
        bufp->chgBit(oldp+3100,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_))))))));
        bufp->chgBit(oldp+3101,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26985___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14891___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14898___DOT___1_)))))))));
        bufp->chgBit(oldp+3102,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26986___DOT__IQ))))));
        bufp->chgBit(oldp+3103,((1U & (~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)))));
        bufp->chgBit(oldp+3104,((1U & (~ (IData)(vlSelf->DotControl__DOT___14905___DOT___1_)))));
        bufp->chgBit(oldp+3105,(((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))));
        bufp->chgBit(oldp+3106,(((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))));
        bufp->chgBit(oldp+3107,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27280___DOT__IQ) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27297___DOT__IQ))))));
        bufp->chgBit(oldp+3108,((1U & (~ (IData)(vlSelf->DotControl__DOT___14909___DOT___1_)))));
        bufp->chgBit(oldp+3109,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14909___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27115___DOT__IQ))))));
        bufp->chgBit(oldp+3110,((1U & (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_)))));
        bufp->chgBit(oldp+3111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_))))));
        bufp->chgBit(oldp+3112,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14904___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14911___DOT___1_))))))));
        bufp->chgBit(oldp+3113,((1U & (~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)))));
        bufp->chgBit(oldp+3114,((1U & (~ (IData)(vlSelf->DotControl__DOT___14916___DOT___2_)))));
        bufp->chgBit(oldp+3115,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))))));
        bufp->chgBit(oldp+3116,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))))));
        bufp->chgBit(oldp+3117,(((IData)(vlSelf->DotControl__DOT___27281___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27298___DOT__IQ))));
        bufp->chgBit(oldp+3118,((1U & (~ (IData)(vlSelf->DotControl__DOT___14920___DOT___1_)))));
        bufp->chgBit(oldp+3119,(((~ (IData)(vlSelf->DotControl__DOT___14920___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27116___DOT__IQ))));
        bufp->chgBit(oldp+3120,((1U & (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_)))));
        bufp->chgBit(oldp+3121,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_))))));
        bufp->chgBit(oldp+3122,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_))))))));
        bufp->chgBit(oldp+3123,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26987___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14922___DOT___1_)))))))));
        bufp->chgBit(oldp+3124,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26988___DOT__IQ))))));
        bufp->chgBit(oldp+3125,((1U & (~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)))));
        bufp->chgBit(oldp+3126,((1U & (~ (IData)(vlSelf->DotControl__DOT___14929___DOT___1_)))));
        bufp->chgBit(oldp+3127,(((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))));
        bufp->chgBit(oldp+3128,(((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))));
        bufp->chgBit(oldp+3129,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27282___DOT__IQ) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27299___DOT__IQ))))));
        bufp->chgBit(oldp+3130,((1U & (~ (IData)(vlSelf->DotControl__DOT___14933___DOT___1_)))));
        bufp->chgBit(oldp+3131,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14933___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27117___DOT__IQ))))));
        bufp->chgBit(oldp+3132,((1U & (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_)))));
        bufp->chgBit(oldp+3133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_))))));
        bufp->chgBit(oldp+3134,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14928___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14935___DOT___1_))))))));
        bufp->chgBit(oldp+3135,((1U & (~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)))));
        bufp->chgBit(oldp+3136,((1U & (~ (IData)(vlSelf->DotControl__DOT___14940___DOT___2_)))));
        bufp->chgBit(oldp+3137,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))))));
        bufp->chgBit(oldp+3138,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))))));
        bufp->chgBit(oldp+3139,(((IData)(vlSelf->DotControl__DOT___27283___DOT__IQ) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27300___DOT__IQ))));
        bufp->chgBit(oldp+3140,((1U & (~ (IData)(vlSelf->DotControl__DOT___14944___DOT___1_)))));
        bufp->chgBit(oldp+3141,(((~ (IData)(vlSelf->DotControl__DOT___14944___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27118___DOT__IQ))));
        bufp->chgBit(oldp+3142,((1U & (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_)))));
        bufp->chgBit(oldp+3143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_))))));
        bufp->chgBit(oldp+3144,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_))))))));
        bufp->chgBit(oldp+3145,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26989___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14939___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14946___DOT___1_)))))))));
        bufp->chgBit(oldp+3146,((1U & (~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)))));
        bufp->chgBit(oldp+3147,((1U & (~ (IData)(vlSelf->DotControl__DOT___14952___DOT___1_)))));
        bufp->chgBit(oldp+3148,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27284___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27301___DOT__IQ))))));
        bufp->chgBit(oldp+3149,((1U & (~ (IData)(vlSelf->DotControl__DOT___14954___DOT___1_)))));
        bufp->chgBit(oldp+3150,((1U & (~ (IData)(vlSelf->DotControl__DOT___14955___DOT___1_)))));
        bufp->chgBit(oldp+3151,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14955___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27119___DOT__IQ))))));
        bufp->chgBit(oldp+3152,((1U & (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_)))));
        bufp->chgBit(oldp+3153,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_))))));
        bufp->chgBit(oldp+3154,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_))))))));
        bufp->chgBit(oldp+3155,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26990___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14951___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14957___DOT___1_)))))))));
        bufp->chgBit(oldp+3156,((1U & (~ (IData)(vlSelf->DotControl__DOT___14962___DOT___1_)))));
        bufp->chgBit(oldp+3157,((1U & (~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)))));
        bufp->chgBit(oldp+3158,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27120___DOT__IQ))));
        bufp->chgBit(oldp+3159,((1U & (~ (IData)(vlSelf->DotControl__DOT___14965___DOT___1_)))));
        bufp->chgBit(oldp+3160,(((IData)(vlSelf->DotControl__DOT___14962___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14965___DOT___1_))));
        bufp->chgBit(oldp+3161,((1U & (~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)))));
        bufp->chgBit(oldp+3162,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27121___DOT__IQ))))));
        bufp->chgBit(oldp+3163,((1U & (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_)))));
        bufp->chgBit(oldp+3164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_))))));
        bufp->chgBit(oldp+3165,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_))))))));
        bufp->chgBit(oldp+3166,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26992___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___14968___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14970___DOT___1_)))))))));
        bufp->chgBit(oldp+3167,((1U & (~ (IData)(vlSelf->DotControl__DOT___14975___DOT___1_)))));
        bufp->chgBit(oldp+3168,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))));
        bufp->chgBit(oldp+3169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))));
        bufp->chgBit(oldp+3170,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ))))));
        bufp->chgBit(oldp+3171,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14975___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27122___DOT__IQ)))))));
        bufp->chgBit(oldp+3172,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26994___DOT__IQ))))));
        bufp->chgBit(oldp+3173,((1U & (~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)))));
        bufp->chgBit(oldp+3174,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27123___DOT__IQ))))));
        bufp->chgBit(oldp+3175,((1U & (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_)))));
        bufp->chgBit(oldp+3176,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_))))));
        bufp->chgBit(oldp+3177,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14982___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_))))))));
        bufp->chgBit(oldp+3178,((1U & (~ (IData)(vlSelf->DotControl__DOT___14988___DOT___1_)))));
        bufp->chgBit(oldp+3179,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))));
        bufp->chgBit(oldp+3180,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))));
        bufp->chgBit(oldp+3181,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ))))));
        bufp->chgBit(oldp+3182,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14988___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27124___DOT__IQ)))))));
        bufp->chgBit(oldp+3183,((1U & (~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)))));
        bufp->chgBit(oldp+3184,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27125___DOT__IQ))))));
        bufp->chgBit(oldp+3185,((1U & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_)))));
        bufp->chgBit(oldp+3186,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_))))))));
        bufp->chgBit(oldp+3187,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14994___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14996___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___14998___DOT___2_))))));
        bufp->chgBit(oldp+3188,((1U & (~ (IData)(vlSelf->DotControl__DOT___15000___DOT___1_)))));
        bufp->chgBit(oldp+3189,(((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))));
        bufp->chgBit(oldp+3190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))));
        bufp->chgBit(oldp+3191,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))))));
        bufp->chgBit(oldp+3192,((1U & (~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15000___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ)))))));
        bufp->chgBit(oldp+3193,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26998___DOT__IQ))))));
        bufp->chgBit(oldp+3194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15000___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27126___DOT__IQ))))));
        bufp->chgBit(oldp+3195,((1U & (~ (IData)(vlSelf->DotControl__DOT___06286_)))));
        bufp->chgBit(oldp+3196,(vlSelf->DotControl__DOT___06286_));
        bufp->chgBit(oldp+3197,((1U & (~ (IData)(vlSelf->DotControl__DOT___06288_)))));
        bufp->chgBit(oldp+3198,(vlSelf->DotControl__DOT___06288_));
        bufp->chgBit(oldp+3199,((1U & (~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)))));
        bufp->chgBit(oldp+3200,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                          & (IData)(vlSelf->DotControl__DOT___06286_))))));
        bufp->chgBit(oldp+3201,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___06288_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06286_)))))));
        bufp->chgBit(oldp+3202,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ)))))));
        bufp->chgBit(oldp+3203,((1U & (~ (IData)(vlSelf->DotControl__DOT___15017___DOT___1_)))));
        bufp->chgBit(oldp+3204,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15012___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27127___DOT__IQ)))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___15017___DOT___1_))))));
        bufp->chgBit(oldp+3205,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27000___DOT__IQ))))));
        bufp->chgBit(oldp+3206,((1U & (~ (IData)(vlSelf->DotControl__DOT___15021___DOT___1_)))));
        bufp->chgBit(oldp+3207,((1U & (~ (IData)(vlSelf->DotControl__DOT___15022___DOT___1_)))));
        bufp->chgBit(oldp+3208,((1U & (~ (IData)(vlSelf->DotControl__DOT___15023___DOT___1_)))));
        bufp->chgBit(oldp+3209,(vlSelf->DotControl__DOT___06299_));
        bufp->chgBit(oldp+3210,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15022___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15023___DOT___1_))))))));
        bufp->chgBit(oldp+3211,((1U & (~ ((IData)(vlSelf->DotControl__DOT___06299_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))))));
        bufp->chgBit(oldp+3212,((1U & (~ (IData)(vlSelf->DotControl__DOT___15028___DOT___1_)))));
        bufp->chgBit(oldp+3213,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___06299_) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___27129___DOT__IQ)))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___15028___DOT___1_)))))));
        bufp->chgBit(oldp+3214,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27002___DOT__IQ))))));
        bufp->chgBit(oldp+3215,((1U & (~ (IData)(vlSelf->DotControl__DOT___15032___DOT___1_)))));
        bufp->chgBit(oldp+3216,((1U & (~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_)))));
        bufp->chgBit(oldp+3217,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___27129___DOT__IQ) 
                                             | (IData)(vlSelf->DotControl__DOT___27130___DOT__IQ)))))));
        bufp->chgBit(oldp+3218,((1U & (~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_)))));
        bufp->chgBit(oldp+3219,((1U & (~ (IData)(vlSelf->DotControl__DOT___15036___DOT___1_)))));
        bufp->chgBit(oldp+3220,((1U & (~ (IData)(vlSelf->DotControl__DOT___15037___DOT___1_)))));
        bufp->chgBit(oldp+3221,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15037___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15033___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15035___DOT___1_))))))));
        bufp->chgBit(oldp+3222,((1U & (~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_)))));
        bufp->chgBit(oldp+3223,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_)))))));
        bufp->chgBit(oldp+3224,((1U & (~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)))));
        bufp->chgBit(oldp+3225,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))))));
        bufp->chgBit(oldp+3226,((1U & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_)))));
        bufp->chgBit(oldp+3227,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_))))))));
        bufp->chgBit(oldp+3228,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15044___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_))))))));
        bufp->chgBit(oldp+3229,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27004___DOT__IQ))))));
        bufp->chgBit(oldp+3230,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___27132___DOT__IQ))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15039___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15036___DOT___1_))))))));
        bufp->chgBit(oldp+3231,((1U & (~ (IData)(vlSelf->DotControl__DOT___15050___DOT___2_)))));
        bufp->chgBit(oldp+3232,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))))));
        bufp->chgBit(oldp+3233,((1U & (~ (IData)(vlSelf->DotControl__DOT___06324_)))));
        bufp->chgBit(oldp+3234,(vlSelf->DotControl__DOT___06324_));
        bufp->chgBit(oldp+3235,(((~ (IData)(vlSelf->DotControl__DOT___15050___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___06324_))));
        bufp->chgBit(oldp+3236,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_))))));
        bufp->chgBit(oldp+3237,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))) 
                                          & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_))))));
        bufp->chgBit(oldp+3238,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ))))));
        bufp->chgBit(oldp+3239,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___14963___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___27134___DOT__IQ)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27133___DOT__IQ))) 
                                                    & (IData)(vlSelf->DotControl__DOT___15055___DOT___2_)))))))));
        bufp->chgBit(oldp+3240,((1U & (~ (IData)(vlSelf->DotControl__DOT___15632___DOT___1_)))));
        bufp->chgBit(oldp+3241,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27302___DOT__IQ) 
                                          | (IData)(vlSelf->DotControl__DOT___27319___DOT__IQ))))));
        bufp->chgBit(oldp+3242,(vlSelf->DotControl__DOT___06332_));
        bufp->chgBit(oldp+3243,((1U & (~ (IData)(vlSelf->DotControl__DOT___06334_)))));
        bufp->chgBit(oldp+3244,(vlSelf->DotControl__DOT___06334_));
        bufp->chgBit(oldp+3245,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___06332_) 
                                             | (IData)(vlSelf->DotControl__DOT___27135___DOT__IQ)))))));
        bufp->chgBit(oldp+3246,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27006___DOT__IQ))))));
        bufp->chgBit(oldp+3247,((1U & (~ (IData)(vlSelf->DotControl__DOT___15664___DOT___1_)))));
        bufp->chgBit(oldp+3248,((1U & (~ (IData)(vlSelf->DotControl__DOT___15070___DOT___1_)))));
        bufp->chgBit(oldp+3249,(vlSelf->DotControl__DOT___06339_));
        bufp->chgBit(oldp+3250,((1U & (~ (IData)(vlSelf->DotControl__DOT___15072___DOT___1_)))));
        bufp->chgBit(oldp+3251,(vlSelf->DotControl__DOT___06341_));
        bufp->chgBit(oldp+3252,((1U & (~ (IData)(vlSelf->DotControl__DOT___06341_)))));
        bufp->chgBit(oldp+3253,(vlSelf->DotControl__DOT___06343_));
        bufp->chgBit(oldp+3254,((1U & (~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)))));
        bufp->chgBit(oldp+3255,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___06334_))))));
        bufp->chgBit(oldp+3256,((1U & (~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_)))));
        bufp->chgBit(oldp+3257,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___06334_))))))));
        bufp->chgBit(oldp+3258,((1U & (~ (IData)(vlSelf->DotControl__DOT___15081___DOT___1_)))));
        bufp->chgBit(oldp+3259,(vlSelf->DotControl__DOT___06349_));
        bufp->chgBit(oldp+3260,(((IData)(vlSelf->DotControl__DOT___27304___DOT__IQ) 
                                 | (IData)(vlSelf->DotControl__DOT___27321___DOT__IQ))));
        bufp->chgBit(oldp+3261,(vlSelf->DotControl__DOT___06351_));
        bufp->chgBit(oldp+3262,((1U & (~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)))));
        bufp->chgBit(oldp+3263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_))))));
        bufp->chgBit(oldp+3264,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ))))));
        bufp->chgBit(oldp+3265,((1U & (~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)))));
        bufp->chgBit(oldp+3266,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)))))));
        bufp->chgBit(oldp+3267,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___06334_))))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ)))))))));
        bufp->chgBit(oldp+3268,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27008___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___15079___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15088___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___06341_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___15076___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___06334_))))) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15085___DOT___1_)) 
                                                          ^ (IData)(vlSelf->DotControl__DOT___27137___DOT__IQ))))))))))));
        bufp->chgBit(oldp+3269,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27009___DOT__IQ))))));
        bufp->chgBit(oldp+3270,((1U & (~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)))));
        bufp->chgBit(oldp+3271,((1U & (~ (IData)(vlSelf->DotControl__DOT___15095___DOT___2_)))));
        bufp->chgBit(oldp+3272,((1U & (~ (IData)(vlSelf->DotControl__DOT___15096___DOT___1_)))));
        bufp->chgBit(oldp+3273,((1U & (~ (IData)(vlSelf->DotControl__DOT___15097___DOT___1_)))));
        bufp->chgBit(oldp+3274,(vlSelf->DotControl__DOT___06364_));
        bufp->chgBit(oldp+3275,(((IData)(vlSelf->DotControl__DOT___27138___DOT__IQ) 
                                 & (IData)(vlSelf->DotControl__DOT___06364_))));
        bufp->chgBit(oldp+3276,(vlSelf->DotControl__DOT___06366_));
        bufp->chgBit(oldp+3277,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___06366_))))));
        bufp->chgBit(oldp+3278,((1U & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___1_)))));
        bufp->chgBit(oldp+3279,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___1_)))))));
        bufp->chgBit(oldp+3280,((1U & (~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)))));
        bufp->chgBit(oldp+3281,((1U & (~ (IData)(vlSelf->DotControl__DOT___15106___DOT___1_)))));
        bufp->chgBit(oldp+3282,(vlSelf->DotControl__DOT___06372_));
        bufp->chgBit(oldp+3283,((1U & (~ (IData)(vlSelf->DotControl__DOT___15108___DOT___1_)))));
        bufp->chgBit(oldp+3284,((1U & (~ (IData)(vlSelf->DotControl__DOT___15109___DOT___1_)))));
        bufp->chgBit(oldp+3285,(vlSelf->DotControl__DOT___06375_));
        bufp->chgBit(oldp+3286,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27139___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06375_))))));
        bufp->chgBit(oldp+3287,((1U & (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_)))));
        bufp->chgBit(oldp+3288,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_))))));
        bufp->chgBit(oldp+3289,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_))))))));
        bufp->chgBit(oldp+3290,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27010___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___15105___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15112___DOT___1_)))))))));
        bufp->chgBit(oldp+3291,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27011___DOT__IQ))))));
        bufp->chgBit(oldp+3292,((1U & (~ (IData)(vlSelf->DotControl__DOT___15118___DOT___1_)))));
        bufp->chgBit(oldp+3293,((1U & (~ (IData)(vlSelf->DotControl__DOT___15119___DOT___2_)))));
        bufp->chgBit(oldp+3294,((1U & (~ (IData)(vlSelf->DotControl__DOT___15805___DOT___1_)))));
        bufp->chgBit(oldp+3295,((1U & (~ (IData)(vlSelf->DotControl__DOT___15121___DOT___1_)))));
        bufp->chgBit(oldp+3296,(vlSelf->DotControl__DOT___06386_));
        bufp->chgBit(oldp+3297,((1U & (~ (IData)(vlSelf->DotControl__DOT___15123___DOT___1_)))));
        bufp->chgBit(oldp+3298,(((~ (IData)(vlSelf->DotControl__DOT___15123___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27140___DOT__IQ))));
        bufp->chgBit(oldp+3299,(vlSelf->DotControl__DOT___06389_));
        bufp->chgBit(oldp+3300,(vlSelf->DotControl__DOT___06390_));
        bufp->chgBit(oldp+3301,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15118___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06389_)))))));
        bufp->chgBit(oldp+3302,((1U & (~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)))));
        bufp->chgBit(oldp+3303,((1U & (~ (IData)(vlSelf->DotControl__DOT___15130___DOT___1_)))));
        bufp->chgBit(oldp+3304,(vlSelf->DotControl__DOT___06394_));
        bufp->chgBit(oldp+3305,((1U & (~ (IData)(vlSelf->DotControl__DOT___15132___DOT___1_)))));
        bufp->chgBit(oldp+3306,((1U & (~ (IData)(vlSelf->DotControl__DOT___15133___DOT___1_)))));
        bufp->chgBit(oldp+3307,(vlSelf->DotControl__DOT___06397_));
        bufp->chgBit(oldp+3308,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27141___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06397_))))));
        bufp->chgBit(oldp+3309,((1U & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_)))));
        bufp->chgBit(oldp+3310,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_))))))));
        bufp->chgBit(oldp+3311,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15129___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15136___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___15138___DOT___2_))))));
        bufp->chgBit(oldp+3312,((1U & (~ (IData)(vlSelf->DotControl__DOT___15140___DOT___1_)))));
        bufp->chgBit(oldp+3313,((1U & (~ (IData)(vlSelf->DotControl__DOT___15141___DOT___2_)))));
        bufp->chgBit(oldp+3314,((1U & (~ (IData)(vlSelf->DotControl__DOT___15879___DOT___1_)))));
        bufp->chgBit(oldp+3315,((1U & (~ (IData)(vlSelf->DotControl__DOT___15143___DOT___1_)))));
        bufp->chgBit(oldp+3316,(vlSelf->DotControl__DOT___06406_));
        bufp->chgBit(oldp+3317,((1U & (~ (IData)(vlSelf->DotControl__DOT___15145___DOT___1_)))));
        bufp->chgBit(oldp+3318,(((~ (IData)(vlSelf->DotControl__DOT___15145___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27142___DOT__IQ))));
        bufp->chgBit(oldp+3319,(vlSelf->DotControl__DOT___06409_));
        bufp->chgBit(oldp+3320,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___15148___DOT___1_))))));
        bufp->chgBit(oldp+3321,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___15148___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15140___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06409_)))))));
        bufp->chgBit(oldp+3322,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27014___DOT__IQ))))));
        bufp->chgBit(oldp+3323,((1U & (~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)))));
        bufp->chgBit(oldp+3324,((1U & (~ (IData)(vlSelf->DotControl__DOT___15153___DOT___1_)))));
        bufp->chgBit(oldp+3325,(vlSelf->DotControl__DOT___06415_));
        bufp->chgBit(oldp+3326,((1U & (~ (IData)(vlSelf->DotControl__DOT___15155___DOT___1_)))));
        bufp->chgBit(oldp+3327,((1U & (~ (IData)(vlSelf->DotControl__DOT___15156___DOT___1_)))));
        bufp->chgBit(oldp+3328,(vlSelf->DotControl__DOT___06418_));
        bufp->chgBit(oldp+3329,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27143___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06418_))))));
        bufp->chgBit(oldp+3330,((1U & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)))));
        bufp->chgBit(oldp+3331,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)))))));
        bufp->chgBit(oldp+3332,((1U & (~ (IData)(vlSelf->DotControl__DOT___15161___DOT___1_)))));
        bufp->chgBit(oldp+3333,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14182___DOT___0_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)))))))));
        bufp->chgBit(oldp+3334,((1U & (~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)))));
        bufp->chgBit(oldp+3335,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27143___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___06418_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15159___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15152___DOT___2_))))))));
        bufp->chgBit(oldp+3336,((1U & (~ (IData)(vlSelf->DotControl__DOT___15166___DOT___2_)))));
        bufp->chgBit(oldp+3337,((1U & (~ (IData)(vlSelf->DotControl__DOT___15956___DOT___1_)))));
        bufp->chgBit(oldp+3338,((1U & (~ (IData)(vlSelf->DotControl__DOT___15168___DOT___1_)))));
        bufp->chgBit(oldp+3339,(vlSelf->DotControl__DOT___06429_));
        bufp->chgBit(oldp+3340,((1U & (~ (IData)(vlSelf->DotControl__DOT___15170___DOT___1_)))));
        bufp->chgBit(oldp+3341,(((~ (IData)(vlSelf->DotControl__DOT___15170___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ))));
        bufp->chgBit(oldp+3342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15170___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27144___DOT__IQ)))));
        bufp->chgBit(oldp+3343,((1U & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)))));
        bufp->chgBit(oldp+3344,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_))))))));
        bufp->chgBit(oldp+3345,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15164___DOT___2_))))))));
        bufp->chgBit(oldp+3346,((1U & (~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_)))));
        bufp->chgBit(oldp+3347,((1U & (~ (IData)(vlSelf->DotControl__DOT___15178___DOT___1_)))));
        bufp->chgBit(oldp+3348,(vlSelf->DotControl__DOT___06438_));
        bufp->chgBit(oldp+3349,((1U & (~ (IData)(vlSelf->DotControl__DOT___15180___DOT___1_)))));
        bufp->chgBit(oldp+3350,((1U & (~ (IData)(vlSelf->DotControl__DOT___15181___DOT___1_)))));
        bufp->chgBit(oldp+3351,(vlSelf->DotControl__DOT___06441_));
        bufp->chgBit(oldp+3352,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27145___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06441_))))));
        bufp->chgBit(oldp+3353,((1U & (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)))));
        bufp->chgBit(oldp+3354,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)))))));
        bufp->chgBit(oldp+3355,((1U & (~ (IData)(vlSelf->DotControl__DOT___15186___DOT___1_)))));
        bufp->chgBit(oldp+3356,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15186___DOT___1_)))))));
        bufp->chgBit(oldp+3357,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27016___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___15186___DOT___1_))))))))));
        bufp->chgBit(oldp+3358,((1U & (~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)))));
        bufp->chgBit(oldp+3359,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27145___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___06441_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15177___DOT___2_))))))));
        bufp->chgBit(oldp+3360,((1U & (~ (IData)(vlSelf->DotControl__DOT___15192___DOT___2_)))));
        bufp->chgBit(oldp+3361,((1U & (~ (IData)(vlSelf->DotControl__DOT___16030___DOT___1_)))));
        bufp->chgBit(oldp+3362,((1U & (~ (IData)(vlSelf->DotControl__DOT___15194___DOT___1_)))));
        bufp->chgBit(oldp+3363,(vlSelf->DotControl__DOT___06453_));
        bufp->chgBit(oldp+3364,((1U & (~ (IData)(vlSelf->DotControl__DOT___15196___DOT___1_)))));
        bufp->chgBit(oldp+3365,(((~ (IData)(vlSelf->DotControl__DOT___15196___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ))));
        bufp->chgBit(oldp+3366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15196___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27146___DOT__IQ)))));
        bufp->chgBit(oldp+3367,((1U & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_)))));
        bufp->chgBit(oldp+3368,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_))))))));
        bufp->chgBit(oldp+3369,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15199___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_))))))));
        bufp->chgBit(oldp+3370,((1U & (~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_)))));
        bufp->chgBit(oldp+3371,((1U & (~ (IData)(vlSelf->DotControl__DOT___15204___DOT___1_)))));
        bufp->chgBit(oldp+3372,(vlSelf->DotControl__DOT___06462_));
        bufp->chgBit(oldp+3373,((1U & (~ (IData)(vlSelf->DotControl__DOT___15206___DOT___1_)))));
        bufp->chgBit(oldp+3374,((1U & (~ (IData)(vlSelf->DotControl__DOT___15207___DOT___1_)))));
        bufp->chgBit(oldp+3375,(vlSelf->DotControl__DOT___06465_));
        bufp->chgBit(oldp+3376,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27147___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06465_))))));
        bufp->chgBit(oldp+3377,((1U & (~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)))));
        bufp->chgBit(oldp+3378,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)))))));
        bufp->chgBit(oldp+3379,((1U & (~ (IData)(vlSelf->DotControl__DOT___15212___DOT___1_)))));
        bufp->chgBit(oldp+3380,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___15212___DOT___1_)))))));
        bufp->chgBit(oldp+3381,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27018___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___15212___DOT___1_))))))))));
        bufp->chgBit(oldp+3382,((1U & (~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)))));
        bufp->chgBit(oldp+3383,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___27147___DOT__IQ) 
                                              & (IData)(vlSelf->DotControl__DOT___06465_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15210___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15203___DOT___2_))))))));
        bufp->chgBit(oldp+3384,((1U & (~ (IData)(vlSelf->DotControl__DOT___15218___DOT___2_)))));
        bufp->chgBit(oldp+3385,((1U & (~ (IData)(vlSelf->DotControl__DOT___16110___DOT___1_)))));
        bufp->chgBit(oldp+3386,((1U & (~ (IData)(vlSelf->DotControl__DOT___15220___DOT___1_)))));
        bufp->chgBit(oldp+3387,(vlSelf->DotControl__DOT___06477_));
        bufp->chgBit(oldp+3388,((1U & (~ (IData)(vlSelf->DotControl__DOT___15222___DOT___1_)))));
        bufp->chgBit(oldp+3389,(((~ (IData)(vlSelf->DotControl__DOT___15222___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ))));
        bufp->chgBit(oldp+3390,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15222___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___27148___DOT__IQ)))));
        bufp->chgBit(oldp+3391,((1U & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)))));
        bufp->chgBit(oldp+3392,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_))))))));
        bufp->chgBit(oldp+3393,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15216___DOT___2_))))))));
        bufp->chgBit(oldp+3394,((1U & (~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)))));
        bufp->chgBit(oldp+3395,((1U & (~ (IData)(vlSelf->DotControl__DOT___15230___DOT___1_)))));
        bufp->chgBit(oldp+3396,(vlSelf->DotControl__DOT___06486_));
        bufp->chgBit(oldp+3397,((1U & (~ (IData)(vlSelf->DotControl__DOT___15232___DOT___1_)))));
        bufp->chgBit(oldp+3398,((1U & (~ (IData)(vlSelf->DotControl__DOT___15233___DOT___1_)))));
        bufp->chgBit(oldp+3399,(vlSelf->DotControl__DOT___06489_));
        bufp->chgBit(oldp+3400,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27149___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___06489_))))));
        bufp->chgBit(oldp+3401,((1U & (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_)))));
        bufp->chgBit(oldp+3402,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_))))));
        bufp->chgBit(oldp+3403,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_))))))));
        bufp->chgBit(oldp+3404,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27020___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___15229___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15236___DOT___1_)))))))));
        bufp->chgBit(oldp+3405,((1U & (~ (IData)(vlSelf->DotControl__DOT___15241___DOT___1_)))));
        bufp->chgBit(oldp+3406,((1U & (~ (IData)(vlSelf->DotControl__DOT___15242___DOT___2_)))));
        bufp->chgBit(oldp+3407,((1U & (~ (IData)(vlSelf->DotControl__DOT___16191___DOT___1_)))));
        bufp->chgBit(oldp+3408,((1U & (~ (IData)(vlSelf->DotControl__DOT___15244___DOT___1_)))));
        bufp->chgBit(oldp+3409,(vlSelf->DotControl__DOT___06499_));
        bufp->chgBit(oldp+3410,((1U & (~ (IData)(vlSelf->DotControl__DOT___15246___DOT___1_)))));
        bufp->chgBit(oldp+3411,(((~ (IData)(vlSelf->DotControl__DOT___15246___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27150___DOT__IQ))));
        bufp->chgBit(oldp+3412,(vlSelf->DotControl__DOT___06502_));
        bufp->chgBit(oldp+3413,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___15249___DOT___1_))))));
        bufp->chgBit(oldp+3414,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___15249___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15241___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___06502_)))))));
        bufp->chgBit(oldp+3415,((1U & (~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)))));
        bufp->chgBit(oldp+3416,((1U & (~ (IData)(vlSelf->DotControl__DOT___15253___DOT___1_)))));
        bufp->chgBit(oldp+3417,((1U & (~ ((IData)(vlSelf->DotControl__DOT___27318___DOT__IQ) 
                                          & (IData)(vlSelf->DotControl__DOT___27335___DOT__IQ))))));
        bufp->chgBit(oldp+3418,((1U & (~ (IData)(vlSelf->DotControl__DOT___15255___DOT___1_)))));
        bufp->chgBit(oldp+3419,((1U & (~ (IData)(vlSelf->DotControl__DOT___15256___DOT___1_)))));
        bufp->chgBit(oldp+3420,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15256___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27151___DOT__IQ))))));
        bufp->chgBit(oldp+3421,((1U & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_)))));
        bufp->chgBit(oldp+3422,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_))))))));
        bufp->chgBit(oldp+3423,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15252___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15258___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___15260___DOT___2_))))));
        bufp->chgBit(oldp+3424,((1U & (~ (IData)(vlSelf->DotControl__DOT___15262___DOT___1_)))));
        bufp->chgBit(oldp+3425,((1U & (~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)))));
        bufp->chgBit(oldp+3426,(((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27152___DOT__IQ))));
        bufp->chgBit(oldp+3427,(vlSelf->DotControl__DOT___06517_));
        bufp->chgBit(oldp+3428,((1U ^ ((IData)(vlSelf->DotControl__DOT___15262___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___06517_)))));
        bufp->chgBit(oldp+3429,((1U & (~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)))));
        bufp->chgBit(oldp+3430,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15263___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27153___DOT__IQ))))));
        bufp->chgBit(oldp+3431,((1U & (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_)))));
        bufp->chgBit(oldp+3432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_))))));
        bufp->chgBit(oldp+3433,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_))))))));
        bufp->chgBit(oldp+3434,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27024___DOT__IQ)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14164___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_))))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___15268___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15270___DOT___1_)))))))));
        bufp->chgBit(oldp+3435,((1U & (~ (IData)(vlSelf->DotControl__DOT___15275___DOT___1_)))));
    }
}
