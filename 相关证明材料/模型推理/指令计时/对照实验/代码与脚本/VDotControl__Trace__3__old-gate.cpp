// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_3(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_3\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 13455);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(((~ (IData)(vlSelf->DotControl__DOT___20164___DOT___1_)) 
                              & (IData)(vlSelf->DotControl__DOT___11087_))));
        bufp->chgBit(oldp+1,(vlSelf->DotControl__DOT___20168___DOT___1_));
        bufp->chgBit(oldp+2,(((~ (IData)(vlSelf->DotControl__DOT___20002___DOT___2_)) 
                              & (IData)(vlSelf->DotControl__DOT___11137_))));
        bufp->chgBit(oldp+3,(vlSelf->DotControl__DOT___20169___DOT___2_));
        bufp->chgBit(oldp+4,(vlSelf->DotControl__DOT___20170___DOT___1_));
        bufp->chgBit(oldp+5,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19992___DOT___2_)) 
                                    | (IData)(vlSelf->DotControl__DOT___11127_)))));
        bufp->chgBit(oldp+6,(vlSelf->DotControl__DOT___20171___DOT___1_));
        bufp->chgBit(oldp+7,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20085___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___20065___DOT___2_))))));
        bufp->chgBit(oldp+8,(vlSelf->DotControl__DOT___20172___DOT___1_));
        bufp->chgBit(oldp+9,(vlSelf->DotControl__DOT___20173___DOT___1_));
        bufp->chgBit(oldp+10,(vlSelf->DotControl__DOT___20177___DOT___1_));
        bufp->chgBit(oldp+11,(((~ (IData)(vlSelf->DotControl__DOT___20177___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11105_))));
        bufp->chgBit(oldp+12,(vlSelf->DotControl__DOT___20179___DOT___1_));
        bufp->chgBit(oldp+13,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20068___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___10996_))))));
        bufp->chgBit(oldp+14,(vlSelf->DotControl__DOT___20180___DOT___2_));
        bufp->chgBit(oldp+15,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20079___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20077___DOT___2_))))));
        bufp->chgBit(oldp+16,(vlSelf->DotControl__DOT___20182___DOT___2_));
        bufp->chgBit(oldp+17,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20077___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20079___DOT___1_))))));
        bufp->chgBit(oldp+18,(((~ (IData)(vlSelf->DotControl__DOT___20069___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___10888_))));
        bufp->chgBit(oldp+19,(vlSelf->DotControl__DOT___20185___DOT___2_));
        bufp->chgBit(oldp+20,(vlSelf->DotControl__DOT___20186___DOT___1_));
        bufp->chgBit(oldp+21,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11216_)) 
                                     | (IData)(vlSelf->DotControl__DOT___11212_)))));
        bufp->chgBit(oldp+22,(vlSelf->DotControl__DOT___20191___DOT___1_));
        bufp->chgBit(oldp+23,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20084___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20071___DOT___1_))))));
        bufp->chgBit(oldp+24,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20071___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20084___DOT___1_))))));
        bufp->chgBit(oldp+25,(vlSelf->DotControl__DOT___20193___DOT___1_));
        bufp->chgBit(oldp+26,(vlSelf->DotControl__DOT___20194___DOT___1_));
        bufp->chgBit(oldp+27,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20093___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___10620_))))));
        bufp->chgBit(oldp+28,(((~ (IData)(vlSelf->DotControl__DOT___20073___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11111_))));
        bufp->chgBit(oldp+29,(vlSelf->DotControl__DOT___20195___DOT___2_));
        bufp->chgBit(oldp+30,(vlSelf->DotControl__DOT___20196___DOT___1_));
        bufp->chgBit(oldp+31,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___10805_))))));
        bufp->chgBit(oldp+32,(vlSelf->DotControl__DOT___20198___DOT___1_));
        bufp->chgBit(oldp+33,(vlSelf->DotControl__DOT___20199___DOT___1_));
        bufp->chgBit(oldp+34,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20196___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20199___DOT___1_))))));
        bufp->chgBit(oldp+35,(vlSelf->DotControl__DOT___20201___DOT___1_));
        bufp->chgBit(oldp+36,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20195___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___11230_))))));
        bufp->chgBit(oldp+37,(vlSelf->DotControl__DOT___20205___DOT___1_));
        bufp->chgBit(oldp+38,(vlSelf->DotControl__DOT___20206___DOT___1_));
        bufp->chgBit(oldp+39,(((~ (IData)(vlSelf->DotControl__DOT___20171___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11235_))));
        bufp->chgBit(oldp+40,(((~ (IData)(vlSelf->DotControl__DOT___20170___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11237_))));
        bufp->chgBit(oldp+41,(vlSelf->DotControl__DOT___20211___DOT___1_));
        bufp->chgBit(oldp+42,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20105___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20102___DOT___1_))))));
        bufp->chgBit(oldp+43,(vlSelf->DotControl__DOT___20212___DOT___2_));
        bufp->chgBit(oldp+44,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20102___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20105___DOT___2_))))));
        bufp->chgBit(oldp+45,(vlSelf->DotControl__DOT___20214___DOT___1_));
        bufp->chgBit(oldp+46,(((~ (IData)(vlSelf->DotControl__DOT___20214___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11136_))));
        bufp->chgBit(oldp+47,(vlSelf->DotControl__DOT___20216___DOT___1_));
        bufp->chgBit(oldp+48,(vlSelf->DotControl__DOT___20218___DOT___1_));
        bufp->chgBit(oldp+49,(vlSelf->DotControl__DOT___20219___DOT___1_));
        bufp->chgBit(oldp+50,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_))))));
        bufp->chgBit(oldp+51,(vlSelf->DotControl__DOT___20225___DOT___1_));
        bufp->chgBit(oldp+52,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20218___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20168___DOT___1_))))));
        bufp->chgBit(oldp+53,(vlSelf->DotControl__DOT___20226___DOT___1_));
        bufp->chgBit(oldp+54,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11194_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20119___DOT___2_))))));
        bufp->chgBit(oldp+55,(vlSelf->DotControl__DOT___20227___DOT___1_));
        bufp->chgBit(oldp+56,(vlSelf->DotControl__DOT___20228___DOT___1_));
        bufp->chgBit(oldp+57,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20142___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20156___DOT___1_))))));
        bufp->chgBit(oldp+58,(vlSelf->DotControl__DOT___20229___DOT___1_));
        bufp->chgBit(oldp+59,(((~ (IData)(vlSelf->DotControl__DOT___20126___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11056_))));
        bufp->chgBit(oldp+60,(vlSelf->DotControl__DOT___20230___DOT___2_));
        bufp->chgBit(oldp+61,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___10576_))))));
        bufp->chgBit(oldp+62,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                     ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___10576_))))))));
        bufp->chgBit(oldp+63,(vlSelf->DotControl__DOT___20233___DOT___1_));
        bufp->chgBit(oldp+64,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_))))));
        bufp->chgBit(oldp+65,(vlSelf->DotControl__DOT___20235___DOT___1_));
        bufp->chgBit(oldp+66,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___11264_)))));
        bufp->chgBit(oldp+67,(vlSelf->DotControl__DOT___20239___DOT___1_));
        bufp->chgBit(oldp+68,(vlSelf->DotControl__DOT___20240___DOT___1_));
        bufp->chgBit(oldp+69,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20151___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___19838___DOT___1_))))));
        bufp->chgBit(oldp+70,(((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                               & (IData)(vlSelf->DotControl__DOT___11056_))));
        bufp->chgBit(oldp+71,(vlSelf->DotControl__DOT___20242___DOT___1_));
        bufp->chgBit(oldp+72,(vlSelf->DotControl__DOT___20243___DOT___1_));
        bufp->chgBit(oldp+73,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20148___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20146___DOT___1_))))));
        bufp->chgBit(oldp+74,(vlSelf->DotControl__DOT___20244___DOT___2_));
        bufp->chgBit(oldp+75,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20146___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20148___DOT___1_))))));
        bufp->chgBit(oldp+76,(vlSelf->DotControl__DOT___20246___DOT___1_));
        bufp->chgBit(oldp+77,(vlSelf->DotControl__DOT___20247___DOT___1_));
        bufp->chgBit(oldp+78,(vlSelf->DotControl__DOT___20248___DOT___1_));
        bufp->chgBit(oldp+79,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20130___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20128___DOT___2_))))));
        bufp->chgBit(oldp+80,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20128___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20130___DOT___2_))))));
        bufp->chgBit(oldp+81,(((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11277_))));
        bufp->chgBit(oldp+82,(vlSelf->DotControl__DOT___20252___DOT___1_));
        bufp->chgBit(oldp+83,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20239___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20252___DOT___1_))))));
        bufp->chgBit(oldp+84,(((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11281_))));
        bufp->chgBit(oldp+85,(vlSelf->DotControl__DOT___20256___DOT___1_));
        bufp->chgBit(oldp+86,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20155___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20143___DOT___1_))))));
        bufp->chgBit(oldp+87,(vlSelf->DotControl__DOT___20257___DOT___2_));
        bufp->chgBit(oldp+88,(vlSelf->DotControl__DOT___20259___DOT___1_));
        bufp->chgBit(oldp+89,(((~ (IData)(vlSelf->DotControl__DOT___20227___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11287_))));
        bufp->chgBit(oldp+90,(vlSelf->DotControl__DOT___20263___DOT___1_));
        bufp->chgBit(oldp+91,(((~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___11291_))));
        bufp->chgBit(oldp+92,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20226___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_))))));
        bufp->chgBit(oldp+93,(vlSelf->DotControl__DOT___20306___DOT___1_));
        bufp->chgBit(oldp+94,(vlSelf->DotControl__DOT___20269___DOT___1_));
        bufp->chgBit(oldp+95,(vlSelf->DotControl__DOT___20270___DOT___1_));
        bufp->chgBit(oldp+96,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20193___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20206___DOT___1_))))));
        bufp->chgBit(oldp+97,(vlSelf->DotControl__DOT___20271___DOT___1_));
        bufp->chgBit(oldp+98,(((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___10533_))));
        bufp->chgBit(oldp+99,(((~ (IData)(vlSelf->DotControl__DOT___10619_)) 
                               & ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___10533_)))));
        bufp->chgBit(oldp+100,(vlSelf->DotControl__DOT___20273___DOT___2_));
        bufp->chgBit(oldp+101,(vlSelf->DotControl__DOT___20275___DOT___1_));
        bufp->chgBit(oldp+102,(vlSelf->DotControl__DOT___20276___DOT___1_));
        bufp->chgBit(oldp+103,(vlSelf->DotControl__DOT___20278___DOT___1_));
        bufp->chgBit(oldp+104,(vlSelf->DotControl__DOT___20277___DOT___2_));
        bufp->chgBit(oldp+105,(vlSelf->DotControl__DOT___20279___DOT___1_));
        bufp->chgBit(oldp+106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20271___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11307_)))));
        bufp->chgBit(oldp+107,(vlSelf->DotControl__DOT___20282___DOT___1_));
        bufp->chgBit(oldp+108,(vlSelf->DotControl__DOT___20283___DOT___1_));
        bufp->chgBit(oldp+109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20201___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19887___DOT___1_))))));
        bufp->chgBit(oldp+110,(((~ (IData)(vlSelf->DotControl__DOT___20198___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10805_))));
        bufp->chgBit(oldp+111,(vlSelf->DotControl__DOT___20284___DOT___2_));
        bufp->chgBit(oldp+112,(vlSelf->DotControl__DOT___20285___DOT___1_));
        bufp->chgBit(oldp+113,(vlSelf->DotControl__DOT___20287___DOT___1_));
        bufp->chgBit(oldp+114,(vlSelf->DotControl__DOT___20289___DOT___1_));
        bufp->chgBit(oldp+115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20182___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20180___DOT___2_))))));
        bufp->chgBit(oldp+116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20180___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20182___DOT___2_))))));
        bufp->chgBit(oldp+117,(((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11318_))));
        bufp->chgBit(oldp+118,(vlSelf->DotControl__DOT___20293___DOT___1_));
        bufp->chgBit(oldp+119,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20282___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20293___DOT___1_))))));
        bufp->chgBit(oldp+120,(((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11322_))));
        bufp->chgBit(oldp+121,(vlSelf->DotControl__DOT___20297___DOT___1_));
        bufp->chgBit(oldp+122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20205___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20194___DOT___1_))))));
        bufp->chgBit(oldp+123,(vlSelf->DotControl__DOT___20298___DOT___2_));
        bufp->chgBit(oldp+124,(vlSelf->DotControl__DOT___20300___DOT___1_));
        bufp->chgBit(oldp+125,(vlSelf->DotControl__DOT___20305___DOT___1_));
        bufp->chgBit(oldp+126,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20305___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20306___DOT___1_)))));
        bufp->chgBit(oldp+127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11336_)))));
        bufp->chgBit(oldp+128,(vlSelf->DotControl__DOT___20311___DOT___1_));
        bufp->chgBit(oldp+129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))));
        bufp->chgBit(oldp+130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_))))))));
        bufp->chgBit(oldp+131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_))))));
        bufp->chgBit(oldp+132,(((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_))));
        bufp->chgBit(oldp+133,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                      ^ (~ ((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)))))));
        bufp->chgBit(oldp+134,(((IData)(vlSelf->DotControl__DOT___11163_) 
                                & (IData)(vlSelf->DotControl__DOT___11263_))));
        bufp->chgBit(oldp+135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                         & (IData)(vlSelf->DotControl__DOT___11263_))))));
        bufp->chgBit(oldp+136,((1U & (((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                      ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                               | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                                  & (IData)(vlSelf->DotControl__DOT___11263_)))))))));
        bufp->chgBit(oldp+137,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_)))))));
        bufp->chgBit(oldp+138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_))))));
        bufp->chgBit(oldp+139,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))));
        bufp->chgBit(oldp+140,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___10853_))))));
        bufp->chgBit(oldp+141,((1U ^ ((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___11152_)))));
        bufp->chgBit(oldp+142,((1U & (((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))))));
        bufp->chgBit(oldp+143,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___10853_))))))))));
        bufp->chgBit(oldp+144,((1U & ((((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                      ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_))))) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___10853_))))))))));
        bufp->chgBit(oldp+145,(((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___10972_))));
        bufp->chgBit(oldp+146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___10972_))))));
        bufp->chgBit(oldp+147,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                         ^ (((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___10972_))))))))));
        bufp->chgBit(oldp+148,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                         ^ (((((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                                   | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                                      & (IData)(vlSelf->DotControl__DOT___11263_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___10972_))))))))));
        bufp->chgBit(oldp+149,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11264_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___20239___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20252___DOT___1_))))))));
        bufp->chgBit(oldp+150,((1U & ((((((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                      ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                                   | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                                      & (IData)(vlSelf->DotControl__DOT___11263_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10972_))))) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11264_))) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20239___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20252___DOT___1_)))))))))));
        bufp->chgBit(oldp+151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11277_)))))));
        bufp->chgBit(oldp+152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20038___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)) 
                                            & (~ ((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11277_)))))))));
        bufp->chgBit(oldp+153,((1U & (~ (((IData)(vlSelf->DotControl__DOT___10577_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20038___DOT___1_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)) 
                                               & (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11277_))))))))));
        bufp->chgBit(oldp+154,(vlSelf->DotControl__DOT___20333___DOT___1_));
        bufp->chgBit(oldp+155,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11281_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_)))))));
        bufp->chgBit(oldp+156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_))))));
        bufp->chgBit(oldp+157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20333___DOT___1_)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11281_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_)))))))));
        bufp->chgBit(oldp+158,((1U & ((IData)(vlSelf->DotControl__DOT___20333___DOT___1_) 
                                      ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___11281_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_))))) 
                                         ^ ((~ (IData)(vlSelf->DotControl__DOT___19837___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20257___DOT___2_))))))));
        bufp->chgBit(oldp+159,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20227___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11287_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_))))));
        bufp->chgBit(oldp+160,((1U & ((~ (1U & ((IData)(vlSelf->DotControl__DOT___20333___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___11281_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_))))) 
                                                   ^ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19837___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20257___DOT___2_))))))) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20227___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11287_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_)))))));
        bufp->chgBit(oldp+161,(vlSelf->DotControl__DOT___20338___DOT___1_));
        bufp->chgBit(oldp+162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11301_))))));
        bufp->chgBit(oldp+163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11301_)))));
        bufp->chgBit(oldp+164,((1U & (((IData)(vlSelf->DotControl__DOT___11216_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11301_))))))));
        bufp->chgBit(oldp+165,(((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11216_))));
        bufp->chgBit(oldp+166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11216_))))));
        bufp->chgBit(oldp+167,((1U & (~ (((IData)(vlSelf->DotControl__DOT___11216_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                         ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11301_)))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11216_))))))))));
        bufp->chgBit(oldp+168,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_))))));
        bufp->chgBit(oldp+169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)))))));
        bufp->chgBit(oldp+170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11105_)))));
        bufp->chgBit(oldp+171,(((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                & (IData)(vlSelf->DotControl__DOT___11105_))));
        bufp->chgBit(oldp+172,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11105_))))));
        bufp->chgBit(oldp+173,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11105_))))))));
        bufp->chgBit(oldp+174,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                              | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11105_)))))) 
                                      ^ (IData)(vlSelf->DotControl__DOT___11202_)))));
        bufp->chgBit(oldp+175,((1U & (((IData)(vlSelf->DotControl__DOT___11120_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                      ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_))))) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11105_)))))))))));
        bufp->chgBit(oldp+176,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_)))))));
        bufp->chgBit(oldp+177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_))))));
        bufp->chgBit(oldp+178,((1U & (~ (((IData)(vlSelf->DotControl__DOT___11120_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                         ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___11105_))))))) 
                                            ^ (~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_)))))))))));
        bufp->chgBit(oldp+179,((1U & (((((IData)(vlSelf->DotControl__DOT___11216_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11120_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                      ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11301_)))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11216_))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___11105_))))))) 
                                         ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_))))))))));
        bufp->chgBit(oldp+180,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20271___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11307_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___20282___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20293___DOT___1_))))))));
        bufp->chgBit(oldp+181,((1U & (~ (((((IData)(vlSelf->DotControl__DOT___11216_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___11120_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                         ^ ((((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___11301_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___11216_))))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___11105_))))))) 
                                             ^ (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20271___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11307_))) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___20282___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20293___DOT___1_))))))))))));
        bufp->chgBit(oldp+182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20289___DOT___1_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11318_)))))));
        bufp->chgBit(oldp+183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20087___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20289___DOT___1_)) 
                                            & (~ ((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11318_)))))))));
        bufp->chgBit(oldp+184,((1U & (~ (((IData)(vlSelf->DotControl__DOT___10620_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20087___DOT___1_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20289___DOT___1_)) 
                                               & (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11318_))))))))));
        bufp->chgBit(oldp+185,(vlSelf->DotControl__DOT___20359___DOT___1_));
        bufp->chgBit(oldp+186,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11322_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_)))))));
        bufp->chgBit(oldp+187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_))))));
        bufp->chgBit(oldp+188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20359___DOT___1_)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11322_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_)))))))));
        bufp->chgBit(oldp+189,((1U & ((IData)(vlSelf->DotControl__DOT___20359___DOT___1_) 
                                      ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___11322_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_))))) 
                                         ^ ((~ (IData)(vlSelf->DotControl__DOT___19886___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20298___DOT___2_))))))));
        bufp->chgBit(oldp+190,((((~ (IData)(vlSelf->DotControl__DOT___20269___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11328_)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___20212___DOT___2_)) 
                                   & (IData)(vlSelf->DotControl__DOT___11330_)))));
        bufp->chgBit(oldp+191,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20305___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20306___DOT___1_))) 
                                      | (((~ (IData)(vlSelf->DotControl__DOT___20269___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11328_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20212___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11330_)))))));
        bufp->chgBit(oldp+192,(vlSelf->DotControl__DOT___20363___DOT___3_));
        bufp->chgBit(oldp+193,(vlSelf->DotControl__DOT___20367___DOT___1_));
        bufp->chgBit(oldp+194,(((IData)(vlSelf->DotControl__DOT___11391_) 
                                | (IData)(vlSelf->DotControl__DOT___20367___DOT___1_))));
        bufp->chgBit(oldp+195,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))) 
                                      | (IData)(vlSelf->DotControl__DOT___11393_)))));
        bufp->chgBit(oldp+196,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11398_)))));
        bufp->chgBit(oldp+197,(((IData)(vlSelf->DotControl__DOT___11405_) 
                                & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))));
        bufp->chgBit(oldp+198,(vlSelf->DotControl__DOT___20383___DOT___2_));
        bufp->chgBit(oldp+199,(vlSelf->DotControl__DOT___20384___DOT___1_));
        bufp->chgBit(oldp+200,(((IData)(vlSelf->DotControl__DOT___11403_) 
                                & (IData)(vlSelf->DotControl__DOT___11406_))));
        bufp->chgBit(oldp+201,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11405_) 
                                          & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___11403_) 
                                            & (IData)(vlSelf->DotControl__DOT___11406_)))))));
        bufp->chgBit(oldp+202,((1U & ((IData)(vlSelf->DotControl__DOT___11402_) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___11405_) 
                                             & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))) 
                                         & (~ ((IData)(vlSelf->DotControl__DOT___11403_) 
                                               & (IData)(vlSelf->DotControl__DOT___11406_))))))));
        bufp->chgBit(oldp+203,(vlSelf->DotControl__DOT___20387___DOT___1_));
        bufp->chgBit(oldp+204,(((IData)(vlSelf->DotControl__DOT___11397_) 
                                | (IData)(vlSelf->DotControl__DOT___11403_))));
        bufp->chgBit(oldp+205,(vlSelf->DotControl__DOT___20388___DOT___2_));
        bufp->chgBit(oldp+206,(((IData)(vlSelf->DotControl__DOT___11398_) 
                                & (IData)(vlSelf->DotControl__DOT___11404_))));
        bufp->chgBit(oldp+207,((((IData)(vlSelf->DotControl__DOT___11398_) 
                                 & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                & (IData)(vlSelf->DotControl__DOT___11405_))));
        bufp->chgBit(oldp+208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11401_)))));
        bufp->chgBit(oldp+209,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___11405_) 
                                                  & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___11403_) 
                                                    & (IData)(vlSelf->DotControl__DOT___11406_)))))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11401_))))))));
        bufp->chgBit(oldp+210,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___11405_) 
                                                 & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___11403_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11406_)))))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11401_)))))));
        bufp->chgBit(oldp+211,(vlSelf->DotControl__DOT___20392___DOT___2_));
        bufp->chgBit(oldp+212,(vlSelf->DotControl__DOT___20393___DOT___2_));
        bufp->chgBit(oldp+213,(vlSelf->DotControl__DOT___20394___DOT___1_));
        bufp->chgBit(oldp+214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11420_)))));
        bufp->chgBit(oldp+215,(((IData)(vlSelf->DotControl__DOT___11427_) 
                                & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))));
        bufp->chgBit(oldp+216,(vlSelf->DotControl__DOT___20434___DOT___3_));
        bufp->chgBit(oldp+217,(vlSelf->DotControl__DOT___20476___DOT___1_));
        bufp->chgBit(oldp+218,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11427_) 
                                          & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_))))));
        bufp->chgBit(oldp+219,((1U & ((IData)(vlSelf->DotControl__DOT___11424_) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___11427_) 
                                             & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_)))))));
        bufp->chgBit(oldp+220,(((IData)(vlSelf->DotControl__DOT___11420_) 
                                & (IData)(vlSelf->DotControl__DOT___11426_))));
        bufp->chgBit(oldp+221,(vlSelf->DotControl__DOT___20408___DOT___2_));
        bufp->chgBit(oldp+222,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___11424_) 
                                             | ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___11427_) 
                                                  & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11424_)))))));
        bufp->chgBit(oldp+223,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11424_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___11427_) 
                                                 & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_))))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11424_))))));
        bufp->chgBit(oldp+224,(vlSelf->DotControl__DOT___20411___DOT___2_));
        bufp->chgBit(oldp+225,(vlSelf->DotControl__DOT___20412___DOT___2_));
        bufp->chgBit(oldp+226,(vlSelf->DotControl__DOT___20413___DOT___1_));
        bufp->chgBit(oldp+227,(vlSelf->DotControl__DOT___20414___DOT___1_));
        bufp->chgBit(oldp+228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))));
        bufp->chgBit(oldp+229,((1U & ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_)))))));
        bufp->chgBit(oldp+230,(((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___20414___DOT___1_))));
        bufp->chgBit(oldp+231,(vlSelf->DotControl__DOT___20415___DOT___3_));
        bufp->chgBit(oldp+232,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___11404_))));
        bufp->chgBit(oldp+233,(vlSelf->DotControl__DOT___20421___DOT___1_));
        bufp->chgBit(oldp+234,(((IData)(vlSelf->DotControl__DOT___11403_) 
                                & (IData)(vlSelf->DotControl__DOT___11398_))));
        bufp->chgBit(oldp+235,((((IData)(vlSelf->DotControl__DOT___11403_) 
                                 & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                | (IData)(vlSelf->DotControl__DOT___11405_))));
        bufp->chgBit(oldp+236,(((((IData)(vlSelf->DotControl__DOT___11403_) 
                                  & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                 | (IData)(vlSelf->DotControl__DOT___11405_)) 
                                | (IData)(vlSelf->DotControl__DOT___11402_))));
        bufp->chgBit(oldp+237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                         | (~ ((((IData)(vlSelf->DotControl__DOT___11403_) 
                                                 & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11405_)) 
                                               | (IData)(vlSelf->DotControl__DOT___11402_))))))));
        bufp->chgBit(oldp+238,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                      | (~ ((((IData)(vlSelf->DotControl__DOT___11403_) 
                                              & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11405_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11402_)))))));
        bufp->chgBit(oldp+239,(vlSelf->DotControl__DOT___20424___DOT___2_));
        bufp->chgBit(oldp+240,(vlSelf->DotControl__DOT___20460___DOT___0_));
        bufp->chgBit(oldp+241,(vlSelf->DotControl__DOT___20426___DOT___2_));
        bufp->chgBit(oldp+242,(vlSelf->DotControl__DOT___20427___DOT___1_));
        bufp->chgBit(oldp+243,(vlSelf->DotControl__DOT___20429___DOT___2_));
        bufp->chgBit(oldp+244,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___11425_))));
        bufp->chgBit(oldp+245,(((IData)(vlSelf->DotControl__DOT___11428_) 
                                & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))));
        bufp->chgBit(oldp+246,(((IData)(vlSelf->DotControl__DOT___20434___DOT___3_) 
                                & (IData)(vlSelf->DotControl__DOT___11423_))));
        bufp->chgBit(oldp+247,((((IData)(vlSelf->DotControl__DOT___20434___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___11423_)) 
                                & (IData)(vlSelf->DotControl__DOT___11428_))));
        bufp->chgBit(oldp+248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                      & (~ (((IData)(vlSelf->DotControl__DOT___20434___DOT___3_) 
                                             & (IData)(vlSelf->DotControl__DOT___11423_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11428_)))))));
        bufp->chgBit(oldp+249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                         & (~ (((IData)(vlSelf->DotControl__DOT___20434___DOT___3_) 
                                                & (IData)(vlSelf->DotControl__DOT___11423_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11428_))))))));
        bufp->chgBit(oldp+250,(vlSelf->DotControl__DOT___20436___DOT___1_));
        bufp->chgBit(oldp+251,(vlSelf->DotControl__DOT___20437___DOT___1_));
        bufp->chgBit(oldp+252,(vlSelf->DotControl__DOT___20438___DOT___1_));
        bufp->chgBit(oldp+253,(vlSelf->DotControl__DOT___20439___DOT___1_));
        bufp->chgBit(oldp+254,(vlSelf->DotControl__DOT___20440___DOT___2_));
        bufp->chgBit(oldp+255,(vlSelf->DotControl__DOT___20441___DOT___1_));
        bufp->chgBit(oldp+256,(vlSelf->DotControl__DOT___20443___DOT___1_));
        bufp->chgBit(oldp+257,(vlSelf->DotControl__DOT___20444___DOT___1_));
        bufp->chgBit(oldp+258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20444___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11453_)))));
        bufp->chgBit(oldp+259,(vlSelf->DotControl__DOT___20446___DOT___1_));
        bufp->chgBit(oldp+260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_))))));
        bufp->chgBit(oldp+261,(vlSelf->DotControl__DOT___20448___DOT___1_));
        bufp->chgBit(oldp+262,(vlSelf->DotControl__DOT___20451___DOT___1_));
        bufp->chgBit(oldp+263,(((IData)(vlSelf->DotControl__DOT___11406_) 
                                & (IData)(vlSelf->DotControl__DOT___11397_))));
        bufp->chgBit(oldp+264,((((IData)(vlSelf->DotControl__DOT___11406_) 
                                 & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                | (IData)(vlSelf->DotControl__DOT___11403_))));
        bufp->chgBit(oldp+265,(((((IData)(vlSelf->DotControl__DOT___11406_) 
                                  & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                 | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                | (IData)(vlSelf->DotControl__DOT___11402_))));
        bufp->chgBit(oldp+266,(((~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11402_))));
        bufp->chgBit(oldp+267,((1U & ((~ ((((IData)(vlSelf->DotControl__DOT___11406_) 
                                            & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11402_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11402_))))));
        bufp->chgBit(oldp+268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                      | ((~ ((((IData)(vlSelf->DotControl__DOT___11406_) 
                                               & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                              | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11402_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11402_)))))));
        bufp->chgBit(oldp+269,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___11406_))));
        bufp->chgBit(oldp+270,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                          | ((~ ((((IData)(vlSelf->DotControl__DOT___11406_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___11402_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11402_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+271,(vlSelf->DotControl__DOT___20459___DOT___3_));
        bufp->chgBit(oldp+272,(((~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20460___DOT___0_))));
        bufp->chgBit(oldp+273,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20424___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_))))));
        bufp->chgBit(oldp+274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20459___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20394___DOT___1_))))));
        bufp->chgBit(oldp+275,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20424___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20459___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20394___DOT___1_)))))));
        bufp->chgBit(oldp+276,(vlSelf->DotControl__DOT___20462___DOT___1_));
        bufp->chgBit(oldp+277,(vlSelf->DotControl__DOT___20463___DOT___1_));
        bufp->chgBit(oldp+278,(vlSelf->DotControl__DOT___20466___DOT___2_));
        bufp->chgBit(oldp+279,(vlSelf->DotControl__DOT___20467___DOT___1_));
        bufp->chgBit(oldp+280,(vlSelf->DotControl__DOT___20468___DOT___1_));
        bufp->chgBit(oldp+281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11427_)))));
        bufp->chgBit(oldp+282,(vlSelf->DotControl__DOT___20471___DOT___1_));
        bufp->chgBit(oldp+283,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___20471___DOT___1_))));
        bufp->chgBit(oldp+284,(vlSelf->DotControl__DOT___20473___DOT___1_));
        bufp->chgBit(oldp+285,(((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11428_))));
        bufp->chgBit(oldp+286,(vlSelf->DotControl__DOT___20474___DOT___1_));
        bufp->chgBit(oldp+287,(((IData)(vlSelf->DotControl__DOT___11424_) 
                                | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_))));
        bufp->chgBit(oldp+288,((1U & (~ (IData)(vlSelf->DotControl__DOT___11428_)))));
        bufp->chgBit(oldp+289,(((IData)(vlSelf->DotControl__DOT___11426_) 
                                & (IData)(vlSelf->DotControl__DOT___11428_))));
        bufp->chgBit(oldp+290,(((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                & (IData)(vlSelf->DotControl__DOT___11419_))));
        bufp->chgBit(oldp+291,(((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                & (IData)(vlSelf->DotControl__DOT___11420_))));
        bufp->chgBit(oldp+292,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11428_))) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___11424_) 
                                            | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_)))))));
        bufp->chgBit(oldp+293,((((IData)(vlSelf->DotControl__DOT___20476___DOT___1_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                    & (IData)(vlSelf->DotControl__DOT___11420_))) 
                                & (IData)(vlSelf->DotControl__DOT___11424_))));
        bufp->chgBit(oldp+294,(vlSelf->DotControl__DOT___20477___DOT___3_));
        bufp->chgBit(oldp+295,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20477___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+296,(((~ (IData)(vlSelf->DotControl__DOT___20471___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+297,(vlSelf->DotControl__DOT___20479___DOT___1_));
        bufp->chgBit(oldp+298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20477___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+299,(vlSelf->DotControl__DOT___20480___DOT___1_));
        bufp->chgBit(oldp+300,(vlSelf->DotControl__DOT___20481___DOT___1_));
        bufp->chgBit(oldp+301,(((~ (IData)(vlSelf->DotControl__DOT___20479___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20481___DOT___1_))));
        bufp->chgBit(oldp+302,(vlSelf->DotControl__DOT___20482___DOT___1_));
        bufp->chgBit(oldp+303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_))))));
        bufp->chgBit(oldp+304,(vlSelf->DotControl__DOT___20483___DOT___2_));
        bufp->chgBit(oldp+305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))));
        bufp->chgBit(oldp+306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20482___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_)))))));
        bufp->chgBit(oldp+307,(vlSelf->DotControl__DOT___20485___DOT___1_));
        bufp->chgBit(oldp+308,(((~ (IData)(vlSelf->DotControl__DOT___20485___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20468___DOT___1_))));
        bufp->chgBit(oldp+309,(((IData)(vlSelf->DotControl__DOT___11487_) 
                                & (IData)(vlSelf->DotControl__DOT___11511_))));
        bufp->chgBit(oldp+310,(vlSelf->DotControl__DOT___20491___DOT___1_));
        bufp->chgBit(oldp+311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_))))));
        bufp->chgBit(oldp+312,(vlSelf->DotControl__DOT___20493___DOT___2_));
        bufp->chgBit(oldp+313,(vlSelf->DotControl__DOT___20495___DOT___1_));
        bufp->chgBit(oldp+314,(((~ (IData)(vlSelf->DotControl__DOT___20462___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11476_))));
        bufp->chgBit(oldp+315,(vlSelf->DotControl__DOT___20499___DOT___2_));
        bufp->chgBit(oldp+316,(vlSelf->DotControl__DOT___20502___DOT___1_));
        bufp->chgBit(oldp+317,(((IData)(vlSelf->DotControl__DOT___11402_) 
                                & (IData)(vlSelf->DotControl__DOT___11404_))));
        bufp->chgBit(oldp+318,(vlSelf->DotControl__DOT___20505___DOT___1_));
        bufp->chgBit(oldp+319,(((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11401_))));
        bufp->chgBit(oldp+320,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                          & (IData)(vlSelf->DotControl__DOT___11404_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_))))));
        bufp->chgBit(oldp+321,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11401_))))));
        bufp->chgBit(oldp+322,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11401_))) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                             & (IData)(vlSelf->DotControl__DOT___11404_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)))))));
        bufp->chgBit(oldp+323,(vlSelf->DotControl__DOT___20507___DOT___1_));
        bufp->chgBit(oldp+324,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11401_))) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                                 & (IData)(vlSelf->DotControl__DOT___11404_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_))))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+325,(vlSelf->DotControl__DOT___20509___DOT___1_));
        bufp->chgBit(oldp+326,(vlSelf->DotControl__DOT___20509___DOT___2_));
        bufp->chgBit(oldp+327,(vlSelf->DotControl__DOT___20510___DOT___1_));
        bufp->chgBit(oldp+328,(vlSelf->DotControl__DOT___20511___DOT___1_));
        bufp->chgBit(oldp+329,(vlSelf->DotControl__DOT___20514___DOT___1_));
        bufp->chgBit(oldp+330,(vlSelf->DotControl__DOT___20515___DOT___1_));
        bufp->chgBit(oldp+331,(vlSelf->DotControl__DOT___20518___DOT___1_));
        bufp->chgBit(oldp+332,(vlSelf->DotControl__DOT___20519___DOT___1_));
        bufp->chgBit(oldp+333,(vlSelf->DotControl__DOT___20520___DOT___1_));
        bufp->chgBit(oldp+334,(vlSelf->DotControl__DOT___20521___DOT___1_));
        bufp->chgBit(oldp+335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20483___DOT___2_)) 
                                      & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20482___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20468___DOT___1_)))))));
        bufp->chgBit(oldp+336,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20482___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20468___DOT___1_))))));
        bufp->chgBit(oldp+337,(vlSelf->DotControl__DOT___20524___DOT___1_));
        bufp->chgBit(oldp+338,(vlSelf->DotControl__DOT___20655___DOT___1_));
        bufp->chgBit(oldp+339,(((IData)(vlSelf->DotControl__DOT___11423_) 
                                | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_))));
        bufp->chgBit(oldp+340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20655___DOT___1_))))));
        bufp->chgBit(oldp+341,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                      & ((~ ((IData)(vlSelf->DotControl__DOT___11423_) 
                                             | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_))) 
                                         | (((IData)(vlSelf->DotControl__DOT___11426_) 
                                             & (IData)(vlSelf->DotControl__DOT___11428_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11419_))))))));
        bufp->chgBit(oldp+342,(vlSelf->DotControl__DOT___20530___DOT___2_));
        bufp->chgBit(oldp+343,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11423_) 
                                          | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_))) 
                                      | (((IData)(vlSelf->DotControl__DOT___11426_) 
                                          & (IData)(vlSelf->DotControl__DOT___11428_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11419_)))))));
        bufp->chgBit(oldp+344,(((IData)(vlSelf->DotControl__DOT___11420_) 
                                | (IData)(vlSelf->DotControl__DOT___11425_))));
        bufp->chgBit(oldp+345,(vlSelf->DotControl__DOT___20531___DOT___1_));
        bufp->chgBit(oldp+346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___11549_))))));
        bufp->chgBit(oldp+347,(((~ (IData)(vlSelf->DotControl__DOT___11549_)) 
                                & (IData)(vlSelf->DotControl__DOT___20481___DOT___1_))));
        bufp->chgBit(oldp+348,(vlSelf->DotControl__DOT___20533___DOT___3_));
        bufp->chgBit(oldp+349,(vlSelf->DotControl__DOT___20534___DOT___1_));
        bufp->chgBit(oldp+350,(vlSelf->DotControl__DOT___20534___DOT___2_));
        bufp->chgBit(oldp+351,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20533___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20534___DOT___2_)))));
        bufp->chgBit(oldp+352,(((IData)(vlSelf->DotControl__DOT___20534___DOT___2_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                   | ((~ (IData)(vlSelf->DotControl__DOT___20531___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11549_))))));
        bufp->chgBit(oldp+353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20531___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11549_)))));
        bufp->chgBit(oldp+354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20531___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11549_))))));
        bufp->chgBit(oldp+355,(((IData)(vlSelf->DotControl__DOT___20533___DOT___3_) 
                                ^ (IData)(vlSelf->DotControl__DOT___20534___DOT___2_))));
        bufp->chgBit(oldp+356,(vlSelf->DotControl__DOT___20538___DOT___1_));
        bufp->chgBit(oldp+357,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20485___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20468___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20483___DOT___2_))))));
        bufp->chgBit(oldp+358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20538___DOT___1_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20485___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___20468___DOT___1_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20483___DOT___2_)))))));
        bufp->chgBit(oldp+359,(vlSelf->DotControl__DOT___20540___DOT___1_));
        bufp->chgBit(oldp+360,(vlSelf->DotControl__DOT___20542___DOT___1_));
        bufp->chgBit(oldp+361,(vlSelf->DotControl__DOT___20543___DOT___1_));
        bufp->chgBit(oldp+362,(vlSelf->DotControl__DOT___20544___DOT___1_));
        bufp->chgBit(oldp+363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20520___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20544___DOT___1_))))));
        bufp->chgBit(oldp+364,(vlSelf->DotControl__DOT___20547___DOT___1_));
        bufp->chgBit(oldp+365,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11567_)))));
        bufp->chgBit(oldp+366,(vlSelf->DotControl__DOT___20551___DOT___2_));
        bufp->chgBit(oldp+367,(((IData)(vlSelf->DotControl__DOT___11537_) 
                                & (IData)(vlSelf->DotControl__DOT___11519_))));
        bufp->chgBit(oldp+368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20515___DOT___1_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___11537_) 
                                         & (IData)(vlSelf->DotControl__DOT___11519_))))));
        bufp->chgBit(oldp+369,(((IData)(vlSelf->DotControl__DOT___11533_) 
                                & (IData)(vlSelf->DotControl__DOT___11521_))));
        bufp->chgBit(oldp+370,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20511___DOT___1_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___11533_) 
                                         & (IData)(vlSelf->DotControl__DOT___11521_))))));
        bufp->chgBit(oldp+371,(vlSelf->DotControl__DOT___20554___DOT___1_));
        bufp->chgBit(oldp+372,(((IData)(vlSelf->DotControl__DOT___11397_) 
                                & (IData)(vlSelf->DotControl__DOT___11404_))));
        bufp->chgBit(oldp+373,((((IData)(vlSelf->DotControl__DOT___11397_) 
                                 & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                & (IData)(vlSelf->DotControl__DOT___11405_))));
        bufp->chgBit(oldp+374,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                      & (~ (((IData)(vlSelf->DotControl__DOT___11397_) 
                                             & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11405_)))))));
        bufp->chgBit(oldp+375,((1U & ((IData)(vlSelf->DotControl__DOT___11401_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                         & (~ (((IData)(vlSelf->DotControl__DOT___11397_) 
                                                & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11405_))))))));
        bufp->chgBit(oldp+376,(((IData)(vlSelf->DotControl__DOT___11401_) 
                                & (IData)(vlSelf->DotControl__DOT___11398_))));
        bufp->chgBit(oldp+377,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11401_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                             & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___11397_) 
                                                    & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11405_)))))) 
                                      | ((IData)(vlSelf->DotControl__DOT___11401_) 
                                         & (IData)(vlSelf->DotControl__DOT___11398_))))));
        bufp->chgBit(oldp+378,(vlSelf->DotControl__DOT___20557___DOT___3_));
        bufp->chgBit(oldp+379,(vlSelf->DotControl__DOT___20559___DOT___1_));
        bufp->chgBit(oldp+380,(vlSelf->DotControl__DOT___20560___DOT___1_));
        bufp->chgBit(oldp+381,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20393___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20557___DOT___3_))))));
        bufp->chgBit(oldp+382,(vlSelf->DotControl__DOT___20561___DOT___2_));
        bufp->chgBit(oldp+383,(vlSelf->DotControl__DOT___20562___DOT___1_));
        bufp->chgBit(oldp+384,(((~ (IData)(vlSelf->DotControl__DOT___20507___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20562___DOT___1_))));
        bufp->chgBit(oldp+385,(((~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11529_))));
        bufp->chgBit(oldp+386,(((~ (IData)(vlSelf->DotControl__DOT___20561___DOT___2_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_)) 
                                   & (IData)(vlSelf->DotControl__DOT___11529_)))));
        bufp->chgBit(oldp+387,(((IData)(vlSelf->DotControl__DOT___11585_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20511___DOT___1_)) 
                                   | ((IData)(vlSelf->DotControl__DOT___11521_) 
                                      & (IData)(vlSelf->DotControl__DOT___11533_))))));
        bufp->chgBit(oldp+388,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20511___DOT___1_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___11521_) 
                                         & (IData)(vlSelf->DotControl__DOT___11533_))))));
        bufp->chgBit(oldp+389,(vlSelf->DotControl__DOT___20568___DOT___1_));
        bufp->chgBit(oldp+390,(vlSelf->DotControl__DOT___20571___DOT___1_));
        bufp->chgBit(oldp+391,(vlSelf->DotControl__DOT___20573___DOT___1_));
        bufp->chgBit(oldp+392,(vlSelf->DotControl__DOT___20575___DOT___1_));
        bufp->chgBit(oldp+393,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20515___DOT___1_)) 
                                      | ((IData)(vlSelf->DotControl__DOT___11519_) 
                                         & (IData)(vlSelf->DotControl__DOT___11537_))))));
        bufp->chgBit(oldp+394,(vlSelf->DotControl__DOT___20577___DOT___2_));
        bufp->chgBit(oldp+395,(vlSelf->DotControl__DOT___20579___DOT___2_));
        bufp->chgBit(oldp+396,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___20534___DOT___2_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20531___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11549_))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20524___DOT___1_))))));
        bufp->chgBit(oldp+397,(vlSelf->DotControl__DOT___20580___DOT___2_));
        bufp->chgBit(oldp+398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20466___DOT___2_))))));
        bufp->chgBit(oldp+399,(vlSelf->DotControl__DOT___20581___DOT___2_));
        bufp->chgBit(oldp+400,(((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11427_))));
        bufp->chgBit(oldp+401,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11428_) 
                                          & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                            & (IData)(vlSelf->DotControl__DOT___11427_)))))));
        bufp->chgBit(oldp+402,((1U & ((IData)(vlSelf->DotControl__DOT___11423_) 
                                      | ((~ ((IData)(vlSelf->DotControl__DOT___11428_) 
                                             & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                         & (~ ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                               & (IData)(vlSelf->DotControl__DOT___11427_))))))));
        bufp->chgBit(oldp+403,(((IData)(vlSelf->DotControl__DOT___11419_) 
                                | (IData)(vlSelf->DotControl__DOT___11424_))));
        bufp->chgBit(oldp+404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | (~ ((IData)(vlSelf->DotControl__DOT___11423_) 
                                            | ((~ ((IData)(vlSelf->DotControl__DOT___11428_) 
                                                   & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                               & (~ 
                                                  ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11427_))))))))));
        bufp->chgBit(oldp+405,(vlSelf->DotControl__DOT___20590___DOT___1_));
        bufp->chgBit(oldp+406,(vlSelf->DotControl__DOT___20591___DOT___1_));
        bufp->chgBit(oldp+407,(vlSelf->DotControl__DOT___20924___DOT___1_));
        bufp->chgBit(oldp+408,(((~ (IData)(vlSelf->DotControl__DOT___11549_)) 
                                & (IData)(vlSelf->DotControl__DOT___20924___DOT___1_))));
        bufp->chgBit(oldp+409,(((~ (IData)(vlSelf->DotControl__DOT___20530___DOT___2_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___11549_)) 
                                   & (IData)(vlSelf->DotControl__DOT___20924___DOT___1_)))));
        bufp->chgBit(oldp+410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___11606_))))));
        bufp->chgBit(oldp+411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11608_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___11606_)))))));
        bufp->chgBit(oldp+412,(vlSelf->DotControl__DOT___20595___DOT___01_));
        bufp->chgBit(oldp+413,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11549_)))));
        bufp->chgBit(oldp+414,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20531___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11549_))))));
        bufp->chgBit(oldp+415,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20590___DOT___1_)))));
        bufp->chgBit(oldp+416,(((~ (IData)(vlSelf->DotControl__DOT___20581___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11614_))));
        bufp->chgBit(oldp+417,(((~ (IData)(vlSelf->DotControl__DOT___20595___DOT___01_)) 
                                & (IData)(vlSelf->DotControl__DOT___11614_))));
        bufp->chgBit(oldp+418,(vlSelf->DotControl__DOT___20597___DOT___2_));
        bufp->chgBit(oldp+419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20580___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11616_)))));
        bufp->chgBit(oldp+420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20580___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20597___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11616_))))));
        bufp->chgBit(oldp+421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20597___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11616_)))));
        bufp->chgBit(oldp+422,(vlSelf->DotControl__DOT___20600___DOT___1_));
        bufp->chgBit(oldp+423,(vlSelf->DotControl__DOT___20601___DOT___1_));
        bufp->chgBit(oldp+424,(vlSelf->DotControl__DOT___20604___DOT___1_));
        bufp->chgBit(oldp+425,(vlSelf->DotControl__DOT___20606___DOT___1_));
        bufp->chgBit(oldp+426,(vlSelf->DotControl__DOT___20608___DOT___1_));
        bufp->chgBit(oldp+427,(vlSelf->DotControl__DOT___20610___DOT___2_));
        bufp->chgBit(oldp+428,(((IData)(vlSelf->DotControl__DOT___11598_) 
                                | (IData)(vlSelf->DotControl__DOT___11631_))));
        bufp->chgBit(oldp+429,(vlSelf->DotControl__DOT___20613___DOT___1_));
        bufp->chgBit(oldp+430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_))))));
        bufp->chgBit(oldp+431,(vlSelf->DotControl__DOT___20615___DOT___1_));
        bufp->chgBit(oldp+432,(vlSelf->DotControl__DOT___20620___DOT___1_));
        bufp->chgBit(oldp+433,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20573___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11587_)))));
        bufp->chgBit(oldp+434,(vlSelf->DotControl__DOT___20621___DOT___1_));
        bufp->chgBit(oldp+435,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20554___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11584_)))));
        bufp->chgBit(oldp+436,(vlSelf->DotControl__DOT___20622___DOT___1_));
        bufp->chgBit(oldp+437,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___11398_) 
                                           & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11405_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)))))));
        bufp->chgBit(oldp+438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_))))));
        bufp->chgBit(oldp+439,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                & ((IData)(vlSelf->DotControl__DOT___11402_) 
                                   | (IData)(vlSelf->DotControl__DOT___11403_)))));
        bufp->chgBit(oldp+440,(((IData)(vlSelf->DotControl__DOT___11402_) 
                                | (IData)(vlSelf->DotControl__DOT___11403_))));
        bufp->chgBit(oldp+441,(((~ ((~ (((IData)(vlSelf->DotControl__DOT___11398_) 
                                         & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                        & (IData)(vlSelf->DotControl__DOT___11405_))) 
                                    & ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_))))) 
                                & (IData)(vlSelf->DotControl__DOT___11402_))));
        bufp->chgBit(oldp+442,(vlSelf->DotControl__DOT___20625___DOT___2_));
        bufp->chgBit(oldp+443,(vlSelf->DotControl__DOT___20627___DOT___1_));
        bufp->chgBit(oldp+444,(vlSelf->DotControl__DOT___20628___DOT___1_));
        bufp->chgBit(oldp+445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20393___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_))))));
        bufp->chgBit(oldp+446,(vlSelf->DotControl__DOT___20629___DOT___2_));
        bufp->chgBit(oldp+447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20426___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20557___DOT___3_))))));
        bufp->chgBit(oldp+448,(vlSelf->DotControl__DOT___20630___DOT___2_));
        bufp->chgBit(oldp+449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20629___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20630___DOT___2_))))));
        bufp->chgBit(oldp+450,(vlSelf->DotControl__DOT___20632___DOT___1_));
        bufp->chgBit(oldp+451,(((~ (IData)(vlSelf->DotControl__DOT___20621___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11652_))));
        bufp->chgBit(oldp+452,(vlSelf->DotControl__DOT___20635___DOT___1_));
        bufp->chgBit(oldp+453,(vlSelf->DotControl__DOT___20636___DOT___1_));
        bufp->chgBit(oldp+454,(vlSelf->DotControl__DOT___20637___DOT___1_));
        bufp->chgBit(oldp+455,(vlSelf->DotControl__DOT___20638___DOT___1_));
        bufp->chgBit(oldp+456,(vlSelf->DotControl__DOT___20639___DOT___1_));
        bufp->chgBit(oldp+457,(((IData)(vlSelf->DotControl__DOT___20637___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11660_))));
        bufp->chgBit(oldp+458,(((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11663_))));
        bufp->chgBit(oldp+459,(vlSelf->DotControl__DOT___20646___DOT___1_));
        bufp->chgBit(oldp+460,(vlSelf->DotControl__DOT___20647___DOT___1_));
        bufp->chgBit(oldp+461,(vlSelf->DotControl__DOT___20648___DOT___1_));
        bufp->chgBit(oldp+462,(vlSelf->DotControl__DOT___20651___DOT___1_));
        bufp->chgBit(oldp+463,(vlSelf->DotControl__DOT___20652___DOT___1_));
        bufp->chgBit(oldp+464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20600___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20606___DOT___1_))))));
        bufp->chgBit(oldp+465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20595___DOT___01_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20581___DOT___2_))))));
        bufp->chgBit(oldp+466,(vlSelf->DotControl__DOT___20653___DOT___2_));
        bufp->chgBit(oldp+467,(((IData)(vlSelf->DotControl__DOT___11419_) 
                                & (IData)(vlSelf->DotControl__DOT___11424_))));
        bufp->chgBit(oldp+468,((((IData)(vlSelf->DotControl__DOT___11419_) 
                                 & (IData)(vlSelf->DotControl__DOT___11424_)) 
                                & (IData)(vlSelf->DotControl__DOT___11425_))));
        bufp->chgBit(oldp+469,(((IData)(vlSelf->DotControl__DOT___11420_) 
                                | (IData)(vlSelf->DotControl__DOT___11423_))));
        bufp->chgBit(oldp+470,((((IData)(vlSelf->DotControl__DOT___11420_) 
                                 | (IData)(vlSelf->DotControl__DOT___11423_)) 
                                | (IData)(vlSelf->DotControl__DOT___11426_))));
        bufp->chgBit(oldp+471,(((((IData)(vlSelf->DotControl__DOT___11420_) 
                                  | (IData)(vlSelf->DotControl__DOT___11423_)) 
                                 | (IData)(vlSelf->DotControl__DOT___11426_)) 
                                | (IData)(vlSelf->DotControl__DOT___11427_))));
        bufp->chgBit(oldp+472,(((IData)(vlSelf->DotControl__DOT___11424_) 
                                & (IData)(vlSelf->DotControl__DOT___11419_))));
        bufp->chgBit(oldp+473,(((IData)(vlSelf->DotControl__DOT___11425_) 
                                | ((IData)(vlSelf->DotControl__DOT___11424_) 
                                   & (IData)(vlSelf->DotControl__DOT___11419_)))));
        bufp->chgBit(oldp+474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | (~ ((((IData)(vlSelf->DotControl__DOT___11420_) 
                                              | (IData)(vlSelf->DotControl__DOT___11423_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11426_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11427_)))))));
        bufp->chgBit(oldp+475,(vlSelf->DotControl__DOT___20659___DOT___2_));
        bufp->chgBit(oldp+476,(vlSelf->DotControl__DOT___20660___DOT___1_));
        bufp->chgBit(oldp+477,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20659___DOT___2_))))));
        bufp->chgBit(oldp+478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20660___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20659___DOT___2_)))))));
        bufp->chgBit(oldp+479,(((~ (IData)(vlSelf->DotControl__DOT___20441___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11606_))));
        bufp->chgBit(oldp+480,((((~ (IData)(vlSelf->DotControl__DOT___20441___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11606_)) 
                                & (IData)(vlSelf->DotControl__DOT___11608_))));
        bufp->chgBit(oldp+481,(vlSelf->DotControl__DOT___20666___DOT___01_));
        bufp->chgBit(oldp+482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___11606_))))));
        bufp->chgBit(oldp+483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11608_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___11606_)))))));
        bufp->chgBit(oldp+484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11681_)))));
        bufp->chgBit(oldp+485,(((~ (IData)(vlSelf->DotControl__DOT___11683_)) 
                                & (IData)(vlSelf->DotControl__DOT___11673_))));
        bufp->chgBit(oldp+486,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11683_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20666___DOT___01_))))));
        bufp->chgBit(oldp+487,(vlSelf->DotControl__DOT___20668___DOT___2_));
        bufp->chgBit(oldp+488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20653___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11686_)))));
        bufp->chgBit(oldp+489,(vlSelf->DotControl__DOT___20671___DOT___1_));
        bufp->chgBit(oldp+490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20668___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11686_)))));
        bufp->chgBit(oldp+491,(((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11689_))));
        bufp->chgBit(oldp+492,(vlSelf->DotControl__DOT___20673___DOT___1_));
        bufp->chgBit(oldp+493,(vlSelf->DotControl__DOT___20674___DOT___1_));
        bufp->chgBit(oldp+494,(vlSelf->DotControl__DOT___20675___DOT___1_));
        bufp->chgBit(oldp+495,(((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20675___DOT___1_))));
        bufp->chgBit(oldp+496,(vlSelf->DotControl__DOT___20676___DOT___1_));
        bufp->chgBit(oldp+497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_))))));
        bufp->chgBit(oldp+498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)))))));
        bufp->chgBit(oldp+499,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_))))));
        bufp->chgBit(oldp+500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)))))));
        bufp->chgBit(oldp+501,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20675___DOT___1_))) 
                                      ^ (~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_))))));
        bufp->chgBit(oldp+502,(vlSelf->DotControl__DOT___20680___DOT___1_));
        bufp->chgBit(oldp+503,(vlSelf->DotControl__DOT___20681___DOT___1_));
        bufp->chgBit(oldp+504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20652___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20681___DOT___1_))))));
        bufp->chgBit(oldp+505,(vlSelf->DotControl__DOT___20683___DOT___1_));
        bufp->chgBit(oldp+506,(vlSelf->DotControl__DOT___20684___DOT___1_));
        bufp->chgBit(oldp+507,(vlSelf->DotControl__DOT___20685___DOT___1_));
        bufp->chgBit(oldp+508,(vlSelf->DotControl__DOT___20687___DOT___1_));
        bufp->chgBit(oldp+509,(vlSelf->DotControl__DOT___20688___DOT___1_));
        bufp->chgBit(oldp+510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20651___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20688___DOT___1_))))));
        bufp->chgBit(oldp+511,(((IData)(vlSelf->DotControl__DOT___11638_) 
                                | (IData)(vlSelf->DotControl__DOT___11709_))));
        bufp->chgBit(oldp+512,(((IData)(vlSelf->DotControl__DOT___11709_) 
                                & (IData)(vlSelf->DotControl__DOT___11638_))));
        bufp->chgBit(oldp+513,(vlSelf->DotControl__DOT___20694___DOT___2_));
        bufp->chgBit(oldp+514,(vlSelf->DotControl__DOT___20695___DOT___1_));
        bufp->chgBit(oldp+515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20646___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11592_)))));
        bufp->chgBit(oldp+516,(vlSelf->DotControl__DOT___20696___DOT___1_));
        bufp->chgBit(oldp+517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20635___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11662_)))));
        bufp->chgBit(oldp+518,(vlSelf->DotControl__DOT___20697___DOT___1_));
        bufp->chgBit(oldp+519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20632___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20622___DOT___1_))))));
        bufp->chgBit(oldp+520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20557___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11475_)))));
        bufp->chgBit(oldp+521,(vlSelf->DotControl__DOT___20698___DOT___2_));
        bufp->chgBit(oldp+522,(((IData)(vlSelf->DotControl__DOT___11397_) 
                                & (IData)(vlSelf->DotControl__DOT___11402_))));
        bufp->chgBit(oldp+523,((((IData)(vlSelf->DotControl__DOT___11397_) 
                                 & (IData)(vlSelf->DotControl__DOT___11402_)) 
                                & (IData)(vlSelf->DotControl__DOT___11403_))));
        bufp->chgBit(oldp+524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11405_)))));
        bufp->chgBit(oldp+525,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___11397_) 
                                           & (IData)(vlSelf->DotControl__DOT___11402_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11403_))) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11405_)))))));
        bufp->chgBit(oldp+526,(vlSelf->DotControl__DOT___20702___DOT___3_));
        bufp->chgBit(oldp+527,(vlSelf->DotControl__DOT___20703___DOT___1_));
        bufp->chgBit(oldp+528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20393___DOT___2_))))));
        bufp->chgBit(oldp+529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20426___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_))))));
        bufp->chgBit(oldp+530,(vlSelf->DotControl__DOT___20706___DOT___03_));
        bufp->chgBit(oldp+531,(vlSelf->DotControl__DOT___20706___DOT___01_));
        bufp->chgBit(oldp+532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20702___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_))))));
        bufp->chgBit(oldp+533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20393___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20702___DOT___3_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)))))));
        bufp->chgBit(oldp+534,(((~ (IData)(vlSelf->DotControl__DOT___20706___DOT___01_)) 
                                & (IData)(vlSelf->DotControl__DOT___11723_))));
        bufp->chgBit(oldp+535,(((~ (IData)(vlSelf->DotControl__DOT___20698___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11723_))));
        bufp->chgBit(oldp+536,(((~ (IData)(vlSelf->DotControl__DOT___20706___DOT___01_)) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___20698___DOT___2_)) 
                                   & (IData)(vlSelf->DotControl__DOT___11723_)))));
        bufp->chgBit(oldp+537,(vlSelf->DotControl__DOT___20709___DOT___1_));
        bufp->chgBit(oldp+538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20697___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20709___DOT___1_))))));
        bufp->chgBit(oldp+539,(vlSelf->DotControl__DOT___20711___DOT___1_));
        bufp->chgBit(oldp+540,(vlSelf->DotControl__DOT___20712___DOT___1_));
        bufp->chgBit(oldp+541,(vlSelf->DotControl__DOT___20713___DOT___1_));
        bufp->chgBit(oldp+542,(vlSelf->DotControl__DOT___20714___DOT___1_));
        bufp->chgBit(oldp+543,(((IData)(vlSelf->DotControl__DOT___20712___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11734_))));
        bufp->chgBit(oldp+544,(((~ (IData)(vlSelf->DotControl__DOT___20696___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11737_))));
        bufp->chgBit(oldp+545,(vlSelf->DotControl__DOT___20721___DOT___1_));
        bufp->chgBit(oldp+546,(vlSelf->DotControl__DOT___20723___DOT___1_));
        bufp->chgBit(oldp+547,(vlSelf->DotControl__DOT___20724___DOT___1_));
        bufp->chgBit(oldp+548,(vlSelf->DotControl__DOT___20726___DOT___1_));
        bufp->chgBit(oldp+549,(vlSelf->DotControl__DOT___20728___DOT___1_));
        bufp->chgBit(oldp+550,(vlSelf->DotControl__DOT___20729___DOT___1_));
        bufp->chgBit(oldp+551,(vlSelf->DotControl__DOT___20730___DOT___2_));
        bufp->chgBit(oldp+552,(vlSelf->DotControl__DOT___20733___DOT___1_));
        bufp->chgBit(oldp+553,(vlSelf->DotControl__DOT___20735___DOT___1_));
        bufp->chgBit(oldp+554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20683___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11625_)))));
        bufp->chgBit(oldp+555,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20680___DOT___1_))))));
        bufp->chgBit(oldp+556,(vlSelf->DotControl__DOT___20736___DOT___2_));
        bufp->chgBit(oldp+557,(((~ (IData)(vlSelf->DotControl__DOT___20666___DOT___01_)) 
                                & (IData)(vlSelf->DotControl__DOT___11673_))));
        bufp->chgBit(oldp+558,(vlSelf->DotControl__DOT___20737___DOT___2_));
        bufp->chgBit(oldp+559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20466___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___11606_))))));
        bufp->chgBit(oldp+560,(vlSelf->DotControl__DOT___20738___DOT___2_));
        bufp->chgBit(oldp+561,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11427_)))));
        bufp->chgBit(oldp+562,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11427_))) 
                                      & (~ (((IData)(vlSelf->DotControl__DOT___11419_) 
                                             & (IData)(vlSelf->DotControl__DOT___11424_)) 
                                            & (IData)(vlSelf->DotControl__DOT___11425_)))))));
        bufp->chgBit(oldp+563,(vlSelf->DotControl__DOT___20741___DOT___3_));
        bufp->chgBit(oldp+564,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_))))));
        bufp->chgBit(oldp+565,(vlSelf->DotControl__DOT___20744___DOT___2_));
        bufp->chgBit(oldp+566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20659___DOT___2_))))));
        bufp->chgBit(oldp+567,(vlSelf->DotControl__DOT___20745___DOT___2_));
        bufp->chgBit(oldp+568,(vlSelf->DotControl__DOT___20748___DOT___1_));
        bufp->chgBit(oldp+569,(vlSelf->DotControl__DOT___20750___DOT___1_));
        bufp->chgBit(oldp+570,(vlSelf->DotControl__DOT___20751___DOT___1_));
        bufp->chgBit(oldp+571,(vlSelf->DotControl__DOT___20752___DOT___1_));
        bufp->chgBit(oldp+572,(vlSelf->DotControl__DOT___20753___DOT___2_));
        bufp->chgBit(oldp+573,(vlSelf->DotControl__DOT___20754___DOT___2_));
        bufp->chgBit(oldp+574,(vlSelf->DotControl__DOT___20755___DOT___1_));
        bufp->chgBit(oldp+575,(vlSelf->DotControl__DOT___20756___DOT___2_));
        bufp->chgBit(oldp+576,(vlSelf->DotControl__DOT___20758___DOT___1_));
        bufp->chgBit(oldp+577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20736___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20758___DOT___1_))))));
        bufp->chgBit(oldp+578,(vlSelf->DotControl__DOT___20761___DOT___1_));
        bufp->chgBit(oldp+579,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_))))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20674___DOT___1_))))));
        bufp->chgBit(oldp+580,(vlSelf->DotControl__DOT___20762___DOT___1_));
        bufp->chgBit(oldp+581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20761___DOT___1_))))));
        bufp->chgBit(oldp+582,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_))))));
        bufp->chgBit(oldp+583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20761___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)))))));
        bufp->chgBit(oldp+584,(vlSelf->DotControl__DOT___20765___DOT___1_));
        bufp->chgBit(oldp+585,(vlSelf->DotControl__DOT___20769___DOT___1_));
        bufp->chgBit(oldp+586,(vlSelf->DotControl__DOT___20770___DOT___2_));
        bufp->chgBit(oldp+587,(vlSelf->DotControl__DOT___20773___DOT___1_));
        bufp->chgBit(oldp+588,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20773___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11752_)))));
        bufp->chgBit(oldp+589,(vlSelf->DotControl__DOT___20775___DOT___1_));
        bufp->chgBit(oldp+590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))));
        bufp->chgBit(oldp+591,(vlSelf->DotControl__DOT___20777___DOT___1_));
        bufp->chgBit(oldp+592,(vlSelf->DotControl__DOT___20782___DOT___1_));
        bufp->chgBit(oldp+593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20721___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20726___DOT___1_))))));
        bufp->chgBit(oldp+594,(vlSelf->DotControl__DOT___20783___DOT___1_));
        bufp->chgBit(oldp+595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20711___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11736_)))));
        bufp->chgBit(oldp+596,(vlSelf->DotControl__DOT___20793___DOT___1_));
        bufp->chgBit(oldp+597,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11475_)))));
        bufp->chgBit(oldp+598,(vlSelf->DotControl__DOT___20785___DOT___2_));
        bufp->chgBit(oldp+599,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___11401_))));
        bufp->chgBit(oldp+600,(vlSelf->DotControl__DOT___20788___DOT___2_));
        bufp->chgBit(oldp+601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20426___DOT___2_))))));
        bufp->chgBit(oldp+602,(vlSelf->DotControl__DOT___20789___DOT___2_));
        bufp->chgBit(oldp+603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20788___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20789___DOT___2_)))));
        bufp->chgBit(oldp+604,(vlSelf->DotControl__DOT___20791___DOT___1_));
        bufp->chgBit(oldp+605,(vlSelf->DotControl__DOT___20792___DOT___1_));
        bufp->chgBit(oldp+606,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20793___DOT___1_)))));
        bufp->chgBit(oldp+607,(((~ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___20793___DOT___1_))));
        bufp->chgBit(oldp+608,(((IData)(vlSelf->DotControl__DOT___20793___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_))));
        bufp->chgBit(oldp+609,(vlSelf->DotControl__DOT___20796___DOT___1_));
        bufp->chgBit(oldp+610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20557___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11518_)))));
        bufp->chgBit(oldp+611,(vlSelf->DotControl__DOT___20797___DOT___2_));
        bufp->chgBit(oldp+612,(vlSelf->DotControl__DOT___20799___DOT___1_));
        bufp->chgBit(oldp+613,(((~ (IData)(vlSelf->DotControl__DOT___20797___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___20799___DOT___1_))));
        bufp->chgBit(oldp+614,(((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11819_))));
        bufp->chgBit(oldp+615,(vlSelf->DotControl__DOT___20804___DOT___1_));
        bufp->chgBit(oldp+616,(vlSelf->DotControl__DOT___20806___DOT___1_));
        bufp->chgBit(oldp+617,(vlSelf->DotControl__DOT___20807___DOT___1_));
        bufp->chgBit(oldp+618,(vlSelf->DotControl__DOT___20810___DOT___2_));
        bufp->chgBit(oldp+619,(vlSelf->DotControl__DOT___20813___DOT___1_));
        bufp->chgBit(oldp+620,(((~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11831_))));
        bufp->chgBit(oldp+621,(vlSelf->DotControl__DOT___20816___DOT___1_));
        bufp->chgBit(oldp+622,(vlSelf->DotControl__DOT___20817___DOT___1_));
        bufp->chgBit(oldp+623,(vlSelf->DotControl__DOT___20818___DOT___1_));
        bufp->chgBit(oldp+624,(vlSelf->DotControl__DOT___20820___DOT___1_));
        bufp->chgBit(oldp+625,(vlSelf->DotControl__DOT___20821___DOT___1_));
        bufp->chgBit(oldp+626,(vlSelf->DotControl__DOT___20822___DOT___1_));
        bufp->chgBit(oldp+627,(((~ (IData)(vlSelf->DotControl__DOT___20765___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11778_))));
        bufp->chgBit(oldp+628,(vlSelf->DotControl__DOT___20823___DOT___2_));
        bufp->chgBit(oldp+629,(vlSelf->DotControl__DOT___20824___DOT___1_));
        bufp->chgBit(oldp+630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20750___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11775_)))));
        bufp->chgBit(oldp+631,(((~ (IData)(vlSelf->DotControl__DOT___20738___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11765_))));
        bufp->chgBit(oldp+632,(vlSelf->DotControl__DOT___20825___DOT___2_));
        bufp->chgBit(oldp+633,(vlSelf->DotControl__DOT___20826___DOT___1_));
        bufp->chgBit(oldp+634,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                & (IData)(vlSelf->DotControl__DOT___11423_))));
        bufp->chgBit(oldp+635,(vlSelf->DotControl__DOT___20829___DOT___2_));
        bufp->chgBit(oldp+636,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20741___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20534___DOT___1_)))));
        bufp->chgBit(oldp+637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11761_)))));
        bufp->chgBit(oldp+638,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20829___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11761_))))));
        bufp->chgBit(oldp+639,(vlSelf->DotControl__DOT___20832___DOT___1_));
        bufp->chgBit(oldp+640,(vlSelf->DotControl__DOT___20833___DOT___1_));
        bufp->chgBit(oldp+641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20825___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20833___DOT___1_))))));
        bufp->chgBit(oldp+642,(vlSelf->DotControl__DOT___20836___DOT___1_));
        bufp->chgBit(oldp+643,(((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11606_))));
        bufp->chgBit(oldp+644,(vlSelf->DotControl__DOT___20837___DOT___2_));
        bufp->chgBit(oldp+645,(vlSelf->DotControl__DOT___20838___DOT___1_));
        bufp->chgBit(oldp+646,(vlSelf->DotControl__DOT___20840___DOT___1_));
        bufp->chgBit(oldp+647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20754___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20756___DOT___2_))))));
        bufp->chgBit(oldp+648,(vlSelf->DotControl__DOT___20846___DOT___1_));
        bufp->chgBit(oldp+649,(vlSelf->DotControl__DOT___20852___DOT___1_));
        bufp->chgBit(oldp+650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20756___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20754___DOT___2_))))));
        bufp->chgBit(oldp+651,(vlSelf->DotControl__DOT___20853___DOT___2_));
        bufp->chgBit(oldp+652,(vlSelf->DotControl__DOT___20854___DOT___1_));
        bufp->chgBit(oldp+653,(vlSelf->DotControl__DOT___20855___DOT___1_));
        bufp->chgBit(oldp+654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20855___DOT___1_))))));
        bufp->chgBit(oldp+655,(vlSelf->DotControl__DOT___20859___DOT___1_));
        bufp->chgBit(oldp+656,(vlSelf->DotControl__DOT___20862___DOT___1_));
        bufp->chgBit(oldp+657,(vlSelf->DotControl__DOT___20863___DOT___1_));
        bufp->chgBit(oldp+658,(vlSelf->DotControl__DOT___20864___DOT___1_));
        bufp->chgBit(oldp+659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___1_))))));
        bufp->chgBit(oldp+660,(((IData)(vlSelf->DotControl__DOT___11798_) 
                                | (IData)(vlSelf->DotControl__DOT___11883_))));
        bufp->chgBit(oldp+661,(vlSelf->DotControl__DOT___20871___DOT___1_));
        bufp->chgBit(oldp+662,(vlSelf->DotControl__DOT___20872___DOT___1_));
        bufp->chgBit(oldp+663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11743_)))));
        bufp->chgBit(oldp+664,(vlSelf->DotControl__DOT___20873___DOT___1_));
        bufp->chgBit(oldp+665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20804___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20813___DOT___1_))))));
        bufp->chgBit(oldp+666,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___20793___DOT___1_))) 
                                & (IData)(vlSelf->DotControl__DOT___11818_))));
        bufp->chgBit(oldp+667,(vlSelf->DotControl__DOT___20874___DOT___2_));
        bufp->chgBit(oldp+668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20791___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20785___DOT___2_))))));
        bufp->chgBit(oldp+669,(vlSelf->DotControl__DOT___20875___DOT___2_));
        bufp->chgBit(oldp+670,(vlSelf->DotControl__DOT___20876___DOT___1_));
        bufp->chgBit(oldp+671,(((IData)(vlSelf->DotControl__DOT___20562___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11803_))));
        bufp->chgBit(oldp+672,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20394___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_))))));
        bufp->chgBit(oldp+673,(vlSelf->DotControl__DOT___20878___DOT___2_));
        bufp->chgBit(oldp+674,(((IData)(vlSelf->DotControl__DOT___20876___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11895_))));
        bufp->chgBit(oldp+675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11897_)))));
        bufp->chgBit(oldp+676,(vlSelf->DotControl__DOT___20884___DOT___1_));
        bufp->chgBit(oldp+677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11518_)))));
        bufp->chgBit(oldp+678,(vlSelf->DotControl__DOT___20885___DOT___2_));
        bufp->chgBit(oldp+679,(vlSelf->DotControl__DOT___20886___DOT___2_));
        bufp->chgBit(oldp+680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20886___DOT___2_))))));
        bufp->chgBit(oldp+681,(vlSelf->DotControl__DOT___20888___DOT___1_));
        bufp->chgBit(oldp+682,(vlSelf->DotControl__DOT___20891___DOT___1_));
        bufp->chgBit(oldp+683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20874___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_))))));
        bufp->chgBit(oldp+684,(vlSelf->DotControl__DOT___20894___DOT___1_));
        bufp->chgBit(oldp+685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20796___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11817_)))));
        bufp->chgBit(oldp+686,(vlSelf->DotControl__DOT___20897___DOT___1_));
        bufp->chgBit(oldp+687,(vlSelf->DotControl__DOT___20898___DOT___1_));
        bufp->chgBit(oldp+688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11917_)))));
        bufp->chgBit(oldp+689,(((~ (IData)(vlSelf->DotControl__DOT___20873___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11922_))));
        bufp->chgBit(oldp+690,(vlSelf->DotControl__DOT___20908___DOT___1_));
        bufp->chgBit(oldp+691,(vlSelf->DotControl__DOT___20910___DOT___1_));
        bufp->chgBit(oldp+692,(vlSelf->DotControl__DOT___20911___DOT___1_));
        bufp->chgBit(oldp+693,(vlSelf->DotControl__DOT___20912___DOT___2_));
        bufp->chgBit(oldp+694,(vlSelf->DotControl__DOT___20915___DOT___1_));
        bufp->chgBit(oldp+695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20733___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20821___DOT___1_))))));
        bufp->chgBit(oldp+696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___20821___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20733___DOT___1_)))))));
        bufp->chgBit(oldp+697,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20821___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20733___DOT___1_))))));
        bufp->chgBit(oldp+698,(((IData)(vlSelf->DotControl__DOT___11874_) 
                                & (IData)(vlSelf->DotControl__DOT___11781_))));
        bufp->chgBit(oldp+699,(vlSelf->DotControl__DOT___20919___DOT___2_));
        bufp->chgBit(oldp+700,(((~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11861_))));
        bufp->chgBit(oldp+701,(vlSelf->DotControl__DOT___20920___DOT___2_));
        bufp->chgBit(oldp+702,(((IData)(vlSelf->DotControl__DOT___11852_) 
                                & (IData)(vlSelf->DotControl__DOT___11858_))));
        bufp->chgBit(oldp+703,(vlSelf->DotControl__DOT___20921___DOT___2_));
        bufp->chgBit(oldp+704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20832___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20826___DOT___1_))))));
        bufp->chgBit(oldp+705,(vlSelf->DotControl__DOT___20922___DOT___2_));
        bufp->chgBit(oldp+706,(vlSelf->DotControl__DOT___20923___DOT___1_));
        bufp->chgBit(oldp+707,(((IData)(vlSelf->DotControl__DOT___20924___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11844_))));
        bufp->chgBit(oldp+708,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20441___DOT___1_))))));
        bufp->chgBit(oldp+709,(vlSelf->DotControl__DOT___20925___DOT___2_));
        bufp->chgBit(oldp+710,(((IData)(vlSelf->DotControl__DOT___20923___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11942_))));
        bufp->chgBit(oldp+711,((1U ^ ((IData)(vlSelf->DotControl__DOT___20922___DOT___2_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___11944_)))));
        bufp->chgBit(oldp+712,(vlSelf->DotControl__DOT___20932___DOT___1_));
        bufp->chgBit(oldp+713,(vlSelf->DotControl__DOT___20933___DOT___1_));
        bufp->chgBit(oldp+714,(vlSelf->DotControl__DOT___20934___DOT___2_));
        bufp->chgBit(oldp+715,(vlSelf->DotControl__DOT___20936___DOT___1_));
        bufp->chgBit(oldp+716,(vlSelf->DotControl__DOT___20937___DOT___1_));
        bufp->chgBit(oldp+717,(vlSelf->DotControl__DOT___20938___DOT___1_));
        bufp->chgBit(oldp+718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20921___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_))))));
        bufp->chgBit(oldp+719,(vlSelf->DotControl__DOT___20941___DOT___1_));
        bufp->chgBit(oldp+720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20840___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20836___DOT___1_))))));
        bufp->chgBit(oldp+721,(vlSelf->DotControl__DOT___20942___DOT___2_));
        bufp->chgBit(oldp+722,(vlSelf->DotControl__DOT___20943___DOT___1_));
        bufp->chgBit(oldp+723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20942___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)))));
        bufp->chgBit(oldp+724,(vlSelf->DotControl__DOT___20945___DOT___1_));
        bufp->chgBit(oldp+725,(((IData)(vlSelf->DotControl__DOT___11868_) 
                                | (IData)(vlSelf->DotControl__DOT___11964_))));
        bufp->chgBit(oldp+726,(vlSelf->DotControl__DOT___20952___DOT___1_));
        bufp->chgBit(oldp+727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20920___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20952___DOT___1_))))));
        bufp->chgBit(oldp+728,(vlSelf->DotControl__DOT___20955___DOT___1_));
        bufp->chgBit(oldp+729,(vlSelf->DotControl__DOT___20956___DOT___1_));
        bufp->chgBit(oldp+730,(vlSelf->DotControl__DOT___20958___DOT___2_));
        bufp->chgBit(oldp+731,(vlSelf->DotControl__DOT___20959___DOT___1_));
        bufp->chgBit(oldp+732,(((IData)(vlSelf->DotControl__DOT___11934_) 
                                & (IData)(vlSelf->DotControl__DOT___11978_))));
        bufp->chgBit(oldp+733,(vlSelf->DotControl__DOT___20964___DOT___1_));
        bufp->chgBit(oldp+734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))));
        bufp->chgBit(oldp+735,(vlSelf->DotControl__DOT___20969___DOT___1_));
        bufp->chgBit(oldp+736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_))))));
        bufp->chgBit(oldp+737,(((~ (IData)(vlSelf->DotControl__DOT___20863___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11977_))));
        bufp->chgBit(oldp+738,(vlSelf->DotControl__DOT___20970___DOT___2_));
        bufp->chgBit(oldp+739,(((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___11970_))));
        bufp->chgBit(oldp+740,(vlSelf->DotControl__DOT___20971___DOT___2_));
        bufp->chgBit(oldp+741,(vlSelf->DotControl__DOT___20972___DOT___2_));
        bufp->chgBit(oldp+742,(vlSelf->DotControl__DOT___20973___DOT___1_));
        bufp->chgBit(oldp+743,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20922___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11944_))))));
        bufp->chgBit(oldp+744,(vlSelf->DotControl__DOT___20975___DOT___1_));
        bufp->chgBit(oldp+745,(((IData)(vlSelf->DotControl__DOT___20975___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11942_))));
        bufp->chgBit(oldp+746,(vlSelf->DotControl__DOT___20978___DOT___1_));
        bufp->chgBit(oldp+747,(vlSelf->DotControl__DOT___20979___DOT___1_));
        bufp->chgBit(oldp+748,(vlSelf->DotControl__DOT___20980___DOT___1_));
        bufp->chgBit(oldp+749,(vlSelf->DotControl__DOT___20981___DOT___1_));
        bufp->chgBit(oldp+750,(((IData)(vlSelf->DotControl__DOT___20979___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11997_))));
        bufp->chgBit(oldp+751,(vlSelf->DotControl__DOT___20985___DOT___1_));
        bufp->chgBit(oldp+752,(vlSelf->DotControl__DOT___20988___DOT___1_));
        bufp->chgBit(oldp+753,(((~ (IData)(vlSelf->DotControl__DOT___20945___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11866_))));
        bufp->chgBit(oldp+754,(vlSelf->DotControl__DOT___20989___DOT___2_));
        bufp->chgBit(oldp+755,(vlSelf->DotControl__DOT___20990___DOT___1_));
        bufp->chgBit(oldp+756,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20936___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___1_))))));
        bufp->chgBit(oldp+757,(vlSelf->DotControl__DOT___20991___DOT___1_));
        bufp->chgBit(oldp+758,(((~ (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12009_))));
        bufp->chgBit(oldp+759,(((~ (IData)(vlSelf->DotControl__DOT___20990___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12011_))));
        bufp->chgBit(oldp+760,(vlSelf->DotControl__DOT___20998___DOT___1_));
        bufp->chgBit(oldp+761,(vlSelf->DotControl__DOT___21002___DOT___1_));
        bufp->chgBit(oldp+762,(vlSelf->DotControl__DOT___21003___DOT___1_));
        bufp->chgBit(oldp+763,(((~ (IData)(vlSelf->DotControl__DOT___20941___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11963_))));
        bufp->chgBit(oldp+764,(vlSelf->DotControl__DOT___21004___DOT___2_));
        bufp->chgBit(oldp+765,(vlSelf->DotControl__DOT___21005___DOT___1_));
        bufp->chgBit(oldp+766,(vlSelf->DotControl__DOT___21006___DOT___1_));
        bufp->chgBit(oldp+767,(vlSelf->DotControl__DOT___21007___DOT___1_));
        bufp->chgBit(oldp+768,(vlSelf->DotControl__DOT___21008___DOT___1_));
        bufp->chgBit(oldp+769,(vlSelf->DotControl__DOT___21009___DOT___1_));
        bufp->chgBit(oldp+770,(vlSelf->DotControl__DOT___21011___DOT___1_));
        bufp->chgBit(oldp+771,(vlSelf->DotControl__DOT___21012___DOT___1_));
        bufp->chgBit(oldp+772,(vlSelf->DotControl__DOT___21016___DOT___1_));
        bufp->chgBit(oldp+773,(vlSelf->DotControl__DOT___21017___DOT___1_));
        bufp->chgBit(oldp+774,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20908___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11829_)))));
        bufp->chgBit(oldp+775,(vlSelf->DotControl__DOT___21018___DOT___1_));
        bufp->chgBit(oldp+776,(vlSelf->DotControl__DOT___21021___DOT___1_));
        bufp->chgBit(oldp+777,(((IData)(vlSelf->DotControl__DOT___21021___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___11895_))));
        bufp->chgBit(oldp+778,(vlSelf->DotControl__DOT___21025___DOT___1_));
        bufp->chgBit(oldp+779,(vlSelf->DotControl__DOT___21026___DOT___1_));
        bufp->chgBit(oldp+780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___11590_)))));
        bufp->chgBit(oldp+781,(vlSelf->DotControl__DOT___21027___DOT___2_));
        bufp->chgBit(oldp+782,(((~ (IData)(vlSelf->DotControl__DOT___21027___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___21026___DOT___1_))));
        bufp->chgBit(oldp+783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20703___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___11518_))))));
        bufp->chgBit(oldp+784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21027___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20703___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___11518_)))))));
        bufp->chgBit(oldp+785,(vlSelf->DotControl__DOT___21031___DOT___1_));
        bufp->chgBit(oldp+786,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21031___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12039_)))));
        bufp->chgBit(oldp+787,(vlSelf->DotControl__DOT___21034___DOT___1_));
        bufp->chgBit(oldp+788,(vlSelf->DotControl__DOT___21034___DOT___2_));
        bufp->chgBit(oldp+789,(vlSelf->DotControl__DOT___21036___DOT___1_));
        bufp->chgBit(oldp+790,(((~ (IData)(vlSelf->DotControl__DOT___20898___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11825_))));
        bufp->chgBit(oldp+791,(vlSelf->DotControl__DOT___21037___DOT___2_));
        bufp->chgBit(oldp+792,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20888___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20884___DOT___1_))))));
        bufp->chgBit(oldp+793,(vlSelf->DotControl__DOT___21040___DOT___1_));
        bufp->chgBit(oldp+794,(vlSelf->DotControl__DOT___21043___DOT___2_));
        bufp->chgBit(oldp+795,(vlSelf->DotControl__DOT___21044___DOT___1_));
        bufp->chgBit(oldp+796,(vlSelf->DotControl__DOT___21045___DOT___1_));
        bufp->chgBit(oldp+797,(vlSelf->DotControl__DOT___21046___DOT___1_));
        bufp->chgBit(oldp+798,(vlSelf->DotControl__DOT___21047___DOT___1_));
        bufp->chgBit(oldp+799,(vlSelf->DotControl__DOT___21048___DOT___1_));
        bufp->chgBit(oldp+800,(vlSelf->DotControl__DOT___21049___DOT___1_));
        bufp->chgBit(oldp+801,(vlSelf->DotControl__DOT___21050___DOT___1_));
        bufp->chgBit(oldp+802,(((IData)(vlSelf->DotControl__DOT___12067_) 
                                & (IData)(vlSelf->DotControl__DOT___21018___DOT___1_))));
        bufp->chgBit(oldp+803,(vlSelf->DotControl__DOT___21054___DOT___1_));
        bufp->chgBit(oldp+804,(((~ (IData)(vlSelf->DotControl__DOT___20894___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___11916_))));
        bufp->chgBit(oldp+805,(vlSelf->DotControl__DOT___21055___DOT___2_));
        bufp->chgBit(oldp+806,(vlSelf->DotControl__DOT___21056___DOT___1_));
        bufp->chgBit(oldp+807,(vlSelf->DotControl__DOT___21057___DOT___1_));
        bufp->chgBit(oldp+808,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21054___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21057___DOT___1_))))));
        bufp->chgBit(oldp+809,(vlSelf->DotControl__DOT___21060___DOT___1_));
        bufp->chgBit(oldp+810,(vlSelf->DotControl__DOT___21061___DOT___1_));
        bufp->chgBit(oldp+811,(vlSelf->DotControl__DOT___21062___DOT___1_));
        bufp->chgBit(oldp+812,(vlSelf->DotControl__DOT___21065___DOT___1_));
        bufp->chgBit(oldp+813,(((IData)(vlSelf->DotControl__DOT___11932_) 
                                & (IData)(vlSelf->DotControl__DOT___11930_))));
        bufp->chgBit(oldp+814,(vlSelf->DotControl__DOT___21066___DOT___2_));
        bufp->chgBit(oldp+815,(((IData)(vlSelf->DotControl__DOT___11930_) 
                                & (IData)(vlSelf->DotControl__DOT___11932_))));
        bufp->chgBit(oldp+816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21016___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12083_)))));
        bufp->chgBit(oldp+817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12085_)))));
        bufp->chgBit(oldp+818,(vlSelf->DotControl__DOT___21075___DOT___2_));
        bufp->chgBit(oldp+819,(vlSelf->DotControl__DOT___21076___DOT___1_));
        bufp->chgBit(oldp+820,(vlSelf->DotControl__DOT___21077___DOT___1_));
        bufp->chgBit(oldp+821,(vlSelf->DotControl__DOT___21078___DOT___1_));
        bufp->chgBit(oldp+822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___21021___DOT___1_) 
                                            & (IData)(vlSelf->DotControl__DOT___11895_)))))));
        bufp->chgBit(oldp+823,((1U & (~ (IData)(vlSelf->DotControl__DOT___12038_)))));
        bufp->chgBit(oldp+824,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)) 
                                    & (~ ((IData)(vlSelf->DotControl__DOT___21021___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11895_))))) 
                                & (IData)(vlSelf->DotControl__DOT___12038_))));
        bufp->chgBit(oldp+825,(((~ (IData)(vlSelf->DotControl__DOT___12038_)) 
                                & (IData)(vlSelf->DotControl__DOT___12035_))));
        bufp->chgBit(oldp+826,(vlSelf->DotControl__DOT___21082___DOT___1_));
        bufp->chgBit(oldp+827,(vlSelf->DotControl__DOT___21083___DOT___1_));
        bufp->chgBit(oldp+828,(vlSelf->DotControl__DOT___21084___DOT___1_));
        bufp->chgBit(oldp+829,(((IData)(vlSelf->DotControl__DOT___21082___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___12099_))));
        bufp->chgBit(oldp+830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12094_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12101_)))));
        bufp->chgBit(oldp+831,(vlSelf->DotControl__DOT___21090___DOT___1_));
        bufp->chgBit(oldp+832,(vlSelf->DotControl__DOT___21091___DOT___1_));
        bufp->chgBit(oldp+833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21043___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_))))));
        bufp->chgBit(oldp+834,(vlSelf->DotControl__DOT___21093___DOT___1_));
        bufp->chgBit(oldp+835,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21027___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20703___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___11518_))))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21025___DOT___1_))))));
        bufp->chgBit(oldp+836,(vlSelf->DotControl__DOT___21094___DOT___1_));
        bufp->chgBit(oldp+837,(vlSelf->DotControl__DOT___21095___DOT___1_));
        bufp->chgBit(oldp+838,(vlSelf->DotControl__DOT___21096___DOT___1_));
        bufp->chgBit(oldp+839,(vlSelf->DotControl__DOT___21098___DOT___1_));
        bufp->chgBit(oldp+840,(vlSelf->DotControl__DOT___21099___DOT___1_));
        bufp->chgBit(oldp+841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21043___DOT___2_))))));
        bufp->chgBit(oldp+842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21043___DOT___2_)))))));
        bufp->chgBit(oldp+843,(vlSelf->DotControl__DOT___21102___DOT___1_));
        bufp->chgBit(oldp+844,(vlSelf->DotControl__DOT___21103___DOT___1_));
        bufp->chgBit(oldp+845,(vlSelf->DotControl__DOT___21105___DOT___1_));
        bufp->chgBit(oldp+846,(vlSelf->DotControl__DOT___21104___DOT___2_));
        bufp->chgBit(oldp+847,(vlSelf->DotControl__DOT___21107___DOT___1_));
        bufp->chgBit(oldp+848,(vlSelf->DotControl__DOT___21110___DOT___1_));
        bufp->chgBit(oldp+849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21049___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21047___DOT___1_))))));
        bufp->chgBit(oldp+850,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21047___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21049___DOT___1_))))));
        bufp->chgBit(oldp+851,(vlSelf->DotControl__DOT___21112___DOT___1_));
        bufp->chgBit(oldp+852,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21112___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12120_)))));
        bufp->chgBit(oldp+853,(vlSelf->DotControl__DOT___21118___DOT___1_));
        bufp->chgBit(oldp+854,(vlSelf->DotControl__DOT___21119___DOT___1_));
        bufp->chgBit(oldp+855,(vlSelf->DotControl__DOT___21121___DOT___1_));
        bufp->chgBit(oldp+856,(vlSelf->DotControl__DOT___21123___DOT___1_));
        bufp->chgBit(oldp+857,(vlSelf->DotControl__DOT___21123___DOT___2_));
        bufp->chgBit(oldp+858,(vlSelf->DotControl__DOT___21126___DOT___1_));
        bufp->chgBit(oldp+859,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12029_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___2_))))));
        bufp->chgBit(oldp+860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21002___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21007___DOT___1_))))));
        bufp->chgBit(oldp+861,(((~ (IData)(vlSelf->DotControl__DOT___20973___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12002_))));
        bufp->chgBit(oldp+862,(vlSelf->DotControl__DOT___21128___DOT___2_));
        bufp->chgBit(oldp+863,(vlSelf->DotControl__DOT___21129___DOT___1_));
        bufp->chgBit(oldp+864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20925___DOT___2_)) 
                                      & (~ ((IData)(vlSelf->DotControl__DOT___20975___DOT___1_) 
                                            & (IData)(vlSelf->DotControl__DOT___11942_)))))));
        bufp->chgBit(oldp+865,((1U & (~ (IData)(vlSelf->DotControl__DOT___11992_)))));
        bufp->chgBit(oldp+866,(((~ ((~ (IData)(vlSelf->DotControl__DOT___20925___DOT___2_)) 
                                    & (~ ((IData)(vlSelf->DotControl__DOT___20975___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11942_))))) 
                                & (IData)(vlSelf->DotControl__DOT___11992_))));
        bufp->chgBit(oldp+867,(((~ (IData)(vlSelf->DotControl__DOT___11992_)) 
                                & (IData)(vlSelf->DotControl__DOT___11989_))));
        bufp->chgBit(oldp+868,(vlSelf->DotControl__DOT___21133___DOT___1_));
        bufp->chgBit(oldp+869,(vlSelf->DotControl__DOT___21134___DOT___1_));
        bufp->chgBit(oldp+870,(vlSelf->DotControl__DOT___21135___DOT___1_));
        bufp->chgBit(oldp+871,(((IData)(vlSelf->DotControl__DOT___21133___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___12150_))));
        bufp->chgBit(oldp+872,(vlSelf->DotControl__DOT___21139___DOT___1_));
        bufp->chgBit(oldp+873,(vlSelf->DotControl__DOT___21140___DOT___1_));
        bufp->chgBit(oldp+874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21129___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20985___DOT___1_))))));
        bufp->chgBit(oldp+875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20985___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21129___DOT___1_))))));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___21142___DOT___1_));
        bufp->chgBit(oldp+877,(vlSelf->DotControl__DOT___21143___DOT___1_));
        bufp->chgBit(oldp+878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12008_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))));
        bufp->chgBit(oldp+879,(vlSelf->DotControl__DOT___21144___DOT___1_));
        bufp->chgBit(oldp+880,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20980___DOT___1_))))));
        bufp->chgBit(oldp+881,(vlSelf->DotControl__DOT___21145___DOT___1_));
        bufp->chgBit(oldp+882,(vlSelf->DotControl__DOT___21146___DOT___1_));
        bufp->chgBit(oldp+883,(vlSelf->DotControl__DOT___21148___DOT___1_));
        bufp->chgBit(oldp+884,(vlSelf->DotControl__DOT___21149___DOT___1_));
        bufp->chgBit(oldp+885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21144___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21149___DOT___1_))))));
        bufp->chgBit(oldp+886,(((~ (IData)(vlSelf->DotControl__DOT___21143___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12165_))));
        bufp->chgBit(oldp+887,(vlSelf->DotControl__DOT___21153___DOT___1_));
        bufp->chgBit(oldp+888,(vlSelf->DotControl__DOT___21155___DOT___1_));
        bufp->chgBit(oldp+889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21128___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21155___DOT___1_))))));
        bufp->chgBit(oldp+890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20998___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20989___DOT___2_))))));
        bufp->chgBit(oldp+891,(vlSelf->DotControl__DOT___21160___DOT___1_));
        bufp->chgBit(oldp+892,(vlSelf->DotControl__DOT___21161___DOT___1_));
        bufp->chgBit(oldp+893,(vlSelf->DotControl__DOT___21162___DOT___1_));
        bufp->chgBit(oldp+894,(vlSelf->DotControl__DOT___21163___DOT___1_));
        bufp->chgBit(oldp+895,(vlSelf->DotControl__DOT___21164___DOT___1_));
        bufp->chgBit(oldp+896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21007___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___1_))))));
        bufp->chgBit(oldp+897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21164___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21007___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___1_)))))));
        bufp->chgBit(oldp+898,(vlSelf->DotControl__DOT___21166___DOT___1_));
        bufp->chgBit(oldp+899,(vlSelf->DotControl__DOT___21168___DOT___1_));
        bufp->chgBit(oldp+900,(vlSelf->DotControl__DOT___21169___DOT___1_));
        bufp->chgBit(oldp+901,(((~ (IData)(vlSelf->DotControl__DOT___21126___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12184_))));
        bufp->chgBit(oldp+902,(((IData)(vlSelf->DotControl__DOT___12139_) 
                                & (IData)(vlSelf->DotControl__DOT___12186_))));
        bufp->chgBit(oldp+903,(vlSelf->DotControl__DOT___21174___DOT___1_));
        bufp->chgBit(oldp+904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))));
        bufp->chgBit(oldp+905,(vlSelf->DotControl__DOT___21179___DOT___1_));
        bufp->chgBit(oldp+906,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_))))));
        bufp->chgBit(oldp+907,(((IData)(vlSelf->DotControl__DOT___12129_) 
                                | (IData)(vlSelf->DotControl__DOT___12131_))));
        bufp->chgBit(oldp+908,(vlSelf->DotControl__DOT___21181___DOT___1_));
        bufp->chgBit(oldp+909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21090___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_))))));
        bufp->chgBit(oldp+910,(vlSelf->DotControl__DOT___21183___DOT___1_));
        bufp->chgBit(oldp+911,(vlSelf->DotControl__DOT___21184___DOT___1_));
        bufp->chgBit(oldp+912,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11518_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___11590_))))));
        bufp->chgBit(oldp+913,(((IData)(vlSelf->DotControl__DOT___11804_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___11590_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___11518_))))));
        bufp->chgBit(oldp+914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11590_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___11518_))))));
        bufp->chgBit(oldp+915,(vlSelf->DotControl__DOT___21188___DOT___1_));
        bufp->chgBit(oldp+916,(vlSelf->DotControl__DOT___21189___DOT___2_));
        bufp->chgBit(oldp+917,(vlSelf->DotControl__DOT___21190___DOT___1_));
        bufp->chgBit(oldp+918,(vlSelf->DotControl__DOT___21191___DOT___1_));
        bufp->chgBit(oldp+919,(vlSelf->DotControl__DOT___21192___DOT___1_));
        bufp->chgBit(oldp+920,(vlSelf->DotControl__DOT___21193___DOT___1_));
        bufp->chgBit(oldp+921,(vlSelf->DotControl__DOT___21194___DOT___1_));
        bufp->chgBit(oldp+922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21094___DOT___1_))))));
        bufp->chgBit(oldp+923,(vlSelf->DotControl__DOT___21195___DOT___1_));
        bufp->chgBit(oldp+924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21084___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21083___DOT___1_))))));
        bufp->chgBit(oldp+925,(vlSelf->DotControl__DOT___21196___DOT___1_));
        bufp->chgBit(oldp+926,(vlSelf->DotControl__DOT___21200___DOT___1_));
        bufp->chgBit(oldp+927,(vlSelf->DotControl__DOT___21203___DOT___1_));
        bufp->chgBit(oldp+928,(vlSelf->DotControl__DOT___21205___DOT___1_));
        bufp->chgBit(oldp+929,(vlSelf->DotControl__DOT___21206___DOT___1_));
        bufp->chgBit(oldp+930,(vlSelf->DotControl__DOT___21207___DOT___1_));
        bufp->chgBit(oldp+931,(((IData)(vlSelf->DotControl__DOT___12221_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)) 
                                   | (~ (IData)(vlSelf->DotControl__DOT___21090___DOT___1_))))));
        bufp->chgBit(oldp+932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21090___DOT___1_))))));
        bufp->chgBit(oldp+933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21098___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21093___DOT___1_))))));
        bufp->chgBit(oldp+934,(vlSelf->DotControl__DOT___21213___DOT___1_));
        bufp->chgBit(oldp+935,(vlSelf->DotControl__DOT___21215___DOT___1_));
        bufp->chgBit(oldp+936,(vlSelf->DotControl__DOT___21216___DOT___2_));
        bufp->chgBit(oldp+937,(vlSelf->DotControl__DOT___21218___DOT___1_));
        bufp->chgBit(oldp+938,(vlSelf->DotControl__DOT___21220___DOT___1_));
        bufp->chgBit(oldp+939,(vlSelf->DotControl__DOT___21221___DOT___1_));
        bufp->chgBit(oldp+940,(vlSelf->DotControl__DOT___21222___DOT___1_));
        bufp->chgBit(oldp+941,(vlSelf->DotControl__DOT___21223___DOT___1_));
        bufp->chgBit(oldp+942,(vlSelf->DotControl__DOT___21225___DOT___1_));
        bufp->chgBit(oldp+943,(((IData)(vlSelf->DotControl__DOT___12131_) 
                                | (IData)(vlSelf->DotControl__DOT___12129_))));
        bufp->chgBit(oldp+944,(vlSelf->DotControl__DOT___21226___DOT___1_));
        bufp->chgBit(oldp+945,(vlSelf->DotControl__DOT___21227___DOT___1_));
        bufp->chgBit(oldp+946,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21123___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21121___DOT___1_))))));
        bufp->chgBit(oldp+947,(vlSelf->DotControl__DOT___21228___DOT___2_));
        bufp->chgBit(oldp+948,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21121___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21123___DOT___1_))))));
        bufp->chgBit(oldp+949,(vlSelf->DotControl__DOT___21231___DOT___1_));
        bufp->chgBit(oldp+950,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21169___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21011___DOT___1_))))));
        bufp->chgBit(oldp+951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21166___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21005___DOT___1_))))));
        bufp->chgBit(oldp+952,(vlSelf->DotControl__DOT___21232___DOT___2_));
        bufp->chgBit(oldp+953,(((~ (IData)(vlSelf->DotControl__DOT___21163___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12171_))));
        bufp->chgBit(oldp+954,(vlSelf->DotControl__DOT___21233___DOT___2_));
        bufp->chgBit(oldp+955,(vlSelf->DotControl__DOT___21235___DOT___1_));
        bufp->chgBit(oldp+956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12145_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12152_)))));
        bufp->chgBit(oldp+957,(vlSelf->DotControl__DOT___21236___DOT___1_));
        bufp->chgBit(oldp+958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___11623_))))));
        bufp->chgBit(oldp+959,(vlSelf->DotControl__DOT___21239___DOT___1_));
        bufp->chgBit(oldp+960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11623_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_))))));
        bufp->chgBit(oldp+961,(vlSelf->DotControl__DOT___21240___DOT___1_));
        bufp->chgBit(oldp+962,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21236___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12251_)))));
        bufp->chgBit(oldp+963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21236___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12251_))))));
        bufp->chgBit(oldp+964,(vlSelf->DotControl__DOT___21242___DOT___1_));
        bufp->chgBit(oldp+965,(vlSelf->DotControl__DOT___21245___DOT___1_));
        bufp->chgBit(oldp+966,(vlSelf->DotControl__DOT___21246___DOT___1_));
        bufp->chgBit(oldp+967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21148___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___12008_))))));
        bufp->chgBit(oldp+968,(vlSelf->DotControl__DOT___21247___DOT___1_));
        bufp->chgBit(oldp+969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21135___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21134___DOT___1_))))));
        bufp->chgBit(oldp+970,(vlSelf->DotControl__DOT___21248___DOT___1_));
        bufp->chgBit(oldp+971,(vlSelf->DotControl__DOT___21249___DOT___1_));
        bufp->chgBit(oldp+972,(((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___21248___DOT___1_))));
        bufp->chgBit(oldp+973,(vlSelf->DotControl__DOT___21253___DOT___1_));
        bufp->chgBit(oldp+974,(vlSelf->DotControl__DOT___21255___DOT___1_));
        bufp->chgBit(oldp+975,(vlSelf->DotControl__DOT___21256___DOT___1_));
        bufp->chgBit(oldp+976,(vlSelf->DotControl__DOT___21257___DOT___1_));
        bufp->chgBit(oldp+977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21257___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12247_)))));
        bufp->chgBit(oldp+978,(((IData)(vlSelf->DotControl__DOT___12247_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___21257___DOT___1_)) 
                                   | (IData)(vlSelf->DotControl__DOT___12271_)))));
        bufp->chgBit(oldp+979,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21257___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12271_)))));
        bufp->chgBit(oldp+980,(vlSelf->DotControl__DOT___21262___DOT___1_));
        bufp->chgBit(oldp+981,(vlSelf->DotControl__DOT___21263___DOT___1_));
        bufp->chgBit(oldp+982,(((~ (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12008_))));
        bufp->chgBit(oldp+983,(vlSelf->DotControl__DOT___21266___DOT___1_));
        bufp->chgBit(oldp+984,(vlSelf->DotControl__DOT___21267___DOT___2_));
        bufp->chgBit(oldp+985,(vlSelf->DotControl__DOT___21272___DOT___1_));
        bufp->chgBit(oldp+986,(vlSelf->DotControl__DOT___21273___DOT___1_));
        bufp->chgBit(oldp+987,(((~ (IData)(vlSelf->DotControl__DOT___21162___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12287_))));
        bufp->chgBit(oldp+988,(vlSelf->DotControl__DOT___21276___DOT___1_));
        bufp->chgBit(oldp+989,(vlSelf->DotControl__DOT___21277___DOT___1_));
        bufp->chgBit(oldp+990,(vlSelf->DotControl__DOT___21279___DOT___2_));
        bufp->chgBit(oldp+991,(vlSelf->DotControl__DOT___21280___DOT___1_));
        bufp->chgBit(oldp+992,(vlSelf->DotControl__DOT___21281___DOT___1_));
        bufp->chgBit(oldp+993,(vlSelf->DotControl__DOT___21282___DOT___1_));
        bufp->chgBit(oldp+994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21282___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12243_)))));
        bufp->chgBit(oldp+995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12297_)))));
        bufp->chgBit(oldp+996,(vlSelf->DotControl__DOT___21289___DOT___2_));
        bufp->chgBit(oldp+997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21226___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21119___DOT___1_))))));
        bufp->chgBit(oldp+998,(vlSelf->DotControl__DOT___21290___DOT___2_));
        bufp->chgBit(oldp+999,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21221___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21223___DOT___1_))))));
        bufp->chgBit(oldp+1000,(vlSelf->DotControl__DOT___21292___DOT___1_));
        bufp->chgBit(oldp+1001,(((IData)(vlSelf->DotControl__DOT___12223_) 
                                 | (IData)(vlSelf->DotControl__DOT___12232_))));
        bufp->chgBit(oldp+1002,(((~ (IData)(vlSelf->DotControl__DOT___21190___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12094_))));
        bufp->chgBit(oldp+1003,(vlSelf->DotControl__DOT___21293___DOT___2_));
        bufp->chgBit(oldp+1004,(vlSelf->DotControl__DOT___21294___DOT___1_));
        bufp->chgBit(oldp+1005,(vlSelf->DotControl__DOT___21295___DOT___2_));
        bufp->chgBit(oldp+1006,(vlSelf->DotControl__DOT___21296___DOT___1_));
        bufp->chgBit(oldp+1007,(vlSelf->DotControl__DOT___21297___DOT___1_));
        bufp->chgBit(oldp+1008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21293___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21297___DOT___1_))))));
        bufp->chgBit(oldp+1009,(vlSelf->DotControl__DOT___21299___DOT___1_));
        bufp->chgBit(oldp+1010,(vlSelf->DotControl__DOT___21300___DOT___1_));
        bufp->chgBit(oldp+1011,(vlSelf->DotControl__DOT___21302___DOT___2_));
        bufp->chgBit(oldp+1012,(vlSelf->DotControl__DOT___21303___DOT___1_));
        bufp->chgBit(oldp+1013,(vlSelf->DotControl__DOT___21304___DOT___1_));
        bufp->chgBit(oldp+1014,(vlSelf->DotControl__DOT___21305___DOT___1_));
        bufp->chgBit(oldp+1015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21189___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12199_))))));
        bufp->chgBit(oldp+1016,(vlSelf->DotControl__DOT___21306___DOT___2_));
        bufp->chgBit(oldp+1017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12199_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21189___DOT___2_))))));
        bufp->chgBit(oldp+1018,(((IData)(vlSelf->DotControl__DOT___12214_) 
                                 & (IData)(vlSelf->DotControl__DOT___12212_))));
        bufp->chgBit(oldp+1019,(vlSelf->DotControl__DOT___21309___DOT___2_));
        bufp->chgBit(oldp+1020,(((IData)(vlSelf->DotControl__DOT___12212_) 
                                 & (IData)(vlSelf->DotControl__DOT___12214_))));
        bufp->chgBit(oldp+1021,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21299___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12323_)))));
        bufp->chgBit(oldp+1022,(vlSelf->DotControl__DOT___21314___DOT___1_));
        bufp->chgBit(oldp+1023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21207___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21192___DOT___1_))))));
        bufp->chgBit(oldp+1024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21192___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21207___DOT___1_))))));
        bufp->chgBit(oldp+1025,(vlSelf->DotControl__DOT___21316___DOT___1_));
        bufp->chgBit(oldp+1026,(((IData)(vlSelf->DotControl__DOT___12056_) 
                                 & (IData)(vlSelf->DotControl__DOT___11912_))));
        bufp->chgBit(oldp+1027,(vlSelf->DotControl__DOT___21317___DOT___2_));
        bufp->chgBit(oldp+1028,(vlSelf->DotControl__DOT___21318___DOT___1_));
        bufp->chgBit(oldp+1029,(((~ (IData)(vlSelf->DotControl__DOT___21318___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11912_))));
        bufp->chgBit(oldp+1030,(vlSelf->DotControl__DOT___21320___DOT___1_));
        bufp->chgBit(oldp+1031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_))))));
        bufp->chgBit(oldp+1032,(vlSelf->DotControl__DOT___21323___DOT___1_));
        bufp->chgBit(oldp+1033,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21205___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21203___DOT___1_))))));
        bufp->chgBit(oldp+1034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21203___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21205___DOT___1_))))));
        bufp->chgBit(oldp+1035,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21323___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21203___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21205___DOT___1_)))))));
        bufp->chgBit(oldp+1036,(vlSelf->DotControl__DOT___21332___DOT___1_));
        bufp->chgBit(oldp+1037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21218___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_))))));
        bufp->chgBit(oldp+1038,(vlSelf->DotControl__DOT___21335___DOT___1_));
        bufp->chgBit(oldp+1039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21223___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21221___DOT___1_))))));
        bufp->chgBit(oldp+1040,(vlSelf->DotControl__DOT___21337___DOT___1_));
        bufp->chgBit(oldp+1041,(vlSelf->DotControl__DOT___21340___DOT___1_));
        bufp->chgBit(oldp+1042,(vlSelf->DotControl__DOT___21341___DOT___1_));
        bufp->chgBit(oldp+1043,(vlSelf->DotControl__DOT___21342___DOT___1_));
        bufp->chgBit(oldp+1044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21273___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21233___DOT___2_))))));
        bufp->chgBit(oldp+1045,(((~ (IData)(vlSelf->DotControl__DOT___21235___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12257_))));
        bufp->chgBit(oldp+1046,(vlSelf->DotControl__DOT___21343___DOT___2_));
        bufp->chgBit(oldp+1047,(((~ (IData)(vlSelf->DotControl__DOT___21242___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12145_))));
        bufp->chgBit(oldp+1048,(vlSelf->DotControl__DOT___21344___DOT___2_));
        bufp->chgBit(oldp+1049,(vlSelf->DotControl__DOT___21345___DOT___1_));
        bufp->chgBit(oldp+1050,(vlSelf->DotControl__DOT___21346___DOT___2_));
        bufp->chgBit(oldp+1051,(vlSelf->DotControl__DOT___21347___DOT___1_));
        bufp->chgBit(oldp+1052,(vlSelf->DotControl__DOT___21348___DOT___1_));
        bufp->chgBit(oldp+1053,(vlSelf->DotControl__DOT___21349___DOT___1_));
        bufp->chgBit(oldp+1054,(vlSelf->DotControl__DOT___21350___DOT___1_));
        bufp->chgBit(oldp+1055,(vlSelf->DotControl__DOT___21351___DOT___1_));
        bufp->chgBit(oldp+1056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12264_)))));
        bufp->chgBit(oldp+1057,(vlSelf->DotControl__DOT___21352___DOT___1_));
        bufp->chgBit(oldp+1058,(vlSelf->DotControl__DOT___21353___DOT___1_));
        bufp->chgBit(oldp+1059,(vlSelf->DotControl__DOT___21354___DOT___1_));
        bufp->chgBit(oldp+1060,(vlSelf->DotControl__DOT___21355___DOT___2_));
        bufp->chgBit(oldp+1061,(vlSelf->DotControl__DOT___21356___DOT___1_));
        bufp->chgBit(oldp+1062,(vlSelf->DotControl__DOT___21357___DOT___1_));
        bufp->chgBit(oldp+1063,(vlSelf->DotControl__DOT___21358___DOT___1_));
        bufp->chgBit(oldp+1064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21352___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21358___DOT___1_))))));
        bufp->chgBit(oldp+1065,(vlSelf->DotControl__DOT___21361___DOT___1_));
        bufp->chgBit(oldp+1066,(vlSelf->DotControl__DOT___21362___DOT___1_));
        bufp->chgBit(oldp+1067,(vlSelf->DotControl__DOT___21363___DOT___1_));
        bufp->chgBit(oldp+1068,(vlSelf->DotControl__DOT___21365___DOT___1_));
        bufp->chgBit(oldp+1069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11866_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12278_)))));
        bufp->chgBit(oldp+1070,(((~ (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12378_))));
        bufp->chgBit(oldp+1071,(((~ (IData)(vlSelf->DotControl__DOT___21365___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12381_))));
        bufp->chgBit(oldp+1072,(vlSelf->DotControl__DOT___21371___DOT___1_));
        bufp->chgBit(oldp+1073,(vlSelf->DotControl__DOT___21372___DOT___1_));
        bufp->chgBit(oldp+1074,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21253___DOT___1_))))));
        bufp->chgBit(oldp+1075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21253___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_))))));
        bufp->chgBit(oldp+1076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21372___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21253___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_)))))));
        bufp->chgBit(oldp+1077,(vlSelf->DotControl__DOT___21376___DOT___1_));
        bufp->chgBit(oldp+1078,(((IData)(vlSelf->DotControl__DOT___12376_) 
                                 & (IData)(vlSelf->DotControl__DOT___12389_))));
        bufp->chgBit(oldp+1079,(vlSelf->DotControl__DOT___21380___DOT___1_));
        bufp->chgBit(oldp+1080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21272___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12272_))))));
        bufp->chgBit(oldp+1081,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12272_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21272___DOT___1_))))));
        bufp->chgBit(oldp+1082,(((~ (IData)(vlSelf->DotControl__DOT___21380___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12393_))));
        bufp->chgBit(oldp+1083,(((~ (IData)(vlSelf->DotControl__DOT___21380___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12282_))));
        bufp->chgBit(oldp+1084,(vlSelf->DotControl__DOT___21383___DOT___2_));
        bufp->chgBit(oldp+1085,(vlSelf->DotControl__DOT___21384___DOT___1_));
        bufp->chgBit(oldp+1086,(vlSelf->DotControl__DOT___21387___DOT___1_));
        bufp->chgBit(oldp+1087,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21281___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21279___DOT___2_))))));
        bufp->chgBit(oldp+1088,(vlSelf->DotControl__DOT___21388___DOT___2_));
        bufp->chgBit(oldp+1089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21279___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21281___DOT___1_))))));
        bufp->chgBit(oldp+1090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21341___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12402_)))));
        bufp->chgBit(oldp+1091,(vlSelf->DotControl__DOT___21392___DOT___1_));
        bufp->chgBit(oldp+1092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21289___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_))))));
        bufp->chgBit(oldp+1093,(vlSelf->DotControl__DOT___21394___DOT___1_));
        bufp->chgBit(oldp+1094,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12339_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21216___DOT___2_))))));
        bufp->chgBit(oldp+1095,(vlSelf->DotControl__DOT___21402___DOT___1_));
        bufp->chgBit(oldp+1096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21316___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12341_)))));
        bufp->chgBit(oldp+1097,(vlSelf->DotControl__DOT___21405___DOT___1_));
        bufp->chgBit(oldp+1098,(vlSelf->DotControl__DOT___21408___DOT___1_));
        bufp->chgBit(oldp+1099,(vlSelf->DotControl__DOT___21409___DOT___1_));
        bufp->chgBit(oldp+1100,(vlSelf->DotControl__DOT___21410___DOT___1_));
        bufp->chgBit(oldp+1101,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21295___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12199_))))));
        bufp->chgBit(oldp+1102,(vlSelf->DotControl__DOT___21411___DOT___2_));
        bufp->chgBit(oldp+1103,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21304___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21302___DOT___2_))))));
        bufp->chgBit(oldp+1104,(vlSelf->DotControl__DOT___21413___DOT___2_));
        bufp->chgBit(oldp+1105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21302___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21304___DOT___1_))))));
        bufp->chgBit(oldp+1106,(((~ (IData)(vlSelf->DotControl__DOT___21296___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12094_))));
        bufp->chgBit(oldp+1107,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21077___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21296___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12094_))))));
        bufp->chgBit(oldp+1108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21077___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12094_)))));
        bufp->chgBit(oldp+1109,(vlSelf->DotControl__DOT___21419___DOT___2_));
        bufp->chgBit(oldp+1110,(((IData)(vlSelf->DotControl__DOT___12426_) 
                                 | (IData)(vlSelf->DotControl__DOT___12431_))));
        bufp->chgBit(oldp+1111,(((IData)(vlSelf->DotControl__DOT___12334_) 
                                 & (IData)(vlSelf->DotControl__DOT___11825_))));
        bufp->chgBit(oldp+1112,(vlSelf->DotControl__DOT___21424___DOT___2_));
        bufp->chgBit(oldp+1113,(vlSelf->DotControl__DOT___21425___DOT___1_));
        bufp->chgBit(oldp+1114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12056_))))));
        bufp->chgBit(oldp+1115,(vlSelf->DotControl__DOT___21426___DOT___1_));
        bufp->chgBit(oldp+1116,(((~ (IData)(vlSelf->DotControl__DOT___21426___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12056_))));
        bufp->chgBit(oldp+1117,(vlSelf->DotControl__DOT___21428___DOT___1_));
        bufp->chgBit(oldp+1118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21425___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_))))));
        bufp->chgBit(oldp+1119,(vlSelf->DotControl__DOT___21430___DOT___1_));
        bufp->chgBit(oldp+1120,(vlSelf->DotControl__DOT___21431___DOT___1_));
        bufp->chgBit(oldp+1121,(vlSelf->DotControl__DOT___21432___DOT___1_));
        bufp->chgBit(oldp+1122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21309___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21306___DOT___2_))))));
        bufp->chgBit(oldp+1123,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21306___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21309___DOT___2_))))));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___21434___DOT___1_));
        bufp->chgBit(oldp+1125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12447_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12434_)))));
        bufp->chgBit(oldp+1126,(vlSelf->DotControl__DOT___21439___DOT___1_));
        bufp->chgBit(oldp+1127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21439___DOT___1_))))));
        bufp->chgBit(oldp+1128,(vlSelf->DotControl__DOT___21441___DOT___1_));
        bufp->chgBit(oldp+1129,(vlSelf->DotControl__DOT___21442___DOT___1_));
        bufp->chgBit(oldp+1130,(vlSelf->DotControl__DOT___21443___DOT___1_));
        bufp->chgBit(oldp+1131,(vlSelf->DotControl__DOT___21443___DOT___2_));
        bufp->chgBit(oldp+1132,(vlSelf->DotControl__DOT___21445___DOT___1_));
        bufp->chgBit(oldp+1133,(vlSelf->DotControl__DOT___21448___DOT___1_));
        bufp->chgBit(oldp+1134,(((~ (IData)(vlSelf->DotControl__DOT___21448___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12458_))));
        bufp->chgBit(oldp+1135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21340___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21448___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12458_))))));
        bufp->chgBit(oldp+1136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21337___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21340___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21448___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12458_)))))));
        bufp->chgBit(oldp+1137,(vlSelf->DotControl__DOT___21451___DOT___2_));
        bufp->chgBit(oldp+1138,(((~ (IData)(vlSelf->DotControl__DOT___21277___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12398_))));
        bufp->chgBit(oldp+1139,(vlSelf->DotControl__DOT___21452___DOT___2_));
        bufp->chgBit(oldp+1140,(vlSelf->DotControl__DOT___21453___DOT___1_));
        bufp->chgBit(oldp+1141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21376___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21267___DOT___2_))))));
        bufp->chgBit(oldp+1142,(vlSelf->DotControl__DOT___21454___DOT___1_));
        bufp->chgBit(oldp+1143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21363___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21343___DOT___2_))))));
        bufp->chgBit(oldp+1144,(vlSelf->DotControl__DOT___21455___DOT___1_));
        bufp->chgBit(oldp+1145,(vlSelf->DotControl__DOT___21456___DOT___1_));
        bufp->chgBit(oldp+1146,(vlSelf->DotControl__DOT___21457___DOT___1_));
        bufp->chgBit(oldp+1147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)))));
        bufp->chgBit(oldp+1148,(vlSelf->DotControl__DOT___21459___DOT___1_));
        bufp->chgBit(oldp+1149,(vlSelf->DotControl__DOT___21460___DOT___1_));
        bufp->chgBit(oldp+1150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21346___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12251_))))));
        bufp->chgBit(oldp+1151,(vlSelf->DotControl__DOT___21461___DOT___2_));
        bufp->chgBit(oldp+1152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21355___DOT___2_))))));
        bufp->chgBit(oldp+1153,(vlSelf->DotControl__DOT___21463___DOT___2_));
        bufp->chgBit(oldp+1154,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21355___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_))))));
        bufp->chgBit(oldp+1155,(((~ (IData)(vlSelf->DotControl__DOT___21347___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12145_))));
        bufp->chgBit(oldp+1156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21129___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21347___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12145_))))));
        bufp->chgBit(oldp+1157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21129___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12145_)))));
        bufp->chgBit(oldp+1158,(vlSelf->DotControl__DOT___21469___DOT___2_));
        bufp->chgBit(oldp+1159,(((IData)(vlSelf->DotControl__DOT___12476_) 
                                 | (IData)(vlSelf->DotControl__DOT___12481_))));
        bufp->chgBit(oldp+1160,(vlSelf->DotControl__DOT___21473___DOT___1_));
        bufp->chgBit(oldp+1161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21362___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21349___DOT___1_))))));
        bufp->chgBit(oldp+1162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21349___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21362___DOT___1_))))));
        bufp->chgBit(oldp+1163,(vlSelf->DotControl__DOT___21475___DOT___1_));
        bufp->chgBit(oldp+1164,(vlSelf->DotControl__DOT___21476___DOT___1_));
        bufp->chgBit(oldp+1165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21371___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___11866_))))));
        bufp->chgBit(oldp+1166,(((~ (IData)(vlSelf->DotControl__DOT___21351___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12372_))));
        bufp->chgBit(oldp+1167,(vlSelf->DotControl__DOT___21477___DOT___2_));
        bufp->chgBit(oldp+1168,(vlSelf->DotControl__DOT___21478___DOT___1_));
        bufp->chgBit(oldp+1169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12008_))))));
        bufp->chgBit(oldp+1170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)))));
        bufp->chgBit(oldp+1171,(vlSelf->DotControl__DOT___21480___DOT___1_));
        bufp->chgBit(oldp+1172,(vlSelf->DotControl__DOT___21481___DOT___1_));
        bufp->chgBit(oldp+1173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21481___DOT___1_))))));
        bufp->chgBit(oldp+1174,(vlSelf->DotControl__DOT___21483___DOT___1_));
        bufp->chgBit(oldp+1175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21477___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12495_))))));
        bufp->chgBit(oldp+1176,(vlSelf->DotControl__DOT___21487___DOT___1_));
        bufp->chgBit(oldp+1177,(vlSelf->DotControl__DOT___21488___DOT___1_));
        bufp->chgBit(oldp+1178,(vlSelf->DotControl__DOT___21490___DOT___1_));
        bufp->chgBit(oldp+1179,(vlSelf->DotControl__DOT___21492___DOT___1_));
        bufp->chgBit(oldp+1180,(vlSelf->DotControl__DOT___21493___DOT___1_));
        bufp->chgBit(oldp+1181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21383___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21380___DOT___1_))))));
        bufp->chgBit(oldp+1182,(vlSelf->DotControl__DOT___21494___DOT___2_));
        bufp->chgBit(oldp+1183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21380___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21383___DOT___2_))))));
        bufp->chgBit(oldp+1184,(vlSelf->DotControl__DOT___21496___DOT___1_));
        bufp->chgBit(oldp+1185,(((~ (IData)(vlSelf->DotControl__DOT___21496___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12397_))));
        bufp->chgBit(oldp+1186,(vlSelf->DotControl__DOT___21498___DOT___1_));
        bufp->chgBit(oldp+1187,(vlSelf->DotControl__DOT___21501___DOT___1_));
        bufp->chgBit(oldp+1188,(((IData)(vlSelf->DotControl__DOT___12409_) 
                                 | (IData)(vlSelf->DotControl__DOT___12513_))));
        bufp->chgBit(oldp+1189,(vlSelf->DotControl__DOT___21504___DOT___1_));
        bufp->chgBit(oldp+1190,(vlSelf->DotControl__DOT___21508___DOT___2_));
        bufp->chgBit(oldp+1191,(vlSelf->DotControl__DOT___21509___DOT___1_));
        bufp->chgBit(oldp+1192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21441___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12412_)))));
        bufp->chgBit(oldp+1193,(((IData)(vlSelf->DotControl__DOT___12415_) 
                                 & (IData)(vlSelf->DotControl__DOT___12433_))));
        bufp->chgBit(oldp+1194,(vlSelf->DotControl__DOT___21510___DOT___2_));
        bufp->chgBit(oldp+1195,(vlSelf->DotControl__DOT___21511___DOT___1_));
        bufp->chgBit(oldp+1196,(((~ (IData)(vlSelf->DotControl__DOT___21409___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12313_))));
        bufp->chgBit(oldp+1197,(vlSelf->DotControl__DOT___21512___DOT___2_));
        bufp->chgBit(oldp+1198,(vlSelf->DotControl__DOT___21514___DOT___1_));
        bufp->chgBit(oldp+1199,(vlSelf->DotControl__DOT___21513___DOT___2_));
        bufp->chgBit(oldp+1200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12524_)))));
        bufp->chgBit(oldp+1201,(vlSelf->DotControl__DOT___21516___DOT___1_));
        bufp->chgBit(oldp+1202,(vlSelf->DotControl__DOT___21517___DOT___1_));
        bufp->chgBit(oldp+1203,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_))))));
        bufp->chgBit(oldp+1204,(vlSelf->DotControl__DOT___21521___DOT___1_));
        bufp->chgBit(oldp+1205,(vlSelf->DotControl__DOT___21522___DOT___1_));
        bufp->chgBit(oldp+1206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21430___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12123_))))));
        bufp->chgBit(oldp+1207,(vlSelf->DotControl__DOT___21523___DOT___1_));
        bufp->chgBit(oldp+1208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12210_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_))))));
        bufp->chgBit(oldp+1209,(((IData)(vlSelf->DotControl__DOT___12210_) 
                                 & (IData)(vlSelf->DotControl__DOT___12313_))));
        bufp->chgBit(oldp+1210,(vlSelf->DotControl__DOT___21525___DOT___1_));
        bufp->chgBit(oldp+1211,(vlSelf->DotControl__DOT___21527___DOT___1_));
        bufp->chgBit(oldp+1212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_))))));
        bufp->chgBit(oldp+1213,(vlSelf->DotControl__DOT___21530___DOT___1_));
        bufp->chgBit(oldp+1214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21413___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21411___DOT___2_))))));
        bufp->chgBit(oldp+1215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21411___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21413___DOT___2_))))));
        bufp->chgBit(oldp+1216,(((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12542_))));
        bufp->chgBit(oldp+1217,(vlSelf->DotControl__DOT___21534___DOT___1_));
        bufp->chgBit(oldp+1218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21510___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12546_))))));
        bufp->chgBit(oldp+1219,(vlSelf->DotControl__DOT___21539___DOT___1_));
        bufp->chgBit(oldp+1220,(((~ (IData)(vlSelf->DotControl__DOT___21432___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12446_))));
        bufp->chgBit(oldp+1221,(vlSelf->DotControl__DOT___21540___DOT___2_));
        bufp->chgBit(oldp+1222,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21107___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21432___DOT___1_))))));
        bufp->chgBit(oldp+1223,(vlSelf->DotControl__DOT___21544___DOT___1_));
        bufp->chgBit(oldp+1224,(vlSelf->DotControl__DOT___21545___DOT___1_));
        bufp->chgBit(oldp+1225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21443___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21545___DOT___1_))))));
        bufp->chgBit(oldp+1226,(vlSelf->DotControl__DOT___21548___DOT___1_));
        bufp->chgBit(oldp+1227,(vlSelf->DotControl__DOT___21550___DOT___1_));
        bufp->chgBit(oldp+1228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21475___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21488___DOT___1_))))));
        bufp->chgBit(oldp+1229,(vlSelf->DotControl__DOT___21551___DOT___1_));
        bufp->chgBit(oldp+1230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21459___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_))))));
        bufp->chgBit(oldp+1231,(vlSelf->DotControl__DOT___21552___DOT___2_));
        bufp->chgBit(oldp+1232,(((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11845_))));
        bufp->chgBit(oldp+1233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11845_)))))));
        bufp->chgBit(oldp+1234,(vlSelf->DotControl__DOT___21555___DOT___1_));
        bufp->chgBit(oldp+1235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_))))));
        bufp->chgBit(oldp+1236,(vlSelf->DotControl__DOT___21557___DOT___1_));
        bufp->chgBit(oldp+1237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21551___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12569_)))));
        bufp->chgBit(oldp+1238,(vlSelf->DotControl__DOT___21561___DOT___1_));
        bufp->chgBit(oldp+1239,(vlSelf->DotControl__DOT___21562___DOT___1_));
        bufp->chgBit(oldp+1240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21483___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21161___DOT___1_))))));
        bufp->chgBit(oldp+1241,(((~ (IData)(vlSelf->DotControl__DOT___21480___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12008_))));
        bufp->chgBit(oldp+1242,(vlSelf->DotControl__DOT___21563___DOT___2_));
        bufp->chgBit(oldp+1243,(vlSelf->DotControl__DOT___21564___DOT___1_));
        bufp->chgBit(oldp+1244,(vlSelf->DotControl__DOT___21566___DOT___1_));
        bufp->chgBit(oldp+1245,(vlSelf->DotControl__DOT___21568___DOT___1_));
        bufp->chgBit(oldp+1246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21463___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21461___DOT___2_))))));
        bufp->chgBit(oldp+1247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21461___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21463___DOT___2_))))));
        bufp->chgBit(oldp+1248,(((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12580_))));
        bufp->chgBit(oldp+1249,(vlSelf->DotControl__DOT___21572___DOT___1_));
        bufp->chgBit(oldp+1250,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21561___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_))))));
        bufp->chgBit(oldp+1251,(vlSelf->DotControl__DOT___21575___DOT___1_));
        bufp->chgBit(oldp+1252,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21487___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21476___DOT___1_))))));
        bufp->chgBit(oldp+1253,(vlSelf->DotControl__DOT___21576___DOT___2_));
        bufp->chgBit(oldp+1254,(vlSelf->DotControl__DOT___21578___DOT___1_));
        bufp->chgBit(oldp+1255,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_))))));
        bufp->chgBit(oldp+1256,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21492___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21490___DOT___1_))))));
        bufp->chgBit(oldp+1257,(vlSelf->DotControl__DOT___21582___DOT___2_));
        bufp->chgBit(oldp+1258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21490___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21492___DOT___1_))))));
        bufp->chgBit(oldp+1259,(vlSelf->DotControl__DOT___21584___DOT___1_));
        bufp->chgBit(oldp+1260,(vlSelf->DotControl__DOT___21586___DOT___1_));
        bufp->chgBit(oldp+1261,(vlSelf->DotControl__DOT___21588___DOT___1_));
        bufp->chgBit(oldp+1262,(vlSelf->DotControl__DOT___21587___DOT___2_));
        bufp->chgBit(oldp+1263,(((IData)(vlSelf->DotControl__DOT___12559_) 
                                 | (IData)(vlSelf->DotControl__DOT___12599_))));
        bufp->chgBit(oldp+1264,(vlSelf->DotControl__DOT___21591___DOT___1_));
        bufp->chgBit(oldp+1265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))));
        bufp->chgBit(oldp+1266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)))))));
        bufp->chgBit(oldp+1267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_))))));
        bufp->chgBit(oldp+1268,(vlSelf->DotControl__DOT___21593___DOT___2_));
        bufp->chgBit(oldp+1269,(vlSelf->DotControl__DOT___21597___DOT___1_));
        bufp->chgBit(oldp+1270,(((IData)(vlSelf->DotControl__DOT___12524_) 
                                 & (IData)(vlSelf->DotControl__DOT___12418_))));
        bufp->chgBit(oldp+1271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                          & (IData)(vlSelf->DotControl__DOT___12418_))))));
        bufp->chgBit(oldp+1272,(((IData)(vlSelf->DotControl__DOT___12429_) 
                                 & (IData)(vlSelf->DotControl__DOT___12529_))));
        bufp->chgBit(oldp+1273,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                          & (IData)(vlSelf->DotControl__DOT___12529_))))));
        bufp->chgBit(oldp+1274,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                           | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                              & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12418_)))))))));
        bufp->chgBit(oldp+1275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_))))));
        bufp->chgBit(oldp+1276,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))))));
        bufp->chgBit(oldp+1277,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12210_) 
                                           & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))));
        bufp->chgBit(oldp+1278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_))))));
        bufp->chgBit(oldp+1279,((1U ^ ((IData)(vlSelf->DotControl__DOT___21525___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___12418_)))));
        bufp->chgBit(oldp+1280,((1U & (((IData)(vlSelf->DotControl__DOT___21525___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                 & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))))));
        bufp->chgBit(oldp+1281,((1U & ((((IData)(vlSelf->DotControl__DOT___21320___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                 & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))))));
        bufp->chgBit(oldp+1282,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___21320___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                          ^ ((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))))))));
        bufp->chgBit(oldp+1283,(((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12536_))));
        bufp->chgBit(oldp+1284,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12536_))))));
        bufp->chgBit(oldp+1285,((1U & ((((IData)(vlSelf->DotControl__DOT___21320___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                       ^ (((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_))))) 
                                           ^ (~ ((~ 
                                                  ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12536_)))))))));
        bufp->chgBit(oldp+1286,((1U & (~ (((((IData)(vlSelf->DotControl__DOT___21405___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                                  | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                    | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                       & (IData)(vlSelf->DotControl__DOT___12418_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                    & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___12536_))))))))));
        bufp->chgBit(oldp+1287,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12530_))))));
        bufp->chgBit(oldp+1288,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12530_)))));
        bufp->chgBit(oldp+1289,((1U & (((((IData)(vlSelf->DotControl__DOT___21405___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                                  | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                  | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12418_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))))) 
                                            ^ (~ ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                    & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___12536_))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___12530_)))))))));
        bufp->chgBit(oldp+1290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12542_)))))));
        bufp->chgBit(oldp+1291,((1U & (((IData)(vlSelf->DotControl__DOT___11825_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12542_)))))))));
        bufp->chgBit(oldp+1292,((1U & (((((((IData)(vlSelf->DotControl__DOT___21405___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___12418_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___11825_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21317___DOT___2_)) 
                                       ^ (((((((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21419___DOT___2_)) 
                                                   | ((IData)(vlSelf->DotControl__DOT___12429_) 
                                                      & (IData)(vlSelf->DotControl__DOT___12529_)))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21513___DOT___2_)) 
                                                   | ((IData)(vlSelf->DotControl__DOT___12524_) 
                                                      & (IData)(vlSelf->DotControl__DOT___12418_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21512___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21517___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___12210_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12313_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___21523___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___12536_))))) 
                                           ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21521___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___12530_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21522___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___12542_))))))))));
        bufp->chgBit(oldp+1293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21539___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12552_))))));
        bufp->chgBit(oldp+1294,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21510___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___12546_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21539___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___12552_)))))));
        bufp->chgBit(oldp+1295,(vlSelf->DotControl__DOT___21618___DOT___1_));
        bufp->chgBit(oldp+1296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21540___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_))))));
        bufp->chgBit(oldp+1297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21544___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21509___DOT___1_))))));
        bufp->chgBit(oldp+1298,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21540___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21540___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_)))))));
        bufp->chgBit(oldp+1299,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21443___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21545___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21544___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21509___DOT___1_)))))));
        bufp->chgBit(oldp+1300,(vlSelf->DotControl__DOT___21621___DOT___4_));
        bufp->chgBit(oldp+1301,((((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___11845_))));
        bufp->chgBit(oldp+1302,(((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___11845_)))));
        bufp->chgBit(oldp+1303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))))));
        bufp->chgBit(oldp+1304,(((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_))));
        bufp->chgBit(oldp+1305,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)))))));
        bufp->chgBit(oldp+1306,(((IData)(vlSelf->DotControl__DOT___12479_) 
                                 & (IData)(vlSelf->DotControl__DOT___12568_))));
        bufp->chgBit(oldp+1307,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                          & (IData)(vlSelf->DotControl__DOT___12568_))))));
        bufp->chgBit(oldp+1308,((1U & (((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                                | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12568_)))))))));
        bufp->chgBit(oldp+1309,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_)))))));
        bufp->chgBit(oldp+1310,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_))))));
        bufp->chgBit(oldp+1311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_))))));
        bufp->chgBit(oldp+1312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))));
        bufp->chgBit(oldp+1313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))));
        bufp->chgBit(oldp+1314,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))))));
        bufp->chgBit(oldp+1315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))))))));
        bufp->chgBit(oldp+1316,((1U & (~ (((IData)(vlSelf->DotControl__DOT___12381_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))))))));
        bufp->chgBit(oldp+1317,((1U & (((IData)(vlSelf->DotControl__DOT___12381_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))))))))));
        bufp->chgBit(oldp+1318,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_)))))));
        bufp->chgBit(oldp+1319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_))))));
        bufp->chgBit(oldp+1320,((1U & (~ (((IData)(vlSelf->DotControl__DOT___12381_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))))) 
                                             ^ (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_)))))))))));
        bufp->chgBit(oldp+1321,((1U & (~ (((((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___12381_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                                    | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                                       & (IData)(vlSelf->DotControl__DOT___12568_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))))) 
                                             ^ (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_)))))))))));
        bufp->chgBit(oldp+1322,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21551___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12569_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___21561___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_))))))));
        bufp->chgBit(oldp+1323,((1U & (((((IData)(vlSelf->DotControl__DOT___21455___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___12381_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___21457___DOT___1_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___11865_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___11761_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___11845_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21469___DOT___2_)) 
                                                  | ((IData)(vlSelf->DotControl__DOT___12479_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12568_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21555___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___21557___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___21552___DOT___2_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)))) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___21354___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))))))) 
                                           ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21563___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21551___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12569_))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21561___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_)))))))))));
        bufp->chgBit(oldp+1324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12580_)))))));
        bufp->chgBit(oldp+1325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21365___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12580_)))))))));
        bufp->chgBit(oldp+1326,((1U & (~ (((IData)(vlSelf->DotControl__DOT___11866_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___21365___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___12580_))))))))));
        bufp->chgBit(oldp+1327,(vlSelf->DotControl__DOT___21642___DOT___1_));
        bufp->chgBit(oldp+1328,(((~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12584_))));
        bufp->chgBit(oldp+1329,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12584_))))));
        bufp->chgBit(oldp+1330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21642___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___12584_))))))));
        bufp->chgBit(oldp+1331,((1U & ((IData)(vlSelf->DotControl__DOT___21642___DOT___1_) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21575___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___1_)))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___12584_)))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___21160___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21576___DOT___2_))))))));
        bufp->chgBit(oldp+1332,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21582___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21494___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21584___DOT___1_)))))));
        bufp->chgBit(oldp+1333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21587___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21582___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21494___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21584___DOT___1_))))))));
        bufp->chgBit(oldp+1334,(vlSelf->DotControl__DOT___21646___DOT___3_));
        bufp->chgBit(oldp+1335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21548___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21621___DOT___4_))))));
        bufp->chgBit(oldp+1336,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21621___DOT___4_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21548___DOT___1_))))));
        bufp->chgBit(oldp+1337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21646___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21621___DOT___4_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21548___DOT___1_)))))));
        bufp->chgBit(oldp+1338,(((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___12658_))));
        bufp->chgBit(oldp+1339,((1U ^ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___12658_)))));
        bufp->chgBit(oldp+1340,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___21597___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___12658_))) 
                                       | (IData)(vlSelf->DotControl__DOT___12656_)))));
        bufp->chgBit(oldp+1341,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12665_))));
        bufp->chgBit(oldp+1342,(vlSelf->DotControl__DOT___21667___DOT___1_));
        bufp->chgBit(oldp+1343,(((IData)(vlSelf->DotControl__DOT___12673_) 
                                 | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_))));
        bufp->chgBit(oldp+1344,(((IData)(vlSelf->DotControl__DOT___12665_) 
                                 | (IData)(vlSelf->DotControl__DOT___12670_))));
        bufp->chgBit(oldp+1345,((((IData)(vlSelf->DotControl__DOT___12665_) 
                                  | (IData)(vlSelf->DotControl__DOT___12670_)) 
                                 | (IData)(vlSelf->DotControl__DOT___12673_))));
        bufp->chgBit(oldp+1346,(((IData)(vlSelf->DotControl__DOT___12666_) 
                                 & (IData)(vlSelf->DotControl__DOT___12671_))));
        bufp->chgBit(oldp+1347,(vlSelf->DotControl__DOT___21669___DOT___2_));
        bufp->chgBit(oldp+1348,(((IData)(vlSelf->DotControl__DOT___12668_) 
                                 & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                    | (IData)(vlSelf->DotControl__DOT___12672_)))));
        bufp->chgBit(oldp+1349,(((IData)(vlSelf->DotControl__DOT___12671_) 
                                 | (IData)(vlSelf->DotControl__DOT___12672_))));
        bufp->chgBit(oldp+1350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___12668_) 
                                              & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                                 | (IData)(vlSelf->DotControl__DOT___12672_)))) 
                                          | (~ ((IData)(vlSelf->DotControl__DOT___12673_) 
                                                | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_))))))));
        bufp->chgBit(oldp+1351,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___12668_) 
                                               & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                                  | (IData)(vlSelf->DotControl__DOT___12672_)))) 
                                           | (~ ((IData)(vlSelf->DotControl__DOT___12673_) 
                                                 | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12668_))))));
        bufp->chgBit(oldp+1352,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12668_) 
                                           & ((IData)(vlSelf->DotControl__DOT___12671_) 
                                              | (IData)(vlSelf->DotControl__DOT___12672_)))) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___12673_) 
                                             | (IData)(vlSelf->DotControl__DOT___21667___DOT___1_)))))));
        bufp->chgBit(oldp+1353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12668_)))));
        bufp->chgBit(oldp+1354,(vlSelf->DotControl__DOT___21672___DOT___1_));
        bufp->chgBit(oldp+1355,(vlSelf->DotControl__DOT___21684___DOT___1_));
        bufp->chgBit(oldp+1356,(((IData)(vlSelf->DotControl__DOT___12690_) 
                                 | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_))));
        bufp->chgBit(oldp+1357,(vlSelf->DotControl__DOT___21685___DOT___1_));
        bufp->chgBit(oldp+1358,(((IData)(vlSelf->DotControl__DOT___12683_) 
                                 | (IData)(vlSelf->DotControl__DOT___12687_))));
        bufp->chgBit(oldp+1359,((((IData)(vlSelf->DotControl__DOT___12683_) 
                                  | (IData)(vlSelf->DotControl__DOT___12687_)) 
                                 | (IData)(vlSelf->DotControl__DOT___12690_))));
        bufp->chgBit(oldp+1360,(((IData)(vlSelf->DotControl__DOT___12684_) 
                                 & (IData)(vlSelf->DotControl__DOT___12688_))));
        bufp->chgBit(oldp+1361,(vlSelf->DotControl__DOT___21687___DOT___2_));
        bufp->chgBit(oldp+1362,(((IData)(vlSelf->DotControl__DOT___12685_) 
                                 & (IData)(vlSelf->DotControl__DOT___21685___DOT___1_))));
        bufp->chgBit(oldp+1363,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___12685_)) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___12685_) 
                                              & (IData)(vlSelf->DotControl__DOT___21685___DOT___1_))) 
                                          | (~ ((IData)(vlSelf->DotControl__DOT___12690_) 
                                                | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_))))))));
        bufp->chgBit(oldp+1364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12685_)))));
        bufp->chgBit(oldp+1365,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12685_) 
                                           & (IData)(vlSelf->DotControl__DOT___21685___DOT___1_))) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___12690_) 
                                             | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_)))))));
        bufp->chgBit(oldp+1366,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12684_))));
        bufp->chgBit(oldp+1367,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12685_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___12685_) 
                                                  & (IData)(vlSelf->DotControl__DOT___21685___DOT___1_))) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___12690_) 
                                                  | (IData)(vlSelf->DotControl__DOT___21684___DOT___1_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+1368,(vlSelf->DotControl__DOT___21691___DOT___2_));
        bufp->chgBit(oldp+1369,(vlSelf->DotControl__DOT___21704___DOT___0_));
        bufp->chgBit(oldp+1370,(vlSelf->DotControl__DOT___21715___DOT___0_));
        bufp->chgBit(oldp+1371,(((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                 | (IData)(vlSelf->DotControl__DOT___21715___DOT___0_))));
        bufp->chgBit(oldp+1372,(((~ (IData)(vlSelf->DotControl__DOT___12681_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21704___DOT___0_))));
        bufp->chgBit(oldp+1373,(vlSelf->DotControl__DOT___21693___DOT___3_));
        bufp->chgBit(oldp+1374,(vlSelf->DotControl__DOT___21697___DOT___2_));
        bufp->chgBit(oldp+1375,(vlSelf->DotControl__DOT___21698___DOT___1_));
        bufp->chgBit(oldp+1376,(((IData)(vlSelf->DotControl__DOT___12671_) 
                                 | (IData)(vlSelf->DotControl__DOT___12665_))));
        bufp->chgBit(oldp+1377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12670_))))));
        bufp->chgBit(oldp+1378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12670_)))));
        bufp->chgBit(oldp+1379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12669_))))));
        bufp->chgBit(oldp+1380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12669_)))))));
        bufp->chgBit(oldp+1381,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12669_)))));
        bufp->chgBit(oldp+1382,(((IData)(vlSelf->DotControl__DOT___21704___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___12707_))));
        bufp->chgBit(oldp+1383,(vlSelf->DotControl__DOT___21738___DOT___0_));
        bufp->chgBit(oldp+1384,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_))))));
        bufp->chgBit(oldp+1385,((1U & ((IData)(vlSelf->DotControl__DOT___21738___DOT___0_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21672___DOT___1_)))))));
        bufp->chgBit(oldp+1386,(vlSelf->DotControl__DOT___21706___DOT___1_));
        bufp->chgBit(oldp+1387,(vlSelf->DotControl__DOT___21708___DOT___2_));
        bufp->chgBit(oldp+1388,(vlSelf->DotControl__DOT___21709___DOT___1_));
        bufp->chgBit(oldp+1389,(((IData)(vlSelf->DotControl__DOT___12688_) 
                                 | (IData)(vlSelf->DotControl__DOT___12683_))));
        bufp->chgBit(oldp+1390,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12687_))))));
        bufp->chgBit(oldp+1391,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12687_)))));
        bufp->chgBit(oldp+1392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12686_))))));
        bufp->chgBit(oldp+1393,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12686_)))))));
        bufp->chgBit(oldp+1394,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12686_)))));
        bufp->chgBit(oldp+1395,(vlSelf->DotControl__DOT___21713___DOT___2_));
        bufp->chgBit(oldp+1396,(vlSelf->DotControl__DOT___21714___DOT___1_));
        bufp->chgBit(oldp+1397,(((IData)(vlSelf->DotControl__DOT___21715___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___12718_))));
        bufp->chgBit(oldp+1398,(vlSelf->DotControl__DOT___21757___DOT___0_));
        bufp->chgBit(oldp+1399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_))))));
        bufp->chgBit(oldp+1400,((1U & ((IData)(vlSelf->DotControl__DOT___21757___DOT___0_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___2_)))))));
        bufp->chgBit(oldp+1401,(vlSelf->DotControl__DOT___21717___DOT___1_));
        bufp->chgBit(oldp+1402,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21706___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21717___DOT___1_))))));
        bufp->chgBit(oldp+1403,(vlSelf->DotControl__DOT___21719___DOT___1_));
        bufp->chgBit(oldp+1404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21693___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21719___DOT___1_))))));
        bufp->chgBit(oldp+1405,(vlSelf->DotControl__DOT___21725___DOT___1_));
        bufp->chgBit(oldp+1406,(vlSelf->DotControl__DOT___21726___DOT___1_));
        bufp->chgBit(oldp+1407,(vlSelf->DotControl__DOT___21727___DOT___1_));
        bufp->chgBit(oldp+1408,(vlSelf->DotControl__DOT___21728___DOT___1_));
        bufp->chgBit(oldp+1409,(vlSelf->DotControl__DOT___21729___DOT___1_));
        bufp->chgBit(oldp+1410,(((IData)(vlSelf->DotControl__DOT___21729___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___12673_))));
        bufp->chgBit(oldp+1411,(((IData)(vlSelf->DotControl__DOT___12669_) 
                                 | (IData)(vlSelf->DotControl__DOT___12670_))));
        bufp->chgBit(oldp+1412,(((IData)(vlSelf->DotControl__DOT___12668_) 
                                 & (IData)(vlSelf->DotControl__DOT___12671_))));
        bufp->chgBit(oldp+1413,(((IData)(vlSelf->DotControl__DOT___12670_) 
                                 & (IData)(vlSelf->DotControl__DOT___12672_))));
        bufp->chgBit(oldp+1414,(((IData)(vlSelf->DotControl__DOT___12669_) 
                                 | ((IData)(vlSelf->DotControl__DOT___12670_) 
                                    & (IData)(vlSelf->DotControl__DOT___12672_)))));
        bufp->chgBit(oldp+1415,((1U & (~ (IData)(vlSelf->DotControl__DOT___12673_)))));
        bufp->chgBit(oldp+1416,(((IData)(vlSelf->DotControl__DOT___12670_) 
                                 & (IData)(vlSelf->DotControl__DOT___12673_))));
        bufp->chgBit(oldp+1417,(vlSelf->DotControl__DOT___21734___DOT___2_));
        bufp->chgBit(oldp+1418,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12672_))));
        bufp->chgBit(oldp+1419,(((((IData)(vlSelf->DotControl__DOT___12670_) 
                                   & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                  | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12669_))));
        bufp->chgBit(oldp+1420,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___21729___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___12673_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___12669_) 
                                             | ((IData)(vlSelf->DotControl__DOT___12670_) 
                                                & (IData)(vlSelf->DotControl__DOT___12672_))))))));
        bufp->chgBit(oldp+1421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((((IData)(vlSelf->DotControl__DOT___12670_) 
                                            & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                           | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12669_))))));
        bufp->chgBit(oldp+1422,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        | ((((IData)(vlSelf->DotControl__DOT___12670_) 
                                             & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                            | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___12669_))) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___21729___DOT___1_) 
                                              & (IData)(vlSelf->DotControl__DOT___12673_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___12669_) 
                                                | ((IData)(vlSelf->DotControl__DOT___12670_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12672_)))))))));
        bufp->chgBit(oldp+1423,(vlSelf->DotControl__DOT___21737___DOT___2_));
        bufp->chgBit(oldp+1424,(((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21738___DOT___0_))));
        bufp->chgBit(oldp+1425,(((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12707_))));
        bufp->chgBit(oldp+1426,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12664_))))));
        bufp->chgBit(oldp+1427,(vlSelf->DotControl__DOT___21740___DOT___3_));
        bufp->chgBit(oldp+1428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21740___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12743_)))));
        bufp->chgBit(oldp+1429,(vlSelf->DotControl__DOT___21742___DOT___1_));
        bufp->chgBit(oldp+1430,(vlSelf->DotControl__DOT___21792___DOT___1_));
        bufp->chgBit(oldp+1431,(vlSelf->DotControl__DOT___21744___DOT___1_));
        bufp->chgBit(oldp+1432,(vlSelf->DotControl__DOT___21745___DOT___1_));
        bufp->chgBit(oldp+1433,(vlSelf->DotControl__DOT___21746___DOT___1_));
        bufp->chgBit(oldp+1434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12689_)))));
        bufp->chgBit(oldp+1435,(vlSelf->DotControl__DOT___21749___DOT___1_));
        bufp->chgBit(oldp+1436,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21749___DOT___1_))));
        bufp->chgBit(oldp+1437,((1U & (~ (IData)(vlSelf->DotControl__DOT___12685_)))));
        bufp->chgBit(oldp+1438,(((IData)(vlSelf->DotControl__DOT___12688_) 
                                 & (IData)(vlSelf->DotControl__DOT___12685_))));
        bufp->chgBit(oldp+1439,(((~ (IData)(vlSelf->DotControl__DOT___12685_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12684_))));
        bufp->chgBit(oldp+1440,(((((IData)(vlSelf->DotControl__DOT___12688_) 
                                   & (IData)(vlSelf->DotControl__DOT___12685_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___12685_)) 
                                     & (IData)(vlSelf->DotControl__DOT___12684_))) 
                                 & (IData)(vlSelf->DotControl__DOT___12689_))));
        bufp->chgBit(oldp+1441,(((~ (IData)(vlSelf->DotControl__DOT___12757_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12684_))));
        bufp->chgBit(oldp+1442,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21685___DOT___1_)) 
                                       | ((((IData)(vlSelf->DotControl__DOT___12688_) 
                                            & (IData)(vlSelf->DotControl__DOT___12685_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___12685_)) 
                                              & (IData)(vlSelf->DotControl__DOT___12684_))) 
                                          & (IData)(vlSelf->DotControl__DOT___12689_))))));
        bufp->chgBit(oldp+1443,(vlSelf->DotControl__DOT___21754___DOT___4_));
        bufp->chgBit(oldp+1444,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21754___DOT___4_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+1445,(((~ (IData)(vlSelf->DotControl__DOT___21749___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))));
        bufp->chgBit(oldp+1446,(vlSelf->DotControl__DOT___21756___DOT___1_));
        bufp->chgBit(oldp+1447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21754___DOT___4_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+1448,(((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21757___DOT___0_))));
        bufp->chgBit(oldp+1449,(((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12718_))));
        bufp->chgBit(oldp+1450,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12681_))))));
        bufp->chgBit(oldp+1451,(vlSelf->DotControl__DOT___21759___DOT___3_));
        bufp->chgBit(oldp+1452,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21759___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12762_)))));
        bufp->chgBit(oldp+1453,(vlSelf->DotControl__DOT___21761___DOT___1_));
        bufp->chgBit(oldp+1454,(vlSelf->DotControl__DOT___21762___DOT___1_));
        bufp->chgBit(oldp+1455,(vlSelf->DotControl__DOT___21763___DOT___1_));
        bufp->chgBit(oldp+1456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21744___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21763___DOT___1_))))));
        bufp->chgBit(oldp+1457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21725___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12770_)))));
        bufp->chgBit(oldp+1458,(vlSelf->DotControl__DOT___21770___DOT___1_));
        bufp->chgBit(oldp+1459,(vlSelf->DotControl__DOT___21771___DOT___1_));
        bufp->chgBit(oldp+1460,(vlSelf->DotControl__DOT___21772___DOT___1_));
        bufp->chgBit(oldp+1461,(vlSelf->DotControl__DOT___21773___DOT___1_));
        bufp->chgBit(oldp+1462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21740___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21727___DOT___1_))))));
        bufp->chgBit(oldp+1463,(vlSelf->DotControl__DOT___21774___DOT___1_));
        bufp->chgBit(oldp+1464,(vlSelf->DotControl__DOT___21776___DOT___1_));
        bufp->chgBit(oldp+1465,(((IData)(vlSelf->DotControl__DOT___12668_) 
                                 & (IData)(vlSelf->DotControl__DOT___12673_))));
        bufp->chgBit(oldp+1466,(((IData)(vlSelf->DotControl__DOT___12665_) 
                                 | (IData)(vlSelf->DotControl__DOT___12669_))));
        bufp->chgBit(oldp+1467,((((IData)(vlSelf->DotControl__DOT___12665_) 
                                  | (IData)(vlSelf->DotControl__DOT___12669_)) 
                                 | (IData)(vlSelf->DotControl__DOT___12673_))));
        bufp->chgBit(oldp+1468,(((((IData)(vlSelf->DotControl__DOT___12668_) 
                                   & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                  | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12670_))));
        bufp->chgBit(oldp+1469,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                            | (IData)(vlSelf->DotControl__DOT___12669_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                       | ((((IData)(vlSelf->DotControl__DOT___12668_) 
                                            & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                           | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12670_))))));
        bufp->chgBit(oldp+1470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                       | ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                               | (IData)(vlSelf->DotControl__DOT___12669_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                          | ((((IData)(vlSelf->DotControl__DOT___12668_) 
                                               & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                              | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12670_)))))));
        bufp->chgBit(oldp+1471,(vlSelf->DotControl__DOT___21781___DOT___1_));
        bufp->chgBit(oldp+1472,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                           | ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                                   | (IData)(vlSelf->DotControl__DOT___12669_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                              | ((((IData)(vlSelf->DotControl__DOT___12668_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12673_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___21734___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___12670_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+1473,(vlSelf->DotControl__DOT___22170___DOT___1_));
        bufp->chgBit(oldp+1474,(((~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22170___DOT___1_))));
        bufp->chgBit(oldp+1475,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21737___DOT___2_))))));
        bufp->chgBit(oldp+1476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21781___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12664_))))));
        bufp->chgBit(oldp+1477,(vlSelf->DotControl__DOT___21783___DOT___3_));
        bufp->chgBit(oldp+1478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12786_)))));
        bufp->chgBit(oldp+1479,(vlSelf->DotControl__DOT___21786___DOT___1_));
        bufp->chgBit(oldp+1480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21783___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12786_)))));
        bufp->chgBit(oldp+1481,(((~ (IData)(vlSelf->DotControl__DOT___21773___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12789_))));
        bufp->chgBit(oldp+1482,(((~ (IData)(vlSelf->DotControl__DOT___21786___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12789_))));
        bufp->chgBit(oldp+1483,(vlSelf->DotControl__DOT___21788___DOT___2_));
        bufp->chgBit(oldp+1484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21788___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12791_)))));
        bufp->chgBit(oldp+1485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21772___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12791_)))));
        bufp->chgBit(oldp+1486,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21788___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21772___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12791_))))));
        bufp->chgBit(oldp+1487,(vlSelf->DotControl__DOT___21791___DOT___1_));
        bufp->chgBit(oldp+1488,(vlSelf->DotControl__DOT___21793___DOT___1_));
        bufp->chgBit(oldp+1489,(vlSelf->DotControl__DOT___21794___DOT___1_));
        bufp->chgBit(oldp+1490,(vlSelf->DotControl__DOT___21796___DOT___1_));
        bufp->chgBit(oldp+1491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21759___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21746___DOT___1_))))));
        bufp->chgBit(oldp+1492,(vlSelf->DotControl__DOT___21813___DOT___1_));
        bufp->chgBit(oldp+1493,(vlSelf->DotControl__DOT___21798___DOT___1_));
        bufp->chgBit(oldp+1494,(((IData)(vlSelf->DotControl__DOT___12686_) 
                                 | (IData)(vlSelf->DotControl__DOT___12688_))));
        bufp->chgBit(oldp+1495,((((IData)(vlSelf->DotControl__DOT___12686_) 
                                  | (IData)(vlSelf->DotControl__DOT___12688_)) 
                                 | (IData)(vlSelf->DotControl__DOT___12689_))));
        bufp->chgBit(oldp+1496,(vlSelf->DotControl__DOT___21800___DOT___1_));
        bufp->chgBit(oldp+1497,(((IData)(vlSelf->DotControl__DOT___12683_) 
                                 & (IData)(vlSelf->DotControl__DOT___12688_))));
        bufp->chgBit(oldp+1498,(((IData)(vlSelf->DotControl__DOT___12688_) 
                                 & (IData)(vlSelf->DotControl__DOT___12686_))));
        bufp->chgBit(oldp+1499,((((IData)(vlSelf->DotControl__DOT___12688_) 
                                  & (IData)(vlSelf->DotControl__DOT___12686_)) 
                                 | (IData)(vlSelf->DotControl__DOT___12690_))));
        bufp->chgBit(oldp+1500,(((((IData)(vlSelf->DotControl__DOT___12688_) 
                                   & (IData)(vlSelf->DotControl__DOT___12686_)) 
                                  | (IData)(vlSelf->DotControl__DOT___12690_)) 
                                 | (IData)(vlSelf->DotControl__DOT___12683_))));
        bufp->chgBit(oldp+1501,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ (((IData)(vlSelf->DotControl__DOT___12686_) 
                                              | (IData)(vlSelf->DotControl__DOT___12688_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12689_)))))));
        bufp->chgBit(oldp+1502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (~ (((IData)(vlSelf->DotControl__DOT___12686_) 
                                                 | (IData)(vlSelf->DotControl__DOT___12688_)) 
                                                | (IData)(vlSelf->DotControl__DOT___12689_))))))));
        bufp->chgBit(oldp+1503,((1U & ((~ ((((IData)(vlSelf->DotControl__DOT___12688_) 
                                             & (IData)(vlSelf->DotControl__DOT___12686_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12690_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12683_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                             | (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___12686_) 
                                                    | (IData)(vlSelf->DotControl__DOT___12688_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___12689_)))))))));
        bufp->chgBit(oldp+1504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12681_)))));
        bufp->chgBit(oldp+1505,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___12681_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12760_)))));
        bufp->chgBit(oldp+1506,(vlSelf->DotControl__DOT___21807___DOT___3_));
        bufp->chgBit(oldp+1507,(vlSelf->DotControl__DOT___22221___DOT___1_));
        bufp->chgBit(oldp+1508,(((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22221___DOT___1_))));
        bufp->chgBit(oldp+1509,(((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___22221___DOT___1_)))));
        bufp->chgBit(oldp+1510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_))))));
        bufp->chgBit(oldp+1511,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___12681_))))));
        bufp->chgBit(oldp+1512,(vlSelf->DotControl__DOT___21809___DOT___3_));
        bufp->chgBit(oldp+1513,((((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                  | (IData)(vlSelf->DotControl__DOT___12760_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                    | (IData)(vlSelf->DotControl__DOT___12809_)))));
        bufp->chgBit(oldp+1514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12760_)))));
        bufp->chgBit(oldp+1515,(((IData)(vlSelf->DotControl__DOT___12681_) 
                                 | (IData)(vlSelf->DotControl__DOT___12809_))));
        bufp->chgBit(oldp+1516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21813___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21807___DOT___3_))))));
        bufp->chgBit(oldp+1517,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___22221___DOT___1_)))) 
                                       & (~ (((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12760_)) 
                                             & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                                | (IData)(vlSelf->DotControl__DOT___12809_))))))));
        bufp->chgBit(oldp+1518,((1U & ((IData)(vlSelf->DotControl__DOT___21813___DOT___1_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___22221___DOT___1_)))) 
                                          & (~ (((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___12760_)) 
                                                & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                                   | (IData)(vlSelf->DotControl__DOT___12809_)))))))));
        bufp->chgBit(oldp+1519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21813___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21807___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21809___DOT___3_)))))));
        bufp->chgBit(oldp+1520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21807___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21809___DOT___3_))))));
        bufp->chgBit(oldp+1521,(((~ (IData)(vlSelf->DotControl__DOT___21796___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12816_))));
        bufp->chgBit(oldp+1522,(vlSelf->DotControl__DOT___21815___DOT___2_));
        bufp->chgBit(oldp+1523,(vlSelf->DotControl__DOT___21816___DOT___2_));
        bufp->chgBit(oldp+1524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12816_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___21813___DOT___1_) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___12809_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___21756___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___22221___DOT___1_)))) 
                                                & (~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___12760_)) 
                                                    & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                                       | (IData)(vlSelf->DotControl__DOT___12809_)))))))))));
        bufp->chgBit(oldp+1525,(((~ (IData)(vlSelf->DotControl__DOT___21815___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12799_))));
        bufp->chgBit(oldp+1526,(vlSelf->DotControl__DOT___21818___DOT___2_));
        bufp->chgBit(oldp+1527,(vlSelf->DotControl__DOT___21820___DOT___2_));
        bufp->chgBit(oldp+1528,(vlSelf->DotControl__DOT___21821___DOT___1_));
        bufp->chgBit(oldp+1529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21793___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21821___DOT___1_))))));
        bufp->chgBit(oldp+1530,(vlSelf->DotControl__DOT___21823___DOT___1_));
        bufp->chgBit(oldp+1531,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_))))));
        bufp->chgBit(oldp+1532,(vlSelf->DotControl__DOT___21828___DOT___1_));
        bufp->chgBit(oldp+1533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21823___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21770___DOT___1_))))));
        bufp->chgBit(oldp+1534,(vlSelf->DotControl__DOT___21829___DOT___1_));
        bufp->chgBit(oldp+1535,(vlSelf->DotControl__DOT___21831___DOT___1_));
        bufp->chgBit(oldp+1536,(((IData)(vlSelf->DotControl__DOT___12666_) 
                                 | (IData)(vlSelf->DotControl__DOT___12669_))));
        bufp->chgBit(oldp+1537,(((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12672_))));
        bufp->chgBit(oldp+1538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12672_))))));
        bufp->chgBit(oldp+1539,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___12672_))) 
                                       | (IData)(vlSelf->DotControl__DOT___12668_)))));
        bufp->chgBit(oldp+1540,(vlSelf->DotControl__DOT___21835___DOT___1_));
        bufp->chgBit(oldp+1541,(vlSelf->DotControl__DOT___21836___DOT___1_));
        bufp->chgBit(oldp+1542,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12666_) 
                                           | (IData)(vlSelf->DotControl__DOT___12669_))) 
                                       | (~ (((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___12672_))) 
                                             | (IData)(vlSelf->DotControl__DOT___12668_)))))));
        bufp->chgBit(oldp+1543,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12664_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_))))));
        bufp->chgBit(oldp+1544,(vlSelf->DotControl__DOT___21838___DOT___2_));
        bufp->chgBit(oldp+1545,(vlSelf->DotControl__DOT___21839___DOT___1_));
        bufp->chgBit(oldp+1546,(vlSelf->DotControl__DOT___21843___DOT___1_));
        bufp->chgBit(oldp+1547,((1U ^ ((IData)(vlSelf->DotControl__DOT___21843___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___12833_)))));
        bufp->chgBit(oldp+1548,(vlSelf->DotControl__DOT___21847___DOT___1_));
        bufp->chgBit(oldp+1549,(vlSelf->DotControl__DOT___21848___DOT___1_));
        bufp->chgBit(oldp+1550,(vlSelf->DotControl__DOT___21849___DOT___1_));
        bufp->chgBit(oldp+1551,(vlSelf->DotControl__DOT___21853___DOT___1_));
        bufp->chgBit(oldp+1552,(vlSelf->DotControl__DOT___21854___DOT___1_));
        bufp->chgBit(oldp+1553,(vlSelf->DotControl__DOT___21855___DOT___1_));
        bufp->chgBit(oldp+1554,(vlSelf->DotControl__DOT___21856___DOT___1_));
        bufp->chgBit(oldp+1555,(vlSelf->DotControl__DOT___21857___DOT___1_));
        bufp->chgBit(oldp+1556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21815___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21818___DOT___2_))))));
        bufp->chgBit(oldp+1557,(vlSelf->DotControl__DOT___21859___DOT___1_));
        bufp->chgBit(oldp+1558,(vlSelf->DotControl__DOT___21860___DOT___1_));
        bufp->chgBit(oldp+1559,(((IData)(vlSelf->DotControl__DOT___12684_) 
                                 | (IData)(vlSelf->DotControl__DOT___12686_))));
        bufp->chgBit(oldp+1560,(((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12689_))));
        bufp->chgBit(oldp+1561,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12689_))))));
        bufp->chgBit(oldp+1562,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___12689_))) 
                                       | (IData)(vlSelf->DotControl__DOT___12685_)))));
        bufp->chgBit(oldp+1563,(vlSelf->DotControl__DOT___21864___DOT___1_));
        bufp->chgBit(oldp+1564,(vlSelf->DotControl__DOT___21865___DOT___1_));
        bufp->chgBit(oldp+1565,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12684_) 
                                           | (IData)(vlSelf->DotControl__DOT___12686_))) 
                                       | (~ (((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___12689_))) 
                                             | (IData)(vlSelf->DotControl__DOT___12685_)))))));
        bufp->chgBit(oldp+1566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12681_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_))))));
        bufp->chgBit(oldp+1567,(vlSelf->DotControl__DOT___21867___DOT___2_));
        bufp->chgBit(oldp+1568,(vlSelf->DotControl__DOT___21868___DOT___1_));
        bufp->chgBit(oldp+1569,(((IData)(vlSelf->DotControl__DOT___21867___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21868___DOT___1_))));
        bufp->chgBit(oldp+1570,(vlSelf->DotControl__DOT___21872___DOT___1_));
        bufp->chgBit(oldp+1571,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21872___DOT___1_))))));
        bufp->chgBit(oldp+1572,(vlSelf->DotControl__DOT___21875___DOT___1_));
        bufp->chgBit(oldp+1573,(vlSelf->DotControl__DOT___21876___DOT___1_));
        bufp->chgBit(oldp+1574,(vlSelf->DotControl__DOT___21877___DOT___1_));
        bufp->chgBit(oldp+1575,(vlSelf->DotControl__DOT___21881___DOT___1_));
        bufp->chgBit(oldp+1576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21818___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21815___DOT___2_))))));
        bufp->chgBit(oldp+1577,(vlSelf->DotControl__DOT___21885___DOT___1_));
        bufp->chgBit(oldp+1578,(vlSelf->DotControl__DOT___21886___DOT___1_));
        bufp->chgBit(oldp+1579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21857___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21886___DOT___1_))))));
        bufp->chgBit(oldp+1580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21828___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12891_)))));
        bufp->chgBit(oldp+1581,(vlSelf->DotControl__DOT___21893___DOT___1_));
        bufp->chgBit(oldp+1582,((((~ (IData)(vlSelf->DotControl__DOT___21843___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___12833_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12855_))));
        bufp->chgBit(oldp+1583,(vlSelf->DotControl__DOT___21894___DOT___2_));
        bufp->chgBit(oldp+1584,(vlSelf->DotControl__DOT___21895___DOT___1_));
        bufp->chgBit(oldp+1585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21831___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21838___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21839___DOT___1_)))))));
        bufp->chgBit(oldp+1586,(vlSelf->DotControl__DOT___21896___DOT___1_));
        bufp->chgBit(oldp+1587,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21729___DOT___1_))))));
        bufp->chgBit(oldp+1588,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                            | (IData)(vlSelf->DotControl__DOT___12670_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21729___DOT___1_)))))));
        bufp->chgBit(oldp+1589,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)))))));
        bufp->chgBit(oldp+1590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_))))));
        bufp->chgBit(oldp+1591,(vlSelf->DotControl__DOT___21900___DOT___1_));
        bufp->chgBit(oldp+1592,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21900___DOT___1_)))));
        bufp->chgBit(oldp+1593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21776___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21900___DOT___1_)))));
        bufp->chgBit(oldp+1594,(vlSelf->DotControl__DOT___21900___DOT___3_));
        bufp->chgBit(oldp+1595,(vlSelf->DotControl__DOT___21901___DOT___1_));
        bufp->chgBit(oldp+1596,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___12669_))));
        bufp->chgBit(oldp+1597,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___12669_) 
                                           | (IData)(vlSelf->DotControl__DOT___12670_))) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___21669___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___21698___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___12669_))))));
        bufp->chgBit(oldp+1598,(vlSelf->DotControl__DOT___21902___DOT___3_));
        bufp->chgBit(oldp+1599,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                                   | (IData)(vlSelf->DotControl__DOT___12670_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___21729___DOT___1_))))) 
                                          | (IData)(vlSelf->DotControl__DOT___12668_))))));
        bufp->chgBit(oldp+1600,(vlSelf->DotControl__DOT___21903___DOT___2_));
        bufp->chgBit(oldp+1601,((1U & ((~ ((~ (((IData)(vlSelf->DotControl__DOT___12665_) 
                                                | (IData)(vlSelf->DotControl__DOT___12670_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12673_))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___21697___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___21729___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___12668_)))));
        bufp->chgBit(oldp+1602,(vlSelf->DotControl__DOT___21904___DOT___1_));
        bufp->chgBit(oldp+1603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21900___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12664_)))));
        bufp->chgBit(oldp+1604,(vlSelf->DotControl__DOT___21905___DOT___2_));
        bufp->chgBit(oldp+1605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_))))));
        bufp->chgBit(oldp+1606,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21836___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_)))))));
        bufp->chgBit(oldp+1607,(vlSelf->DotControl__DOT___21908___DOT___1_));
        bufp->chgBit(oldp+1608,(((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21908___DOT___1_))));
        bufp->chgBit(oldp+1609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21908___DOT___1_)))));
        bufp->chgBit(oldp+1610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21836___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_)))))))));
        bufp->chgBit(oldp+1611,(vlSelf->DotControl__DOT___21910___DOT___1_));
        bufp->chgBit(oldp+1612,(vlSelf->DotControl__DOT___21913___DOT___1_));
        bufp->chgBit(oldp+1613,(vlSelf->DotControl__DOT___21914___DOT___1_));
        bufp->chgBit(oldp+1614,(vlSelf->DotControl__DOT___21915___DOT___1_));
        bufp->chgBit(oldp+1615,(vlSelf->DotControl__DOT___21916___DOT___1_));
        bufp->chgBit(oldp+1616,(((IData)(vlSelf->DotControl__DOT___21914___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___12920_))));
        bufp->chgBit(oldp+1617,(vlSelf->DotControl__DOT___21920___DOT___1_));
        bufp->chgBit(oldp+1618,(vlSelf->DotControl__DOT___21921___DOT___1_));
        bufp->chgBit(oldp+1619,(vlSelf->DotControl__DOT___21923___DOT___1_));
        bufp->chgBit(oldp+1620,(vlSelf->DotControl__DOT___21925___DOT___1_));
        bufp->chgBit(oldp+1621,(vlSelf->DotControl__DOT___21926___DOT___1_));
        bufp->chgBit(oldp+1622,(vlSelf->DotControl__DOT___21927___DOT___1_));
        bufp->chgBit(oldp+1623,(vlSelf->DotControl__DOT___21930___DOT___2_));
        bufp->chgBit(oldp+1624,(vlSelf->DotControl__DOT___21931___DOT___1_));
        bufp->chgBit(oldp+1625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21867___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21868___DOT___1_)))))));
        bufp->chgBit(oldp+1626,(vlSelf->DotControl__DOT___21932___DOT___1_));
        bufp->chgBit(oldp+1627,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___12683_) 
                                             & (IData)(vlSelf->DotControl__DOT___12688_)))))));
        bufp->chgBit(oldp+1628,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___12683_) 
                                            | (IData)(vlSelf->DotControl__DOT___12687_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12690_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___12683_) 
                                                & (IData)(vlSelf->DotControl__DOT___12688_))))))));
        bufp->chgBit(oldp+1629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)))))));
        bufp->chgBit(oldp+1630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_))))));
        bufp->chgBit(oldp+1631,(vlSelf->DotControl__DOT___21936___DOT___1_));
        bufp->chgBit(oldp+1632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21936___DOT___1_)))));
        bufp->chgBit(oldp+1633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21936___DOT___1_)))));
        bufp->chgBit(oldp+1634,(vlSelf->DotControl__DOT___21936___DOT___3_));
        bufp->chgBit(oldp+1635,(vlSelf->DotControl__DOT___21937___DOT___1_));
        bufp->chgBit(oldp+1636,(((~ ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___12686_))));
        bufp->chgBit(oldp+1637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12757_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___21709___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_))))) 
                                          & (IData)(vlSelf->DotControl__DOT___12686_))))));
        bufp->chgBit(oldp+1638,(vlSelf->DotControl__DOT___21938___DOT___3_));
        bufp->chgBit(oldp+1639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((~ (((IData)(vlSelf->DotControl__DOT___12683_) 
                                                   | (IData)(vlSelf->DotControl__DOT___12687_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12690_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                                 & (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___12683_) 
                                                     & (IData)(vlSelf->DotControl__DOT___12688_)))))) 
                                          | (IData)(vlSelf->DotControl__DOT___12685_))))));
        bufp->chgBit(oldp+1640,(vlSelf->DotControl__DOT___21939___DOT___2_));
        bufp->chgBit(oldp+1641,((1U & ((~ ((~ (((IData)(vlSelf->DotControl__DOT___12683_) 
                                                | (IData)(vlSelf->DotControl__DOT___12687_)) 
                                               | (IData)(vlSelf->DotControl__DOT___12690_))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___21708___DOT___2_)) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___12683_) 
                                                  & (IData)(vlSelf->DotControl__DOT___12688_)))))) 
                                       | (IData)(vlSelf->DotControl__DOT___12685_)))));
        bufp->chgBit(oldp+1642,(vlSelf->DotControl__DOT___21940___DOT___1_));
        bufp->chgBit(oldp+1643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21936___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12681_)))));
        bufp->chgBit(oldp+1644,(vlSelf->DotControl__DOT___21941___DOT___2_));
        bufp->chgBit(oldp+1645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_))))));
        bufp->chgBit(oldp+1646,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21865___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_)))))));
        bufp->chgBit(oldp+1647,(vlSelf->DotControl__DOT___21944___DOT___1_));
        bufp->chgBit(oldp+1648,(((~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21944___DOT___1_))));
        bufp->chgBit(oldp+1649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21944___DOT___1_)))));
        bufp->chgBit(oldp+1650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21865___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_)))))))));
        bufp->chgBit(oldp+1651,(vlSelf->DotControl__DOT___21946___DOT___1_));
        bufp->chgBit(oldp+1652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21931___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21946___DOT___1_))))));
        bufp->chgBit(oldp+1653,(vlSelf->DotControl__DOT___21948___DOT___1_));
        bufp->chgBit(oldp+1654,(vlSelf->DotControl__DOT___21949___DOT___1_));
        bufp->chgBit(oldp+1655,(vlSelf->DotControl__DOT___21950___DOT___1_));
        bufp->chgBit(oldp+1656,(vlSelf->DotControl__DOT___21951___DOT___1_));
        bufp->chgBit(oldp+1657,(vlSelf->DotControl__DOT___21952___DOT___1_));
        bufp->chgBit(oldp+1658,(((IData)(vlSelf->DotControl__DOT___21950___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___12956_))));
        bufp->chgBit(oldp+1659,(((IData)(vlSelf->DotControl__DOT___12959_) 
                                 & (IData)(vlSelf->DotControl__DOT___21930___DOT___2_))));
        bufp->chgBit(oldp+1660,(vlSelf->DotControl__DOT___21960___DOT___1_));
        bufp->chgBit(oldp+1661,(vlSelf->DotControl__DOT___21961___DOT___1_));
        bufp->chgBit(oldp+1662,(vlSelf->DotControl__DOT___21962___DOT___1_));
        bufp->chgBit(oldp+1663,(vlSelf->DotControl__DOT___21963___DOT___2_));
        bufp->chgBit(oldp+1664,(vlSelf->DotControl__DOT___21964___DOT___1_));
        bufp->chgBit(oldp+1665,(((~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12931_))));
        bufp->chgBit(oldp+1666,(vlSelf->DotControl__DOT___21966___DOT___1_));
        bufp->chgBit(oldp+1667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_))))));
        bufp->chgBit(oldp+1668,(vlSelf->DotControl__DOT___21971___DOT___1_));
        bufp->chgBit(oldp+1669,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21893___DOT___1_))))));
        bufp->chgBit(oldp+1670,(((IData)(vlSelf->DotControl__DOT___12924_) 
                                 & (IData)(vlSelf->DotControl__DOT___12926_))));
        bufp->chgBit(oldp+1671,(((~ (IData)(vlSelf->DotControl__DOT___21920___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12914_))));
        bufp->chgBit(oldp+1672,(vlSelf->DotControl__DOT___21973___DOT___2_));
        bufp->chgBit(oldp+1673,(vlSelf->DotControl__DOT___21974___DOT___1_));
        bufp->chgBit(oldp+1674,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___21908___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21896___DOT___1_))))));
        bufp->chgBit(oldp+1675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_))))));
        bufp->chgBit(oldp+1676,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12669_))));
        bufp->chgBit(oldp+1677,(((IData)(vlSelf->DotControl__DOT___12666_) 
                                 | (IData)(vlSelf->DotControl__DOT___12668_))));
        bufp->chgBit(oldp+1678,(vlSelf->DotControl__DOT___21977___DOT___2_));
        bufp->chgBit(oldp+1679,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12673_))));
        bufp->chgBit(oldp+1680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12672_)))));
        bufp->chgBit(oldp+1681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12672_)))))));
        bufp->chgBit(oldp+1682,(vlSelf->DotControl__DOT___21982___DOT___1_));
        bufp->chgBit(oldp+1683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12977_)))));
        bufp->chgBit(oldp+1684,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12673_)))))));
        bufp->chgBit(oldp+1685,(vlSelf->DotControl__DOT___21983___DOT___1_));
        bufp->chgBit(oldp+1686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21900___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12709_)))));
        bufp->chgBit(oldp+1687,(vlSelf->DotControl__DOT___21984___DOT___2_));
        bufp->chgBit(oldp+1688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21983___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___21984___DOT___2_)))));
        bufp->chgBit(oldp+1689,(((IData)(vlSelf->DotControl__DOT___21984___DOT___2_) 
                                 & ((IData)(vlSelf->DotControl__DOT___12664_) 
                                    | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___12672_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12977_)))))));
        bufp->chgBit(oldp+1690,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___12672_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12977_))))));
        bufp->chgBit(oldp+1691,((1U & ((IData)(vlSelf->DotControl__DOT___12664_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12672_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12977_)))))));
        bufp->chgBit(oldp+1692,(((IData)(vlSelf->DotControl__DOT___21983___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21984___DOT___2_))));
        bufp->chgBit(oldp+1693,(((~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12989_))));
        bufp->chgBit(oldp+1694,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12989_)))));
        bufp->chgBit(oldp+1695,(vlSelf->DotControl__DOT___21997___DOT___1_));
        bufp->chgBit(oldp+1696,(vlSelf->DotControl__DOT___21993___DOT___1_));
        bufp->chgBit(oldp+1697,(vlSelf->DotControl__DOT___21994___DOT___1_));
        bufp->chgBit(oldp+1698,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21993___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21994___DOT___1_))))));
        bufp->chgBit(oldp+1699,(vlSelf->DotControl__DOT___22000___DOT___1_));
        bufp->chgBit(oldp+1700,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21973___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_))))));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___22003___DOT___1_));
        bufp->chgBit(oldp+1702,(vlSelf->DotControl__DOT___22004___DOT___1_));
        bufp->chgBit(oldp+1703,(vlSelf->DotControl__DOT___22006___DOT___1_));
        bufp->chgBit(oldp+1704,(vlSelf->DotControl__DOT___22005___DOT___2_));
        bufp->chgBit(oldp+1705,(vlSelf->DotControl__DOT___22007___DOT___1_));
        bufp->chgBit(oldp+1706,(vlSelf->DotControl__DOT___22008___DOT___1_));
        bufp->chgBit(oldp+1707,(((IData)(vlSelf->DotControl__DOT___12926_) 
                                 & (IData)(vlSelf->DotControl__DOT___12924_))));
        bufp->chgBit(oldp+1708,(vlSelf->DotControl__DOT___22009___DOT___2_));
        bufp->chgBit(oldp+1709,(vlSelf->DotControl__DOT___22010___DOT___1_));
        bufp->chgBit(oldp+1710,(vlSelf->DotControl__DOT___22011___DOT___1_));
        bufp->chgBit(oldp+1711,(vlSelf->DotControl__DOT___22012___DOT___1_));
        bufp->chgBit(oldp+1712,(vlSelf->DotControl__DOT___22013___DOT___1_));
        bufp->chgBit(oldp+1713,(vlSelf->DotControl__DOT___22014___DOT___1_));
        bufp->chgBit(oldp+1714,(vlSelf->DotControl__DOT___22015___DOT___1_));
        bufp->chgBit(oldp+1715,(((IData)(vlSelf->DotControl__DOT___12961_) 
                                 | (IData)(vlSelf->DotControl__DOT___12881_))));
        bufp->chgBit(oldp+1716,(vlSelf->DotControl__DOT___22016___DOT___1_));
        bufp->chgBit(oldp+1717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21948___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12958_)))));
        bufp->chgBit(oldp+1718,(vlSelf->DotControl__DOT___22017___DOT___1_));
        bufp->chgBit(oldp+1719,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21941___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___21944___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21932___DOT___1_))))));
        bufp->chgBit(oldp+1720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_))))));
        bufp->chgBit(oldp+1721,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12686_))));
        bufp->chgBit(oldp+1722,(((IData)(vlSelf->DotControl__DOT___12684_) 
                                 | (IData)(vlSelf->DotControl__DOT___12685_))));
        bufp->chgBit(oldp+1723,(vlSelf->DotControl__DOT___22020___DOT___2_));
        bufp->chgBit(oldp+1724,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12690_))));
        bufp->chgBit(oldp+1725,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___12689_)))));
        bufp->chgBit(oldp+1726,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12689_)))))));
        bufp->chgBit(oldp+1727,(vlSelf->DotControl__DOT___22025___DOT___1_));
        bufp->chgBit(oldp+1728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13020_)))));
        bufp->chgBit(oldp+1729,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12690_)))))));
        bufp->chgBit(oldp+1730,(vlSelf->DotControl__DOT___22026___DOT___1_));
        bufp->chgBit(oldp+1731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21713___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21936___DOT___3_))))));
        bufp->chgBit(oldp+1732,(vlSelf->DotControl__DOT___22027___DOT___2_));
        bufp->chgBit(oldp+1733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22026___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22027___DOT___2_)))));
        bufp->chgBit(oldp+1734,(((IData)(vlSelf->DotControl__DOT___22027___DOT___2_) 
                                 & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                    | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___12689_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13020_)))))));
        bufp->chgBit(oldp+1735,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___12689_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13020_))))));
        bufp->chgBit(oldp+1736,((1U & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12689_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___13020_)))))));
        bufp->chgBit(oldp+1737,(((IData)(vlSelf->DotControl__DOT___22026___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22027___DOT___2_))));
        bufp->chgBit(oldp+1738,(((~ (IData)(vlSelf->DotControl__DOT___22017___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13032_))));
        bufp->chgBit(oldp+1739,(vlSelf->DotControl__DOT___22033___DOT___1_));
        bufp->chgBit(oldp+1740,(vlSelf->DotControl__DOT___22034___DOT___1_));
        bufp->chgBit(oldp+1741,(vlSelf->DotControl__DOT___22035___DOT___1_));
        bufp->chgBit(oldp+1742,(vlSelf->DotControl__DOT___22036___DOT___1_));
        bufp->chgBit(oldp+1743,(((IData)(vlSelf->DotControl__DOT___22034___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___13039_))));
        bufp->chgBit(oldp+1744,(vlSelf->DotControl__DOT___22042___DOT___1_));
        bufp->chgBit(oldp+1745,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_))))));
        bufp->chgBit(oldp+1746,(vlSelf->DotControl__DOT___22044___DOT___1_));
        bufp->chgBit(oldp+1747,(vlSelf->DotControl__DOT___22046___DOT___1_));
        bufp->chgBit(oldp+1748,(vlSelf->DotControl__DOT___22047___DOT___1_));
        bufp->chgBit(oldp+1749,(vlSelf->DotControl__DOT___22049___DOT___1_));
        bufp->chgBit(oldp+1750,(vlSelf->DotControl__DOT___22051___DOT___1_));
        bufp->chgBit(oldp+1751,(vlSelf->DotControl__DOT___22052___DOT___1_));
        bufp->chgBit(oldp+1752,(vlSelf->DotControl__DOT___22053___DOT___2_));
        bufp->chgBit(oldp+1753,(vlSelf->DotControl__DOT___22054___DOT___1_));
        bufp->chgBit(oldp+1754,(vlSelf->DotControl__DOT___22057___DOT___1_));
        bufp->chgBit(oldp+1755,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22014___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22057___DOT___1_))))));
        bufp->chgBit(oldp+1756,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21971___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13060_)))));
        bufp->chgBit(oldp+1757,(((~ (IData)(vlSelf->DotControl__DOT___22007___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13003_))));
        bufp->chgBit(oldp+1758,(vlSelf->DotControl__DOT___22065___DOT___2_));
        bufp->chgBit(oldp+1759,(vlSelf->DotControl__DOT___22066___DOT___1_));
        bufp->chgBit(oldp+1760,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___12989_))) 
                                       | (IData)(vlSelf->DotControl__DOT___13000_)))));
        bufp->chgBit(oldp+1761,(((~ ((IData)(vlSelf->DotControl__DOT___21984___DOT___2_) 
                                     & ((IData)(vlSelf->DotControl__DOT___12664_) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___21977___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___12672_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___12977_)))))) 
                                 & (IData)(vlSelf->DotControl__DOT___12976_))));
        bufp->chgBit(oldp+1762,(vlSelf->DotControl__DOT___22067___DOT___2_));
        bufp->chgBit(oldp+1763,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21901___DOT___1_))))));
        bufp->chgBit(oldp+1764,(vlSelf->DotControl__DOT___22068___DOT___2_));
        bufp->chgBit(oldp+1765,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___12668_))));
        bufp->chgBit(oldp+1766,(vlSelf->DotControl__DOT___22070___DOT___1_));
        bufp->chgBit(oldp+1767,(vlSelf->DotControl__DOT___22071___DOT___1_));
        bufp->chgBit(oldp+1768,(vlSelf->DotControl__DOT___22073___DOT___1_));
        bufp->chgBit(oldp+1769,(vlSelf->DotControl__DOT___22074___DOT___1_));
        bufp->chgBit(oldp+1770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22067___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22074___DOT___1_))))));
        bufp->chgBit(oldp+1771,(vlSelf->DotControl__DOT___22077___DOT___1_));
        bufp->chgBit(oldp+1772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21835___DOT___1_))))));
        bufp->chgBit(oldp+1773,(vlSelf->DotControl__DOT___22078___DOT___2_));
        bufp->chgBit(oldp+1774,(vlSelf->DotControl__DOT___22079___DOT___1_));
        bufp->chgBit(oldp+1775,(vlSelf->DotControl__DOT___22083___DOT___1_));
        bufp->chgBit(oldp+1776,(((~ (IData)(vlSelf->DotControl__DOT___22066___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13085_))));
        bufp->chgBit(oldp+1777,(vlSelf->DotControl__DOT___22087___DOT___1_));
        bufp->chgBit(oldp+1778,(vlSelf->DotControl__DOT___22088___DOT___1_));
        bufp->chgBit(oldp+1779,(vlSelf->DotControl__DOT___22091___DOT___1_));
        bufp->chgBit(oldp+1780,(((IData)(vlSelf->DotControl__DOT___13089_) 
                                 | (IData)(vlSelf->DotControl__DOT___22091___DOT___1_))));
        bufp->chgBit(oldp+1781,(vlSelf->DotControl__DOT___22093___DOT___1_));
        bufp->chgBit(oldp+1782,(vlSelf->DotControl__DOT___22094___DOT___1_));
        bufp->chgBit(oldp+1783,(vlSelf->DotControl__DOT___22094___DOT___2_));
        bufp->chgBit(oldp+1784,(vlSelf->DotControl__DOT___22096___DOT___1_));
        bufp->chgBit(oldp+1785,(vlSelf->DotControl__DOT___22097___DOT___1_));
        bufp->chgBit(oldp+1786,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22065___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22097___DOT___1_))))));
        bufp->chgBit(oldp+1787,(vlSelf->DotControl__DOT___22102___DOT___1_));
        bufp->chgBit(oldp+1788,(vlSelf->DotControl__DOT___22103___DOT___1_));
        bufp->chgBit(oldp+1789,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22103___DOT___1_))))));
        bufp->chgBit(oldp+1790,(((~ (IData)(vlSelf->DotControl__DOT___22013___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13107_))));
        bufp->chgBit(oldp+1791,(vlSelf->DotControl__DOT___22109___DOT___1_));
        bufp->chgBit(oldp+1792,(vlSelf->DotControl__DOT___22110___DOT___1_));
        bufp->chgBit(oldp+1793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22044___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22049___DOT___1_))))));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___22111___DOT___1_));
        bufp->chgBit(oldp+1795,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22033___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13042_)))));
        bufp->chgBit(oldp+1796,(((~ ((IData)(vlSelf->DotControl__DOT___22027___DOT___2_) 
                                     & ((IData)(vlSelf->DotControl__DOT___12681_) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22020___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___12689_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13020_)))))) 
                                 & (IData)(vlSelf->DotControl__DOT___13019_))));
        bufp->chgBit(oldp+1797,(vlSelf->DotControl__DOT___22112___DOT___2_));
        bufp->chgBit(oldp+1798,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21745___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21937___DOT___1_))))));
        bufp->chgBit(oldp+1799,(vlSelf->DotControl__DOT___22113___DOT___2_));
        bufp->chgBit(oldp+1800,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___12685_))));
        bufp->chgBit(oldp+1801,(vlSelf->DotControl__DOT___22115___DOT___1_));
        bufp->chgBit(oldp+1802,(vlSelf->DotControl__DOT___22116___DOT___1_));
        bufp->chgBit(oldp+1803,(vlSelf->DotControl__DOT___22118___DOT___1_));
        bufp->chgBit(oldp+1804,(vlSelf->DotControl__DOT___22119___DOT___1_));
        bufp->chgBit(oldp+1805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22112___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22119___DOT___1_))))));
        bufp->chgBit(oldp+1806,(vlSelf->DotControl__DOT___22122___DOT___1_));
        bufp->chgBit(oldp+1807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21864___DOT___1_))))));
        bufp->chgBit(oldp+1808,(vlSelf->DotControl__DOT___22123___DOT___2_));
        bufp->chgBit(oldp+1809,(vlSelf->DotControl__DOT___22124___DOT___1_));
        bufp->chgBit(oldp+1810,(vlSelf->DotControl__DOT___22128___DOT___1_));
        bufp->chgBit(oldp+1811,(((~ (IData)(vlSelf->DotControl__DOT___22111___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13130_))));
        bufp->chgBit(oldp+1812,(vlSelf->DotControl__DOT___22132___DOT___1_));
        bufp->chgBit(oldp+1813,(vlSelf->DotControl__DOT___22135___DOT___1_));
        bufp->chgBit(oldp+1814,(vlSelf->DotControl__DOT___22136___DOT___1_));
        bufp->chgBit(oldp+1815,(vlSelf->DotControl__DOT___22139___DOT___1_));
        bufp->chgBit(oldp+1816,(vlSelf->DotControl__DOT___22140___DOT___1_));
        bufp->chgBit(oldp+1817,(vlSelf->DotControl__DOT___22141___DOT___1_));
        bufp->chgBit(oldp+1818,(((~ (IData)(vlSelf->DotControl__DOT___22110___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13143_))));
        bufp->chgBit(oldp+1819,(vlSelf->DotControl__DOT___22145___DOT___1_));
        bufp->chgBit(oldp+1820,(vlSelf->DotControl__DOT___22146___DOT___1_));
        bufp->chgBit(oldp+1821,(vlSelf->DotControl__DOT___22147___DOT___1_));
        bufp->chgBit(oldp+1822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13148_)))));
        bufp->chgBit(oldp+1823,(((IData)(vlSelf->DotControl__DOT___13056_) 
                                 & (IData)(vlSelf->DotControl__DOT___00462_))));
        bufp->chgBit(oldp+1824,(vlSelf->DotControl__DOT___22154___DOT___1_));
        bufp->chgBit(oldp+1825,(vlSelf->DotControl__DOT___22155___DOT___1_));
        bufp->chgBit(oldp+1826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22109___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22154___DOT___1_))))));
        bufp->chgBit(oldp+1827,(vlSelf->DotControl__DOT___22157___DOT___1_));
        bufp->chgBit(oldp+1828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_))))));
        bufp->chgBit(oldp+1829,(vlSelf->DotControl__DOT___22159___DOT___1_));
        bufp->chgBit(oldp+1830,(((~ ((~ (IData)(vlSelf->DotControl__DOT___22109___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___22154___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___13064_))));
        bufp->chgBit(oldp+1831,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22155___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22109___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22154___DOT___1_)))) 
                                          & (IData)(vlSelf->DotControl__DOT___13064_))))));
        bufp->chgBit(oldp+1832,(vlSelf->DotControl__DOT___22165___DOT___2_));
        bufp->chgBit(oldp+1833,(vlSelf->DotControl__DOT___22166___DOT___1_));
        bufp->chgBit(oldp+1834,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22087___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22096___DOT___1_))))));
        bufp->chgBit(oldp+1835,(((~ (IData)(vlSelf->DotControl__DOT___22083___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13076_))));
        bufp->chgBit(oldp+1836,(vlSelf->DotControl__DOT___22167___DOT___2_));
        bufp->chgBit(oldp+1837,(vlSelf->DotControl__DOT___22168___DOT___1_));
        bufp->chgBit(oldp+1838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22073___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22068___DOT___2_))))));
        bufp->chgBit(oldp+1839,(vlSelf->DotControl__DOT___22169___DOT___1_));
        bufp->chgBit(oldp+1840,(((IData)(vlSelf->DotControl__DOT___13069_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___12664_))))));
        bufp->chgBit(oldp+1841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12664_))))));
        bufp->chgBit(oldp+1842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22169___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00482_)))));
        bufp->chgBit(oldp+1843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21901___DOT___1_))))));
        bufp->chgBit(oldp+1844,(vlSelf->DotControl__DOT___22181___DOT___2_));
        bufp->chgBit(oldp+1845,(vlSelf->DotControl__DOT___22182___DOT___2_));
        bufp->chgBit(oldp+1846,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22181___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22182___DOT___2_))))));
        bufp->chgBit(oldp+1847,(vlSelf->DotControl__DOT___22185___DOT___1_));
        bufp->chgBit(oldp+1848,(vlSelf->DotControl__DOT___22186___DOT___1_));
        bufp->chgBit(oldp+1849,(vlSelf->DotControl__DOT___22190___DOT___1_));
        bufp->chgBit(oldp+1850,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22077___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22078___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22079___DOT___1_)))))));
        bufp->chgBit(oldp+1851,(vlSelf->DotControl__DOT___22191___DOT___1_));
        bufp->chgBit(oldp+1852,(vlSelf->DotControl__DOT___22194___DOT___1_));
        bufp->chgBit(oldp+1853,(((~ (IData)(vlSelf->DotControl__DOT___22194___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13089_))));
        bufp->chgBit(oldp+1854,(vlSelf->DotControl__DOT___22196___DOT___1_));
        bufp->chgBit(oldp+1855,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22190___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22196___DOT___1_))))));
        bufp->chgBit(oldp+1856,(((IData)(vlSelf->DotControl__DOT___13091_) 
                                 & (IData)(vlSelf->DotControl__DOT___00507_))));
        bufp->chgBit(oldp+1857,(((IData)(vlSelf->DotControl__DOT___00510_) 
                                 & (IData)(vlSelf->DotControl__DOT___00498_))));
        bufp->chgBit(oldp+1858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22166___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00512_))))));
        bufp->chgBit(oldp+1859,(vlSelf->DotControl__DOT___22206___DOT___1_));
        bufp->chgBit(oldp+1860,(vlSelf->DotControl__DOT___22208___DOT___1_));
        bufp->chgBit(oldp+1861,(vlSelf->DotControl__DOT___22209___DOT___1_));
        bufp->chgBit(oldp+1862,(vlSelf->DotControl__DOT___22210___DOT___2_));
        bufp->chgBit(oldp+1863,(vlSelf->DotControl__DOT___22211___DOT___1_));
        bufp->chgBit(oldp+1864,(vlSelf->DotControl__DOT___22212___DOT___1_));
        bufp->chgBit(oldp+1865,((1U ^ ((IData)(vlSelf->DotControl__DOT___22211___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___13105_)))));
        bufp->chgBit(oldp+1866,(((~ (IData)(vlSelf->DotControl__DOT___22013___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13105_))));
        bufp->chgBit(oldp+1867,(((~ ((~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___22103___DOT___1_)))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22013___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___13105_)))));
        bufp->chgBit(oldp+1868,(vlSelf->DotControl__DOT___22214___DOT___3_));
        bufp->chgBit(oldp+1869,(vlSelf->DotControl__DOT___22215___DOT___1_));
        bufp->chgBit(oldp+1870,(vlSelf->DotControl__DOT___22216___DOT___1_));
        bufp->chgBit(oldp+1871,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22145___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13049_)))));
        bufp->chgBit(oldp+1872,(vlSelf->DotControl__DOT___22217___DOT___1_));
        bufp->chgBit(oldp+1873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22132___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13142_)))));
        bufp->chgBit(oldp+1874,(((~ (IData)(vlSelf->DotControl__DOT___22128___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13121_))));
        bufp->chgBit(oldp+1875,(vlSelf->DotControl__DOT___22218___DOT___2_));
        bufp->chgBit(oldp+1876,(vlSelf->DotControl__DOT___22219___DOT___1_));
        bufp->chgBit(oldp+1877,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22118___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_))))));
        bufp->chgBit(oldp+1878,(vlSelf->DotControl__DOT___22220___DOT___1_));
        bufp->chgBit(oldp+1879,(((IData)(vlSelf->DotControl__DOT___13114_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___12681_))))));
        bufp->chgBit(oldp+1880,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12681_))))));
        bufp->chgBit(oldp+1881,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22220___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00533_)))));
        bufp->chgBit(oldp+1882,(vlSelf->DotControl__DOT___22229___DOT___1_));
        bufp->chgBit(oldp+1883,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21937___DOT___1_))))));
        bufp->chgBit(oldp+1884,(vlSelf->DotControl__DOT___22230___DOT___2_));
        bufp->chgBit(oldp+1885,(vlSelf->DotControl__DOT___22231___DOT___2_));
        bufp->chgBit(oldp+1886,(vlSelf->DotControl__DOT___22235___DOT___1_));
        bufp->chgBit(oldp+1887,(vlSelf->DotControl__DOT___22236___DOT___1_));
        bufp->chgBit(oldp+1888,(((IData)(vlSelf->DotControl__DOT___22218___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_))));
        bufp->chgBit(oldp+1889,(vlSelf->DotControl__DOT___22240___DOT___1_));
        bufp->chgBit(oldp+1890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22122___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22123___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22124___DOT___1_)))))));
        bufp->chgBit(oldp+1891,(vlSelf->DotControl__DOT___22241___DOT___1_));
        bufp->chgBit(oldp+1892,(((IData)(vlSelf->DotControl__DOT___13137_) 
                                 & (IData)(vlSelf->DotControl__DOT___00553_))));
        bufp->chgBit(oldp+1893,(vlSelf->DotControl__DOT___22246___DOT___1_));
        bufp->chgBit(oldp+1894,(vlSelf->DotControl__DOT___22248___DOT___1_));
        bufp->chgBit(oldp+1895,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22248___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22139___DOT___1_)))));
        bufp->chgBit(oldp+1896,(((~ (IData)(vlSelf->DotControl__DOT___22217___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00561_))));
        bufp->chgBit(oldp+1897,(vlSelf->DotControl__DOT___22254___DOT___1_));
        bufp->chgBit(oldp+1898,(vlSelf->DotControl__DOT___22256___DOT___1_));
        bufp->chgBit(oldp+1899,(vlSelf->DotControl__DOT___22257___DOT___1_));
        bufp->chgBit(oldp+1900,(vlSelf->DotControl__DOT___22258___DOT___2_));
        bufp->chgBit(oldp+1901,(((IData)(vlSelf->DotControl__DOT___00459_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___00568_))));
        bufp->chgBit(oldp+1902,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13056_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00459_)))));
        bufp->chgBit(oldp+1903,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13148_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___13056_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00459_))))));
        bufp->chgBit(oldp+1904,(vlSelf->DotControl__DOT___22263___DOT___1_));
        bufp->chgBit(oldp+1905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_))))));
        bufp->chgBit(oldp+1906,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_))))));
        bufp->chgBit(oldp+1907,(((IData)(vlSelf->DotControl__DOT___00473_) 
                                 | (IData)(vlSelf->DotControl__DOT___00575_))));
        bufp->chgBit(oldp+1908,(vlSelf->DotControl__DOT___22270___DOT___1_));
        bufp->chgBit(oldp+1909,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___22155___DOT___1_)) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22109___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___22154___DOT___1_)))) 
                                                & (IData)(vlSelf->DotControl__DOT___13064_))))))));
        bufp->chgBit(oldp+1910,(vlSelf->DotControl__DOT___22271___DOT___1_));
        bufp->chgBit(oldp+1911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22206___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22094___DOT___1_))))));
        bufp->chgBit(oldp+1912,(((IData)(vlSelf->DotControl__DOT___00496_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___00510_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22186___DOT___1_)))))));
        bufp->chgBit(oldp+1913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00510_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22186___DOT___1_)))))));
        bufp->chgBit(oldp+1914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22185___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00484_))))));
        bufp->chgBit(oldp+1915,(vlSelf->DotControl__DOT___22273___DOT___2_));
        bufp->chgBit(oldp+1916,(vlSelf->DotControl__DOT___22274___DOT___1_));
        bufp->chgBit(oldp+1917,(vlSelf->DotControl__DOT___22275___DOT___1_));
        bufp->chgBit(oldp+1918,(vlSelf->DotControl__DOT___22277___DOT___1_));
        bufp->chgBit(oldp+1919,(vlSelf->DotControl__DOT___22278___DOT___1_));
        bufp->chgBit(oldp+1920,(vlSelf->DotControl__DOT___22279___DOT___1_));
        bufp->chgBit(oldp+1921,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21901___DOT___1_))))));
        bufp->chgBit(oldp+1922,(vlSelf->DotControl__DOT___22280___DOT___2_));
        bufp->chgBit(oldp+1923,(((IData)(vlSelf->DotControl__DOT___22278___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00589_))));
        bufp->chgBit(oldp+1924,(vlSelf->DotControl__DOT___22283___DOT___1_));
        bufp->chgBit(oldp+1925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22273___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00592_))))));
        bufp->chgBit(oldp+1926,(vlSelf->DotControl__DOT___22288___DOT___1_));
        bufp->chgBit(oldp+1927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00501_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22191___DOT___1_))))));
        bufp->chgBit(oldp+1928,(((IData)(vlSelf->DotControl__DOT___00489_) 
                                 & (IData)(vlSelf->DotControl__DOT___00493_))));
        bufp->chgBit(oldp+1929,(vlSelf->DotControl__DOT___22289___DOT___2_));
        bufp->chgBit(oldp+1930,(vlSelf->DotControl__DOT___22290___DOT___1_));
        bufp->chgBit(oldp+1931,(((IData)(vlSelf->DotControl__DOT___00501_) 
                                 & (IData)(vlSelf->DotControl__DOT___00602_))));
        bufp->chgBit(oldp+1932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22289___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00605_)))));
        bufp->chgBit(oldp+1933,(vlSelf->DotControl__DOT___22299___DOT___1_));
        bufp->chgBit(oldp+1934,(vlSelf->DotControl__DOT___22301___DOT___1_));
        bufp->chgBit(oldp+1935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22301___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00595_)))));
        bufp->chgBit(oldp+1936,(vlSelf->DotControl__DOT___22303___DOT___1_));
        bufp->chgBit(oldp+1937,(((~ ((IData)(vlSelf->DotControl__DOT___00510_) 
                                     & (IData)(vlSelf->DotControl__DOT___00498_))) 
                                 & (IData)(vlSelf->DotControl__DOT___00496_))));
        bufp->chgBit(oldp+1938,(vlSelf->DotControl__DOT___22304___DOT___2_));
        bufp->chgBit(oldp+1939,(vlSelf->DotControl__DOT___22306___DOT___1_));
        bufp->chgBit(oldp+1940,(vlSelf->DotControl__DOT___22307___DOT___1_));
        bufp->chgBit(oldp+1941,(vlSelf->DotControl__DOT___22308___DOT___1_));
        bufp->chgBit(oldp+1942,(vlSelf->DotControl__DOT___22309___DOT___1_));
        bufp->chgBit(oldp+1943,(vlSelf->DotControl__DOT___22311___DOT___1_));
        bufp->chgBit(oldp+1944,(vlSelf->DotControl__DOT___22312___DOT___1_));
        bufp->chgBit(oldp+1945,(vlSelf->DotControl__DOT___22313___DOT___1_));
        bufp->chgBit(oldp+1946,(vlSelf->DotControl__DOT___22314___DOT___1_));
        bufp->chgBit(oldp+1947,(vlSelf->DotControl__DOT___22315___DOT___1_));
        bufp->chgBit(oldp+1948,(vlSelf->DotControl__DOT___22316___DOT___1_));
        bufp->chgBit(oldp+1949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22214___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22212___DOT___1_))))));
        bufp->chgBit(oldp+1950,(vlSelf->DotControl__DOT___22317___DOT___2_));
        bufp->chgBit(oldp+1951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22214___DOT___3_))))));
        bufp->chgBit(oldp+1952,(vlSelf->DotControl__DOT___22320___DOT___1_));
        bufp->chgBit(oldp+1953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22254___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_))))));
        bufp->chgBit(oldp+1954,(vlSelf->DotControl__DOT___22321___DOT___1_));
        bufp->chgBit(oldp+1955,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22218___DOT___2_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___00559_)))));
        bufp->chgBit(oldp+1956,(((~ (IData)(vlSelf->DotControl__DOT___22235___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00537_))));
        bufp->chgBit(oldp+1957,(vlSelf->DotControl__DOT___22324___DOT___1_));
        bufp->chgBit(oldp+1958,(vlSelf->DotControl__DOT___22325___DOT___1_));
        bufp->chgBit(oldp+1959,(vlSelf->DotControl__DOT___22327___DOT___1_));
        bufp->chgBit(oldp+1960,(vlSelf->DotControl__DOT___22328___DOT___1_));
        bufp->chgBit(oldp+1961,(vlSelf->DotControl__DOT___22329___DOT___1_));
        bufp->chgBit(oldp+1962,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21937___DOT___1_))))));
        bufp->chgBit(oldp+1963,(vlSelf->DotControl__DOT___22330___DOT___2_));
        bufp->chgBit(oldp+1964,(((IData)(vlSelf->DotControl__DOT___22328___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00639_))));
        bufp->chgBit(oldp+1965,(vlSelf->DotControl__DOT___22333___DOT___1_));
        bufp->chgBit(oldp+1966,(vlSelf->DotControl__DOT___22334___DOT___1_));
        bufp->chgBit(oldp+1967,(vlSelf->DotControl__DOT___22336___DOT___1_));
        bufp->chgBit(oldp+1968,(vlSelf->DotControl__DOT___22337___DOT___1_));
        bufp->chgBit(oldp+1969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00552_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22241___DOT___1_))))));
        bufp->chgBit(oldp+1970,(vlSelf->DotControl__DOT___22338___DOT___1_));
        bufp->chgBit(oldp+1971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22229___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22230___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22231___DOT___2_)))))));
        bufp->chgBit(oldp+1972,(vlSelf->DotControl__DOT___22339___DOT___1_));
        bufp->chgBit(oldp+1973,(vlSelf->DotControl__DOT___22447___DOT___1_));
        bufp->chgBit(oldp+1974,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22447___DOT___1_))))));
        bufp->chgBit(oldp+1975,(vlSelf->DotControl__DOT___22343___DOT___1_));
        bufp->chgBit(oldp+1976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22338___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22343___DOT___1_))))));
        bufp->chgBit(oldp+1977,(((~ (IData)(vlSelf->DotControl__DOT___22337___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00654_))));
        bufp->chgBit(oldp+1978,(vlSelf->DotControl__DOT___22348___DOT___1_));
        bufp->chgBit(oldp+1979,(vlSelf->DotControl__DOT___22351___DOT___1_));
        bufp->chgBit(oldp+1980,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22248___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___22139___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22240___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22246___DOT___1_)))))));
        bufp->chgBit(oldp+1981,(((~ (IData)(vlSelf->DotControl__DOT___22240___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00553_))));
        bufp->chgBit(oldp+1982,(vlSelf->DotControl__DOT___22354___DOT___2_));
        bufp->chgBit(oldp+1983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22354___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00661_)))));
        bufp->chgBit(oldp+1984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22351___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00661_)))));
        bufp->chgBit(oldp+1985,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22354___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22351___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00661_))))));
        bufp->chgBit(oldp+1986,(vlSelf->DotControl__DOT___22357___DOT___1_));
        bufp->chgBit(oldp+1987,(vlSelf->DotControl__DOT___22358___DOT___1_));
        bufp->chgBit(oldp+1988,(vlSelf->DotControl__DOT___22359___DOT___1_));
        bufp->chgBit(oldp+1989,(vlSelf->DotControl__DOT___22360___DOT___1_));
        bufp->chgBit(oldp+1990,(vlSelf->DotControl__DOT___22363___DOT___1_));
        bufp->chgBit(oldp+1991,(((IData)(vlSelf->DotControl__DOT___00571_) 
                                 & (IData)(vlSelf->DotControl__DOT___00569_))));
        bufp->chgBit(oldp+1992,(vlSelf->DotControl__DOT___22364___DOT___2_));
        bufp->chgBit(oldp+1993,(((IData)(vlSelf->DotControl__DOT___00569_) 
                                 & (IData)(vlSelf->DotControl__DOT___00571_))));
        bufp->chgBit(oldp+1994,(((IData)(vlSelf->DotControl__DOT___00627_) 
                                 | (IData)(vlSelf->DotControl__DOT___00674_))));
        bufp->chgBit(oldp+1995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00676_)))));
        bufp->chgBit(oldp+1996,(vlSelf->DotControl__DOT___22373___DOT___2_));
        bufp->chgBit(oldp+1997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22304___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_))))));
        bufp->chgBit(oldp+1998,(vlSelf->DotControl__DOT___22375___DOT___1_));
        bufp->chgBit(oldp+1999,(((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22170___DOT___1_))));
        bufp->chgBit(oldp+2000,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22283___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22277___DOT___1_))))));
        bufp->chgBit(oldp+2001,(vlSelf->DotControl__DOT___22377___DOT___2_));
        bufp->chgBit(oldp+2002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00479_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22275___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00482_))))));
        bufp->chgBit(oldp+2003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22275___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00482_)))));
        bufp->chgBit(oldp+2004,((1U & (~ (IData)(vlSelf->DotControl__DOT___00584_)))));
        bufp->chgBit(oldp+2005,(((~ (IData)(vlSelf->DotControl__DOT___22274___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00584_))));
        bufp->chgBit(oldp+2006,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00584_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___00479_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22275___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___00482_))))))));
        bufp->chgBit(oldp+2007,(vlSelf->DotControl__DOT___22380___DOT___1_));
        bufp->chgBit(oldp+2008,(vlSelf->DotControl__DOT___22381___DOT___1_));
        bufp->chgBit(oldp+2009,(vlSelf->DotControl__DOT___22382___DOT___1_));
        bufp->chgBit(oldp+2010,(vlSelf->DotControl__DOT___22384___DOT___1_));
        bufp->chgBit(oldp+2011,(vlSelf->DotControl__DOT___22386___DOT___1_));
        bufp->chgBit(oldp+2012,(vlSelf->DotControl__DOT___22399___DOT___1_));
        bufp->chgBit(oldp+2013,(vlSelf->DotControl__DOT___22390___DOT___1_));
        bufp->chgBit(oldp+2014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22280___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_))))));
        bufp->chgBit(oldp+2015,(vlSelf->DotControl__DOT___22391___DOT___1_));
        bufp->chgBit(oldp+2016,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22391___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00700_))))));
        bufp->chgBit(oldp+2017,(vlSelf->DotControl__DOT___22395___DOT___1_));
        bufp->chgBit(oldp+2018,(vlSelf->DotControl__DOT___22396___DOT___1_));
        bufp->chgBit(oldp+2019,(vlSelf->DotControl__DOT___22398___DOT___1_));
        bufp->chgBit(oldp+2020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22398___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22399___DOT___1_)))));
        bufp->chgBit(oldp+2021,(((~ (IData)(vlSelf->DotControl__DOT___00707_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00695_))));
        bufp->chgBit(oldp+2022,(vlSelf->DotControl__DOT___22404___DOT___1_));
        bufp->chgBit(oldp+2023,(vlSelf->DotControl__DOT___22405___DOT___1_));
        bufp->chgBit(oldp+2024,(vlSelf->DotControl__DOT___22406___DOT___1_));
        bufp->chgBit(oldp+2025,(vlSelf->DotControl__DOT___22409___DOT___1_));
        bufp->chgBit(oldp+2026,(vlSelf->DotControl__DOT___22409___DOT___2_));
        bufp->chgBit(oldp+2027,(vlSelf->DotControl__DOT___22411___DOT___1_));
        bufp->chgBit(oldp+2028,(vlSelf->DotControl__DOT___22412___DOT___1_));
        bufp->chgBit(oldp+2029,(((IData)(vlSelf->DotControl__DOT___00720_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___22304___DOT___2_))))));
        bufp->chgBit(oldp+2030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22304___DOT___2_))))));
        bufp->chgBit(oldp+2031,(vlSelf->DotControl__DOT___22416___DOT___1_));
        bufp->chgBit(oldp+2032,(((~ (IData)(vlSelf->DotControl__DOT___22313___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00726_))));
        bufp->chgBit(oldp+2033,(vlSelf->DotControl__DOT___22422___DOT___1_));
        bufp->chgBit(oldp+2034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22317___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22315___DOT___1_))))));
        bufp->chgBit(oldp+2035,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22315___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22317___DOT___2_))))));
        bufp->chgBit(oldp+2036,(((~ (IData)(vlSelf->DotControl__DOT___22321___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00658_))));
        bufp->chgBit(oldp+2037,(vlSelf->DotControl__DOT___22425___DOT___2_));
        bufp->chgBit(oldp+2038,(((IData)(vlSelf->DotControl__DOT___00631_) 
                                 & (IData)(vlSelf->DotControl__DOT___00643_))));
        bufp->chgBit(oldp+2039,(vlSelf->DotControl__DOT___22426___DOT___2_));
        bufp->chgBit(oldp+2040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00530_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22325___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___00533_))))));
        bufp->chgBit(oldp+2041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22325___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00533_)))));
        bufp->chgBit(oldp+2042,((1U & (~ (IData)(vlSelf->DotControl__DOT___00634_)))));
        bufp->chgBit(oldp+2043,(((~ (IData)(vlSelf->DotControl__DOT___22324___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00634_))));
        bufp->chgBit(oldp+2044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00634_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___00530_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22325___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___00533_))))))));
        bufp->chgBit(oldp+2045,(vlSelf->DotControl__DOT___22431___DOT___1_));
        bufp->chgBit(oldp+2046,(vlSelf->DotControl__DOT___22432___DOT___1_));
        bufp->chgBit(oldp+2047,(vlSelf->DotControl__DOT___22433___DOT___1_));
        bufp->chgBit(oldp+2048,(vlSelf->DotControl__DOT___22435___DOT___1_));
        bufp->chgBit(oldp+2049,(vlSelf->DotControl__DOT___22437___DOT___1_));
        bufp->chgBit(oldp+2050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00735_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___1_))))));
        bufp->chgBit(oldp+2051,(vlSelf->DotControl__DOT___22438___DOT___2_));
        bufp->chgBit(oldp+2052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22334___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00735_))))));
        bufp->chgBit(oldp+2053,(vlSelf->DotControl__DOT___22440___DOT___1_));
        bufp->chgBit(oldp+2054,(((IData)(vlSelf->DotControl__DOT___00552_) 
                                 & (IData)(vlSelf->DotControl__DOT___00650_))));
        bufp->chgBit(oldp+2055,(vlSelf->DotControl__DOT___22441___DOT___2_));
        bufp->chgBit(oldp+2056,(vlSelf->DotControl__DOT___22442___DOT___1_));
        bufp->chgBit(oldp+2057,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22330___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22329___DOT___1_))))));
        bufp->chgBit(oldp+2058,(vlSelf->DotControl__DOT___22443___DOT___1_));
        bufp->chgBit(oldp+2059,(vlSelf->DotControl__DOT___22444___DOT___1_));
        bufp->chgBit(oldp+2060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22443___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_))))));
        bufp->chgBit(oldp+2061,(vlSelf->DotControl__DOT___22448___DOT___1_));
        bufp->chgBit(oldp+2062,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22442___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22448___DOT___1_))))));
        bufp->chgBit(oldp+2063,(vlSelf->DotControl__DOT___22450___DOT___1_));
        bufp->chgBit(oldp+2064,(vlSelf->DotControl__DOT___22452___DOT___1_));
        bufp->chgBit(oldp+2065,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22426___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22452___DOT___1_))))));
        bufp->chgBit(oldp+2066,(vlSelf->DotControl__DOT___22455___DOT___1_));
        bufp->chgBit(oldp+2067,(vlSelf->DotControl__DOT___22456___DOT___1_));
        bufp->chgBit(oldp+2068,(vlSelf->DotControl__DOT___22457___DOT___1_));
        bufp->chgBit(oldp+2069,(vlSelf->DotControl__DOT___22461___DOT___1_));
        bufp->chgBit(oldp+2070,(vlSelf->DotControl__DOT___22463___DOT___1_));
        bufp->chgBit(oldp+2071,(vlSelf->DotControl__DOT___22465___DOT___1_));
        bufp->chgBit(oldp+2072,(vlSelf->DotControl__DOT___22466___DOT___1_));
        bufp->chgBit(oldp+2073,(vlSelf->DotControl__DOT___22468___DOT___1_));
        bufp->chgBit(oldp+2074,(vlSelf->DotControl__DOT___22470___DOT___1_));
        bufp->chgBit(oldp+2075,(vlSelf->DotControl__DOT___22470___DOT___2_));
        bufp->chgBit(oldp+2076,(((IData)(vlSelf->DotControl__DOT___00731_) 
                                 & (IData)(vlSelf->DotControl__DOT___00779_))));
        bufp->chgBit(oldp+2077,(vlSelf->DotControl__DOT___22474___DOT___1_));
        bufp->chgBit(oldp+2078,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))));
        bufp->chgBit(oldp+2079,(vlSelf->DotControl__DOT___22478___DOT___1_));
        bufp->chgBit(oldp+2080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_))))));
        bufp->chgBit(oldp+2081,(vlSelf->DotControl__DOT___22479___DOT___1_));
        bufp->chgBit(oldp+2082,(vlSelf->DotControl__DOT___22480___DOT___1_));
        bufp->chgBit(oldp+2083,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22307___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00722_)))));
        bufp->chgBit(oldp+2084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22404___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22412___DOT___1_))))));
        bufp->chgBit(oldp+2085,(((IData)(vlSelf->DotControl__DOT___00686_) 
                                 & (IData)(vlSelf->DotControl__DOT___00692_))));
        bufp->chgBit(oldp+2086,(vlSelf->DotControl__DOT___22482___DOT___2_));
        bufp->chgBit(oldp+2087,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_))))));
        bufp->chgBit(oldp+2088,(vlSelf->DotControl__DOT___22486___DOT___1_));
        bufp->chgBit(oldp+2089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_))))));
        bufp->chgBit(oldp+2090,(vlSelf->DotControl__DOT___22487___DOT___1_));
        bufp->chgBit(oldp+2091,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22482___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00796_))))));
        bufp->chgBit(oldp+2092,(vlSelf->DotControl__DOT___22493___DOT___1_));
        bufp->chgBit(oldp+2093,(((~ (IData)(vlSelf->DotControl__DOT___22395___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00600_))));
        bufp->chgBit(oldp+2094,(vlSelf->DotControl__DOT___22494___DOT___2_));
        bufp->chgBit(oldp+2095,(vlSelf->DotControl__DOT___22495___DOT___1_));
        bufp->chgBit(oldp+2096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22384___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22380___DOT___1_))))));
        bufp->chgBit(oldp+2097,(vlSelf->DotControl__DOT___22496___DOT___1_));
        bufp->chgBit(oldp+2098,(vlSelf->DotControl__DOT___22497___DOT___1_));
        bufp->chgBit(oldp+2099,(((IData)(vlSelf->DotControl__DOT___00700_) 
                                 & (IData)(vlSelf->DotControl__DOT___00804_))));
        bufp->chgBit(oldp+2100,(vlSelf->DotControl__DOT___22500___DOT___1_));
        bufp->chgBit(oldp+2101,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22495___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22500___DOT___1_))))));
        bufp->chgBit(oldp+2102,(vlSelf->DotControl__DOT___22502___DOT___1_));
        bufp->chgBit(oldp+2103,(vlSelf->DotControl__DOT___22504___DOT___1_));
        bufp->chgBit(oldp+2104,(vlSelf->DotControl__DOT___22506___DOT___1_));
        bufp->chgBit(oldp+2105,(vlSelf->DotControl__DOT___22505___DOT___2_));
        bufp->chgBit(oldp+2106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00501_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00600_))))));
        bufp->chgBit(oldp+2107,(vlSelf->DotControl__DOT___22509___DOT___1_));
        bufp->chgBit(oldp+2108,(vlSelf->DotControl__DOT___22510___DOT___1_));
        bufp->chgBit(oldp+2109,(vlSelf->DotControl__DOT___22511___DOT___2_));
        bufp->chgBit(oldp+2110,(vlSelf->DotControl__DOT___22513___DOT___1_));
        bufp->chgBit(oldp+2111,(vlSelf->DotControl__DOT___22513___DOT___2_));
        bufp->chgBit(oldp+2112,(vlSelf->DotControl__DOT___22515___DOT___1_));
        bufp->chgBit(oldp+2113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22515___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00813_)))));
        bufp->chgBit(oldp+2114,(((IData)(vlSelf->DotControl__DOT___00823_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22412___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___22404___DOT___1_))))));
        bufp->chgBit(oldp+2115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22412___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22404___DOT___1_))))));
        bufp->chgBit(oldp+2116,(vlSelf->DotControl__DOT___22521___DOT___1_));
        bufp->chgBit(oldp+2117,(vlSelf->DotControl__DOT___22522___DOT___1_));
        bufp->chgBit(oldp+2118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22522___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00725_)))));
        bufp->chgBit(oldp+2119,(((~ (IData)(vlSelf->DotControl__DOT___22522___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00725_))));
        bufp->chgBit(oldp+2120,((1U ^ ((IData)(vlSelf->DotControl__DOT___22522___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___00725_)))));
        bufp->chgBit(oldp+2121,(vlSelf->DotControl__DOT___22526___DOT___1_));
        bufp->chgBit(oldp+2122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22468___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_))))));
        bufp->chgBit(oldp+2123,(((IData)(vlSelf->DotControl__DOT___00769_) 
                                 & (IData)(vlSelf->DotControl__DOT___00771_))));
        bufp->chgBit(oldp+2124,(((IData)(vlSelf->DotControl__DOT___00761_) 
                                 & (IData)(vlSelf->DotControl__DOT___00767_))));
        bufp->chgBit(oldp+2125,(vlSelf->DotControl__DOT___22529___DOT___2_));
        bufp->chgBit(oldp+2126,(((~ (IData)(vlSelf->DotControl__DOT___22440___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00758_))));
        bufp->chgBit(oldp+2127,(vlSelf->DotControl__DOT___22530___DOT___2_));
        bufp->chgBit(oldp+2128,(((IData)(vlSelf->DotControl__DOT___00737_) 
                                 & (IData)(vlSelf->DotControl__DOT___00743_))));
        bufp->chgBit(oldp+2129,(vlSelf->DotControl__DOT___22531___DOT___2_));
        bufp->chgBit(oldp+2130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_))))));
        bufp->chgBit(oldp+2131,(vlSelf->DotControl__DOT___22535___DOT___1_));
        bufp->chgBit(oldp+2132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21794___DOT___1_))))));
        bufp->chgBit(oldp+2133,(vlSelf->DotControl__DOT___22536___DOT___1_));
        bufp->chgBit(oldp+2134,(vlSelf->DotControl__DOT___22538___DOT___1_));
        bufp->chgBit(oldp+2135,(vlSelf->DotControl__DOT___22541___DOT___1_));
        bufp->chgBit(oldp+2136,(vlSelf->DotControl__DOT___22543___DOT___1_));
        bufp->chgBit(oldp+2137,(vlSelf->DotControl__DOT___22544___DOT___1_));
        bufp->chgBit(oldp+2138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22435___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22431___DOT___1_))))));
        bufp->chgBit(oldp+2139,(vlSelf->DotControl__DOT___22545___DOT___1_));
        bufp->chgBit(oldp+2140,(vlSelf->DotControl__DOT___22546___DOT___1_));
        bufp->chgBit(oldp+2141,(((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00853_))));
        bufp->chgBit(oldp+2142,(vlSelf->DotControl__DOT___22549___DOT___1_));
        bufp->chgBit(oldp+2143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22544___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22549___DOT___1_))))));
        bufp->chgBit(oldp+2144,(vlSelf->DotControl__DOT___22551___DOT___1_));
        bufp->chgBit(oldp+2145,(vlSelf->DotControl__DOT___22552___DOT___1_));
        bufp->chgBit(oldp+2146,(vlSelf->DotControl__DOT___22553___DOT___1_));
        bufp->chgBit(oldp+2147,(vlSelf->DotControl__DOT___22554___DOT___1_));
        bufp->chgBit(oldp+2148,(vlSelf->DotControl__DOT___22555___DOT___1_));
        bufp->chgBit(oldp+2149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22450___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22441___DOT___2_))))));
        bufp->chgBit(oldp+2150,(((IData)(vlSelf->DotControl__DOT___13137_) 
                                 & (IData)(vlSelf->DotControl__DOT___00866_))));
        bufp->chgBit(oldp+2151,(vlSelf->DotControl__DOT___22562___DOT___1_));
        bufp->chgBit(oldp+2152,(vlSelf->DotControl__DOT___22563___DOT___2_));
        bufp->chgBit(oldp+2153,(vlSelf->DotControl__DOT___22564___DOT___1_));
        bufp->chgBit(oldp+2154,(vlSelf->DotControl__DOT___22565___DOT___1_));
        bufp->chgBit(oldp+2155,(vlSelf->DotControl__DOT___22567___DOT___1_));
        bufp->chgBit(oldp+2156,(((IData)(vlSelf->DotControl__DOT___00766_) 
                                 & (IData)(vlSelf->DotControl__DOT___00876_))));
        bufp->chgBit(oldp+2157,(vlSelf->DotControl__DOT___22572___DOT___1_));
        bufp->chgBit(oldp+2158,(((IData)(vlSelf->DotControl__DOT___00771_) 
                                 & (IData)(vlSelf->DotControl__DOT___00769_))));
        bufp->chgBit(oldp+2159,(vlSelf->DotControl__DOT___22573___DOT___2_));
        bufp->chgBit(oldp+2160,(vlSelf->DotControl__DOT___22574___DOT___1_));
        bufp->chgBit(oldp+2161,(vlSelf->DotControl__DOT___22575___DOT___1_));
        bufp->chgBit(oldp+2162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22468___DOT___1_))))));
        bufp->chgBit(oldp+2163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22575___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22468___DOT___1_)))))));
        bufp->chgBit(oldp+2164,(vlSelf->DotControl__DOT___22577___DOT___1_));
        bufp->chgBit(oldp+2165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22526___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22577___DOT___1_))))));
        bufp->chgBit(oldp+2166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00885_)))));
        bufp->chgBit(oldp+2167,(vlSelf->DotControl__DOT___22581___DOT___1_));
        bufp->chgBit(oldp+2168,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22522___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___00725_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22479___DOT___1_))))));
        bufp->chgBit(oldp+2169,(vlSelf->DotControl__DOT___22586___DOT___2_));
        bufp->chgBit(oldp+2170,(vlSelf->DotControl__DOT___22587___DOT___1_));
        bufp->chgBit(oldp+2171,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22409___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00825_)))));
        bufp->chgBit(oldp+2172,(vlSelf->DotControl__DOT___22588___DOT___1_));
        bufp->chgBit(oldp+2173,(((~ (IData)(vlSelf->DotControl__DOT___22493___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00809_))));
        bufp->chgBit(oldp+2174,(vlSelf->DotControl__DOT___22589___DOT___2_));
        bufp->chgBit(oldp+2175,(vlSelf->DotControl__DOT___22591___DOT___1_));
        bufp->chgBit(oldp+2176,(vlSelf->DotControl__DOT___22592___DOT___1_));
        bufp->chgBit(oldp+2177,(vlSelf->DotControl__DOT___22595___DOT___1_));
        bufp->chgBit(oldp+2178,(vlSelf->DotControl__DOT___22596___DOT___1_));
        bufp->chgBit(oldp+2179,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22496___DOT___1_))))));
        bufp->chgBit(oldp+2180,(((~ (IData)(vlSelf->DotControl__DOT___22487___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00789_))));
        bufp->chgBit(oldp+2181,(vlSelf->DotControl__DOT___22597___DOT___2_));
        bufp->chgBit(oldp+2182,(vlSelf->DotControl__DOT___22598___DOT___1_));
        bufp->chgBit(oldp+2183,(vlSelf->DotControl__DOT___22599___DOT___1_));
        bufp->chgBit(oldp+2184,(((IData)(vlSelf->DotControl__DOT___22497___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00905_))));
        bufp->chgBit(oldp+2185,(((~ (IData)(vlSelf->DotControl__DOT___22596___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00908_))));
        bufp->chgBit(oldp+2186,(vlSelf->DotControl__DOT___22605___DOT___1_));
        bufp->chgBit(oldp+2187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22595___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22605___DOT___1_))))));
        bufp->chgBit(oldp+2188,(vlSelf->DotControl__DOT___22607___DOT___1_));
        bufp->chgBit(oldp+2189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22589___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22607___DOT___1_))))));
        bufp->chgBit(oldp+2190,(vlSelf->DotControl__DOT___22610___DOT___1_));
        bufp->chgBit(oldp+2191,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22502___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22494___DOT___2_))))));
        bufp->chgBit(oldp+2192,(((~ (IData)(vlSelf->DotControl__DOT___22509___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13089_))));
        bufp->chgBit(oldp+2193,(vlSelf->DotControl__DOT___22611___DOT___2_));
        bufp->chgBit(oldp+2194,(((IData)(vlSelf->DotControl__DOT___00501_) 
                                 & (IData)(vlSelf->DotControl__DOT___00917_))));
        bufp->chgBit(oldp+2195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22611___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00920_)))));
        bufp->chgBit(oldp+2196,(vlSelf->DotControl__DOT___22617___DOT___1_));
        bufp->chgBit(oldp+2197,(vlSelf->DotControl__DOT___22618___DOT___1_));
        bufp->chgBit(oldp+2198,(vlSelf->DotControl__DOT___22620___DOT___1_));
        bufp->chgBit(oldp+2199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22620___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22511___DOT___2_)))));
        bufp->chgBit(oldp+2200,(vlSelf->DotControl__DOT___22622___DOT___1_));
        bufp->chgBit(oldp+2201,(vlSelf->DotControl__DOT___22623___DOT___1_));
        bufp->chgBit(oldp+2202,(vlSelf->DotControl__DOT___22624___DOT___1_));
        bufp->chgBit(oldp+2203,(vlSelf->DotControl__DOT___22625___DOT___1_));
        bufp->chgBit(oldp+2204,(vlSelf->DotControl__DOT___22626___DOT___1_));
        bufp->chgBit(oldp+2205,(vlSelf->DotControl__DOT___22628___DOT___1_));
        bufp->chgBit(oldp+2206,(vlSelf->DotControl__DOT___22629___DOT___1_));
        bufp->chgBit(oldp+2207,(vlSelf->DotControl__DOT___22633___DOT___1_));
        bufp->chgBit(oldp+2208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22574___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22466___DOT___1_))))));
        bufp->chgBit(oldp+2209,(vlSelf->DotControl__DOT___22634___DOT___2_));
        bufp->chgBit(oldp+2210,(vlSelf->DotControl__DOT___22635___DOT___1_));
        bufp->chgBit(oldp+2211,(vlSelf->DotControl__DOT___22636___DOT___1_));
        bufp->chgBit(oldp+2212,(vlSelf->DotControl__DOT___22637___DOT___1_));
        bufp->chgBit(oldp+2213,(vlSelf->DotControl__DOT___22638___DOT___1_));
        bufp->chgBit(oldp+2214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22538___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00735_))))));
        bufp->chgBit(oldp+2215,(vlSelf->DotControl__DOT___22639___DOT___2_));
        bufp->chgBit(oldp+2216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00735_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22538___DOT___1_))))));
        bufp->chgBit(oldp+2217,(vlSelf->DotControl__DOT___22642___DOT___1_));
        bufp->chgBit(oldp+2218,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22545___DOT___1_))))));
        bufp->chgBit(oldp+2219,(((~ (IData)(vlSelf->DotControl__DOT___22536___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00838_))));
        bufp->chgBit(oldp+2220,(vlSelf->DotControl__DOT___22643___DOT___2_));
        bufp->chgBit(oldp+2221,(vlSelf->DotControl__DOT___22644___DOT___1_));
        bufp->chgBit(oldp+2222,(vlSelf->DotControl__DOT___22645___DOT___1_));
        bufp->chgBit(oldp+2223,(((IData)(vlSelf->DotControl__DOT___22546___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___00951_))));
        bufp->chgBit(oldp+2224,(((~ (IData)(vlSelf->DotControl__DOT___22642___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00954_))));
        bufp->chgBit(oldp+2225,(vlSelf->DotControl__DOT___22651___DOT___1_));
        bufp->chgBit(oldp+2226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22651___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00946_)))));
        bufp->chgBit(oldp+2227,(vlSelf->DotControl__DOT___22654___DOT___1_));
        bufp->chgBit(oldp+2228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22553___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22541___DOT___1_))))));
        bufp->chgBit(oldp+2229,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22541___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22553___DOT___1_))))));
        bufp->chgBit(oldp+2230,(vlSelf->DotControl__DOT___22656___DOT___1_));
        bufp->chgBit(oldp+2231,(vlSelf->DotControl__DOT___22657___DOT___1_));
        bufp->chgBit(oldp+2232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22551___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22543___DOT___1_))))));
        bufp->chgBit(oldp+2233,(vlSelf->DotControl__DOT___22658___DOT___1_));
        bufp->chgBit(oldp+2234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22447___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00552_))))));
        bufp->chgBit(oldp+2235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22447___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_))))));
        bufp->chgBit(oldp+2236,(vlSelf->DotControl__DOT___22662___DOT___1_));
        bufp->chgBit(oldp+2237,(vlSelf->DotControl__DOT___22663___DOT___1_));
        bufp->chgBit(oldp+2238,((1U & ((~ (IData)(vlSelf->DotControl__DOT___13137_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22663___DOT___1_))))));
        bufp->chgBit(oldp+2239,(vlSelf->DotControl__DOT___22665___DOT___1_));
        bufp->chgBit(oldp+2240,(vlSelf->DotControl__DOT___22668___DOT___1_));
        bufp->chgBit(oldp+2241,(vlSelf->DotControl__DOT___22670___DOT___1_));
        bufp->chgBit(oldp+2242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22567___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22555___DOT___1_))))));
        bufp->chgBit(oldp+2243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22555___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22567___DOT___1_))))));
        bufp->chgBit(oldp+2244,(vlSelf->DotControl__DOT___22673___DOT___1_));
        bufp->chgBit(oldp+2245,(vlSelf->DotControl__DOT___22674___DOT___1_));
        bufp->chgBit(oldp+2246,(vlSelf->DotControl__DOT___22676___DOT___1_));
        bufp->chgBit(oldp+2247,(vlSelf->DotControl__DOT___22675___DOT___2_));
        bufp->chgBit(oldp+2248,(vlSelf->DotControl__DOT___22677___DOT___1_));
        bufp->chgBit(oldp+2249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22573___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22677___DOT___1_))))));
        bufp->chgBit(oldp+2250,(vlSelf->DotControl__DOT___22679___DOT___1_));
        bufp->chgBit(oldp+2251,(vlSelf->DotControl__DOT___22682___DOT___1_));
        bufp->chgBit(oldp+2252,(((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00890_))));
        bufp->chgBit(oldp+2253,(vlSelf->DotControl__DOT___22684___DOT___1_));
        bufp->chgBit(oldp+2254,(((~ (IData)(vlSelf->DotControl__DOT___22633___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00986_))));
        bufp->chgBit(oldp+2255,(vlSelf->DotControl__DOT___22687___DOT___2_));
        bufp->chgBit(oldp+2256,(vlSelf->DotControl__DOT___22688___DOT___1_));
        bufp->chgBit(oldp+2257,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00936_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22586___DOT___2_))))));
        bufp->chgBit(oldp+2258,(((~ (IData)(vlSelf->DotControl__DOT___22622___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00914_))));
        bufp->chgBit(oldp+2259,(((IData)(vlSelf->DotControl__DOT___00898_) 
                                 & (IData)(vlSelf->DotControl__DOT___00895_))));
        bufp->chgBit(oldp+2260,(vlSelf->DotControl__DOT___22691___DOT___2_));
        bufp->chgBit(oldp+2261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22598___DOT___1_))))));
        bufp->chgBit(oldp+2262,(vlSelf->DotControl__DOT___22694___DOT___1_));
        bufp->chgBit(oldp+2263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22486___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22591___DOT___1_))))));
        bufp->chgBit(oldp+2264,(vlSelf->DotControl__DOT___22698___DOT___1_));
        bufp->chgBit(oldp+2265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22698___DOT___1_))))));
        bufp->chgBit(oldp+2266,(vlSelf->DotControl__DOT___22701___DOT___1_));
        bufp->chgBit(oldp+2267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22701___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00997_)))));
        bufp->chgBit(oldp+2268,(((~ (IData)(vlSelf->DotControl__DOT___22592___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00686_))));
        bufp->chgBit(oldp+2269,(vlSelf->DotControl__DOT___22704___DOT___2_));
        bufp->chgBit(oldp+2270,(vlSelf->DotControl__DOT___22705___DOT___1_));
        bufp->chgBit(oldp+2271,(((IData)(vlSelf->DotControl__DOT___01007_) 
                                 | (IData)(vlSelf->DotControl__DOT___01010_))));
        bufp->chgBit(oldp+2272,(vlSelf->DotControl__DOT___22708___DOT___1_));
        bufp->chgBit(oldp+2273,(vlSelf->DotControl__DOT___22709___DOT___1_));
        bufp->chgBit(oldp+2274,(vlSelf->DotControl__DOT___22710___DOT___1_));
        bufp->chgBit(oldp+2275,(((~ (IData)(vlSelf->DotControl__DOT___22617___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13089_))));
        bufp->chgBit(oldp+2276,(vlSelf->DotControl__DOT___22711___DOT___2_));
        bufp->chgBit(oldp+2277,(vlSelf->DotControl__DOT___22712___DOT___1_));
        bufp->chgBit(oldp+2278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22597___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00907_)))));
        bufp->chgBit(oldp+2279,(vlSelf->DotControl__DOT___22713___DOT___1_));
        bufp->chgBit(oldp+2280,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00700_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___00600_))))));
        bufp->chgBit(oldp+2281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00700_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_))))));
        bufp->chgBit(oldp+2282,(vlSelf->DotControl__DOT___22715___DOT___1_));
        bufp->chgBit(oldp+2283,(vlSelf->DotControl__DOT___22716___DOT___1_));
        bufp->chgBit(oldp+2284,(vlSelf->DotControl__DOT___22718___DOT___1_));
        bufp->chgBit(oldp+2285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22718___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00715_)))));
        bufp->chgBit(oldp+2286,(vlSelf->DotControl__DOT___22720___DOT___1_));
        bufp->chgBit(oldp+2287,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22712___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22720___DOT___1_))))));
        bufp->chgBit(oldp+2288,(vlSelf->DotControl__DOT___22722___DOT___1_));
        bufp->chgBit(oldp+2289,(vlSelf->DotControl__DOT___22725___DOT___1_));
        bufp->chgBit(oldp+2290,(vlSelf->DotControl__DOT___22726___DOT___1_));
        bufp->chgBit(oldp+2291,(vlSelf->DotControl__DOT___22727___DOT___1_));
        bufp->chgBit(oldp+2292,(vlSelf->DotControl__DOT___22730___DOT___1_));
        bufp->chgBit(oldp+2293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22727___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22730___DOT___1_)))));
        bufp->chgBit(oldp+2294,(vlSelf->DotControl__DOT___22731___DOT___1_));
        bufp->chgBit(oldp+2295,(vlSelf->DotControl__DOT___22732___DOT___1_));
        bufp->chgBit(oldp+2296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22626___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22624___DOT___1_))))));
        bufp->chgBit(oldp+2297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22626___DOT___1_))))));
        bufp->chgBit(oldp+2298,(vlSelf->DotControl__DOT___22734___DOT___1_));
        bufp->chgBit(oldp+2299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22734___DOT___1_))))));
        bufp->chgBit(oldp+2300,(vlSelf->DotControl__DOT___22738___DOT___1_));
        bufp->chgBit(oldp+2301,(vlSelf->DotControl__DOT___22785___DOT___1_));
        bufp->chgBit(oldp+2302,(((~ (IData)(vlSelf->DotControl__DOT___22563___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00972_))));
        bufp->chgBit(oldp+2303,(vlSelf->DotControl__DOT___22740___DOT___2_));
        bufp->chgBit(oldp+2304,(vlSelf->DotControl__DOT___22741___DOT___1_));
        bufp->chgBit(oldp+2305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22656___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22668___DOT___1_))))));
        bufp->chgBit(oldp+2306,(vlSelf->DotControl__DOT___22742___DOT___1_));
        bufp->chgBit(oldp+2307,(vlSelf->DotControl__DOT___22743___DOT___1_));
        bufp->chgBit(oldp+2308,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22644___DOT___1_))))));
        bufp->chgBit(oldp+2309,(vlSelf->DotControl__DOT___22744___DOT___1_));
        bufp->chgBit(oldp+2310,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22535___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22635___DOT___1_))))));
        bufp->chgBit(oldp+2311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01052_)))));
        bufp->chgBit(oldp+2312,(vlSelf->DotControl__DOT___22753___DOT___1_));
        bufp->chgBit(oldp+2313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22637___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___00735_))))));
        bufp->chgBit(oldp+2314,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00735_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22637___DOT___1_))))));
        bufp->chgBit(oldp+2315,(vlSelf->DotControl__DOT___22756___DOT___2_));
        bufp->chgBit(oldp+2316,(vlSelf->DotControl__DOT___22757___DOT___1_));
        bufp->chgBit(oldp+2317,(vlSelf->DotControl__DOT___22758___DOT___1_));
        bufp->chgBit(oldp+2318,(vlSelf->DotControl__DOT___22759___DOT___1_));
        bufp->chgBit(oldp+2319,(vlSelf->DotControl__DOT___22760___DOT___1_));
        bufp->chgBit(oldp+2320,(vlSelf->DotControl__DOT___22761___DOT___1_));
        bufp->chgBit(oldp+2321,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22662___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22658___DOT___1_))))));
        bufp->chgBit(oldp+2322,(vlSelf->DotControl__DOT___22762___DOT___2_));
        bufp->chgBit(oldp+2323,(vlSelf->DotControl__DOT___22763___DOT___1_));
        bufp->chgBit(oldp+2324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22643___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___00953_)))));
        bufp->chgBit(oldp+2325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))));
        bufp->chgBit(oldp+2326,(vlSelf->DotControl__DOT___22767___DOT___1_));
        bufp->chgBit(oldp+2327,(vlSelf->DotControl__DOT___22770___DOT___1_));
        bufp->chgBit(oldp+2328,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22767___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22770___DOT___1_)))));
        bufp->chgBit(oldp+2329,(vlSelf->DotControl__DOT___22771___DOT___1_));
        bufp->chgBit(oldp+2330,(((~ (IData)(vlSelf->DotControl__DOT___22763___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01076_))));
        bufp->chgBit(oldp+2331,(vlSelf->DotControl__DOT___22774___DOT___1_));
        bufp->chgBit(oldp+2332,(vlSelf->DotControl__DOT___22775___DOT___1_));
        bufp->chgBit(oldp+2333,(vlSelf->DotControl__DOT___22776___DOT___1_));
        bufp->chgBit(oldp+2334,(((~ (IData)(vlSelf->DotControl__DOT___22741___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01081_))));
        bufp->chgBit(oldp+2335,(vlSelf->DotControl__DOT___22779___DOT___1_));
        bufp->chgBit(oldp+2336,(vlSelf->DotControl__DOT___22780___DOT___1_));
        bufp->chgBit(oldp+2337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22673___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22670___DOT___1_))))));
        bufp->chgBit(oldp+2338,(vlSelf->DotControl__DOT___22781___DOT___2_));
        bufp->chgBit(oldp+2339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22670___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22673___DOT___1_))))));
        bufp->chgBit(oldp+2340,(vlSelf->DotControl__DOT___22783___DOT___1_));
        bufp->chgBit(oldp+2341,(vlSelf->DotControl__DOT___22784___DOT___1_));
        bufp->chgBit(oldp+2342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22784___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22785___DOT___1_)))));
        bufp->chgBit(oldp+2343,((((IData)(vlSelf->DotControl__DOT___22687___DOT___2_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___01090_))));
        bufp->chgBit(oldp+2344,(vlSelf->DotControl__DOT___22793___DOT___1_));
        bufp->chgBit(oldp+2345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22687___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01090_))))));
        bufp->chgBit(oldp+2346,(((~ (IData)(vlSelf->DotControl__DOT___22726___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00994_))));
        bufp->chgBit(oldp+2347,(vlSelf->DotControl__DOT___22796___DOT___1_));
        bufp->chgBit(oldp+2348,(((IData)(vlSelf->DotControl__DOT___01000_) 
                                 & (IData)(vlSelf->DotControl__DOT___00999_))));
        bufp->chgBit(oldp+2349,(vlSelf->DotControl__DOT___22797___DOT___2_));
        bufp->chgBit(oldp+2350,(((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13069_))));
        bufp->chgBit(oldp+2351,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___13069_))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___00999_)))));
        bufp->chgBit(oldp+2352,(vlSelf->DotControl__DOT___22800___DOT___1_));
        bufp->chgBit(oldp+2353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_))))));
        bufp->chgBit(oldp+2354,(vlSelf->DotControl__DOT___22802___DOT___1_));
        bufp->chgBit(oldp+2355,(vlSelf->DotControl__DOT___22803___DOT___1_));
        bufp->chgBit(oldp+2356,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01010_)))));
        bufp->chgBit(oldp+2357,(vlSelf->DotControl__DOT___22805___DOT___1_));
        bufp->chgBit(oldp+2358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22796___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___1_))))));
        bufp->chgBit(oldp+2359,(vlSelf->DotControl__DOT___22807___DOT___1_));
        bufp->chgBit(oldp+2360,(((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01004_))));
        bufp->chgBit(oldp+2361,(vlSelf->DotControl__DOT___22808___DOT___2_));
        bufp->chgBit(oldp+2362,(((~ (IData)(vlSelf->DotControl__DOT___22715___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___00600_))));
        bufp->chgBit(oldp+2363,(vlSelf->DotControl__DOT___22809___DOT___2_));
        bufp->chgBit(oldp+2364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_))))));
        bufp->chgBit(oldp+2365,(vlSelf->DotControl__DOT___22812___DOT___1_));
        bufp->chgBit(oldp+2366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_))))));
        bufp->chgBit(oldp+2367,(vlSelf->DotControl__DOT___22817___DOT___1_));
        bufp->chgBit(oldp+2368,(vlSelf->DotControl__DOT___22818___DOT___1_));
        bufp->chgBit(oldp+2369,(vlSelf->DotControl__DOT___22818___DOT___2_));
        bufp->chgBit(oldp+2370,(vlSelf->DotControl__DOT___22820___DOT___1_));
        bufp->chgBit(oldp+2371,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22807___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22820___DOT___1_))))));
        bufp->chgBit(oldp+2372,(vlSelf->DotControl__DOT___22823___DOT___1_));
        bufp->chgBit(oldp+2373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22725___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22709___DOT___1_))))));
        bufp->chgBit(oldp+2374,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22709___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22725___DOT___1_))))));
        bufp->chgBit(oldp+2375,(vlSelf->DotControl__DOT___22825___DOT___1_));
        bufp->chgBit(oldp+2376,(vlSelf->DotControl__DOT___22826___DOT___1_));
        bufp->chgBit(oldp+2377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22722___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22711___DOT___2_))))));
        bufp->chgBit(oldp+2378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22826___DOT___1_))))));
        bufp->chgBit(oldp+2379,(vlSelf->DotControl__DOT___22828___DOT___1_));
        bufp->chgBit(oldp+2380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22732___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01133_)))));
        bufp->chgBit(oldp+2381,(vlSelf->DotControl__DOT___22833___DOT___1_));
        bufp->chgBit(oldp+2382,(vlSelf->DotControl__DOT___22833___DOT___2_));
        bufp->chgBit(oldp+2383,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22783___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22675___DOT___2_))))));
        bufp->chgBit(oldp+2384,(vlSelf->DotControl__DOT___22836___DOT___2_));
        bufp->chgBit(oldp+2385,(vlSelf->DotControl__DOT___22837___DOT___1_));
        bufp->chgBit(oldp+2386,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22779___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22740___DOT___2_))))));
        bufp->chgBit(oldp+2387,(((IData)(vlSelf->DotControl__DOT___01051_) 
                                 & (IData)(vlSelf->DotControl__DOT___01049_))));
        bufp->chgBit(oldp+2388,(vlSelf->DotControl__DOT___22838___DOT___2_));
        bufp->chgBit(oldp+2389,(((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13114_))));
        bufp->chgBit(oldp+2390,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___13114_))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___01049_)))));
        bufp->chgBit(oldp+2391,(vlSelf->DotControl__DOT___22841___DOT___1_));
        bufp->chgBit(oldp+2392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_))))));
        bufp->chgBit(oldp+2393,(vlSelf->DotControl__DOT___22843___DOT___1_));
        bufp->chgBit(oldp+2394,(vlSelf->DotControl__DOT___22844___DOT___1_));
        bufp->chgBit(oldp+2395,(vlSelf->DotControl__DOT___22846___DOT___1_));
        bufp->chgBit(oldp+2396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22758___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01059_))))));
        bufp->chgBit(oldp+2397,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01059_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22758___DOT___1_))))));
        bufp->chgBit(oldp+2398,(vlSelf->DotControl__DOT___22848___DOT___1_));
        bufp->chgBit(oldp+2399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22771___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22457___DOT___1_))))));
        bufp->chgBit(oldp+2400,(((~ (IData)(vlSelf->DotControl__DOT___22743___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01056_))));
        bufp->chgBit(oldp+2401,(vlSelf->DotControl__DOT___22851___DOT___2_));
        bufp->chgBit(oldp+2402,(((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01155_))));
        bufp->chgBit(oldp+2403,(vlSelf->DotControl__DOT___22854___DOT___1_));
        bufp->chgBit(oldp+2404,(vlSelf->DotControl__DOT___22855___DOT___1_));
        bufp->chgBit(oldp+2405,(vlSelf->DotControl__DOT___22855___DOT___2_));
        bufp->chgBit(oldp+2406,(((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01160_))));
        bufp->chgBit(oldp+2407,(vlSelf->DotControl__DOT___22859___DOT___1_));
        bufp->chgBit(oldp+2408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_))))));
        bufp->chgBit(oldp+2409,(vlSelf->DotControl__DOT___22862___DOT___1_));
        bufp->chgBit(oldp+2410,(vlSelf->DotControl__DOT___22864___DOT___1_));
        bufp->chgBit(oldp+2411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22776___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22760___DOT___1_))))));
        bufp->chgBit(oldp+2412,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22760___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22776___DOT___1_))))));
        bufp->chgBit(oldp+2413,(vlSelf->DotControl__DOT___22866___DOT___1_));
        bufp->chgBit(oldp+2414,(vlSelf->DotControl__DOT___22867___DOT___1_));
        bufp->chgBit(oldp+2415,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22774___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22762___DOT___2_))))));
        bufp->chgBit(oldp+2416,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22456___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22867___DOT___1_))))));
        bufp->chgBit(oldp+2417,(vlSelf->DotControl__DOT___22871___DOT___1_));
        bufp->chgBit(oldp+2418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22837___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22871___DOT___1_))))));
        bufp->chgBit(oldp+2419,(((~ (IData)(vlSelf->DotControl__DOT___22781___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01176_))));
        bufp->chgBit(oldp+2420,(vlSelf->DotControl__DOT___22875___DOT___1_));
        bufp->chgBit(oldp+2421,(vlSelf->DotControl__DOT___22876___DOT___1_));
        bufp->chgBit(oldp+2422,(vlSelf->DotControl__DOT___22878___DOT___1_));
        bufp->chgBit(oldp+2423,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01182_)))));
        bufp->chgBit(oldp+2424,(vlSelf->DotControl__DOT___22881___DOT___1_));
        bufp->chgBit(oldp+2425,((((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___13069_))));
        bufp->chgBit(oldp+2426,(((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___13069_)))));
        bufp->chgBit(oldp+2427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))))));
        bufp->chgBit(oldp+2428,((1U ^ ((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___00999_)))));
        bufp->chgBit(oldp+2429,((1U & (((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___13069_))))))));
        bufp->chgBit(oldp+2430,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01010_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                   & (IData)(vlSelf->DotControl__DOT___13069_)))))))));
        bufp->chgBit(oldp+2431,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01010_)))))));
        bufp->chgBit(oldp+2432,((1U & ((((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01010_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___13069_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___01010_))))))))));
        bufp->chgBit(oldp+2433,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_)))))));
        bufp->chgBit(oldp+2434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_))))));
        bufp->chgBit(oldp+2435,(((IData)(vlSelf->DotControl__DOT___00700_) 
                                 & (IData)(vlSelf->DotControl__DOT___01114_))));
        bufp->chgBit(oldp+2436,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                          & (IData)(vlSelf->DotControl__DOT___01114_))))));
        bufp->chgBit(oldp+2437,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                              & (IData)(vlSelf->DotControl__DOT___01114_)))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___01114_))))));
        bufp->chgBit(oldp+2438,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___00920_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01114_)))))))));
        bufp->chgBit(oldp+2439,((1U & ((((IData)(vlSelf->DotControl__DOT___00920_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01114_)))))))));
        bufp->chgBit(oldp+2440,(((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01117_))));
        bufp->chgBit(oldp+2441,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01117_))))));
        bufp->chgBit(oldp+2442,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___00920_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01114_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___01117_))))))))));
        bufp->chgBit(oldp+2443,((1U & (~ (((((((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___01010_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___00920_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___13069_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___01010_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01114_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___01117_))))))))));
        bufp->chgBit(oldp+2444,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22796___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___1_)))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___22807___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22820___DOT___1_))))))));
        bufp->chgBit(oldp+2445,((1U & (((((((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01010_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___00920_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___13069_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___01010_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01114_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___01117_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22796___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___1_)))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22807___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22820___DOT___1_)))))))))));
        bufp->chgBit(oldp+2446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22818___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___01118_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_)))))));
        bufp->chgBit(oldp+2447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01118_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_))))));
        bufp->chgBit(oldp+2448,((1U & (((IData)(vlSelf->DotControl__DOT___13089_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___22611___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22818___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___01118_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_)))))))));
        bufp->chgBit(oldp+2449,(vlSelf->DotControl__DOT___22904___DOT___1_));
        bufp->chgBit(oldp+2450,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_)))))));
        bufp->chgBit(oldp+2451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_))))));
        bufp->chgBit(oldp+2452,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22904___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_)))))))));
        bufp->chgBit(oldp+2453,((1U & ((IData)(vlSelf->DotControl__DOT___22904___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22826___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_))))))))));
        bufp->chgBit(oldp+2454,(((IData)(vlSelf->DotControl__DOT___01098_) 
                                 & (IData)(vlSelf->DotControl__DOT___01132_))));
        bufp->chgBit(oldp+2455,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22732___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01133_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___01098_) 
                                          & (IData)(vlSelf->DotControl__DOT___01132_))))));
        bufp->chgBit(oldp+2456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22833___DOT___1_)) 
                                       & (~ (1U & ((IData)(vlSelf->DotControl__DOT___22904___DOT___1_) 
                                                   ^ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___22826___DOT___1_)))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_)))))))))))));
        bufp->chgBit(oldp+2457,(vlSelf->DotControl__DOT___22909___DOT___2_));
        bufp->chgBit(oldp+2458,((((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___13114_))));
        bufp->chgBit(oldp+2459,(((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___13114_)))));
        bufp->chgBit(oldp+2460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))))));
        bufp->chgBit(oldp+2461,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___01049_))))));
        bufp->chgBit(oldp+2462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01059_)))))));
        bufp->chgBit(oldp+2463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01059_))))));
        bufp->chgBit(oldp+2464,((1U & (((IData)(vlSelf->DotControl__DOT___22744___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01049_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___01059_))))))))));
        bufp->chgBit(oldp+2465,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_)))))));
        bufp->chgBit(oldp+2466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_))))));
        bufp->chgBit(oldp+2467,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))))));
        bufp->chgBit(oldp+2468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))));
        bufp->chgBit(oldp+2469,(((IData)(vlSelf->DotControl__DOT___01051_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___01155_))));
        bufp->chgBit(oldp+2470,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                               & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___01051_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___01155_)))))));
        bufp->chgBit(oldp+2471,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___22662___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                          ^ (~ ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                  & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))))))));
        bufp->chgBit(oldp+2472,((1U & ((((IData)(vlSelf->DotControl__DOT___22662___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_))))) 
                                          ^ (~ ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                  & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))))))));
        bufp->chgBit(oldp+2473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01160_)))))));
        bufp->chgBit(oldp+2474,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___22662___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                    & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___01160_)))))))))));
        bufp->chgBit(oldp+2475,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___22744___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___01049_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___22662___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___01059_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                    & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___01160_)))))))))));
        bufp->chgBit(oldp+2476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22846___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22848___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22862___DOT___1_)))))));
        bufp->chgBit(oldp+2477,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22848___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22862___DOT___1_))))));
        bufp->chgBit(oldp+2478,((1U & ((((((IData)(vlSelf->DotControl__DOT___22744___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___01049_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___22662___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___01059_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_)))))) 
                                            ^ (~ ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                    & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01160_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22846___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22848___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22862___DOT___1_))))))))));
        bufp->chgBit(oldp+2479,(((IData)(vlSelf->DotControl__DOT___01153_) 
                                 & (IData)(vlSelf->DotControl__DOT___01164_))));
        bufp->chgBit(oldp+2480,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___01153_) 
                                          & (IData)(vlSelf->DotControl__DOT___01164_))))));
        bufp->chgBit(oldp+2481,((1U & (((IData)(vlSelf->DotControl__DOT___13137_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___22658___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)))) 
                                             | ((IData)(vlSelf->DotControl__DOT___01153_) 
                                                & (IData)(vlSelf->DotControl__DOT___01164_))))))));
        bufp->chgBit(oldp+2482,(vlSelf->DotControl__DOT___22929___DOT___1_));
        bufp->chgBit(oldp+2483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22864___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01172_)))))));
        bufp->chgBit(oldp+2484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01172_))))));
        bufp->chgBit(oldp+2485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22929___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22864___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___01172_)))))))));
        bufp->chgBit(oldp+2486,((1U & ((IData)(vlSelf->DotControl__DOT___22929___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22456___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22867___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22864___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___01172_))))))))));
        bufp->chgBit(oldp+2487,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22837___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22871___DOT___1_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___22781___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01176_)))))));
        bufp->chgBit(oldp+2488,(vlSelf->DotControl__DOT___22933___DOT___2_));
        bufp->chgBit(oldp+2489,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_))))));
        bufp->chgBit(oldp+2490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))));
        bufp->chgBit(oldp+2491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_)))))));
        bufp->chgBit(oldp+2492,(vlSelf->DotControl__DOT___22936___DOT___1_));
        bufp->chgBit(oldp+2493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))));
        bufp->chgBit(oldp+2494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_)))))));
        bufp->chgBit(oldp+2495,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_))))));
        bufp->chgBit(oldp+2496,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___01240_)))));
        bufp->chgBit(oldp+2497,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___01240_)))));
        bufp->chgBit(oldp+2498,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01246_))));
        bufp->chgBit(oldp+2499,(((IData)(vlSelf->DotControl__DOT___01254_) 
                                 & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))));
        bufp->chgBit(oldp+2500,(vlSelf->DotControl__DOT___22956___DOT___2_));
        bufp->chgBit(oldp+2501,(((IData)(vlSelf->DotControl__DOT___01246_) 
                                 | (IData)(vlSelf->DotControl__DOT___01252_))));
        bufp->chgBit(oldp+2502,(vlSelf->DotControl__DOT___22957___DOT___2_));
        bufp->chgBit(oldp+2503,(((IData)(vlSelf->DotControl__DOT___01247_) 
                                 & (IData)(vlSelf->DotControl__DOT___01253_))));
        bufp->chgBit(oldp+2504,((((IData)(vlSelf->DotControl__DOT___01247_) 
                                  & (IData)(vlSelf->DotControl__DOT___01253_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01254_))));
        bufp->chgBit(oldp+2505,(vlSelf->DotControl__DOT___22959___DOT___1_));
        bufp->chgBit(oldp+2506,(((IData)(vlSelf->DotControl__DOT___01251_) 
                                 | (IData)(vlSelf->DotControl__DOT___22959___DOT___1_))));
        bufp->chgBit(oldp+2507,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                           | (IData)(vlSelf->DotControl__DOT___22959___DOT___1_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___01254_) 
                                             & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_)))))));
        bufp->chgBit(oldp+2508,(((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01251_))));
        bufp->chgBit(oldp+2509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                              | (IData)(vlSelf->DotControl__DOT___22959___DOT___1_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___01254_) 
                                                & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))))))));
        bufp->chgBit(oldp+2510,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                               | (IData)(vlSelf->DotControl__DOT___22959___DOT___1_))) 
                                           & (~ ((IData)(vlSelf->DotControl__DOT___01254_) 
                                                 & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01251_))))));
        bufp->chgBit(oldp+2511,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01264_))));
        bufp->chgBit(oldp+2512,(((IData)(vlSelf->DotControl__DOT___01272_) 
                                 & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))));
        bufp->chgBit(oldp+2513,(vlSelf->DotControl__DOT___22974___DOT___2_));
        bufp->chgBit(oldp+2514,(((IData)(vlSelf->DotControl__DOT___01264_) 
                                 | (IData)(vlSelf->DotControl__DOT___01270_))));
        bufp->chgBit(oldp+2515,(vlSelf->DotControl__DOT___22975___DOT___2_));
        bufp->chgBit(oldp+2516,(((IData)(vlSelf->DotControl__DOT___01265_) 
                                 & (IData)(vlSelf->DotControl__DOT___01271_))));
        bufp->chgBit(oldp+2517,((((IData)(vlSelf->DotControl__DOT___01265_) 
                                  & (IData)(vlSelf->DotControl__DOT___01271_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01272_))));
        bufp->chgBit(oldp+2518,(vlSelf->DotControl__DOT___22977___DOT___1_));
        bufp->chgBit(oldp+2519,(((IData)(vlSelf->DotControl__DOT___01269_) 
                                 | (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))));
        bufp->chgBit(oldp+2520,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                           | (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___01272_) 
                                             & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_)))))));
        bufp->chgBit(oldp+2521,(((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01269_))));
        bufp->chgBit(oldp+2522,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                              | (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___01272_) 
                                                & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))))))));
        bufp->chgBit(oldp+2523,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                               | (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))) 
                                           & (~ ((IData)(vlSelf->DotControl__DOT___01272_) 
                                                 & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01269_))))));
        bufp->chgBit(oldp+2524,(vlSelf->DotControl__DOT___22993___DOT___0_));
        bufp->chgBit(oldp+2525,(vlSelf->DotControl__DOT___23004___DOT___0_));
        bufp->chgBit(oldp+2526,(((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                 | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))));
        bufp->chgBit(oldp+2527,(((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22993___DOT___0_))));
        bufp->chgBit(oldp+2528,(vlSelf->DotControl__DOT___22981___DOT___3_));
        bufp->chgBit(oldp+2529,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01252_))));
        bufp->chgBit(oldp+2530,(((IData)(vlSelf->DotControl__DOT___01252_) 
                                 & (IData)(vlSelf->DotControl__DOT___01247_))));
        bufp->chgBit(oldp+2531,(vlSelf->DotControl__DOT___22987___DOT___2_));
        bufp->chgBit(oldp+2532,(((IData)(vlSelf->DotControl__DOT___01255_) 
                                 & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))));
        bufp->chgBit(oldp+2533,(((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01250_))));
        bufp->chgBit(oldp+2534,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01250_))))));
        bufp->chgBit(oldp+2535,(vlSelf->DotControl__DOT___22990___DOT___1_));
        bufp->chgBit(oldp+2536,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01250_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+2537,(((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___22993___DOT___0_))));
        bufp->chgBit(oldp+2538,(vlSelf->DotControl__DOT___23025___DOT___0_));
        bufp->chgBit(oldp+2539,(((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01261_))));
        bufp->chgBit(oldp+2540,(((IData)(vlSelf->DotControl__DOT___23025___DOT___0_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                    & (IData)(vlSelf->DotControl__DOT___01261_)))));
        bufp->chgBit(oldp+2541,(vlSelf->DotControl__DOT___22995___DOT___1_));
        bufp->chgBit(oldp+2542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01270_)))));
        bufp->chgBit(oldp+2543,(((IData)(vlSelf->DotControl__DOT___01270_) 
                                 & (IData)(vlSelf->DotControl__DOT___01265_))));
        bufp->chgBit(oldp+2544,(vlSelf->DotControl__DOT___22997___DOT___2_));
        bufp->chgBit(oldp+2545,(((IData)(vlSelf->DotControl__DOT___01273_) 
                                 & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))));
        bufp->chgBit(oldp+2546,(((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01268_))));
        bufp->chgBit(oldp+2547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01268_))))));
        bufp->chgBit(oldp+2548,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01268_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+2549,(vlSelf->DotControl__DOT___23001___DOT___2_));
        bufp->chgBit(oldp+2550,(((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))));
        bufp->chgBit(oldp+2551,(vlSelf->DotControl__DOT___23044___DOT___0_));
        bufp->chgBit(oldp+2552,(((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01279_))));
        bufp->chgBit(oldp+2553,(((IData)(vlSelf->DotControl__DOT___23044___DOT___0_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                    & (IData)(vlSelf->DotControl__DOT___01279_)))));
        bufp->chgBit(oldp+2554,(((IData)(vlSelf->DotControl__DOT___22995___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___01305_))));
        bufp->chgBit(oldp+2555,(((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01307_))));
        bufp->chgBit(oldp+2556,(vlSelf->DotControl__DOT___23010___DOT___1_));
        bufp->chgBit(oldp+2557,(vlSelf->DotControl__DOT___23015___DOT___1_));
        bufp->chgBit(oldp+2558,(vlSelf->DotControl__DOT___23016___DOT___1_));
        bufp->chgBit(oldp+2559,(vlSelf->DotControl__DOT___23017___DOT___1_));
        bufp->chgBit(oldp+2560,(vlSelf->DotControl__DOT___23018___DOT___1_));
        bufp->chgBit(oldp+2561,(((IData)(vlSelf->DotControl__DOT___23018___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01255_))));
        bufp->chgBit(oldp+2562,(((IData)(vlSelf->DotControl__DOT___01252_) 
                                 & (IData)(vlSelf->DotControl__DOT___01254_))));
        bufp->chgBit(oldp+2563,(((IData)(vlSelf->DotControl__DOT___01251_) 
                                 | ((IData)(vlSelf->DotControl__DOT___01252_) 
                                    & (IData)(vlSelf->DotControl__DOT___01254_)))));
        bufp->chgBit(oldp+2564,((1U & (~ (IData)(vlSelf->DotControl__DOT___01255_)))));
        bufp->chgBit(oldp+2565,(vlSelf->DotControl__DOT___23021___DOT___2_));
        bufp->chgBit(oldp+2566,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01254_))));
        bufp->chgBit(oldp+2567,((((IData)(vlSelf->DotControl__DOT___22959___DOT___1_) 
                                  | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01251_))));
        bufp->chgBit(oldp+2568,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___23018___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___01255_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                             | ((IData)(vlSelf->DotControl__DOT___01252_) 
                                                & (IData)(vlSelf->DotControl__DOT___01254_))))))));
        bufp->chgBit(oldp+2569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (((IData)(vlSelf->DotControl__DOT___22959___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01251_))))));
        bufp->chgBit(oldp+2570,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        | (((IData)(vlSelf->DotControl__DOT___22959___DOT___1_) 
                                            | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01251_))) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___23018___DOT___1_) 
                                              & (IData)(vlSelf->DotControl__DOT___01255_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                | ((IData)(vlSelf->DotControl__DOT___01252_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01254_)))))))));
        bufp->chgBit(oldp+2571,(vlSelf->DotControl__DOT___23024___DOT___2_));
        bufp->chgBit(oldp+2572,(((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23025___DOT___0_))));
        bufp->chgBit(oldp+2573,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01291_))))));
        bufp->chgBit(oldp+2574,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01245_))))));
        bufp->chgBit(oldp+2575,(vlSelf->DotControl__DOT___23027___DOT___3_));
        bufp->chgBit(oldp+2576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23027___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01323_)))));
        bufp->chgBit(oldp+2577,(vlSelf->DotControl__DOT___23029___DOT___1_));
        bufp->chgBit(oldp+2578,(vlSelf->DotControl__DOT___23078___DOT___1_));
        bufp->chgBit(oldp+2579,(vlSelf->DotControl__DOT___23031___DOT___1_));
        bufp->chgBit(oldp+2580,(vlSelf->DotControl__DOT___23032___DOT___1_));
        bufp->chgBit(oldp+2581,(vlSelf->DotControl__DOT___23033___DOT___1_));
        bufp->chgBit(oldp+2582,(vlSelf->DotControl__DOT___23034___DOT___1_));
        bufp->chgBit(oldp+2583,(vlSelf->DotControl__DOT___23035___DOT___1_));
        bufp->chgBit(oldp+2584,(((IData)(vlSelf->DotControl__DOT___23035___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01273_))));
        bufp->chgBit(oldp+2585,(vlSelf->DotControl__DOT___23037___DOT___1_));
        bufp->chgBit(oldp+2586,(((IData)(vlSelf->DotControl__DOT___01270_) 
                                 & (IData)(vlSelf->DotControl__DOT___01272_))));
        bufp->chgBit(oldp+2587,(((IData)(vlSelf->DotControl__DOT___01269_) 
                                 | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                    & (IData)(vlSelf->DotControl__DOT___01272_)))));
        bufp->chgBit(oldp+2588,((1U & (~ (IData)(vlSelf->DotControl__DOT___01273_)))));
        bufp->chgBit(oldp+2589,(((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01265_))));
        bufp->chgBit(oldp+2590,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___23035___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___01273_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                             | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                                & (IData)(vlSelf->DotControl__DOT___01272_))))))));
        bufp->chgBit(oldp+2591,((((IData)(vlSelf->DotControl__DOT___22977___DOT___1_) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                     & (IData)(vlSelf->DotControl__DOT___01265_))) 
                                 & (IData)(vlSelf->DotControl__DOT___01269_))));
        bufp->chgBit(oldp+2592,((1U & (((~ ((IData)(vlSelf->DotControl__DOT___23035___DOT___1_) 
                                            & (IData)(vlSelf->DotControl__DOT___01273_))) 
                                        & (~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                              | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01272_))))) 
                                       | (((IData)(vlSelf->DotControl__DOT___22977___DOT___1_) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01265_))) 
                                          & (IData)(vlSelf->DotControl__DOT___01269_))))));
        bufp->chgBit(oldp+2593,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01273_))));
        bufp->chgBit(oldp+2594,((1U & ((~ (((~ ((IData)(vlSelf->DotControl__DOT___23035___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___01273_))) 
                                            & (~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01272_))))) 
                                           | (((IData)(vlSelf->DotControl__DOT___22977___DOT___1_) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01265_))) 
                                              & (IData)(vlSelf->DotControl__DOT___01269_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+2595,(vlSelf->DotControl__DOT___23043___DOT___2_));
        bufp->chgBit(oldp+2596,(((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23044___DOT___0_))));
        bufp->chgBit(oldp+2597,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01302_))))));
        bufp->chgBit(oldp+2598,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01263_))))));
        bufp->chgBit(oldp+2599,(vlSelf->DotControl__DOT___23046___DOT___3_));
        bufp->chgBit(oldp+2600,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23046___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01342_)))));
        bufp->chgBit(oldp+2601,(vlSelf->DotControl__DOT___23048___DOT___1_));
        bufp->chgBit(oldp+2602,(vlSelf->DotControl__DOT___23099___DOT___1_));
        bufp->chgBit(oldp+2603,(vlSelf->DotControl__DOT___23050___DOT___1_));
        bufp->chgBit(oldp+2604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23031___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23050___DOT___1_))))));
        bufp->chgBit(oldp+2605,(((IData)(vlSelf->DotControl__DOT___01312_) 
                                 | (IData)(vlSelf->DotControl__DOT___01350_))));
        bufp->chgBit(oldp+2606,(vlSelf->DotControl__DOT___23056___DOT___1_));
        bufp->chgBit(oldp+2607,(vlSelf->DotControl__DOT___23057___DOT___1_));
        bufp->chgBit(oldp+2608,(vlSelf->DotControl__DOT___23058___DOT___1_));
        bufp->chgBit(oldp+2609,(vlSelf->DotControl__DOT___23059___DOT___1_));
        bufp->chgBit(oldp+2610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23027___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23016___DOT___1_))))));
        bufp->chgBit(oldp+2611,(vlSelf->DotControl__DOT___23060___DOT___1_));
        bufp->chgBit(oldp+2612,(vlSelf->DotControl__DOT___23062___DOT___1_));
        bufp->chgBit(oldp+2613,(((IData)(vlSelf->DotControl__DOT___01250_) 
                                 & (IData)(vlSelf->DotControl__DOT___01255_))));
        bufp->chgBit(oldp+2614,(((IData)(vlSelf->DotControl__DOT___01246_) 
                                 | (IData)(vlSelf->DotControl__DOT___01251_))));
        bufp->chgBit(oldp+2615,((((IData)(vlSelf->DotControl__DOT___01246_) 
                                  | (IData)(vlSelf->DotControl__DOT___01251_)) 
                                 | (IData)(vlSelf->DotControl__DOT___01255_))));
        bufp->chgBit(oldp+2616,(((((IData)(vlSelf->DotControl__DOT___01250_) 
                                   & (IData)(vlSelf->DotControl__DOT___01255_)) 
                                  | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01252_))));
        bufp->chgBit(oldp+2617,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___01246_) 
                                            | (IData)(vlSelf->DotControl__DOT___01251_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01255_))) 
                                       | ((((IData)(vlSelf->DotControl__DOT___01250_) 
                                            & (IData)(vlSelf->DotControl__DOT___01255_)) 
                                           | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01252_))))));
        bufp->chgBit(oldp+2618,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_)) 
                                       | ((~ (((IData)(vlSelf->DotControl__DOT___01246_) 
                                               | (IData)(vlSelf->DotControl__DOT___01251_)) 
                                              | (IData)(vlSelf->DotControl__DOT___01255_))) 
                                          | ((((IData)(vlSelf->DotControl__DOT___01250_) 
                                               & (IData)(vlSelf->DotControl__DOT___01255_)) 
                                              | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01252_)))))));
        bufp->chgBit(oldp+2619,(vlSelf->DotControl__DOT___23067___DOT___1_));
        bufp->chgBit(oldp+2620,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_)) 
                                           | ((~ (((IData)(vlSelf->DotControl__DOT___01246_) 
                                                   | (IData)(vlSelf->DotControl__DOT___01251_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01255_))) 
                                              | ((((IData)(vlSelf->DotControl__DOT___01250_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01255_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___01252_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___23444___DOT___1_));
        bufp->chgBit(oldp+2622,(((~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23444___DOT___1_))));
        bufp->chgBit(oldp+2623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_))))));
        bufp->chgBit(oldp+2624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01245_))))));
        bufp->chgBit(oldp+2625,(vlSelf->DotControl__DOT___23069___DOT___3_));
        bufp->chgBit(oldp+2626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23060___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01365_)))));
        bufp->chgBit(oldp+2627,(vlSelf->DotControl__DOT___23072___DOT___1_));
        bufp->chgBit(oldp+2628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23069___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01365_)))));
        bufp->chgBit(oldp+2629,(((~ (IData)(vlSelf->DotControl__DOT___23059___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01368_))));
        bufp->chgBit(oldp+2630,(((~ (IData)(vlSelf->DotControl__DOT___23072___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01368_))));
        bufp->chgBit(oldp+2631,(vlSelf->DotControl__DOT___23074___DOT___2_));
        bufp->chgBit(oldp+2632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23074___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01370_)))));
        bufp->chgBit(oldp+2633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23058___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01370_)))));
        bufp->chgBit(oldp+2634,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23074___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23058___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01370_))))));
        bufp->chgBit(oldp+2635,(vlSelf->DotControl__DOT___23077___DOT___1_));
        bufp->chgBit(oldp+2636,(vlSelf->DotControl__DOT___23079___DOT___1_));
        bufp->chgBit(oldp+2637,(vlSelf->DotControl__DOT___23080___DOT___1_));
        bufp->chgBit(oldp+2638,(vlSelf->DotControl__DOT___23081___DOT___1_));
        bufp->chgBit(oldp+2639,(vlSelf->DotControl__DOT___23082___DOT___1_));
        bufp->chgBit(oldp+2640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23046___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23033___DOT___1_))))));
        bufp->chgBit(oldp+2641,(vlSelf->DotControl__DOT___23083___DOT___1_));
        bufp->chgBit(oldp+2642,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01268_))));
        bufp->chgBit(oldp+2643,(((IData)(vlSelf->DotControl__DOT___01269_) 
                                 & (IData)(vlSelf->DotControl__DOT___01273_))));
        bufp->chgBit(oldp+2644,(((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01264_))));
        bufp->chgBit(oldp+2645,(((IData)(vlSelf->DotControl__DOT___01265_) 
                                 & (IData)(vlSelf->DotControl__DOT___01268_))));
        bufp->chgBit(oldp+2646,((((IData)(vlSelf->DotControl__DOT___01265_) 
                                  & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01272_))));
        bufp->chgBit(oldp+2647,(((~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_)) 
                                 & ((((IData)(vlSelf->DotControl__DOT___01269_) 
                                      & (IData)(vlSelf->DotControl__DOT___01273_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                        & (IData)(vlSelf->DotControl__DOT___01264_))) 
                                    | (IData)(vlSelf->DotControl__DOT___01271_)))));
        bufp->chgBit(oldp+2648,(((~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                      & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                     & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_)) 
                                    & ((((IData)(vlSelf->DotControl__DOT___01269_) 
                                         & (IData)(vlSelf->DotControl__DOT___01273_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01264_))) 
                                       | (IData)(vlSelf->DotControl__DOT___01271_))))));
        bufp->chgBit(oldp+2649,(((((IData)(vlSelf->DotControl__DOT___01269_) 
                                   & (IData)(vlSelf->DotControl__DOT___01273_)) 
                                  | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                     & (IData)(vlSelf->DotControl__DOT___01264_))) 
                                 | (IData)(vlSelf->DotControl__DOT___01271_))));
        bufp->chgBit(oldp+2650,((1U & ((~ ((~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                                & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                               & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_)) 
                                              & ((((IData)(vlSelf->DotControl__DOT___01269_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___01264_))) 
                                                 | (IData)(vlSelf->DotControl__DOT___01271_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+2651,(vlSelf->DotControl__DOT___23491___DOT___1_));
        bufp->chgBit(oldp+2652,(((~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23491___DOT___1_))));
        bufp->chgBit(oldp+2653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_))))));
        bufp->chgBit(oldp+2654,(((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01385_))));
        bufp->chgBit(oldp+2655,(vlSelf->DotControl__DOT___23091___DOT___3_));
        bufp->chgBit(oldp+2656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23083___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01386_)))));
        bufp->chgBit(oldp+2657,(vlSelf->DotControl__DOT___23093___DOT___1_));
        bufp->chgBit(oldp+2658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23091___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01386_)))));
        bufp->chgBit(oldp+2659,(((~ (IData)(vlSelf->DotControl__DOT___23082___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01389_))));
        bufp->chgBit(oldp+2660,(((~ (IData)(vlSelf->DotControl__DOT___23093___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01389_))));
        bufp->chgBit(oldp+2661,(vlSelf->DotControl__DOT___23095___DOT___2_));
        bufp->chgBit(oldp+2662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23095___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01391_)))));
        bufp->chgBit(oldp+2663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23081___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01391_)))));
        bufp->chgBit(oldp+2664,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23095___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23081___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01391_))))));
        bufp->chgBit(oldp+2665,(vlSelf->DotControl__DOT___23098___DOT___1_));
        bufp->chgBit(oldp+2666,(vlSelf->DotControl__DOT___23100___DOT___1_));
        bufp->chgBit(oldp+2667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23079___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23100___DOT___1_))))));
        bufp->chgBit(oldp+2668,(vlSelf->DotControl__DOT___23102___DOT___1_));
        bufp->chgBit(oldp+2669,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_))))));
        bufp->chgBit(oldp+2670,(vlSelf->DotControl__DOT___23104___DOT___2_));
        bufp->chgBit(oldp+2671,(vlSelf->DotControl__DOT___23107___DOT___1_));
        bufp->chgBit(oldp+2672,(vlSelf->DotControl__DOT___23108___DOT___1_));
        bufp->chgBit(oldp+2673,(vlSelf->DotControl__DOT___23110___DOT___1_));
        bufp->chgBit(oldp+2674,(((IData)(vlSelf->DotControl__DOT___23017___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___01255_))));
        bufp->chgBit(oldp+2675,(((IData)(vlSelf->DotControl__DOT___01251_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                    | (~ ((IData)(vlSelf->DotControl__DOT___23017___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___01255_)))))));
        bufp->chgBit(oldp+2676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___23017___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___01255_)))))));
        bufp->chgBit(oldp+2677,(vlSelf->DotControl__DOT___23114___DOT___1_));
        bufp->chgBit(oldp+2678,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___01251_) 
                                    | (IData)(vlSelf->DotControl__DOT___01246_)))));
        bufp->chgBit(oldp+2679,(vlSelf->DotControl__DOT___23115___DOT___2_));
        bufp->chgBit(oldp+2680,(((IData)(vlSelf->DotControl__DOT___01251_) 
                                 | (IData)(vlSelf->DotControl__DOT___01246_))));
        bufp->chgBit(oldp+2681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_))))));
        bufp->chgBit(oldp+2682,(vlSelf->DotControl__DOT___23117___DOT___2_));
        bufp->chgBit(oldp+2683,(vlSelf->DotControl__DOT___23118___DOT___1_));
        bufp->chgBit(oldp+2684,(vlSelf->DotControl__DOT___23122___DOT___1_));
        bufp->chgBit(oldp+2685,(((~ (IData)(vlSelf->DotControl__DOT___23122___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01405_))));
        bufp->chgBit(oldp+2686,(vlSelf->DotControl__DOT___23124___DOT___1_));
        bufp->chgBit(oldp+2687,(vlSelf->DotControl__DOT___23125___DOT___1_));
        bufp->chgBit(oldp+2688,(vlSelf->DotControl__DOT___23126___DOT___1_));
        bufp->chgBit(oldp+2689,(vlSelf->DotControl__DOT___23127___DOT___1_));
        bufp->chgBit(oldp+2690,(vlSelf->DotControl__DOT___23128___DOT___1_));
        bufp->chgBit(oldp+2691,(vlSelf->DotControl__DOT___23132___DOT___1_));
        bufp->chgBit(oldp+2692,(vlSelf->DotControl__DOT___23133___DOT___1_));
        bufp->chgBit(oldp+2693,(vlSelf->DotControl__DOT___23134___DOT___1_));
        bufp->chgBit(oldp+2694,(vlSelf->DotControl__DOT___23135___DOT___1_));
        bufp->chgBit(oldp+2695,(vlSelf->DotControl__DOT___23136___DOT___1_));
        bufp->chgBit(oldp+2696,(vlSelf->DotControl__DOT___23137___DOT___1_));
        bufp->chgBit(oldp+2697,(vlSelf->DotControl__DOT___23138___DOT___1_));
        bufp->chgBit(oldp+2698,(vlSelf->DotControl__DOT___23139___DOT___1_));
        bufp->chgBit(oldp+2699,(((IData)(vlSelf->DotControl__DOT___23034___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___01273_))));
        bufp->chgBit(oldp+2700,(((IData)(vlSelf->DotControl__DOT___01269_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                    | (~ ((IData)(vlSelf->DotControl__DOT___23034___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___01273_)))))));
        bufp->chgBit(oldp+2701,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___23034___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___01273_)))))));
        bufp->chgBit(oldp+2702,(vlSelf->DotControl__DOT___23143___DOT___1_));
        bufp->chgBit(oldp+2703,(vlSelf->DotControl__DOT___23143___DOT___2_));
        bufp->chgBit(oldp+2704,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___01269_) 
                                    | (IData)(vlSelf->DotControl__DOT___01264_)))));
        bufp->chgBit(oldp+2705,(vlSelf->DotControl__DOT___23144___DOT___2_));
        bufp->chgBit(oldp+2706,(((IData)(vlSelf->DotControl__DOT___01269_) 
                                 | (IData)(vlSelf->DotControl__DOT___01264_))));
        bufp->chgBit(oldp+2707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_))))));
        bufp->chgBit(oldp+2708,(vlSelf->DotControl__DOT___23146___DOT___2_));
        bufp->chgBit(oldp+2709,(vlSelf->DotControl__DOT___23147___DOT___1_));
        bufp->chgBit(oldp+2710,(vlSelf->DotControl__DOT___23151___DOT___1_));
        bufp->chgBit(oldp+2711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23138___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23151___DOT___1_))))));
        bufp->chgBit(oldp+2712,(vlSelf->DotControl__DOT___23153___DOT___1_));
        bufp->chgBit(oldp+2713,(vlSelf->DotControl__DOT___23154___DOT___1_));
        bufp->chgBit(oldp+2714,(vlSelf->DotControl__DOT___23155___DOT___1_));
        bufp->chgBit(oldp+2715,(vlSelf->DotControl__DOT___23156___DOT___1_));
        bufp->chgBit(oldp+2716,(vlSelf->DotControl__DOT___23157___DOT___1_));
        bufp->chgBit(oldp+2717,(vlSelf->DotControl__DOT___23158___DOT___1_));
        bufp->chgBit(oldp+2718,(vlSelf->DotControl__DOT___23161___DOT___1_));
        bufp->chgBit(oldp+2719,(vlSelf->DotControl__DOT___23162___DOT___1_));
        bufp->chgBit(oldp+2720,(vlSelf->DotControl__DOT___23163___DOT___1_));
        bufp->chgBit(oldp+2721,(vlSelf->DotControl__DOT___23164___DOT___1_));
        bufp->chgBit(oldp+2722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23136___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23164___DOT___1_))))));
        bufp->chgBit(oldp+2723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01462_)))));
        bufp->chgBit(oldp+2724,(vlSelf->DotControl__DOT___23171___DOT___1_));
        bufp->chgBit(oldp+2725,(vlSelf->DotControl__DOT___23202___DOT___1_));
        bufp->chgBit(oldp+2726,(vlSelf->DotControl__DOT___23173___DOT___1_));
        bufp->chgBit(oldp+2727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23110___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23117___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23118___DOT___1_)))))));
        bufp->chgBit(oldp+2728,(vlSelf->DotControl__DOT___23174___DOT___1_));
        bufp->chgBit(oldp+2729,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23018___DOT___1_))))));
        bufp->chgBit(oldp+2730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23018___DOT___1_)))))));
        bufp->chgBit(oldp+2731,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___01247_) 
                                            & (IData)(vlSelf->DotControl__DOT___01253_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01254_))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___01255_) 
                                              & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_)))))));
        bufp->chgBit(oldp+2732,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01255_) 
                                           & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_))))));
        bufp->chgBit(oldp+2733,(((IData)(vlSelf->DotControl__DOT___01250_) 
                                 & (IData)(vlSelf->DotControl__DOT___01253_))));
        bufp->chgBit(oldp+2734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___01250_) 
                                          & (IData)(vlSelf->DotControl__DOT___01253_))))));
        bufp->chgBit(oldp+2735,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___01251_) 
                                    | (IData)(vlSelf->DotControl__DOT___01252_)))));
        bufp->chgBit(oldp+2736,(((IData)(vlSelf->DotControl__DOT___01251_) 
                                 | (IData)(vlSelf->DotControl__DOT___01252_))));
        bufp->chgBit(oldp+2737,(((~ ((~ (((IData)(vlSelf->DotControl__DOT___01247_) 
                                          & (IData)(vlSelf->DotControl__DOT___01253_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01254_))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___01255_) 
                                            & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___01251_))));
        bufp->chgBit(oldp+2738,(vlSelf->DotControl__DOT___23180___DOT___2_));
        bufp->chgBit(oldp+2739,(vlSelf->DotControl__DOT___23181___DOT___1_));
        bufp->chgBit(oldp+2740,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23018___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___01250_)))));
        bufp->chgBit(oldp+2741,(vlSelf->DotControl__DOT___23184___DOT___1_));
        bufp->chgBit(oldp+2742,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23180___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01245_)))));
        bufp->chgBit(oldp+2743,(vlSelf->DotControl__DOT___23185___DOT___2_));
        bufp->chgBit(oldp+2744,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_))))));
        bufp->chgBit(oldp+2745,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)))))));
        bufp->chgBit(oldp+2746,(vlSelf->DotControl__DOT___23188___DOT___1_));
        bufp->chgBit(oldp+2747,(((~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23188___DOT___1_))));
        bufp->chgBit(oldp+2748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23188___DOT___1_)))));
        bufp->chgBit(oldp+2749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)))))))));
        bufp->chgBit(oldp+2750,(vlSelf->DotControl__DOT___23190___DOT___1_));
        bufp->chgBit(oldp+2751,(vlSelf->DotControl__DOT___23193___DOT___1_));
        bufp->chgBit(oldp+2752,(vlSelf->DotControl__DOT___23194___DOT___1_));
        bufp->chgBit(oldp+2753,(vlSelf->DotControl__DOT___23273___DOT___0_));
        bufp->chgBit(oldp+2754,(vlSelf->DotControl__DOT___23196___DOT___1_));
        bufp->chgBit(oldp+2755,(((IData)(vlSelf->DotControl__DOT___23194___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01493_))));
        bufp->chgBit(oldp+2756,(vlSelf->DotControl__DOT___23200___DOT___1_));
        bufp->chgBit(oldp+2757,(vlSelf->DotControl__DOT___23201___DOT___1_));
        bufp->chgBit(oldp+2758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23201___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23202___DOT___1_)))));
        bufp->chgBit(oldp+2759,(vlSelf->DotControl__DOT___23203___DOT___1_));
        bufp->chgBit(oldp+2760,(vlSelf->DotControl__DOT___23204___DOT___1_));
        bufp->chgBit(oldp+2761,(vlSelf->DotControl__DOT___23205___DOT___1_));
        bufp->chgBit(oldp+2762,(vlSelf->DotControl__DOT___23206___DOT___1_));
        bufp->chgBit(oldp+2763,(vlSelf->DotControl__DOT___23238___DOT___1_));
        bufp->chgBit(oldp+2764,(vlSelf->DotControl__DOT___23210___DOT___1_));
        bufp->chgBit(oldp+2765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23139___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23146___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23147___DOT___1_)))))));
        bufp->chgBit(oldp+2766,(vlSelf->DotControl__DOT___23211___DOT___1_));
        bufp->chgBit(oldp+2767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_))))));
        bufp->chgBit(oldp+2768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_)))))));
        bufp->chgBit(oldp+2769,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                            & (IData)(vlSelf->DotControl__DOT___01271_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___01273_) 
                                              & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23034___DOT___1_)))))));
        bufp->chgBit(oldp+2770,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___01273_) 
                                           & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23034___DOT___1_))))));
        bufp->chgBit(oldp+2771,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23037___DOT___1_))))));
        bufp->chgBit(oldp+2772,(((~ ((~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                          & (IData)(vlSelf->DotControl__DOT___01271_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                     & ((~ ((IData)(vlSelf->DotControl__DOT___01273_) 
                                            & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23034___DOT___1_))))) 
                                 & (IData)(vlSelf->DotControl__DOT___01269_))));
        bufp->chgBit(oldp+2773,(vlSelf->DotControl__DOT___23218___DOT___2_));
        bufp->chgBit(oldp+2774,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_))))) 
                                          | (IData)(vlSelf->DotControl__DOT___01268_))))));
        bufp->chgBit(oldp+2775,(vlSelf->DotControl__DOT___23219___DOT___2_));
        bufp->chgBit(oldp+2776,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___01268_)))));
        bufp->chgBit(oldp+2777,(vlSelf->DotControl__DOT___23220___DOT___1_));
        bufp->chgBit(oldp+2778,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01511_))))));
        bufp->chgBit(oldp+2779,(vlSelf->DotControl__DOT___23221___DOT___2_));
        bufp->chgBit(oldp+2780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_))))));
        bufp->chgBit(oldp+2781,(vlSelf->DotControl__DOT___23222___DOT___2_));
        bufp->chgBit(oldp+2782,(vlSelf->DotControl__DOT___23226___DOT___1_));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___23229___DOT___1_));
        bufp->chgBit(oldp+2784,(vlSelf->DotControl__DOT___23230___DOT___1_));
        bufp->chgBit(oldp+2785,(vlSelf->DotControl__DOT___23315___DOT___0_));
        bufp->chgBit(oldp+2786,(vlSelf->DotControl__DOT___23232___DOT___1_));
        bufp->chgBit(oldp+2787,(((IData)(vlSelf->DotControl__DOT___23230___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01529_))));
        bufp->chgBit(oldp+2788,(vlSelf->DotControl__DOT___23236___DOT___1_));
        bufp->chgBit(oldp+2789,(vlSelf->DotControl__DOT___23237___DOT___1_));
        bufp->chgBit(oldp+2790,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23237___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23238___DOT___1_)))));
        bufp->chgBit(oldp+2791,(vlSelf->DotControl__DOT___23239___DOT___1_));
        bufp->chgBit(oldp+2792,(vlSelf->DotControl__DOT___23240___DOT___1_));
        bufp->chgBit(oldp+2793,(vlSelf->DotControl__DOT___23241___DOT___1_));
        bufp->chgBit(oldp+2794,(vlSelf->DotControl__DOT___23242___DOT___1_));
        bufp->chgBit(oldp+2795,(((IData)(vlSelf->DotControl__DOT___01503_) 
                                 & (IData)(vlSelf->DotControl__DOT___01539_))));
        bufp->chgBit(oldp+2796,(vlSelf->DotControl__DOT___23246___DOT___1_));
        bufp->chgBit(oldp+2797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))));
        bufp->chgBit(oldp+2798,(vlSelf->DotControl__DOT___23251___DOT___1_));
        bufp->chgBit(oldp+2799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_))))));
        bufp->chgBit(oldp+2800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23203___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23128___DOT___1_))))));
        bufp->chgBit(oldp+2801,(vlSelf->DotControl__DOT___23252___DOT___2_));
        bufp->chgBit(oldp+2802,(((~ (IData)(vlSelf->DotControl__DOT___23200___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01487_))));
        bufp->chgBit(oldp+2803,(vlSelf->DotControl__DOT___23253___DOT___2_));
        bufp->chgBit(oldp+2804,(vlSelf->DotControl__DOT___23254___DOT___1_));
        bufp->chgBit(oldp+2805,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___23188___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23174___DOT___1_))))));
        bufp->chgBit(oldp+2806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_))))));
        bufp->chgBit(oldp+2807,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01251_))));
        bufp->chgBit(oldp+2808,(((IData)(vlSelf->DotControl__DOT___01247_) 
                                 | (IData)(vlSelf->DotControl__DOT___01250_))));
        bufp->chgBit(oldp+2809,(vlSelf->DotControl__DOT___23257___DOT___2_));
        bufp->chgBit(oldp+2810,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01255_))));
        bufp->chgBit(oldp+2811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01254_)))));
        bufp->chgBit(oldp+2812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01254_)))))));
        bufp->chgBit(oldp+2813,(vlSelf->DotControl__DOT___23262___DOT___1_));
        bufp->chgBit(oldp+2814,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01550_)))));
        bufp->chgBit(oldp+2815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01255_)))))));
        bufp->chgBit(oldp+2816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_))))));
        bufp->chgBit(oldp+2817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01477_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_)))))));
        bufp->chgBit(oldp+2818,(vlSelf->DotControl__DOT___23264___DOT___3_));
        bufp->chgBit(oldp+2819,(vlSelf->DotControl__DOT___23265___DOT___01_));
        bufp->chgBit(oldp+2820,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23180___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01291_)))));
        bufp->chgBit(oldp+2821,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23180___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___01291_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01477_)))));
        bufp->chgBit(oldp+2822,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___01254_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01550_))))));
        bufp->chgBit(oldp+2823,((1U & ((IData)(vlSelf->DotControl__DOT___01245_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01254_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01550_)))))));
        bufp->chgBit(oldp+2824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23264___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23265___DOT___01_))))));
        bufp->chgBit(oldp+2825,(((~ (IData)(vlSelf->DotControl__DOT___23264___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01549_))));
        bufp->chgBit(oldp+2826,(vlSelf->DotControl__DOT___23267___DOT___2_));
        bufp->chgBit(oldp+2827,(vlSelf->DotControl__DOT___23268___DOT___1_));
        bufp->chgBit(oldp+2828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23254___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23268___DOT___1_))))));
        bufp->chgBit(oldp+2829,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23254___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23268___DOT___1_))))));
        bufp->chgBit(oldp+2830,(vlSelf->DotControl__DOT___23272___DOT___1_));
        bufp->chgBit(oldp+2831,(((~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23273___DOT___0_))));
        bufp->chgBit(oldp+2832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_))))));
        bufp->chgBit(oldp+2833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_))))));
        bufp->chgBit(oldp+2834,(vlSelf->DotControl__DOT___23274___DOT___3_));
        bufp->chgBit(oldp+2835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23274___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01567_)))));
        bufp->chgBit(oldp+2836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23272___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01567_)))));
        bufp->chgBit(oldp+2837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23274___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23272___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01567_))))));
        bufp->chgBit(oldp+2838,(vlSelf->DotControl__DOT___23279___DOT___1_));
        bufp->chgBit(oldp+2839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23253___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23279___DOT___1_))))));
        bufp->chgBit(oldp+2840,(vlSelf->DotControl__DOT___23282___DOT___1_));
        bufp->chgBit(oldp+2841,(vlSelf->DotControl__DOT___23283___DOT___1_));
        bufp->chgBit(oldp+2842,(vlSelf->DotControl__DOT___23285___DOT___1_));
        bufp->chgBit(oldp+2843,(vlSelf->DotControl__DOT___23284___DOT___2_));
        bufp->chgBit(oldp+2844,(vlSelf->DotControl__DOT___23286___DOT___1_));
        bufp->chgBit(oldp+2845,(vlSelf->DotControl__DOT___23287___DOT___1_));
        bufp->chgBit(oldp+2846,(vlSelf->DotControl__DOT___23288___DOT___1_));
        bufp->chgBit(oldp+2847,(vlSelf->DotControl__DOT___23290___DOT___1_));
        bufp->chgBit(oldp+2848,(vlSelf->DotControl__DOT___23291___DOT___1_));
        bufp->chgBit(oldp+2849,(vlSelf->DotControl__DOT___23292___DOT___1_));
        bufp->chgBit(oldp+2850,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23239___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23157___DOT___1_))))));
        bufp->chgBit(oldp+2851,(vlSelf->DotControl__DOT___23294___DOT___2_));
        bufp->chgBit(oldp+2852,(((~ (IData)(vlSelf->DotControl__DOT___23236___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01523_))));
        bufp->chgBit(oldp+2853,(vlSelf->DotControl__DOT___23295___DOT___2_));
        bufp->chgBit(oldp+2854,(vlSelf->DotControl__DOT___23296___DOT___1_));
        bufp->chgBit(oldp+2855,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23211___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23221___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23222___DOT___2_)))))));
        bufp->chgBit(oldp+2856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_))))));
        bufp->chgBit(oldp+2857,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01269_))));
        bufp->chgBit(oldp+2858,(((IData)(vlSelf->DotControl__DOT___01265_) 
                                 | (IData)(vlSelf->DotControl__DOT___01268_))));
        bufp->chgBit(oldp+2859,(vlSelf->DotControl__DOT___23299___DOT___2_));
        bufp->chgBit(oldp+2860,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01273_))));
        bufp->chgBit(oldp+2861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01272_)))));
        bufp->chgBit(oldp+2862,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01272_)))))));
        bufp->chgBit(oldp+2863,(vlSelf->DotControl__DOT___23304___DOT___1_));
        bufp->chgBit(oldp+2864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01592_)))));
        bufp->chgBit(oldp+2865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01273_)))))));
        bufp->chgBit(oldp+2866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01511_))))));
        bufp->chgBit(oldp+2867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23219___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___01511_)))))));
        bufp->chgBit(oldp+2868,(vlSelf->DotControl__DOT___23306___DOT___3_));
        bufp->chgBit(oldp+2869,(vlSelf->DotControl__DOT___23307___DOT___01_));
        bufp->chgBit(oldp+2870,(((IData)(vlSelf->DotControl__DOT___01302_) 
                                 | (IData)(vlSelf->DotControl__DOT___01511_))));
        bufp->chgBit(oldp+2871,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23218___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___01302_) 
                                          | (IData)(vlSelf->DotControl__DOT___01511_))))));
        bufp->chgBit(oldp+2872,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___01272_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01592_))))));
        bufp->chgBit(oldp+2873,((1U & ((IData)(vlSelf->DotControl__DOT___01263_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___01272_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01592_)))))));
        bufp->chgBit(oldp+2874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23306___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23307___DOT___01_))))));
        bufp->chgBit(oldp+2875,(((~ (IData)(vlSelf->DotControl__DOT___23306___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01591_))));
        bufp->chgBit(oldp+2876,(vlSelf->DotControl__DOT___23309___DOT___2_));
        bufp->chgBit(oldp+2877,(vlSelf->DotControl__DOT___23310___DOT___1_));
        bufp->chgBit(oldp+2878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_))))));
        bufp->chgBit(oldp+2879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_))))));
        bufp->chgBit(oldp+2880,(vlSelf->DotControl__DOT___23314___DOT___1_));
        bufp->chgBit(oldp+2881,(((IData)(vlSelf->DotControl__DOT___23315___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___01385_))));
        bufp->chgBit(oldp+2882,(((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01385_))));
        bufp->chgBit(oldp+2883,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_))))));
        bufp->chgBit(oldp+2884,(vlSelf->DotControl__DOT___23316___DOT___3_));
        bufp->chgBit(oldp+2885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23316___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01609_)))));
        bufp->chgBit(oldp+2886,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23314___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01609_)))));
        bufp->chgBit(oldp+2887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23316___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23314___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01609_))))));
        bufp->chgBit(oldp+2888,(vlSelf->DotControl__DOT___23321___DOT___1_));
        bufp->chgBit(oldp+2889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23295___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23321___DOT___1_))))));
        bufp->chgBit(oldp+2890,(vlSelf->DotControl__DOT___23324___DOT___1_));
        bufp->chgBit(oldp+2891,(vlSelf->DotControl__DOT___23325___DOT___1_));
        bufp->chgBit(oldp+2892,(vlSelf->DotControl__DOT___23327___DOT___1_));
        bufp->chgBit(oldp+2893,(vlSelf->DotControl__DOT___23326___DOT___2_));
        bufp->chgBit(oldp+2894,(vlSelf->DotControl__DOT___23328___DOT___1_));
        bufp->chgBit(oldp+2895,(vlSelf->DotControl__DOT___23329___DOT___1_));
        bufp->chgBit(oldp+2896,(vlSelf->DotControl__DOT___23330___DOT___1_));
        bufp->chgBit(oldp+2897,(vlSelf->DotControl__DOT___23332___DOT___1_));
        bufp->chgBit(oldp+2898,(vlSelf->DotControl__DOT___23333___DOT___1_));
        bufp->chgBit(oldp+2899,(vlSelf->DotControl__DOT___23334___DOT___1_));
        bufp->chgBit(oldp+2900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01630_)))));
        bufp->chgBit(oldp+2901,(((IData)(vlSelf->DotControl__DOT___01629_) 
                                 & (IData)(vlSelf->DotControl__DOT___01587_))));
        bufp->chgBit(oldp+2902,(vlSelf->DotControl__DOT___23341___DOT___2_));
        bufp->chgBit(oldp+2903,(((~ (IData)(vlSelf->DotControl__DOT___23286___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01575_))));
        bufp->chgBit(oldp+2904,(vlSelf->DotControl__DOT___23342___DOT___2_));
        bufp->chgBit(oldp+2905,(vlSelf->DotControl__DOT___23343___DOT___1_));
        bufp->chgBit(oldp+2906,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23254___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23268___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___01572_)))));
        bufp->chgBit(oldp+2907,(vlSelf->DotControl__DOT___23344___DOT___1_));
        bufp->chgBit(oldp+2908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_))))));
        bufp->chgBit(oldp+2909,(vlSelf->DotControl__DOT___23345___DOT___2_));
        bufp->chgBit(oldp+2910,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___01250_))));
        bufp->chgBit(oldp+2911,(vlSelf->DotControl__DOT___23347___DOT___1_));
        bufp->chgBit(oldp+2912,(vlSelf->DotControl__DOT___23348___DOT___1_));
        bufp->chgBit(oldp+2913,(vlSelf->DotControl__DOT___23350___DOT___1_));
        bufp->chgBit(oldp+2914,(vlSelf->DotControl__DOT___23351___DOT___1_));
        bufp->chgBit(oldp+2915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23267___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23264___DOT___3_))))));
        bufp->chgBit(oldp+2916,(vlSelf->DotControl__DOT___23352___DOT___2_));
        bufp->chgBit(oldp+2917,(((~ (IData)(vlSelf->DotControl__DOT___23351___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23344___DOT___1_))));
        bufp->chgBit(oldp+2918,(vlSelf->DotControl__DOT___23354___DOT___1_));
        bufp->chgBit(oldp+2919,(vlSelf->DotControl__DOT___23355___DOT___1_));
        bufp->chgBit(oldp+2920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_))))));
        bufp->chgBit(oldp+2921,(vlSelf->DotControl__DOT___23356___DOT___2_));
        bufp->chgBit(oldp+2922,(vlSelf->DotControl__DOT___23357___DOT___1_));
        bufp->chgBit(oldp+2923,(vlSelf->DotControl__DOT___23361___DOT___1_));
        bufp->chgBit(oldp+2924,(((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01656_))));
        bufp->chgBit(oldp+2925,(vlSelf->DotControl__DOT___23365___DOT___1_));
        bufp->chgBit(oldp+2926,(vlSelf->DotControl__DOT___23366___DOT___1_));
        bufp->chgBit(oldp+2927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))))));
        bufp->chgBit(oldp+2928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_))))));
        bufp->chgBit(oldp+2929,((1U & ((IData)(vlSelf->DotControl__DOT___01660_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)))))));
        bufp->chgBit(oldp+2930,(vlSelf->DotControl__DOT___23371___DOT___1_));
        bufp->chgBit(oldp+2931,(vlSelf->DotControl__DOT___23372___DOT___1_));
        bufp->chgBit(oldp+2932,(vlSelf->DotControl__DOT___23372___DOT___2_));
        bufp->chgBit(oldp+2933,(vlSelf->DotControl__DOT___23374___DOT___1_));
        bufp->chgBit(oldp+2934,(vlSelf->DotControl__DOT___23376___DOT___1_));
        bufp->chgBit(oldp+2935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23342___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23376___DOT___1_))))));
        bufp->chgBit(oldp+2936,(vlSelf->DotControl__DOT___23381___DOT___1_));
        bufp->chgBit(oldp+2937,(vlSelf->DotControl__DOT___23382___DOT___1_));
        bufp->chgBit(oldp+2938,(vlSelf->DotControl__DOT___23383___DOT___1_));
        bufp->chgBit(oldp+2939,(vlSelf->DotControl__DOT___23385___DOT___1_));
        bufp->chgBit(oldp+2940,(((~ (IData)(vlSelf->DotControl__DOT___23328___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01617_))));
        bufp->chgBit(oldp+2941,(vlSelf->DotControl__DOT___23387___DOT___2_));
        bufp->chgBit(oldp+2942,(vlSelf->DotControl__DOT___23388___DOT___1_));
        bufp->chgBit(oldp+2943,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___01614_)))));
        bufp->chgBit(oldp+2944,(vlSelf->DotControl__DOT___23389___DOT___1_));
        bufp->chgBit(oldp+2945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01511_))))));
        bufp->chgBit(oldp+2946,(vlSelf->DotControl__DOT___23390___DOT___2_));
        bufp->chgBit(oldp+2947,(((IData)(vlSelf->DotControl__DOT___16838___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___01268_))));
        bufp->chgBit(oldp+2948,(vlSelf->DotControl__DOT___23392___DOT___1_));
        bufp->chgBit(oldp+2949,(vlSelf->DotControl__DOT___23393___DOT___1_));
        bufp->chgBit(oldp+2950,(vlSelf->DotControl__DOT___23395___DOT___1_));
        bufp->chgBit(oldp+2951,(vlSelf->DotControl__DOT___23396___DOT___1_));
        bufp->chgBit(oldp+2952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23309___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23306___DOT___3_))))));
        bufp->chgBit(oldp+2953,(vlSelf->DotControl__DOT___23397___DOT___2_));
        bufp->chgBit(oldp+2954,(((~ (IData)(vlSelf->DotControl__DOT___23396___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23389___DOT___1_))));
        bufp->chgBit(oldp+2955,(vlSelf->DotControl__DOT___23399___DOT___1_));
        bufp->chgBit(oldp+2956,(vlSelf->DotControl__DOT___23400___DOT___1_));
        bufp->chgBit(oldp+2957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_))))));
        bufp->chgBit(oldp+2958,(vlSelf->DotControl__DOT___23401___DOT___2_));
        bufp->chgBit(oldp+2959,(vlSelf->DotControl__DOT___23402___DOT___1_));
        bufp->chgBit(oldp+2960,(vlSelf->DotControl__DOT___23406___DOT___1_));
        bufp->chgBit(oldp+2961,(((~ (IData)(vlSelf->DotControl__DOT___23388___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01701_))));
        bufp->chgBit(oldp+2962,(vlSelf->DotControl__DOT___23410___DOT___1_));
        bufp->chgBit(oldp+2963,(vlSelf->DotControl__DOT___23411___DOT___1_));
        bufp->chgBit(oldp+2964,(vlSelf->DotControl__DOT___23412___DOT___1_));
        bufp->chgBit(oldp+2965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))))));
        bufp->chgBit(oldp+2966,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_))))));
        bufp->chgBit(oldp+2967,((1U & ((IData)(vlSelf->DotControl__DOT___01706_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)))))));
        bufp->chgBit(oldp+2968,(vlSelf->DotControl__DOT___23417___DOT___1_));
        bufp->chgBit(oldp+2969,(vlSelf->DotControl__DOT___23418___DOT___1_));
        bufp->chgBit(oldp+2970,(vlSelf->DotControl__DOT___23421___DOT___1_));
        bufp->chgBit(oldp+2971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23387___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23421___DOT___1_))))));
        bufp->chgBit(oldp+2972,(vlSelf->DotControl__DOT___23426___DOT___1_));
        bufp->chgBit(oldp+2973,(vlSelf->DotControl__DOT___23427___DOT___1_));
        bufp->chgBit(oldp+2974,(vlSelf->DotControl__DOT___23428___DOT___1_));
        bufp->chgBit(oldp+2975,(vlSelf->DotControl__DOT___23430___DOT___1_));
        bufp->chgBit(oldp+2976,(((IData)(vlSelf->DotControl__DOT___01679_) 
                                 & (IData)(vlSelf->DotControl__DOT___01724_))));
        bufp->chgBit(oldp+2977,(vlSelf->DotControl__DOT___23433___DOT___1_));
        bufp->chgBit(oldp+2978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))));
        bufp->chgBit(oldp+2979,(vlSelf->DotControl__DOT___23438___DOT___1_));
        bufp->chgBit(oldp+2980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_))))));
        bufp->chgBit(oldp+2981,(vlSelf->DotControl__DOT___23439___DOT___2_));
        bufp->chgBit(oldp+2982,(vlSelf->DotControl__DOT___23475___DOT___1_));
        bufp->chgBit(oldp+2983,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23351___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___23344___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_))))));
        bufp->chgBit(oldp+2984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23352___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23351___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___23344___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)))))));
        bufp->chgBit(oldp+2985,(vlSelf->DotControl__DOT___23442___DOT___1_));
        bufp->chgBit(oldp+2986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23350___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23345___DOT___2_))))));
        bufp->chgBit(oldp+2987,(vlSelf->DotControl__DOT___23443___DOT___1_));
        bufp->chgBit(oldp+2988,(((IData)(vlSelf->DotControl__DOT___01639_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___01245_))))));
        bufp->chgBit(oldp+2989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01245_))))));
        bufp->chgBit(oldp+2990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23443___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01739_)))));
        bufp->chgBit(oldp+2991,(vlSelf->DotControl__DOT___23450___DOT___1_));
        bufp->chgBit(oldp+2992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_))))));
        bufp->chgBit(oldp+2993,(vlSelf->DotControl__DOT___23453___DOT___2_));
        bufp->chgBit(oldp+2994,(vlSelf->DotControl__DOT___23454___DOT___2_));
        bufp->chgBit(oldp+2995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23453___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23454___DOT___2_))))));
        bufp->chgBit(oldp+2996,(vlSelf->DotControl__DOT___23457___DOT___1_));
        bufp->chgBit(oldp+2997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23450___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23457___DOT___1_))))));
        bufp->chgBit(oldp+2998,(vlSelf->DotControl__DOT___23460___DOT___1_));
        bufp->chgBit(oldp+2999,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23352___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23354___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)))))));
        bufp->chgBit(oldp+3000,(vlSelf->DotControl__DOT___23461___DOT___1_));
        bufp->chgBit(oldp+3001,(vlSelf->DotControl__DOT___23462___DOT___1_));
        bufp->chgBit(oldp+3002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23355___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23356___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)))))));
        bufp->chgBit(oldp+3003,(vlSelf->DotControl__DOT___23463___DOT___1_));
        bufp->chgBit(oldp+3004,(vlSelf->DotControl__DOT___23466___DOT___1_));
        bufp->chgBit(oldp+3005,(((~ (IData)(vlSelf->DotControl__DOT___23466___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01660_))));
        bufp->chgBit(oldp+3006,(vlSelf->DotControl__DOT___23468___DOT___1_));
        bufp->chgBit(oldp+3007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23462___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23468___DOT___1_))))));
        bufp->chgBit(oldp+3008,(((IData)(vlSelf->DotControl__DOT___01662_) 
                                 & (IData)(vlSelf->DotControl__DOT___01762_))));
        bufp->chgBit(oldp+3009,(vlSelf->DotControl__DOT___23473___DOT___1_));
        bufp->chgBit(oldp+3010,(vlSelf->DotControl__DOT___23474___DOT___1_));
        bufp->chgBit(oldp+3011,(vlSelf->DotControl__DOT___23475___DOT___2_));
        bufp->chgBit(oldp+3012,(vlSelf->DotControl__DOT___23477___DOT___1_));
        bufp->chgBit(oldp+3013,(vlSelf->DotControl__DOT___23479___DOT___1_));
        bufp->chgBit(oldp+3014,(vlSelf->DotControl__DOT___23480___DOT___1_));
        bufp->chgBit(oldp+3015,(vlSelf->DotControl__DOT___23481___DOT___2_));
        bufp->chgBit(oldp+3016,(vlSelf->DotControl__DOT___23482___DOT___1_));
        bufp->chgBit(oldp+3017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23383___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_))))));
        bufp->chgBit(oldp+3018,(vlSelf->DotControl__DOT___23484___DOT___1_));
        bufp->chgBit(oldp+3019,(vlSelf->DotControl__DOT___23485___DOT___1_));
        bufp->chgBit(oldp+3020,(vlSelf->DotControl__DOT___23486___DOT___2_));
        bufp->chgBit(oldp+3021,(vlSelf->DotControl__DOT___23521___DOT___1_));
        bufp->chgBit(oldp+3022,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23396___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___23389___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_))))));
        bufp->chgBit(oldp+3023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23397___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23396___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___23389___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_)))))));
        bufp->chgBit(oldp+3024,(vlSelf->DotControl__DOT___23489___DOT___1_));
        bufp->chgBit(oldp+3025,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23395___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23390___DOT___2_))))));
        bufp->chgBit(oldp+3026,(vlSelf->DotControl__DOT___23490___DOT___1_));
        bufp->chgBit(oldp+3027,(((IData)(vlSelf->DotControl__DOT___01684_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___01263_))))));
        bufp->chgBit(oldp+3028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01263_))))));
        bufp->chgBit(oldp+3029,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23490___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01785_)))));
        bufp->chgBit(oldp+3030,(vlSelf->DotControl__DOT___23496___DOT___1_));
        bufp->chgBit(oldp+3031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___01511_))))));
        bufp->chgBit(oldp+3032,(vlSelf->DotControl__DOT___23499___DOT___2_));
        bufp->chgBit(oldp+3033,(vlSelf->DotControl__DOT___23500___DOT___2_));
        bufp->chgBit(oldp+3034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23499___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23500___DOT___2_))))));
        bufp->chgBit(oldp+3035,(vlSelf->DotControl__DOT___23503___DOT___1_));
        bufp->chgBit(oldp+3036,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23496___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23503___DOT___1_))))));
        bufp->chgBit(oldp+3037,(vlSelf->DotControl__DOT___23506___DOT___1_));
        bufp->chgBit(oldp+3038,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23397___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23399___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_)))))));
        bufp->chgBit(oldp+3039,(vlSelf->DotControl__DOT___23507___DOT___1_));
        bufp->chgBit(oldp+3040,(vlSelf->DotControl__DOT___23508___DOT___1_));
        bufp->chgBit(oldp+3041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23400___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23401___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23402___DOT___1_)))))));
        bufp->chgBit(oldp+3042,(vlSelf->DotControl__DOT___23509___DOT___1_));
        bufp->chgBit(oldp+3043,(vlSelf->DotControl__DOT___23512___DOT___1_));
        bufp->chgBit(oldp+3044,(((~ (IData)(vlSelf->DotControl__DOT___23512___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01706_))));
        bufp->chgBit(oldp+3045,(vlSelf->DotControl__DOT___23514___DOT___1_));
        bufp->chgBit(oldp+3046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23514___DOT___1_))))));
        bufp->chgBit(oldp+3047,(((IData)(vlSelf->DotControl__DOT___01708_) 
                                 & (IData)(vlSelf->DotControl__DOT___01808_))));
        bufp->chgBit(oldp+3048,(vlSelf->DotControl__DOT___23519___DOT___1_));
        bufp->chgBit(oldp+3049,(vlSelf->DotControl__DOT___23520___DOT___1_));
        bufp->chgBit(oldp+3050,(vlSelf->DotControl__DOT___23521___DOT___2_));
        bufp->chgBit(oldp+3051,(vlSelf->DotControl__DOT___23523___DOT___1_));
        bufp->chgBit(oldp+3052,(vlSelf->DotControl__DOT___23525___DOT___1_));
        bufp->chgBit(oldp+3053,(vlSelf->DotControl__DOT___23526___DOT___1_));
        bufp->chgBit(oldp+3054,(vlSelf->DotControl__DOT___23527___DOT___2_));
        bufp->chgBit(oldp+3055,(vlSelf->DotControl__DOT___23528___DOT___1_));
        bufp->chgBit(oldp+3056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23428___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23528___DOT___1_))))));
        bufp->chgBit(oldp+3057,(vlSelf->DotControl__DOT___23530___DOT___1_));
        bufp->chgBit(oldp+3058,(vlSelf->DotControl__DOT___23531___DOT___1_));
        bufp->chgBit(oldp+3059,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23485___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23531___DOT___1_))))));
        bufp->chgBit(oldp+3060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01825_)))));
        bufp->chgBit(oldp+3061,(vlSelf->DotControl__DOT___23538___DOT___2_));
        bufp->chgBit(oldp+3062,(vlSelf->DotControl__DOT___23539___DOT___1_));
        bufp->chgBit(oldp+3063,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23385___DOT___1_))))));
        bufp->chgBit(oldp+3064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23460___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_))))));
        bufp->chgBit(oldp+3065,(((~ (IData)(vlSelf->DotControl__DOT___23442___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01741_))));
        bufp->chgBit(oldp+3066,(vlSelf->DotControl__DOT___23541___DOT___2_));
        bufp->chgBit(oldp+3067,(vlSelf->DotControl__DOT___23542___DOT___1_));
        bufp->chgBit(oldp+3068,(vlSelf->DotControl__DOT___23543___DOT___1_));
        bufp->chgBit(oldp+3069,(vlSelf->DotControl__DOT___23545___DOT___1_));
        bufp->chgBit(oldp+3070,(vlSelf->DotControl__DOT___23546___DOT___1_));
        bufp->chgBit(oldp+3071,(vlSelf->DotControl__DOT___23547___DOT___1_));
        bufp->chgBit(oldp+3072,(vlSelf->DotControl__DOT___23548___DOT___1_));
        bufp->chgBit(oldp+3073,(((IData)(vlSelf->DotControl__DOT___23546___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01840_))));
        bufp->chgBit(oldp+3074,(vlSelf->DotControl__DOT___23551___DOT___1_));
        bufp->chgBit(oldp+3075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23541___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01843_))))));
        bufp->chgBit(oldp+3076,(vlSelf->DotControl__DOT___23556___DOT___1_));
        bufp->chgBit(oldp+3077,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01756_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23463___DOT___1_))))));
        bufp->chgBit(oldp+3078,(((IData)(vlSelf->DotControl__DOT___01744_) 
                                 & (IData)(vlSelf->DotControl__DOT___01748_))));
        bufp->chgBit(oldp+3079,(vlSelf->DotControl__DOT___23557___DOT___2_));
        bufp->chgBit(oldp+3080,(vlSelf->DotControl__DOT___23558___DOT___1_));
        bufp->chgBit(oldp+3081,(vlSelf->DotControl__DOT___23561___DOT___1_));
        bufp->chgBit(oldp+3082,(((~ (IData)(vlSelf->DotControl__DOT___23561___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01756_))));
        bufp->chgBit(oldp+3083,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23557___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01855_)))));
        bufp->chgBit(oldp+3084,(vlSelf->DotControl__DOT___23566___DOT___1_));
        bufp->chgBit(oldp+3085,(vlSelf->DotControl__DOT___23568___DOT___1_));
        bufp->chgBit(oldp+3086,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23568___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01846_)))));
        bufp->chgBit(oldp+3087,(vlSelf->DotControl__DOT___23570___DOT___1_));
        bufp->chgBit(oldp+3088,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23460___DOT___1_))))));
        bufp->chgBit(oldp+3089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23570___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23460___DOT___1_)))))));
        bufp->chgBit(oldp+3090,(vlSelf->DotControl__DOT___23573___DOT___1_));
        bufp->chgBit(oldp+3091,(vlSelf->DotControl__DOT___23574___DOT___1_));
        bufp->chgBit(oldp+3092,(vlSelf->DotControl__DOT___23575___DOT___1_));
        bufp->chgBit(oldp+3093,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23575___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01863_)))));
        bufp->chgBit(oldp+3094,(vlSelf->DotControl__DOT___23578___DOT___1_));
        bufp->chgBit(oldp+3095,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23477___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_))))));
        bufp->chgBit(oldp+3096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23477___DOT___1_))))));
        bufp->chgBit(oldp+3097,(vlSelf->DotControl__DOT___23580___DOT___1_));
        bufp->chgBit(oldp+3098,(vlSelf->DotControl__DOT___23581___DOT___1_));
        bufp->chgBit(oldp+3099,(vlSelf->DotControl__DOT___23582___DOT___1_));
        bufp->chgBit(oldp+3100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23481___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23582___DOT___1_))))));
        bufp->chgBit(oldp+3101,(vlSelf->DotControl__DOT___23586___DOT___1_));
        bufp->chgBit(oldp+3102,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23530___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23430___DOT___1_))))));
        bufp->chgBit(oldp+3103,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23506___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23519___DOT___1_))))));
        bufp->chgBit(oldp+3104,(((~ (IData)(vlSelf->DotControl__DOT___23489___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01787_))));
        bufp->chgBit(oldp+3105,(vlSelf->DotControl__DOT___23588___DOT___2_));
        bufp->chgBit(oldp+3106,(vlSelf->DotControl__DOT___23589___DOT___1_));
        bufp->chgBit(oldp+3107,(vlSelf->DotControl__DOT___23590___DOT___1_));
        bufp->chgBit(oldp+3108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01785_)))));
        bufp->chgBit(oldp+3109,(((~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01883_))));
        bufp->chgBit(oldp+3110,(vlSelf->DotControl__DOT___23594___DOT___1_));
        bufp->chgBit(oldp+3111,(vlSelf->DotControl__DOT___23595___DOT___1_));
        bufp->chgBit(oldp+3112,(vlSelf->DotControl__DOT___23596___DOT___1_));
        bufp->chgBit(oldp+3113,(vlSelf->DotControl__DOT___23597___DOT___1_));
        bufp->chgBit(oldp+3114,(((IData)(vlSelf->DotControl__DOT___23595___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___01889_))));
        bufp->chgBit(oldp+3115,(vlSelf->DotControl__DOT___23600___DOT___1_));
        bufp->chgBit(oldp+3116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23588___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01892_))))));
        bufp->chgBit(oldp+3117,(vlSelf->DotControl__DOT___23605___DOT___1_));
        bufp->chgBit(oldp+3118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01802_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23509___DOT___1_))))));
        bufp->chgBit(oldp+3119,(((IData)(vlSelf->DotControl__DOT___01790_) 
                                 & (IData)(vlSelf->DotControl__DOT___01794_))));
        bufp->chgBit(oldp+3120,(vlSelf->DotControl__DOT___23606___DOT___2_));
        bufp->chgBit(oldp+3121,(vlSelf->DotControl__DOT___23607___DOT___1_));
        bufp->chgBit(oldp+3122,(vlSelf->DotControl__DOT___23610___DOT___1_));
        bufp->chgBit(oldp+3123,(((~ (IData)(vlSelf->DotControl__DOT___23610___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01802_))));
        bufp->chgBit(oldp+3124,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23606___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01904_)))));
        bufp->chgBit(oldp+3125,(vlSelf->DotControl__DOT___23615___DOT___1_));
        bufp->chgBit(oldp+3126,(vlSelf->DotControl__DOT___23617___DOT___1_));
        bufp->chgBit(oldp+3127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23617___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01895_)))));
        bufp->chgBit(oldp+3128,(vlSelf->DotControl__DOT___23619___DOT___1_));
        bufp->chgBit(oldp+3129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23519___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23506___DOT___1_))))));
        bufp->chgBit(oldp+3130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23619___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23519___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23506___DOT___1_)))))));
        bufp->chgBit(oldp+3131,(vlSelf->DotControl__DOT___23622___DOT___1_));
        bufp->chgBit(oldp+3132,(vlSelf->DotControl__DOT___23623___DOT___1_));
        bufp->chgBit(oldp+3133,(vlSelf->DotControl__DOT___23624___DOT___1_));
        bufp->chgBit(oldp+3134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01912_)))));
        bufp->chgBit(oldp+3135,(vlSelf->DotControl__DOT___23627___DOT___1_));
        bufp->chgBit(oldp+3136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23523___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23521___DOT___2_))))));
        bufp->chgBit(oldp+3137,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23521___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23523___DOT___1_))))));
        bufp->chgBit(oldp+3138,(vlSelf->DotControl__DOT___23629___DOT___1_));
        bufp->chgBit(oldp+3139,(vlSelf->DotControl__DOT___23630___DOT___1_));
        bufp->chgBit(oldp+3140,(vlSelf->DotControl__DOT___23631___DOT___1_));
        bufp->chgBit(oldp+3141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23527___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23631___DOT___1_))))));
        bufp->chgBit(oldp+3142,(((IData)(vlSelf->DotControl__DOT___01876_) 
                                 & (IData)(vlSelf->DotControl__DOT___01925_))));
        bufp->chgBit(oldp+3143,(vlSelf->DotControl__DOT___23636___DOT___1_));
        bufp->chgBit(oldp+3144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))));
        bufp->chgBit(oldp+3145,(vlSelf->DotControl__DOT___23641___DOT___1_));
        bufp->chgBit(oldp+3146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_))))));
        bufp->chgBit(oldp+3147,(((~ (IData)(vlSelf->DotControl__DOT___23539___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01875_))));
        bufp->chgBit(oldp+3148,(vlSelf->DotControl__DOT___23642___DOT___2_));
        bufp->chgBit(oldp+3149,(vlSelf->DotControl__DOT___23643___DOT___1_));
        bufp->chgBit(oldp+3150,(vlSelf->DotControl__DOT___23644___DOT___1_));
        bufp->chgBit(oldp+3151,(((~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23444___DOT___1_))));
        bufp->chgBit(oldp+3152,(vlSelf->DotControl__DOT___23646___DOT___1_));
        bufp->chgBit(oldp+3153,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23551___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23545___DOT___1_))))));
        bufp->chgBit(oldp+3154,(vlSelf->DotControl__DOT___23647___DOT___2_));
        bufp->chgBit(oldp+3155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01736_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01739_))))));
        bufp->chgBit(oldp+3156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01739_)))));
        bufp->chgBit(oldp+3157,((1U & (~ (IData)(vlSelf->DotControl__DOT___01835_)))));
        bufp->chgBit(oldp+3158,(((~ (IData)(vlSelf->DotControl__DOT___23542___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01835_))));
        bufp->chgBit(oldp+3159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01835_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___01736_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___01739_))))))));
        bufp->chgBit(oldp+3160,(vlSelf->DotControl__DOT___23650___DOT___1_));
        bufp->chgBit(oldp+3161,(vlSelf->DotControl__DOT___23651___DOT___1_));
        bufp->chgBit(oldp+3162,(vlSelf->DotControl__DOT___23652___DOT___1_));
        bufp->chgBit(oldp+3163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23651___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23652___DOT___1_))))));
        bufp->chgBit(oldp+3164,(vlSelf->DotControl__DOT___23654___DOT___1_));
        bufp->chgBit(oldp+3165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23650___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23654___DOT___1_))))));
        bufp->chgBit(oldp+3166,(vlSelf->DotControl__DOT___23657___DOT___1_));
        bufp->chgBit(oldp+3167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01850_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23558___DOT___1_))))));
        bufp->chgBit(oldp+3168,(vlSelf->DotControl__DOT___23663___DOT___1_));
        bufp->chgBit(oldp+3169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23548___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_))))));
        bufp->chgBit(oldp+3170,(vlSelf->DotControl__DOT___23664___DOT___1_));
        bufp->chgBit(oldp+3171,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23664___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01956_))))));
        bufp->chgBit(oldp+3172,(vlSelf->DotControl__DOT___23668___DOT___1_));
        bufp->chgBit(oldp+3173,(vlSelf->DotControl__DOT___23669___DOT___1_));
        bufp->chgBit(oldp+3174,(vlSelf->DotControl__DOT___23670___DOT___1_));
        bufp->chgBit(oldp+3175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23670___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01952_)))));
        bufp->chgBit(oldp+3176,(vlSelf->DotControl__DOT___23672___DOT___1_));
        bufp->chgBit(oldp+3177,(vlSelf->DotControl__DOT___23674___DOT___1_));
        bufp->chgBit(oldp+3178,(vlSelf->DotControl__DOT___23676___DOT___1_));
        bufp->chgBit(oldp+3179,(vlSelf->DotControl__DOT___23677___DOT___1_));
        bufp->chgBit(oldp+3180,(vlSelf->DotControl__DOT___23680___DOT___1_));
        bufp->chgBit(oldp+3181,(vlSelf->DotControl__DOT___23680___DOT___2_));
        bufp->chgBit(oldp+3182,(vlSelf->DotControl__DOT___23682___DOT___1_));
        bufp->chgBit(oldp+3183,(vlSelf->DotControl__DOT___23684___DOT___1_));
        bufp->chgBit(oldp+3184,(vlSelf->DotControl__DOT___23686___DOT___1_));
        bufp->chgBit(oldp+3185,(vlSelf->DotControl__DOT___23687___DOT___1_));
        bufp->chgBit(oldp+3186,(((~ (IData)(vlSelf->DotControl__DOT___23581___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01980_))));
        bufp->chgBit(oldp+3187,(vlSelf->DotControl__DOT___23692___DOT___1_));
        bufp->chgBit(oldp+3188,(vlSelf->DotControl__DOT___23694___DOT___1_));
        bufp->chgBit(oldp+3189,(((~ (IData)(vlSelf->DotControl__DOT___23586___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01924_))));
        bufp->chgBit(oldp+3190,(vlSelf->DotControl__DOT___23695___DOT___2_));
        bufp->chgBit(oldp+3191,(vlSelf->DotControl__DOT___23696___DOT___1_));
        bufp->chgBit(oldp+3192,(vlSelf->DotControl__DOT___23697___DOT___1_));
        bufp->chgBit(oldp+3193,(((~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23491___DOT___1_))));
        bufp->chgBit(oldp+3194,(vlSelf->DotControl__DOT___23699___DOT___1_));
        bufp->chgBit(oldp+3195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23600___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23594___DOT___1_))))));
        bufp->chgBit(oldp+3196,(vlSelf->DotControl__DOT___23700___DOT___2_));
        bufp->chgBit(oldp+3197,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___01785_))) 
                                       | (IData)(vlSelf->DotControl__DOT___01783_)))));
        bufp->chgBit(oldp+3198,(vlSelf->DotControl__DOT___23702___DOT___1_));
        bufp->chgBit(oldp+3199,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01785_))) 
                                           | (IData)(vlSelf->DotControl__DOT___01783_))) 
                                       | (IData)(vlSelf->DotControl__DOT___01883_)))));
        bufp->chgBit(oldp+3200,(vlSelf->DotControl__DOT___23703___DOT___1_));
        bufp->chgBit(oldp+3201,(vlSelf->DotControl__DOT___23704___DOT___1_));
        bufp->chgBit(oldp+3202,(vlSelf->DotControl__DOT___23705___DOT___1_));
        bufp->chgBit(oldp+3203,(vlSelf->DotControl__DOT___23707___DOT___1_));
        bufp->chgBit(oldp+3204,(vlSelf->DotControl__DOT___23709___DOT___1_));
        bufp->chgBit(oldp+3205,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01899_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23607___DOT___1_))))));
        bufp->chgBit(oldp+3206,(vlSelf->DotControl__DOT___23715___DOT___1_));
        bufp->chgBit(oldp+3207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23597___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23596___DOT___1_))))));
        bufp->chgBit(oldp+3208,(vlSelf->DotControl__DOT___23716___DOT___1_));
        bufp->chgBit(oldp+3209,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23716___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02008_))))));
        bufp->chgBit(oldp+3210,(vlSelf->DotControl__DOT___23720___DOT___1_));
        bufp->chgBit(oldp+3211,(vlSelf->DotControl__DOT___23721___DOT___1_));
        bufp->chgBit(oldp+3212,(vlSelf->DotControl__DOT___23722___DOT___1_));
        bufp->chgBit(oldp+3213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23722___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02004_)))));
        bufp->chgBit(oldp+3214,(vlSelf->DotControl__DOT___23724___DOT___1_));
        bufp->chgBit(oldp+3215,(vlSelf->DotControl__DOT___23726___DOT___1_));
        bufp->chgBit(oldp+3216,(vlSelf->DotControl__DOT___23727___DOT___1_));
        bufp->chgBit(oldp+3217,(vlSelf->DotControl__DOT___23728___DOT___1_));
        bufp->chgBit(oldp+3218,(vlSelf->DotControl__DOT___23729___DOT___1_));
        bufp->chgBit(oldp+3219,(vlSelf->DotControl__DOT___23732___DOT___1_));
        bufp->chgBit(oldp+3220,(vlSelf->DotControl__DOT___23732___DOT___2_));
        bufp->chgBit(oldp+3221,(vlSelf->DotControl__DOT___23734___DOT___1_));
        bufp->chgBit(oldp+3222,(vlSelf->DotControl__DOT___23735___DOT___1_));
        bufp->chgBit(oldp+3223,(vlSelf->DotControl__DOT___23736___DOT___1_));
        bufp->chgBit(oldp+3224,(vlSelf->DotControl__DOT___23738___DOT___1_));
        bufp->chgBit(oldp+3225,(vlSelf->DotControl__DOT___23739___DOT___1_));
        bufp->chgBit(oldp+3226,(((~ (IData)(vlSelf->DotControl__DOT___23630___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02032_))));
        bufp->chgBit(oldp+3227,(vlSelf->DotControl__DOT___23744___DOT___1_));
        bufp->chgBit(oldp+3228,(vlSelf->DotControl__DOT___23746___DOT___1_));
        bufp->chgBit(oldp+3229,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23694___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23746___DOT___1_))))));
        bufp->chgBit(oldp+3230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02038_)))));
        bufp->chgBit(oldp+3231,(vlSelf->DotControl__DOT___23754___DOT___1_));
        bufp->chgBit(oldp+3232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23686___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23574___DOT___1_))))));
        bufp->chgBit(oldp+3233,(((IData)(vlSelf->DotControl__DOT___01965_) 
                                 & (IData)(vlSelf->DotControl__DOT___01973_))));
        bufp->chgBit(oldp+3234,(((IData)(vlSelf->DotControl__DOT___01939_) 
                                 & (IData)(vlSelf->DotControl__DOT___01946_))));
        bufp->chgBit(oldp+3235,(vlSelf->DotControl__DOT___23756___DOT___2_));
        bufp->chgBit(oldp+3236,(vlSelf->DotControl__DOT___23757___DOT___1_));
        bufp->chgBit(oldp+3237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_))))));
        bufp->chgBit(oldp+3238,(vlSelf->DotControl__DOT___23760___DOT___1_));
        bufp->chgBit(oldp+3239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_))))));
        bufp->chgBit(oldp+3240,(vlSelf->DotControl__DOT___23761___DOT___1_));
        bufp->chgBit(oldp+3241,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23757___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02048_)))));
        bufp->chgBit(oldp+3242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23760___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23757___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02048_))))));
        bufp->chgBit(oldp+3243,(vlSelf->DotControl__DOT___23763___DOT___1_));
        bufp->chgBit(oldp+3244,(vlSelf->DotControl__DOT___23764___DOT___1_));
        bufp->chgBit(oldp+3245,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23756___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02054_))))));
        bufp->chgBit(oldp+3246,(vlSelf->DotControl__DOT___23768___DOT___1_));
        bufp->chgBit(oldp+3247,(((~ (IData)(vlSelf->DotControl__DOT___23668___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01850_))));
        bufp->chgBit(oldp+3248,(vlSelf->DotControl__DOT___23769___DOT___2_));
        bufp->chgBit(oldp+3249,(vlSelf->DotControl__DOT___23771___DOT___1_));
        bufp->chgBit(oldp+3250,(vlSelf->DotControl__DOT___23772___DOT___1_));
        bufp->chgBit(oldp+3251,(((IData)(vlSelf->DotControl__DOT___01956_) 
                                 & (IData)(vlSelf->DotControl__DOT___02062_))));
        bufp->chgBit(oldp+3252,(vlSelf->DotControl__DOT___23775___DOT___1_));
        bufp->chgBit(oldp+3253,(((~ (IData)(vlSelf->DotControl__DOT___23775___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02059_))));
        bufp->chgBit(oldp+3254,(vlSelf->DotControl__DOT___23777___DOT___1_));
        bufp->chgBit(oldp+3255,(vlSelf->DotControl__DOT___23779___DOT___1_));
        bufp->chgBit(oldp+3256,(((IData)(vlSelf->DotControl__DOT___01963_) 
                                 & (IData)(vlSelf->DotControl__DOT___01948_))));
        bufp->chgBit(oldp+3257,(vlSelf->DotControl__DOT___23780___DOT___2_));
        bufp->chgBit(oldp+3258,(((IData)(vlSelf->DotControl__DOT___01948_) 
                                 & (IData)(vlSelf->DotControl__DOT___01963_))));
        bufp->chgBit(oldp+3259,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23669___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23663___DOT___1_))))));
        bufp->chgBit(oldp+3260,(vlSelf->DotControl__DOT___23783___DOT___2_));
        bufp->chgBit(oldp+3261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01756_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01850_))))));
        bufp->chgBit(oldp+3262,(vlSelf->DotControl__DOT___23785___DOT___1_));
        bufp->chgBit(oldp+3263,(((IData)(vlSelf->DotControl__DOT___01660_) 
                                 & (IData)(vlSelf->DotControl__DOT___01850_))));
        bufp->chgBit(oldp+3264,(vlSelf->DotControl__DOT___23787___DOT___1_));
        bufp->chgBit(oldp+3265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23785___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01660_)))));
        bufp->chgBit(oldp+3266,(vlSelf->DotControl__DOT___23789___DOT___1_));
        bufp->chgBit(oldp+3267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23789___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02071_)))));
        bufp->chgBit(oldp+3268,(vlSelf->DotControl__DOT___23791___DOT___1_));
        bufp->chgBit(oldp+3269,(((IData)(vlSelf->DotControl__DOT___01973_) 
                                 & (IData)(vlSelf->DotControl__DOT___01965_))));
        bufp->chgBit(oldp+3270,(vlSelf->DotControl__DOT___23792___DOT___2_));
        bufp->chgBit(oldp+3271,(vlSelf->DotControl__DOT___23794___DOT___1_));
        bufp->chgBit(oldp+3272,(vlSelf->DotControl__DOT___23796___DOT___1_));
        bufp->chgBit(oldp+3273,(vlSelf->DotControl__DOT___23797___DOT___1_));
        bufp->chgBit(oldp+3274,(vlSelf->DotControl__DOT___23798___DOT___1_));
        bufp->chgBit(oldp+3275,(vlSelf->DotControl__DOT___23799___DOT___1_));
        bufp->chgBit(oldp+3276,(vlSelf->DotControl__DOT___23801___DOT___1_));
        bufp->chgBit(oldp+3277,(vlSelf->DotControl__DOT___23800___DOT___2_));
        bufp->chgBit(oldp+3278,(vlSelf->DotControl__DOT___23802___DOT___1_));
        bufp->chgBit(oldp+3279,(vlSelf->DotControl__DOT___23803___DOT___1_));
        bufp->chgBit(oldp+3280,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23738___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23623___DOT___1_))))));
        bufp->chgBit(oldp+3281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23735___DOT___1_))))));
        bufp->chgBit(oldp+3282,(((~ (IData)(vlSelf->DotControl__DOT___23702___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01998_))));
        bufp->chgBit(oldp+3283,(vlSelf->DotControl__DOT___23805___DOT___2_));
        bufp->chgBit(oldp+3284,(vlSelf->DotControl__DOT___23806___DOT___1_));
        bufp->chgBit(oldp+3285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_))))));
        bufp->chgBit(oldp+3286,(vlSelf->DotControl__DOT___23809___DOT___1_));
        bufp->chgBit(oldp+3287,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_))))));
        bufp->chgBit(oldp+3288,(vlSelf->DotControl__DOT___23810___DOT___1_));
        bufp->chgBit(oldp+3289,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23806___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02097_)))));
        bufp->chgBit(oldp+3290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23809___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23806___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02097_))))));
        bufp->chgBit(oldp+3291,(vlSelf->DotControl__DOT___23812___DOT___1_));
        bufp->chgBit(oldp+3292,(vlSelf->DotControl__DOT___23813___DOT___1_));
        bufp->chgBit(oldp+3293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23805___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02103_))))));
        bufp->chgBit(oldp+3294,(vlSelf->DotControl__DOT___23817___DOT___1_));
        bufp->chgBit(oldp+3295,(((~ (IData)(vlSelf->DotControl__DOT___23720___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01899_))));
        bufp->chgBit(oldp+3296,(vlSelf->DotControl__DOT___23818___DOT___2_));
        bufp->chgBit(oldp+3297,(vlSelf->DotControl__DOT___23819___DOT___1_));
        bufp->chgBit(oldp+3298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23707___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23703___DOT___1_))))));
        bufp->chgBit(oldp+3299,(vlSelf->DotControl__DOT___23820___DOT___1_));
        bufp->chgBit(oldp+3300,(vlSelf->DotControl__DOT___23821___DOT___1_));
        bufp->chgBit(oldp+3301,(((IData)(vlSelf->DotControl__DOT___02008_) 
                                 & (IData)(vlSelf->DotControl__DOT___02111_))));
        bufp->chgBit(oldp+3302,(vlSelf->DotControl__DOT___23824___DOT___1_));
        bufp->chgBit(oldp+3303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23819___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23824___DOT___1_))))));
        bufp->chgBit(oldp+3304,(vlSelf->DotControl__DOT___23826___DOT___1_));
        bufp->chgBit(oldp+3305,(vlSelf->DotControl__DOT___23828___DOT___1_));
        bufp->chgBit(oldp+3306,(((IData)(vlSelf->DotControl__DOT___02015_) 
                                 & (IData)(vlSelf->DotControl__DOT___02000_))));
        bufp->chgBit(oldp+3307,(vlSelf->DotControl__DOT___23829___DOT___2_));
        bufp->chgBit(oldp+3308,(((IData)(vlSelf->DotControl__DOT___02000_) 
                                 & (IData)(vlSelf->DotControl__DOT___02015_))));
        bufp->chgBit(oldp+3309,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23721___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23715___DOT___1_))))));
        bufp->chgBit(oldp+3310,(vlSelf->DotControl__DOT___23832___DOT___2_));
        bufp->chgBit(oldp+3311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01802_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01899_))))));
        bufp->chgBit(oldp+3312,(vlSelf->DotControl__DOT___23834___DOT___1_));
        bufp->chgBit(oldp+3313,(((IData)(vlSelf->DotControl__DOT___01706_) 
                                 & (IData)(vlSelf->DotControl__DOT___01899_))));
        bufp->chgBit(oldp+3314,(vlSelf->DotControl__DOT___23836___DOT___1_));
        bufp->chgBit(oldp+3315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23834___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01706_)))));
        bufp->chgBit(oldp+3316,(vlSelf->DotControl__DOT___23838___DOT___1_));
        bufp->chgBit(oldp+3317,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23838___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02120_)))));
        bufp->chgBit(oldp+3318,(((IData)(vlSelf->DotControl__DOT___02129_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___23735___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_))))));
        bufp->chgBit(oldp+3319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23735___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_))))));
        bufp->chgBit(oldp+3320,(vlSelf->DotControl__DOT___23844___DOT___1_));
        bufp->chgBit(oldp+3321,(vlSelf->DotControl__DOT___23845___DOT___1_));
        bufp->chgBit(oldp+3322,(vlSelf->DotControl__DOT___23846___DOT___1_));
        bufp->chgBit(oldp+3323,(vlSelf->DotControl__DOT___23847___DOT___1_));
        bufp->chgBit(oldp+3324,(vlSelf->DotControl__DOT___23849___DOT___1_));
        bufp->chgBit(oldp+3325,(vlSelf->DotControl__DOT___23848___DOT___2_));
        bufp->chgBit(oldp+3326,(vlSelf->DotControl__DOT___23850___DOT___1_));
        bufp->chgBit(oldp+3327,(vlSelf->DotControl__DOT___23851___DOT___1_));
        bufp->chgBit(oldp+3328,(((IData)(vlSelf->DotControl__DOT___02042_) 
                                 | (IData)(vlSelf->DotControl__DOT___02141_))));
        bufp->chgBit(oldp+3329,(vlSelf->DotControl__DOT___23854___DOT___1_));
        bufp->chgBit(oldp+3330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23792___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23794___DOT___1_))))));
        bufp->chgBit(oldp+3331,(vlSelf->DotControl__DOT___23859___DOT___1_));
        bufp->chgBit(oldp+3332,(((~ (IData)(vlSelf->DotControl__DOT___23768___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02067_))));
        bufp->chgBit(oldp+3333,(vlSelf->DotControl__DOT___23860___DOT___2_));
        bufp->chgBit(oldp+3334,(vlSelf->DotControl__DOT___23861___DOT___1_));
        bufp->chgBit(oldp+3335,(vlSelf->DotControl__DOT___23862___DOT___1_));
        bufp->chgBit(oldp+3336,(vlSelf->DotControl__DOT___23863___DOT___1_));
        bufp->chgBit(oldp+3337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23764___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23646___DOT___1_))))));
        bufp->chgBit(oldp+3338,(vlSelf->DotControl__DOT___23864___DOT___2_));
        bufp->chgBit(oldp+3339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23646___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23764___DOT___1_))))));
        bufp->chgBit(oldp+3340,(vlSelf->DotControl__DOT___23867___DOT___1_));
        bufp->chgBit(oldp+3341,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23771___DOT___1_))))));
        bufp->chgBit(oldp+3342,(vlSelf->DotControl__DOT___23868___DOT___1_));
        bufp->chgBit(oldp+3343,(vlSelf->DotControl__DOT___23869___DOT___1_));
        bufp->chgBit(oldp+3344,(vlSelf->DotControl__DOT___23870___DOT___1_));
        bufp->chgBit(oldp+3345,(((IData)(vlSelf->DotControl__DOT___23772___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02159_))));
        bufp->chgBit(oldp+3346,(((~ (IData)(vlSelf->DotControl__DOT___23867___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02162_))));
        bufp->chgBit(oldp+3347,(vlSelf->DotControl__DOT___23876___DOT___1_));
        bufp->chgBit(oldp+3348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23876___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02154_)))));
        bufp->chgBit(oldp+3349,(vlSelf->DotControl__DOT___23878___DOT___1_));
        bufp->chgBit(oldp+3350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23860___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23878___DOT___1_))))));
        bufp->chgBit(oldp+3351,(vlSelf->DotControl__DOT___23881___DOT___1_));
        bufp->chgBit(oldp+3352,(vlSelf->DotControl__DOT___23882___DOT___2_));
        bufp->chgBit(oldp+3353,(vlSelf->DotControl__DOT___23883___DOT___1_));
        bufp->chgBit(oldp+3354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23777___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23769___DOT___2_))))));
        bufp->chgBit(oldp+3355,(((~ (IData)(vlSelf->DotControl__DOT___23785___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01660_))));
        bufp->chgBit(oldp+3356,(vlSelf->DotControl__DOT___23884___DOT___2_));
        bufp->chgBit(oldp+3357,(vlSelf->DotControl__DOT___23885___DOT___1_));
        bufp->chgBit(oldp+3358,(((~ (IData)(vlSelf->DotControl__DOT___23885___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01756_))));
        bufp->chgBit(oldp+3359,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23884___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02176_)))));
        bufp->chgBit(oldp+3360,(vlSelf->DotControl__DOT___23890___DOT___1_));
        bufp->chgBit(oldp+3361,(vlSelf->DotControl__DOT___23891___DOT___1_));
        bufp->chgBit(oldp+3362,(vlSelf->DotControl__DOT___23893___DOT___1_));
        bufp->chgBit(oldp+3363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23893___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23882___DOT___2_)))));
        bufp->chgBit(oldp+3364,(vlSelf->DotControl__DOT___23895___DOT___1_));
        bufp->chgBit(oldp+3365,(vlSelf->DotControl__DOT___23896___DOT___1_));
        bufp->chgBit(oldp+3366,(vlSelf->DotControl__DOT___23897___DOT___1_));
        bufp->chgBit(oldp+3367,(vlSelf->DotControl__DOT___23898___DOT___1_));
        bufp->chgBit(oldp+3368,(vlSelf->DotControl__DOT___23899___DOT___1_));
        bufp->chgBit(oldp+3369,(vlSelf->DotControl__DOT___23901___DOT___1_));
        bufp->chgBit(oldp+3370,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23794___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23792___DOT___2_))))));
        bufp->chgBit(oldp+3371,(vlSelf->DotControl__DOT___23904___DOT___1_));
        bufp->chgBit(oldp+3372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23800___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23798___DOT___1_))))));
        bufp->chgBit(oldp+3373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23798___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23800___DOT___2_))))));
        bufp->chgBit(oldp+3374,(vlSelf->DotControl__DOT___23907___DOT___1_));
        bufp->chgBit(oldp+3375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23732___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02131_)))));
        bufp->chgBit(oldp+3376,(vlSelf->DotControl__DOT___23908___DOT___1_));
        bufp->chgBit(oldp+3377,(((~ (IData)(vlSelf->DotControl__DOT___23817___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02116_))));
        bufp->chgBit(oldp+3378,(vlSelf->DotControl__DOT___23909___DOT___2_));
        bufp->chgBit(oldp+3379,(vlSelf->DotControl__DOT___23910___DOT___1_));
        bufp->chgBit(oldp+3380,(vlSelf->DotControl__DOT___23911___DOT___1_));
        bufp->chgBit(oldp+3381,(vlSelf->DotControl__DOT___23912___DOT___1_));
        bufp->chgBit(oldp+3382,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23813___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23699___DOT___1_))))));
        bufp->chgBit(oldp+3383,(vlSelf->DotControl__DOT___23913___DOT___2_));
        bufp->chgBit(oldp+3384,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23699___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23813___DOT___1_))))));
        bufp->chgBit(oldp+3385,(vlSelf->DotControl__DOT___23916___DOT___1_));
        bufp->chgBit(oldp+3386,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23820___DOT___1_))))));
        bufp->chgBit(oldp+3387,(vlSelf->DotControl__DOT___23917___DOT___1_));
        bufp->chgBit(oldp+3388,(vlSelf->DotControl__DOT___23918___DOT___1_));
        bufp->chgBit(oldp+3389,(vlSelf->DotControl__DOT___23919___DOT___1_));
        bufp->chgBit(oldp+3390,(((IData)(vlSelf->DotControl__DOT___23821___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02208_))));
        bufp->chgBit(oldp+3391,(((~ (IData)(vlSelf->DotControl__DOT___23916___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02211_))));
        bufp->chgBit(oldp+3392,(vlSelf->DotControl__DOT___23925___DOT___1_));
        bufp->chgBit(oldp+3393,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23925___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02203_)))));
        bufp->chgBit(oldp+3394,(vlSelf->DotControl__DOT___23927___DOT___1_));
        bufp->chgBit(oldp+3395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23909___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23927___DOT___1_))))));
        bufp->chgBit(oldp+3396,(vlSelf->DotControl__DOT___23930___DOT___1_));
        bufp->chgBit(oldp+3397,(vlSelf->DotControl__DOT___23931___DOT___2_));
        bufp->chgBit(oldp+3398,(vlSelf->DotControl__DOT___23932___DOT___1_));
        bufp->chgBit(oldp+3399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23826___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23818___DOT___2_))))));
        bufp->chgBit(oldp+3400,(((~ (IData)(vlSelf->DotControl__DOT___23834___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01706_))));
        bufp->chgBit(oldp+3401,(vlSelf->DotControl__DOT___23933___DOT___2_));
        bufp->chgBit(oldp+3402,(vlSelf->DotControl__DOT___23934___DOT___1_));
        bufp->chgBit(oldp+3403,(((~ (IData)(vlSelf->DotControl__DOT___23934___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01802_))));
        bufp->chgBit(oldp+3404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23933___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02225_)))));
        bufp->chgBit(oldp+3405,(vlSelf->DotControl__DOT___23939___DOT___1_));
        bufp->chgBit(oldp+3406,(vlSelf->DotControl__DOT___23940___DOT___1_));
        bufp->chgBit(oldp+3407,(vlSelf->DotControl__DOT___23942___DOT___1_));
        bufp->chgBit(oldp+3408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23942___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23931___DOT___2_)))));
        bufp->chgBit(oldp+3409,(vlSelf->DotControl__DOT___23944___DOT___1_));
        bufp->chgBit(oldp+3410,(vlSelf->DotControl__DOT___23945___DOT___1_));
        bufp->chgBit(oldp+3411,(vlSelf->DotControl__DOT___23946___DOT___1_));
        bufp->chgBit(oldp+3412,(vlSelf->DotControl__DOT___23947___DOT___1_));
        bufp->chgBit(oldp+3413,(vlSelf->DotControl__DOT___23948___DOT___1_));
        bufp->chgBit(oldp+3414,(vlSelf->DotControl__DOT___23950___DOT___1_));
        bufp->chgBit(oldp+3415,(vlSelf->DotControl__DOT___23951___DOT___1_));
        bufp->chgBit(oldp+3416,(vlSelf->DotControl__DOT___23953___DOT___1_));
        bufp->chgBit(oldp+3417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23848___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23846___DOT___1_))))));
        bufp->chgBit(oldp+3418,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23846___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23848___DOT___2_))))));
        bufp->chgBit(oldp+3419,(vlSelf->DotControl__DOT___23956___DOT___1_));
        bufp->chgBit(oldp+3420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))));
        bufp->chgBit(oldp+3421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)))))));
        bufp->chgBit(oldp+3422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_))))));
        bufp->chgBit(oldp+3423,(vlSelf->DotControl__DOT___23958___DOT___2_));
        bufp->chgBit(oldp+3424,(((IData)(vlSelf->DotControl__DOT___02243_) 
                                 & (IData)(vlSelf->DotControl__DOT___02194_))));
        bufp->chgBit(oldp+3425,(vlSelf->DotControl__DOT___23961___DOT___2_));
        bufp->chgBit(oldp+3426,(vlSelf->DotControl__DOT___23962___DOT___1_));
        bufp->chgBit(oldp+3427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23951___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23844___DOT___1_))))));
        bufp->chgBit(oldp+3428,(((~ (IData)(vlSelf->DotControl__DOT___23944___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02217_))));
        bufp->chgBit(oldp+3429,(vlSelf->DotControl__DOT___23965___DOT___1_));
        bufp->chgBit(oldp+3430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23918___DOT___1_))))));
        bufp->chgBit(oldp+3431,(vlSelf->DotControl__DOT___23968___DOT___1_));
        bufp->chgBit(oldp+3432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23809___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23910___DOT___1_))))));
        bufp->chgBit(oldp+3433,(vlSelf->DotControl__DOT___23971___DOT___1_));
        bufp->chgBit(oldp+3434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_))))));
        bufp->chgBit(oldp+3435,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02260_)))));
        bufp->chgBit(oldp+3436,(vlSelf->DotControl__DOT___23976___DOT___1_));
        bufp->chgBit(oldp+3437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23976___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02254_)))));
        bufp->chgBit(oldp+3438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23702___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23911___DOT___1_))))));
        bufp->chgBit(oldp+3439,(vlSelf->DotControl__DOT___23979___DOT___2_));
        bufp->chgBit(oldp+3440,(vlSelf->DotControl__DOT___23982___DOT___1_));
        bufp->chgBit(oldp+3441,(vlSelf->DotControl__DOT___23983___DOT___1_));
        bufp->chgBit(oldp+3442,(vlSelf->DotControl__DOT___23984___DOT___1_));
        bufp->chgBit(oldp+3443,(vlSelf->DotControl__DOT___23985___DOT___1_));
        bufp->chgBit(oldp+3444,(vlSelf->DotControl__DOT___23986___DOT___1_));
        bufp->chgBit(oldp+3445,(vlSelf->DotControl__DOT___23987___DOT___1_));
        bufp->chgBit(oldp+3446,(((~ (IData)(vlSelf->DotControl__DOT___23939___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01706_))));
        bufp->chgBit(oldp+3447,(vlSelf->DotControl__DOT___23988___DOT___2_));
        bufp->chgBit(oldp+3448,(vlSelf->DotControl__DOT___23989___DOT___1_));
        bufp->chgBit(oldp+3449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23917___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02210_)))));
        bufp->chgBit(oldp+3450,(vlSelf->DotControl__DOT___23990___DOT___1_));
        bufp->chgBit(oldp+3451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02008_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01899_))))));
        bufp->chgBit(oldp+3452,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02008_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_))))));
        bufp->chgBit(oldp+3453,(vlSelf->DotControl__DOT___23992___DOT___1_));
        bufp->chgBit(oldp+3454,(vlSelf->DotControl__DOT___23993___DOT___1_));
        bufp->chgBit(oldp+3455,(vlSelf->DotControl__DOT___23995___DOT___1_));
        bufp->chgBit(oldp+3456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23995___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02021_)))));
        bufp->chgBit(oldp+3457,(vlSelf->DotControl__DOT___23997___DOT___1_));
        bufp->chgBit(oldp+3458,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23989___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23997___DOT___1_))))));
        bufp->chgBit(oldp+3459,(vlSelf->DotControl__DOT___23999___DOT___1_));
        bufp->chgBit(oldp+3460,(vlSelf->DotControl__DOT___24000___DOT___1_));
        bufp->chgBit(oldp+3461,(vlSelf->DotControl__DOT___24001___DOT___1_));
        bufp->chgBit(oldp+3462,(vlSelf->DotControl__DOT___24003___DOT___1_));
        bufp->chgBit(oldp+3463,(vlSelf->DotControl__DOT___24006___DOT___1_));
        bufp->chgBit(oldp+3464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24003___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24006___DOT___1_)))));
        bufp->chgBit(oldp+3465,(vlSelf->DotControl__DOT___24007___DOT___1_));
        bufp->chgBit(oldp+3466,(vlSelf->DotControl__DOT___24008___DOT___1_));
        bufp->chgBit(oldp+3467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23948___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23946___DOT___1_))))));
        bufp->chgBit(oldp+3468,(vlSelf->DotControl__DOT___24149___DOT___3_));
        bufp->chgBit(oldp+3469,(vlSelf->DotControl__DOT___24010___DOT___1_));
        bufp->chgBit(oldp+3470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23950___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24010___DOT___1_))))));
        bufp->chgBit(oldp+3471,(vlSelf->DotControl__DOT___24014___DOT___1_));
        bufp->chgBit(oldp+3472,(vlSelf->DotControl__DOT___24015___DOT___1_));
        bufp->chgBit(oldp+3473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23796___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02190_)))));
        bufp->chgBit(oldp+3474,(((~ (IData)(vlSelf->DotControl__DOT___23895___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02168_))));
        bufp->chgBit(oldp+3475,(vlSelf->DotControl__DOT___24016___DOT___2_));
        bufp->chgBit(oldp+3476,(vlSelf->DotControl__DOT___24017___DOT___1_));
        bufp->chgBit(oldp+3477,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23869___DOT___1_))))));
        bufp->chgBit(oldp+3478,(vlSelf->DotControl__DOT___24020___DOT___1_));
        bufp->chgBit(oldp+3479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23760___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_))))));
        bufp->chgBit(oldp+3480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02311_)))));
        bufp->chgBit(oldp+3481,(vlSelf->DotControl__DOT___24027___DOT___1_));
        bufp->chgBit(oldp+3482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24027___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02306_)))));
        bufp->chgBit(oldp+3483,(((~ (IData)(vlSelf->DotControl__DOT___23862___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01939_))));
        bufp->chgBit(oldp+3484,(vlSelf->DotControl__DOT___24030___DOT___2_));
        bufp->chgBit(oldp+3485,(vlSelf->DotControl__DOT___24033___DOT___1_));
        bufp->chgBit(oldp+3486,(vlSelf->DotControl__DOT___24034___DOT___1_));
        bufp->chgBit(oldp+3487,(vlSelf->DotControl__DOT___24035___DOT___1_));
        bufp->chgBit(oldp+3488,(vlSelf->DotControl__DOT___24036___DOT___1_));
        bufp->chgBit(oldp+3489,(vlSelf->DotControl__DOT___24037___DOT___1_));
        bufp->chgBit(oldp+3490,(vlSelf->DotControl__DOT___24038___DOT___1_));
        bufp->chgBit(oldp+3491,(((~ (IData)(vlSelf->DotControl__DOT___23890___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01660_))));
        bufp->chgBit(oldp+3492,(vlSelf->DotControl__DOT___24039___DOT___2_));
        bufp->chgBit(oldp+3493,(vlSelf->DotControl__DOT___24040___DOT___1_));
        bufp->chgBit(oldp+3494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23868___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02161_)))));
        bufp->chgBit(oldp+3495,(vlSelf->DotControl__DOT___24041___DOT___1_));
        bufp->chgBit(oldp+3496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01956_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01850_))))));
        bufp->chgBit(oldp+3497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01956_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_))))));
        bufp->chgBit(oldp+3498,(vlSelf->DotControl__DOT___24043___DOT___1_));
        bufp->chgBit(oldp+3499,(vlSelf->DotControl__DOT___24044___DOT___1_));
        bufp->chgBit(oldp+3500,(vlSelf->DotControl__DOT___24046___DOT___1_));
        bufp->chgBit(oldp+3501,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24046___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01969_)))));
        bufp->chgBit(oldp+3502,(vlSelf->DotControl__DOT___24048___DOT___1_));
        bufp->chgBit(oldp+3503,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24040___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24048___DOT___1_))))));
        bufp->chgBit(oldp+3504,(vlSelf->DotControl__DOT___24050___DOT___1_));
        bufp->chgBit(oldp+3505,(vlSelf->DotControl__DOT___24051___DOT___1_));
        bufp->chgBit(oldp+3506,(vlSelf->DotControl__DOT___24052___DOT___1_));
        bufp->chgBit(oldp+3507,(vlSelf->DotControl__DOT___24055___DOT___1_));
        bufp->chgBit(oldp+3508,(vlSelf->DotControl__DOT___24056___DOT___1_));
        bufp->chgBit(oldp+3509,(vlSelf->DotControl__DOT___24056___DOT___2_));
        bufp->chgBit(oldp+3510,(vlSelf->DotControl__DOT___24059___DOT___1_));
        bufp->chgBit(oldp+3511,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23899___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23897___DOT___1_))))));
        bufp->chgBit(oldp+3512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23897___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23899___DOT___1_))))));
        bufp->chgBit(oldp+3513,(vlSelf->DotControl__DOT___24061___DOT___1_));
        bufp->chgBit(oldp+3514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23901___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24061___DOT___1_))))));
        bufp->chgBit(oldp+3515,(vlSelf->DotControl__DOT___24064___DOT___1_));
        bufp->chgBit(oldp+3516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24014___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_))))));
        bufp->chgBit(oldp+3517,((1U ^ (((IData)(vlSelf->DotControl__DOT___23961___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___24014___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))));
        bufp->chgBit(oldp+3518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24014___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_))))));
        bufp->chgBit(oldp+3519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24014___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))))));
        bufp->chgBit(oldp+3520,(vlSelf->DotControl__DOT___24071___DOT___1_));
        bufp->chgBit(oldp+3521,(((~ (IData)(vlSelf->DotControl__DOT___24015___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02350_))));
        bufp->chgBit(oldp+3522,(vlSelf->DotControl__DOT___24074___DOT___1_));
        bufp->chgBit(oldp+3523,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02340_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24016___DOT___2_))))));
        bufp->chgBit(oldp+3524,(((IData)(vlSelf->DotControl__DOT___02310_) 
                                 & (IData)(vlSelf->DotControl__DOT___02308_))));
        bufp->chgBit(oldp+3525,(vlSelf->DotControl__DOT___24075___DOT___2_));
        bufp->chgBit(oldp+3526,(((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01639_))));
        bufp->chgBit(oldp+3527,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01639_))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02308_)))));
        bufp->chgBit(oldp+3528,(vlSelf->DotControl__DOT___24078___DOT___1_));
        bufp->chgBit(oldp+3529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_))))));
        bufp->chgBit(oldp+3530,(vlSelf->DotControl__DOT___24080___DOT___1_));
        bufp->chgBit(oldp+3531,(vlSelf->DotControl__DOT___24081___DOT___1_));
        bufp->chgBit(oldp+3532,(vlSelf->DotControl__DOT___24083___DOT___1_));
        bufp->chgBit(oldp+3533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24035___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02319_))))));
        bufp->chgBit(oldp+3534,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02319_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24035___DOT___1_))))));
        bufp->chgBit(oldp+3535,(vlSelf->DotControl__DOT___24085___DOT___1_));
        bufp->chgBit(oldp+3536,(((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02313_))));
        bufp->chgBit(oldp+3537,(vlSelf->DotControl__DOT___24086___DOT___2_));
        bufp->chgBit(oldp+3538,(((~ (IData)(vlSelf->DotControl__DOT___24043___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01850_))));
        bufp->chgBit(oldp+3539,(vlSelf->DotControl__DOT___24087___DOT___2_));
        bufp->chgBit(oldp+3540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_))))));
        bufp->chgBit(oldp+3541,(vlSelf->DotControl__DOT___24090___DOT___1_));
        bufp->chgBit(oldp+3542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_))))));
        bufp->chgBit(oldp+3543,(vlSelf->DotControl__DOT___24095___DOT___1_));
        bufp->chgBit(oldp+3544,(vlSelf->DotControl__DOT___24096___DOT___1_));
        bufp->chgBit(oldp+3545,(vlSelf->DotControl__DOT___24096___DOT___2_));
        bufp->chgBit(oldp+3546,(vlSelf->DotControl__DOT___24098___DOT___1_));
        bufp->chgBit(oldp+3547,(vlSelf->DotControl__DOT___24100___DOT___1_));
        bufp->chgBit(oldp+3548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24052___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24037___DOT___1_))))));
        bufp->chgBit(oldp+3549,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24037___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24052___DOT___1_))))));
        bufp->chgBit(oldp+3550,(vlSelf->DotControl__DOT___24102___DOT___1_));
        bufp->chgBit(oldp+3551,(vlSelf->DotControl__DOT___24103___DOT___1_));
        bufp->chgBit(oldp+3552,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24050___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24039___DOT___2_))))));
        bufp->chgBit(oldp+3553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23677___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24103___DOT___1_))))));
        bufp->chgBit(oldp+3554,(vlSelf->DotControl__DOT___24105___DOT___1_));
        bufp->chgBit(oldp+3555,(vlSelf->DotControl__DOT___24107___DOT___1_));
        bufp->chgBit(oldp+3556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24059___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24107___DOT___1_))))));
        bufp->chgBit(oldp+3557,(((IData)(vlSelf->DotControl__DOT___02359_) 
                                 & (IData)(vlSelf->DotControl__DOT___02395_))));
        bufp->chgBit(oldp+3558,(vlSelf->DotControl__DOT___24111___DOT___1_));
        bufp->chgBit(oldp+3559,(vlSelf->DotControl__DOT___24112___DOT___1_));
        bufp->chgBit(oldp+3560,(((IData)(vlSelf->DotControl__DOT___02251_) 
                                 & (IData)(vlSelf->DotControl__DOT___02289_))));
        bufp->chgBit(oldp+3561,(vlSelf->DotControl__DOT___24115___DOT___1_));
        bufp->chgBit(oldp+3562,(((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01684_))));
        bufp->chgBit(oldp+3563,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___01684_))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02256_)))));
        bufp->chgBit(oldp+3564,(vlSelf->DotControl__DOT___24118___DOT___1_));
        bufp->chgBit(oldp+3565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_))))));
        bufp->chgBit(oldp+3566,(vlSelf->DotControl__DOT___24120___DOT___1_));
        bufp->chgBit(oldp+3567,(vlSelf->DotControl__DOT___24121___DOT___1_));
        bufp->chgBit(oldp+3568,(vlSelf->DotControl__DOT___24123___DOT___1_));
        bufp->chgBit(oldp+3569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23984___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02268_))))));
        bufp->chgBit(oldp+3570,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02268_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23984___DOT___1_))))));
        bufp->chgBit(oldp+3571,(vlSelf->DotControl__DOT___24125___DOT___1_));
        bufp->chgBit(oldp+3572,(((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02262_))));
        bufp->chgBit(oldp+3573,(vlSelf->DotControl__DOT___24126___DOT___2_));
        bufp->chgBit(oldp+3574,(((~ (IData)(vlSelf->DotControl__DOT___23992___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01899_))));
        bufp->chgBit(oldp+3575,(vlSelf->DotControl__DOT___24127___DOT___2_));
        bufp->chgBit(oldp+3576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_))))));
        bufp->chgBit(oldp+3577,(vlSelf->DotControl__DOT___24130___DOT___1_));
        bufp->chgBit(oldp+3578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_))))));
        bufp->chgBit(oldp+3579,(vlSelf->DotControl__DOT___24135___DOT___1_));
        bufp->chgBit(oldp+3580,(vlSelf->DotControl__DOT___24136___DOT___1_));
        bufp->chgBit(oldp+3581,(vlSelf->DotControl__DOT___24136___DOT___2_));
        bufp->chgBit(oldp+3582,(vlSelf->DotControl__DOT___24138___DOT___1_));
        bufp->chgBit(oldp+3583,(vlSelf->DotControl__DOT___24140___DOT___1_));
        bufp->chgBit(oldp+3584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24001___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23986___DOT___1_))))));
        bufp->chgBit(oldp+3585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23986___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24001___DOT___1_))))));
        bufp->chgBit(oldp+3586,(vlSelf->DotControl__DOT___24142___DOT___1_));
        bufp->chgBit(oldp+3587,(vlSelf->DotControl__DOT___24143___DOT___1_));
        bufp->chgBit(oldp+3588,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23999___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23988___DOT___2_))))));
        bufp->chgBit(oldp+3589,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24143___DOT___1_))))));
        bufp->chgBit(oldp+3590,(vlSelf->DotControl__DOT___24145___DOT___1_));
        bufp->chgBit(oldp+3591,(((IData)(vlSelf->DotControl__DOT___02400_) 
                                 & (IData)(vlSelf->DotControl__DOT___02432_))));
        bufp->chgBit(oldp+3592,(vlSelf->DotControl__DOT___24148___DOT___1_));
        bufp->chgBit(oldp+3593,(((~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24149___DOT___3_))));
        bufp->chgBit(oldp+3594,(((~ (IData)(vlSelf->DotControl__DOT___24148___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___24149___DOT___3_)))));
        bufp->chgBit(oldp+3595,(vlSelf->DotControl__DOT___24150___DOT___1_));
        bufp->chgBit(oldp+3596,(((~ (IData)(vlSelf->DotControl__DOT___24150___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24112___DOT___1_))));
        bufp->chgBit(oldp+3597,(vlSelf->DotControl__DOT___24152___DOT___1_));
        bufp->chgBit(oldp+3598,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24111___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24152___DOT___1_))))));
        bufp->chgBit(oldp+3599,(vlSelf->DotControl__DOT___24154___DOT___1_));
        bufp->chgBit(oldp+3600,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))));
        bufp->chgBit(oldp+3601,(vlSelf->DotControl__DOT___24159___DOT___1_));
        bufp->chgBit(oldp+3602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_))))));
        bufp->chgBit(oldp+3603,((((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___01639_))));
        bufp->chgBit(oldp+3604,(((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___01639_)))));
        bufp->chgBit(oldp+3605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))))));
        bufp->chgBit(oldp+3606,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02308_))))));
        bufp->chgBit(oldp+3607,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02319_)))))));
        bufp->chgBit(oldp+3608,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02319_))))));
        bufp->chgBit(oldp+3609,((1U & (((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___02308_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___02319_))))))))));
        bufp->chgBit(oldp+3610,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_)))))));
        bufp->chgBit(oldp+3611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_))))));
        bufp->chgBit(oldp+3612,(((IData)(vlSelf->DotControl__DOT___01956_) 
                                 & (IData)(vlSelf->DotControl__DOT___02375_))));
        bufp->chgBit(oldp+3613,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                          & (IData)(vlSelf->DotControl__DOT___02375_))))));
        bufp->chgBit(oldp+3614,(((IData)(vlSelf->DotControl__DOT___02310_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___02375_))));
        bufp->chgBit(oldp+3615,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                              & (IData)(vlSelf->DotControl__DOT___02375_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___02310_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02375_)))))));
        bufp->chgBit(oldp+3616,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___02176_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02375_)))))))));
        bufp->chgBit(oldp+3617,((1U & ((((IData)(vlSelf->DotControl__DOT___02176_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02375_)))))))));
        bufp->chgBit(oldp+3618,(((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02378_))));
        bufp->chgBit(oldp+3619,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02378_))))));
        bufp->chgBit(oldp+3620,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___02176_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02375_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02378_))))))))));
        bufp->chgBit(oldp+3621,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___02308_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02176_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___02319_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02375_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02378_))))))))));
        bufp->chgBit(oldp+3622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24083___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24085___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24098___DOT___1_)))))));
        bufp->chgBit(oldp+3623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24085___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24098___DOT___1_))))));
        bufp->chgBit(oldp+3624,((1U & ((((((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02308_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02176_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02319_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02375_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___02378_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24083___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24085___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24098___DOT___1_))))))))));
        bufp->chgBit(oldp+3625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24096___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___02379_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24086___DOT___2_)))))));
        bufp->chgBit(oldp+3626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02379_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24086___DOT___2_))))));
        bufp->chgBit(oldp+3627,((1U & (((IData)(vlSelf->DotControl__DOT___01660_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___23884___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24096___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___02379_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24086___DOT___2_)))))))));
        bufp->chgBit(oldp+3628,(vlSelf->DotControl__DOT___24179___DOT___1_));
        bufp->chgBit(oldp+3629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_)))))));
        bufp->chgBit(oldp+3630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_))))));
        bufp->chgBit(oldp+3631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24179___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_)))))))));
        bufp->chgBit(oldp+3632,((1U & ((IData)(vlSelf->DotControl__DOT___24179___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23677___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24103___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_))))))))));
        bufp->chgBit(oldp+3633,(((~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02392_))));
        bufp->chgBit(oldp+3634,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24059___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24107___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02392_))))));
        bufp->chgBit(oldp+3635,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02359_) 
                                           & (IData)(vlSelf->DotControl__DOT___02395_))) 
                                       & (~ (1U & ((IData)(vlSelf->DotControl__DOT___24179___DOT___1_) 
                                                   ^ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___23677___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24103___DOT___1_)))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_)))))))))))));
        bufp->chgBit(oldp+3636,(vlSelf->DotControl__DOT___24184___DOT___2_));
        bufp->chgBit(oldp+3637,((((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___01684_))));
        bufp->chgBit(oldp+3638,(((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___01684_)))));
        bufp->chgBit(oldp+3639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))))));
        bufp->chgBit(oldp+3640,(((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___02256_))));
        bufp->chgBit(oldp+3641,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02256_)))))));
        bufp->chgBit(oldp+3642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02268_)))))));
        bufp->chgBit(oldp+3643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02268_))))));
        bufp->chgBit(oldp+3644,((1U & (((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___02268_))))))))));
        bufp->chgBit(oldp+3645,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_)))))));
        bufp->chgBit(oldp+3646,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_))))));
        bufp->chgBit(oldp+3647,(((IData)(vlSelf->DotControl__DOT___02008_) 
                                 & (IData)(vlSelf->DotControl__DOT___02415_))));
        bufp->chgBit(oldp+3648,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                          & (IData)(vlSelf->DotControl__DOT___02415_))))));
        bufp->chgBit(oldp+3649,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                           | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                              & (IData)(vlSelf->DotControl__DOT___02415_)))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02415_))))));
        bufp->chgBit(oldp+3650,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___02225_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02415_)))))))));
        bufp->chgBit(oldp+3651,((1U & ((((IData)(vlSelf->DotControl__DOT___02225_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02415_)))))))));
        bufp->chgBit(oldp+3652,(((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02418_))));
        bufp->chgBit(oldp+3653,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02418_))))));
        bufp->chgBit(oldp+3654,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___02225_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02415_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02418_))))))))));
        bufp->chgBit(oldp+3655,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02225_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___02268_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02415_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02418_))))))))));
        bufp->chgBit(oldp+3656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24123___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24125___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24138___DOT___1_)))))));
        bufp->chgBit(oldp+3657,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24125___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24138___DOT___1_))))));
        bufp->chgBit(oldp+3658,((1U & ((((((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02225_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02268_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                  | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02415_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___02418_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24123___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24125___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24138___DOT___1_))))))))));
        bufp->chgBit(oldp+3659,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24136___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___02419_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24126___DOT___2_)))))));
        bufp->chgBit(oldp+3660,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02419_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24126___DOT___2_))))));
        bufp->chgBit(oldp+3661,((1U & (((IData)(vlSelf->DotControl__DOT___01706_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___23933___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24136___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___02419_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24126___DOT___2_)))))))));
        bufp->chgBit(oldp+3662,(vlSelf->DotControl__DOT___24204___DOT___1_));
        bufp->chgBit(oldp+3663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24140___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_)))))));
        bufp->chgBit(oldp+3664,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_))))));
        bufp->chgBit(oldp+3665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24204___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24140___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_)))))))));
        bufp->chgBit(oldp+3666,((1U & ((IData)(vlSelf->DotControl__DOT___24204___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24143___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24140___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_))))))))));
        bufp->chgBit(oldp+3667,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02400_) 
                                           & (IData)(vlSelf->DotControl__DOT___02432_))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___24148___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___24149___DOT___3_))))))));
        bufp->chgBit(oldp+3668,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24150___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___24112___DOT___1_))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___02400_) 
                                              & (IData)(vlSelf->DotControl__DOT___02432_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___24148___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___24149___DOT___3_)))))))));
        bufp->chgBit(oldp+3669,(vlSelf->DotControl__DOT___24208___DOT___3_));
        bufp->chgBit(oldp+3670,((1U ^ (((IData)(vlSelf->DotControl__DOT___24159___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))));
        bufp->chgBit(oldp+3671,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))))))));
        bufp->chgBit(oldp+3672,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))))));
        bufp->chgBit(oldp+3673,(vlSelf->DotControl__DOT___24217___DOT___1_));
        bufp->chgBit(oldp+3674,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02501_))));
        bufp->chgBit(oldp+3675,(((IData)(vlSelf->DotControl__DOT___02509_) 
                                 & ((IData)(vlSelf->DotControl__DOT___02508_) 
                                    | (IData)(vlSelf->DotControl__DOT___02501_)))));
        bufp->chgBit(oldp+3676,(((IData)(vlSelf->DotControl__DOT___02508_) 
                                 | (IData)(vlSelf->DotControl__DOT___02501_))));
        bufp->chgBit(oldp+3677,(((IData)(vlSelf->DotControl__DOT___02501_) 
                                 | (IData)(vlSelf->DotControl__DOT___02507_))));
        bufp->chgBit(oldp+3678,(vlSelf->DotControl__DOT___24229___DOT___2_));
        bufp->chgBit(oldp+3679,(vlSelf->DotControl__DOT___24230___DOT___1_));
        bufp->chgBit(oldp+3680,(((IData)(vlSelf->DotControl__DOT___02506_) 
                                 | (IData)(vlSelf->DotControl__DOT___24230___DOT___1_))));
        bufp->chgBit(oldp+3681,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                           | (IData)(vlSelf->DotControl__DOT___24230___DOT___1_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___02509_) 
                                             & ((IData)(vlSelf->DotControl__DOT___02508_) 
                                                | (IData)(vlSelf->DotControl__DOT___02501_))))))));
        bufp->chgBit(oldp+3682,(((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02506_))));
        bufp->chgBit(oldp+3683,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                              | (IData)(vlSelf->DotControl__DOT___24230___DOT___1_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___02509_) 
                                                & ((IData)(vlSelf->DotControl__DOT___02508_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02501_)))))))));
        bufp->chgBit(oldp+3684,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                               | (IData)(vlSelf->DotControl__DOT___24230___DOT___1_))) 
                                           & (~ ((IData)(vlSelf->DotControl__DOT___02509_) 
                                                 & ((IData)(vlSelf->DotControl__DOT___02508_) 
                                                    | (IData)(vlSelf->DotControl__DOT___02501_)))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02506_))))));
        bufp->chgBit(oldp+3685,(vlSelf->DotControl__DOT___24233___DOT___1_));
        bufp->chgBit(oldp+3686,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02517_))));
        bufp->chgBit(oldp+3687,(((IData)(vlSelf->DotControl__DOT___02525_) 
                                 & ((IData)(vlSelf->DotControl__DOT___02524_) 
                                    | (IData)(vlSelf->DotControl__DOT___02517_)))));
        bufp->chgBit(oldp+3688,(((IData)(vlSelf->DotControl__DOT___02524_) 
                                 | (IData)(vlSelf->DotControl__DOT___02517_))));
        bufp->chgBit(oldp+3689,(((IData)(vlSelf->DotControl__DOT___02517_) 
                                 | (IData)(vlSelf->DotControl__DOT___02523_))));
        bufp->chgBit(oldp+3690,(vlSelf->DotControl__DOT___24245___DOT___2_));
        bufp->chgBit(oldp+3691,(vlSelf->DotControl__DOT___24246___DOT___1_));
        bufp->chgBit(oldp+3692,(((IData)(vlSelf->DotControl__DOT___02522_) 
                                 | (IData)(vlSelf->DotControl__DOT___24246___DOT___1_))));
        bufp->chgBit(oldp+3693,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                           | (IData)(vlSelf->DotControl__DOT___24246___DOT___1_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___02525_) 
                                             & ((IData)(vlSelf->DotControl__DOT___02524_) 
                                                | (IData)(vlSelf->DotControl__DOT___02517_))))))));
        bufp->chgBit(oldp+3694,(((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02522_))));
        bufp->chgBit(oldp+3695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                              | (IData)(vlSelf->DotControl__DOT___24246___DOT___1_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___02525_) 
                                                & ((IData)(vlSelf->DotControl__DOT___02524_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02517_)))))))));
        bufp->chgBit(oldp+3696,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                               | (IData)(vlSelf->DotControl__DOT___24246___DOT___1_))) 
                                           & (~ ((IData)(vlSelf->DotControl__DOT___02525_) 
                                                 & ((IData)(vlSelf->DotControl__DOT___02524_) 
                                                    | (IData)(vlSelf->DotControl__DOT___02517_)))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02522_))))));
        bufp->chgBit(oldp+3697,(vlSelf->DotControl__DOT___24260___DOT___0_));
        bufp->chgBit(oldp+3698,(vlSelf->DotControl__DOT___24269___DOT___0_));
        bufp->chgBit(oldp+3699,(((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                 | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))));
        bufp->chgBit(oldp+3700,(((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24260___DOT___0_))));
        bufp->chgBit(oldp+3701,(vlSelf->DotControl__DOT___24250___DOT___3_));
        bufp->chgBit(oldp+3702,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02507_))));
        bufp->chgBit(oldp+3703,(((IData)(vlSelf->DotControl__DOT___02507_) 
                                 & (IData)(vlSelf->DotControl__DOT___02502_))));
        bufp->chgBit(oldp+3704,(vlSelf->DotControl__DOT___24256___DOT___2_));
        bufp->chgBit(oldp+3705,(((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02505_))));
        bufp->chgBit(oldp+3706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02505_))))));
        bufp->chgBit(oldp+3707,(vlSelf->DotControl__DOT___24258___DOT___1_));
        bufp->chgBit(oldp+3708,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02505_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+3709,(vlSelf->DotControl__DOT___24259___DOT___1_));
        bufp->chgBit(oldp+3710,(((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24260___DOT___0_))));
        bufp->chgBit(oldp+3711,(vlSelf->DotControl__DOT___24291___DOT___0_));
        bufp->chgBit(oldp+3712,(((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02515_))));
        bufp->chgBit(oldp+3713,(((IData)(vlSelf->DotControl__DOT___24291___DOT___0_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___02515_)))));
        bufp->chgBit(oldp+3714,(vlSelf->DotControl__DOT___24262___DOT___1_));
        bufp->chgBit(oldp+3715,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02523_))));
        bufp->chgBit(oldp+3716,(((IData)(vlSelf->DotControl__DOT___02523_) 
                                 & (IData)(vlSelf->DotControl__DOT___02518_))));
        bufp->chgBit(oldp+3717,(vlSelf->DotControl__DOT___24265___DOT___2_));
        bufp->chgBit(oldp+3718,(((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02521_))));
        bufp->chgBit(oldp+3719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02521_))))));
        bufp->chgBit(oldp+3720,(vlSelf->DotControl__DOT___24267___DOT___1_));
        bufp->chgBit(oldp+3721,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02521_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+3722,(vlSelf->DotControl__DOT___24268___DOT___1_));
        bufp->chgBit(oldp+3723,(((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))));
        bufp->chgBit(oldp+3724,(vlSelf->DotControl__DOT___24308___DOT___0_));
        bufp->chgBit(oldp+3725,(((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02531_))));
        bufp->chgBit(oldp+3726,(((IData)(vlSelf->DotControl__DOT___24308___DOT___0_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___02531_)))));
        bufp->chgBit(oldp+3727,(vlSelf->DotControl__DOT___24271___DOT___1_));
        bufp->chgBit(oldp+3728,(vlSelf->DotControl__DOT___24273___DOT___1_));
        bufp->chgBit(oldp+3729,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_))))));
        bufp->chgBit(oldp+3730,(vlSelf->DotControl__DOT___24275___DOT___1_));
        bufp->chgBit(oldp+3731,(vlSelf->DotControl__DOT___24280___DOT___1_));
        bufp->chgBit(oldp+3732,(vlSelf->DotControl__DOT___24281___DOT___1_));
        bufp->chgBit(oldp+3733,(vlSelf->DotControl__DOT___24282___DOT___1_));
        bufp->chgBit(oldp+3734,(vlSelf->DotControl__DOT___24283___DOT___1_));
        bufp->chgBit(oldp+3735,(((IData)(vlSelf->DotControl__DOT___24283___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02510_))));
        bufp->chgBit(oldp+3736,(((IData)(vlSelf->DotControl__DOT___02507_) 
                                 & (IData)(vlSelf->DotControl__DOT___02509_))));
        bufp->chgBit(oldp+3737,(((IData)(vlSelf->DotControl__DOT___02506_) 
                                 | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                    & (IData)(vlSelf->DotControl__DOT___02509_)))));
        bufp->chgBit(oldp+3738,((1U & (~ (IData)(vlSelf->DotControl__DOT___02510_)))));
        bufp->chgBit(oldp+3739,(vlSelf->DotControl__DOT___24286___DOT___2_));
        bufp->chgBit(oldp+3740,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___24283___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___02510_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                             | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                                & (IData)(vlSelf->DotControl__DOT___02509_))))))));
        bufp->chgBit(oldp+3741,((((IData)(vlSelf->DotControl__DOT___24230___DOT___1_) 
                                  | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02506_))));
        bufp->chgBit(oldp+3742,((1U & (((~ ((IData)(vlSelf->DotControl__DOT___24283___DOT___1_) 
                                            & (IData)(vlSelf->DotControl__DOT___02510_))) 
                                        & (~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                              | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                                 & (IData)(vlSelf->DotControl__DOT___02509_))))) 
                                       | (((IData)(vlSelf->DotControl__DOT___24230___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02506_))))));
        bufp->chgBit(oldp+3743,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02510_))));
        bufp->chgBit(oldp+3744,((1U & ((~ (((~ ((IData)(vlSelf->DotControl__DOT___24283___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___02510_))) 
                                            & (~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02509_))))) 
                                           | (((IData)(vlSelf->DotControl__DOT___24230___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02506_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_))))));
        bufp->chgBit(oldp+3745,(vlSelf->DotControl__DOT___24290___DOT___2_));
        bufp->chgBit(oldp+3746,(((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24291___DOT___0_))));
        bufp->chgBit(oldp+3747,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_))))));
        bufp->chgBit(oldp+3748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_))))));
        bufp->chgBit(oldp+3749,(vlSelf->DotControl__DOT___24293___DOT___3_));
        bufp->chgBit(oldp+3750,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24293___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02572_)))));
        bufp->chgBit(oldp+3751,(vlSelf->DotControl__DOT___24295___DOT___1_));
        bufp->chgBit(oldp+3752,(vlSelf->DotControl__DOT___24342___DOT___1_));
        bufp->chgBit(oldp+3753,(vlSelf->DotControl__DOT___24297___DOT___1_));
        bufp->chgBit(oldp+3754,(vlSelf->DotControl__DOT___24298___DOT___1_));
        bufp->chgBit(oldp+3755,(vlSelf->DotControl__DOT___24299___DOT___1_));
        bufp->chgBit(oldp+3756,(vlSelf->DotControl__DOT___24300___DOT___1_));
        bufp->chgBit(oldp+3757,(vlSelf->DotControl__DOT___24301___DOT___1_));
        bufp->chgBit(oldp+3758,(((IData)(vlSelf->DotControl__DOT___24301___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02526_))));
        bufp->chgBit(oldp+3759,(((IData)(vlSelf->DotControl__DOT___02523_) 
                                 & (IData)(vlSelf->DotControl__DOT___02525_))));
        bufp->chgBit(oldp+3760,(((IData)(vlSelf->DotControl__DOT___02522_) 
                                 | ((IData)(vlSelf->DotControl__DOT___02523_) 
                                    & (IData)(vlSelf->DotControl__DOT___02525_)))));
        bufp->chgBit(oldp+3761,((1U & (~ (IData)(vlSelf->DotControl__DOT___02526_)))));
        bufp->chgBit(oldp+3762,(vlSelf->DotControl__DOT___24304___DOT___2_));
        bufp->chgBit(oldp+3763,(((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02525_))));
        bufp->chgBit(oldp+3764,((((IData)(vlSelf->DotControl__DOT___24246___DOT___1_) 
                                  | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02522_))));
        bufp->chgBit(oldp+3765,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___24301___DOT___1_) 
                                           & (IData)(vlSelf->DotControl__DOT___02526_))) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                             | ((IData)(vlSelf->DotControl__DOT___02523_) 
                                                & (IData)(vlSelf->DotControl__DOT___02525_))))))));
        bufp->chgBit(oldp+3766,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | (((IData)(vlSelf->DotControl__DOT___24246___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02522_))))));
        bufp->chgBit(oldp+3767,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                        | (((IData)(vlSelf->DotControl__DOT___24246___DOT___1_) 
                                            | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02522_))) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___24301___DOT___1_) 
                                              & (IData)(vlSelf->DotControl__DOT___02526_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                                | ((IData)(vlSelf->DotControl__DOT___02523_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02525_)))))))));
        bufp->chgBit(oldp+3768,(vlSelf->DotControl__DOT___24307___DOT___2_));
        bufp->chgBit(oldp+3769,(((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24308___DOT___0_))));
        bufp->chgBit(oldp+3770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_))))));
        bufp->chgBit(oldp+3771,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_))))));
        bufp->chgBit(oldp+3772,(vlSelf->DotControl__DOT___24310___DOT___3_));
        bufp->chgBit(oldp+3773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24310___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02589_)))));
        bufp->chgBit(oldp+3774,(vlSelf->DotControl__DOT___24312___DOT___1_));
        bufp->chgBit(oldp+3775,(vlSelf->DotControl__DOT___24365___DOT___1_));
        bufp->chgBit(oldp+3776,(vlSelf->DotControl__DOT___24314___DOT___1_));
        bufp->chgBit(oldp+3777,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24297___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24314___DOT___1_))))));
        bufp->chgBit(oldp+3778,(((IData)(vlSelf->DotControl__DOT___02560_) 
                                 | (IData)(vlSelf->DotControl__DOT___02597_))));
        bufp->chgBit(oldp+3779,(vlSelf->DotControl__DOT___24320___DOT___1_));
        bufp->chgBit(oldp+3780,(vlSelf->DotControl__DOT___24321___DOT___1_));
        bufp->chgBit(oldp+3781,(vlSelf->DotControl__DOT___24322___DOT___1_));
        bufp->chgBit(oldp+3782,(vlSelf->DotControl__DOT___24323___DOT___1_));
        bufp->chgBit(oldp+3783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24293___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24281___DOT___1_))))));
        bufp->chgBit(oldp+3784,(vlSelf->DotControl__DOT___24324___DOT___1_));
        bufp->chgBit(oldp+3785,(vlSelf->DotControl__DOT___24326___DOT___1_));
        bufp->chgBit(oldp+3786,(((IData)(vlSelf->DotControl__DOT___02505_) 
                                 & (IData)(vlSelf->DotControl__DOT___02510_))));
        bufp->chgBit(oldp+3787,(((IData)(vlSelf->DotControl__DOT___02501_) 
                                 | (IData)(vlSelf->DotControl__DOT___02506_))));
        bufp->chgBit(oldp+3788,((((IData)(vlSelf->DotControl__DOT___02501_) 
                                  | (IData)(vlSelf->DotControl__DOT___02506_)) 
                                 | (IData)(vlSelf->DotControl__DOT___02510_))));
        bufp->chgBit(oldp+3789,(((((IData)(vlSelf->DotControl__DOT___02505_) 
                                   & (IData)(vlSelf->DotControl__DOT___02510_)) 
                                  | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02507_))));
        bufp->chgBit(oldp+3790,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                            | (IData)(vlSelf->DotControl__DOT___02506_)) 
                                           | (IData)(vlSelf->DotControl__DOT___02510_))) 
                                       | ((((IData)(vlSelf->DotControl__DOT___02505_) 
                                            & (IData)(vlSelf->DotControl__DOT___02510_)) 
                                           | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02507_))))));
        bufp->chgBit(oldp+3791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24282___DOT___1_)) 
                                       | ((~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                               | (IData)(vlSelf->DotControl__DOT___02506_)) 
                                              | (IData)(vlSelf->DotControl__DOT___02510_))) 
                                          | ((((IData)(vlSelf->DotControl__DOT___02505_) 
                                               & (IData)(vlSelf->DotControl__DOT___02510_)) 
                                              | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02507_)))))));
        bufp->chgBit(oldp+3792,(vlSelf->DotControl__DOT___24331___DOT___1_));
        bufp->chgBit(oldp+3793,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24282___DOT___1_)) 
                                           | ((~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02506_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02510_))) 
                                              | ((((IData)(vlSelf->DotControl__DOT___02505_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02510_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___02507_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+3794,(vlSelf->DotControl__DOT___24693___DOT___1_));
        bufp->chgBit(oldp+3795,(((~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24693___DOT___1_))));
        bufp->chgBit(oldp+3796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_))))));
        bufp->chgBit(oldp+3797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_))))));
        bufp->chgBit(oldp+3798,(vlSelf->DotControl__DOT___24333___DOT___3_));
        bufp->chgBit(oldp+3799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24324___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02612_)))));
        bufp->chgBit(oldp+3800,(vlSelf->DotControl__DOT___24336___DOT___1_));
        bufp->chgBit(oldp+3801,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24333___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02612_)))));
        bufp->chgBit(oldp+3802,(((~ (IData)(vlSelf->DotControl__DOT___24323___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02615_))));
        bufp->chgBit(oldp+3803,(((~ (IData)(vlSelf->DotControl__DOT___24336___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02615_))));
        bufp->chgBit(oldp+3804,(vlSelf->DotControl__DOT___24338___DOT___2_));
        bufp->chgBit(oldp+3805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24338___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02617_)))));
        bufp->chgBit(oldp+3806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24322___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02617_)))));
        bufp->chgBit(oldp+3807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24338___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24322___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02617_))))));
        bufp->chgBit(oldp+3808,(vlSelf->DotControl__DOT___24341___DOT___1_));
        bufp->chgBit(oldp+3809,(vlSelf->DotControl__DOT___24343___DOT___1_));
        bufp->chgBit(oldp+3810,(vlSelf->DotControl__DOT___24344___DOT___1_));
        bufp->chgBit(oldp+3811,(vlSelf->DotControl__DOT___24345___DOT___1_));
        bufp->chgBit(oldp+3812,(vlSelf->DotControl__DOT___24346___DOT___1_));
        bufp->chgBit(oldp+3813,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24310___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24299___DOT___1_))))));
        bufp->chgBit(oldp+3814,(vlSelf->DotControl__DOT___24347___DOT___1_));
        bufp->chgBit(oldp+3815,(vlSelf->DotControl__DOT___24349___DOT___1_));
        bufp->chgBit(oldp+3816,(((IData)(vlSelf->DotControl__DOT___02521_) 
                                 & (IData)(vlSelf->DotControl__DOT___02526_))));
        bufp->chgBit(oldp+3817,(((IData)(vlSelf->DotControl__DOT___02517_) 
                                 | (IData)(vlSelf->DotControl__DOT___02522_))));
        bufp->chgBit(oldp+3818,((((IData)(vlSelf->DotControl__DOT___02517_) 
                                  | (IData)(vlSelf->DotControl__DOT___02522_)) 
                                 | (IData)(vlSelf->DotControl__DOT___02526_))));
        bufp->chgBit(oldp+3819,(((((IData)(vlSelf->DotControl__DOT___02521_) 
                                   & (IData)(vlSelf->DotControl__DOT___02526_)) 
                                  | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02523_))));
        bufp->chgBit(oldp+3820,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                            | (IData)(vlSelf->DotControl__DOT___02522_)) 
                                           | (IData)(vlSelf->DotControl__DOT___02526_))) 
                                       | ((((IData)(vlSelf->DotControl__DOT___02521_) 
                                            & (IData)(vlSelf->DotControl__DOT___02526_)) 
                                           | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02523_))))));
        bufp->chgBit(oldp+3821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24300___DOT___1_)) 
                                       | ((~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                               | (IData)(vlSelf->DotControl__DOT___02522_)) 
                                              | (IData)(vlSelf->DotControl__DOT___02526_))) 
                                          | ((((IData)(vlSelf->DotControl__DOT___02521_) 
                                               & (IData)(vlSelf->DotControl__DOT___02526_)) 
                                              | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02523_)))))));
        bufp->chgBit(oldp+3822,(vlSelf->DotControl__DOT___24354___DOT___1_));
        bufp->chgBit(oldp+3823,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24300___DOT___1_)) 
                                           | ((~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02522_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02526_))) 
                                              | ((((IData)(vlSelf->DotControl__DOT___02521_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02526_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___02523_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_))))));
        bufp->chgBit(oldp+3824,(vlSelf->DotControl__DOT___24740___DOT___1_));
        bufp->chgBit(oldp+3825,(((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24740___DOT___1_))));
        bufp->chgBit(oldp+3826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_))))));
        bufp->chgBit(oldp+3827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_))))));
        bufp->chgBit(oldp+3828,(vlSelf->DotControl__DOT___24356___DOT___3_));
        bufp->chgBit(oldp+3829,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24347___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02635_)))));
        bufp->chgBit(oldp+3830,(vlSelf->DotControl__DOT___24359___DOT___1_));
        bufp->chgBit(oldp+3831,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24356___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02635_)))));
        bufp->chgBit(oldp+3832,(((~ (IData)(vlSelf->DotControl__DOT___24346___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02638_))));
        bufp->chgBit(oldp+3833,(((~ (IData)(vlSelf->DotControl__DOT___24359___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02638_))));
        bufp->chgBit(oldp+3834,(vlSelf->DotControl__DOT___24361___DOT___2_));
        bufp->chgBit(oldp+3835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24361___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02640_)))));
        bufp->chgBit(oldp+3836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24345___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02640_)))));
        bufp->chgBit(oldp+3837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24361___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24345___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02640_))))));
        bufp->chgBit(oldp+3838,(vlSelf->DotControl__DOT___24364___DOT___1_));
        bufp->chgBit(oldp+3839,(vlSelf->DotControl__DOT___24366___DOT___1_));
        bufp->chgBit(oldp+3840,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24343___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24366___DOT___1_))))));
        bufp->chgBit(oldp+3841,(vlSelf->DotControl__DOT___24368___DOT___1_));
        bufp->chgBit(oldp+3842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_))))));
        bufp->chgBit(oldp+3843,(vlSelf->DotControl__DOT___24370___DOT___2_));
        bufp->chgBit(oldp+3844,(vlSelf->DotControl__DOT___24373___DOT___1_));
        bufp->chgBit(oldp+3845,(vlSelf->DotControl__DOT___24374___DOT___1_));
        bufp->chgBit(oldp+3846,(vlSelf->DotControl__DOT___24376___DOT___1_));
        bufp->chgBit(oldp+3847,(((IData)(vlSelf->DotControl__DOT___24282___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___02510_))));
        bufp->chgBit(oldp+3848,(((IData)(vlSelf->DotControl__DOT___02506_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                    | (~ ((IData)(vlSelf->DotControl__DOT___24282___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___02510_)))))));
        bufp->chgBit(oldp+3849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___24282___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___02510_)))))));
        bufp->chgBit(oldp+3850,(vlSelf->DotControl__DOT___24380___DOT___1_));
        bufp->chgBit(oldp+3851,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___02506_) 
                                    | (IData)(vlSelf->DotControl__DOT___02501_)))));
        bufp->chgBit(oldp+3852,(vlSelf->DotControl__DOT___24381___DOT___2_));
        bufp->chgBit(oldp+3853,(((IData)(vlSelf->DotControl__DOT___02506_) 
                                 | (IData)(vlSelf->DotControl__DOT___02501_))));
        bufp->chgBit(oldp+3854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24380___DOT___1_))))));
        bufp->chgBit(oldp+3855,(vlSelf->DotControl__DOT___24383___DOT___2_));
        bufp->chgBit(oldp+3856,(vlSelf->DotControl__DOT___24384___DOT___1_));
        bufp->chgBit(oldp+3857,(vlSelf->DotControl__DOT___24388___DOT___1_));
        bufp->chgBit(oldp+3858,(((~ (IData)(vlSelf->DotControl__DOT___24388___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02654_))));
        bufp->chgBit(oldp+3859,(vlSelf->DotControl__DOT___24390___DOT___1_));
        bufp->chgBit(oldp+3860,(vlSelf->DotControl__DOT___24391___DOT___1_));
        bufp->chgBit(oldp+3861,(vlSelf->DotControl__DOT___24392___DOT___1_));
        bufp->chgBit(oldp+3862,(vlSelf->DotControl__DOT___24393___DOT___1_));
        bufp->chgBit(oldp+3863,(vlSelf->DotControl__DOT___24394___DOT___1_));
        bufp->chgBit(oldp+3864,(vlSelf->DotControl__DOT___24395___DOT___1_));
        bufp->chgBit(oldp+3865,(vlSelf->DotControl__DOT___24398___DOT___1_));
        bufp->chgBit(oldp+3866,(vlSelf->DotControl__DOT___24399___DOT___1_));
        bufp->chgBit(oldp+3867,(vlSelf->DotControl__DOT___24400___DOT___1_));
        bufp->chgBit(oldp+3868,(vlSelf->DotControl__DOT___24401___DOT___1_));
        bufp->chgBit(oldp+3869,(vlSelf->DotControl__DOT___24402___DOT___1_));
        bufp->chgBit(oldp+3870,(vlSelf->DotControl__DOT___24404___DOT___1_));
        bufp->chgBit(oldp+3871,(((IData)(vlSelf->DotControl__DOT___24300___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___02526_))));
        bufp->chgBit(oldp+3872,(((IData)(vlSelf->DotControl__DOT___02522_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                    | (~ ((IData)(vlSelf->DotControl__DOT___24300___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___02526_)))))));
        bufp->chgBit(oldp+3873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___24300___DOT___1_) 
                                             | (IData)(vlSelf->DotControl__DOT___02526_)))))));
        bufp->chgBit(oldp+3874,(vlSelf->DotControl__DOT___24408___DOT___1_));
        bufp->chgBit(oldp+3875,(((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___02522_) 
                                    | (IData)(vlSelf->DotControl__DOT___02517_)))));
        bufp->chgBit(oldp+3876,(vlSelf->DotControl__DOT___24409___DOT___2_));
        bufp->chgBit(oldp+3877,(((IData)(vlSelf->DotControl__DOT___02522_) 
                                 | (IData)(vlSelf->DotControl__DOT___02517_))));
        bufp->chgBit(oldp+3878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24408___DOT___1_))))));
        bufp->chgBit(oldp+3879,(vlSelf->DotControl__DOT___24411___DOT___2_));
        bufp->chgBit(oldp+3880,(vlSelf->DotControl__DOT___24412___DOT___1_));
        bufp->chgBit(oldp+3881,(vlSelf->DotControl__DOT___24416___DOT___1_));
        bufp->chgBit(oldp+3882,(((~ (IData)(vlSelf->DotControl__DOT___24416___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02682_))));
        bufp->chgBit(oldp+3883,(vlSelf->DotControl__DOT___24418___DOT___1_));
        bufp->chgBit(oldp+3884,(vlSelf->DotControl__DOT___24419___DOT___1_));
        bufp->chgBit(oldp+3885,(vlSelf->DotControl__DOT___24420___DOT___1_));
        bufp->chgBit(oldp+3886,(vlSelf->DotControl__DOT___24421___DOT___1_));
        bufp->chgBit(oldp+3887,(vlSelf->DotControl__DOT___24422___DOT___1_));
        bufp->chgBit(oldp+3888,(vlSelf->DotControl__DOT___24426___DOT___1_));
        bufp->chgBit(oldp+3889,(vlSelf->DotControl__DOT___24427___DOT___1_));
        bufp->chgBit(oldp+3890,(vlSelf->DotControl__DOT___24428___DOT___1_));
        bufp->chgBit(oldp+3891,(vlSelf->DotControl__DOT___24429___DOT___1_));
        bufp->chgBit(oldp+3892,(vlSelf->DotControl__DOT___24430___DOT___1_));
        bufp->chgBit(oldp+3893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24401___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24430___DOT___1_))))));
        bufp->chgBit(oldp+3894,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02711_)))));
        bufp->chgBit(oldp+3895,(vlSelf->DotControl__DOT___24437___DOT___1_));
        bufp->chgBit(oldp+3896,(vlSelf->DotControl__DOT___24464___DOT___1_));
        bufp->chgBit(oldp+3897,(vlSelf->DotControl__DOT___24439___DOT___1_));
        bufp->chgBit(oldp+3898,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24376___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24383___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24384___DOT___1_)))))));
        bufp->chgBit(oldp+3899,(vlSelf->DotControl__DOT___24440___DOT___1_));
        bufp->chgBit(oldp+3900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))));
        bufp->chgBit(oldp+3901,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_)))))));
        bufp->chgBit(oldp+3902,(((IData)(vlSelf->DotControl__DOT___02505_) 
                                 & (IData)(vlSelf->DotControl__DOT___02508_))));
        bufp->chgBit(oldp+3903,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___02505_) 
                                          & (IData)(vlSelf->DotControl__DOT___02508_))))));
        bufp->chgBit(oldp+3904,(vlSelf->DotControl__DOT___24444___DOT___1_));
        bufp->chgBit(oldp+3905,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___02505_)))));
        bufp->chgBit(oldp+3906,(vlSelf->DotControl__DOT___24445___DOT___1_));
        bufp->chgBit(oldp+3907,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_))))));
        bufp->chgBit(oldp+3908,(vlSelf->DotControl__DOT___24447___DOT___2_));
        bufp->chgBit(oldp+3909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24380___DOT___1_))))));
        bufp->chgBit(oldp+3910,(vlSelf->DotControl__DOT___24448___DOT___2_));
        bufp->chgBit(oldp+3911,(vlSelf->DotControl__DOT___24452___DOT___1_));
        bufp->chgBit(oldp+3912,(vlSelf->DotControl__DOT___24455___DOT___1_));
        bufp->chgBit(oldp+3913,(vlSelf->DotControl__DOT___24456___DOT___1_));
        bufp->chgBit(oldp+3914,(vlSelf->DotControl__DOT___24528___DOT___0_));
        bufp->chgBit(oldp+3915,(vlSelf->DotControl__DOT___24458___DOT___1_));
        bufp->chgBit(oldp+3916,(((IData)(vlSelf->DotControl__DOT___24456___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02738_))));
        bufp->chgBit(oldp+3917,(vlSelf->DotControl__DOT___24462___DOT___1_));
        bufp->chgBit(oldp+3918,(vlSelf->DotControl__DOT___24463___DOT___1_));
        bufp->chgBit(oldp+3919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24463___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24464___DOT___1_)))));
        bufp->chgBit(oldp+3920,(vlSelf->DotControl__DOT___24465___DOT___1_));
        bufp->chgBit(oldp+3921,(vlSelf->DotControl__DOT___24466___DOT___1_));
        bufp->chgBit(oldp+3922,(vlSelf->DotControl__DOT___24467___DOT___1_));
        bufp->chgBit(oldp+3923,(vlSelf->DotControl__DOT___24468___DOT___1_));
        bufp->chgBit(oldp+3924,(vlSelf->DotControl__DOT___24469___DOT___1_));
        bufp->chgBit(oldp+3925,(vlSelf->DotControl__DOT___24497___DOT___1_));
        bufp->chgBit(oldp+3926,(vlSelf->DotControl__DOT___24472___DOT___1_));
        bufp->chgBit(oldp+3927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24404___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24411___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24412___DOT___1_)))))));
        bufp->chgBit(oldp+3928,(vlSelf->DotControl__DOT___24473___DOT___1_));
        bufp->chgBit(oldp+3929,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24301___DOT___1_))))));
        bufp->chgBit(oldp+3930,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24301___DOT___1_)))))));
        bufp->chgBit(oldp+3931,(((IData)(vlSelf->DotControl__DOT___02521_) 
                                 & (IData)(vlSelf->DotControl__DOT___02524_))));
        bufp->chgBit(oldp+3932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___02521_) 
                                          & (IData)(vlSelf->DotControl__DOT___02524_))))));
        bufp->chgBit(oldp+3933,(vlSelf->DotControl__DOT___24477___DOT___1_));
        bufp->chgBit(oldp+3934,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24301___DOT___1_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___02521_)))));
        bufp->chgBit(oldp+3935,(vlSelf->DotControl__DOT___24478___DOT___1_));
        bufp->chgBit(oldp+3936,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24477___DOT___1_))))));
        bufp->chgBit(oldp+3937,(vlSelf->DotControl__DOT___24480___DOT___2_));
        bufp->chgBit(oldp+3938,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24408___DOT___1_))))));
        bufp->chgBit(oldp+3939,(vlSelf->DotControl__DOT___24481___DOT___2_));
        bufp->chgBit(oldp+3940,(vlSelf->DotControl__DOT___24485___DOT___1_));
        bufp->chgBit(oldp+3941,(vlSelf->DotControl__DOT___24488___DOT___1_));
        bufp->chgBit(oldp+3942,(vlSelf->DotControl__DOT___24489___DOT___1_));
        bufp->chgBit(oldp+3943,(vlSelf->DotControl__DOT___24566___DOT___0_));
        bufp->chgBit(oldp+3944,(vlSelf->DotControl__DOT___24491___DOT___1_));
        bufp->chgBit(oldp+3945,(((IData)(vlSelf->DotControl__DOT___24489___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02771_))));
        bufp->chgBit(oldp+3946,(vlSelf->DotControl__DOT___24495___DOT___1_));
        bufp->chgBit(oldp+3947,(vlSelf->DotControl__DOT___24496___DOT___1_));
        bufp->chgBit(oldp+3948,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24496___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24497___DOT___1_)))));
        bufp->chgBit(oldp+3949,(vlSelf->DotControl__DOT___24498___DOT___1_));
        bufp->chgBit(oldp+3950,(vlSelf->DotControl__DOT___24499___DOT___1_));
        bufp->chgBit(oldp+3951,(vlSelf->DotControl__DOT___24500___DOT___1_));
        bufp->chgBit(oldp+3952,(vlSelf->DotControl__DOT___24501___DOT___1_));
        bufp->chgBit(oldp+3953,(((IData)(vlSelf->DotControl__DOT___02748_) 
                                 & (IData)(vlSelf->DotControl__DOT___02781_))));
        bufp->chgBit(oldp+3954,(vlSelf->DotControl__DOT___24505___DOT___1_));
        bufp->chgBit(oldp+3955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))));
        bufp->chgBit(oldp+3956,(vlSelf->DotControl__DOT___24510___DOT___1_));
        bufp->chgBit(oldp+3957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_))))));
        bufp->chgBit(oldp+3958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24465___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24394___DOT___1_))))));
        bufp->chgBit(oldp+3959,(vlSelf->DotControl__DOT___24511___DOT___2_));
        bufp->chgBit(oldp+3960,(((~ (IData)(vlSelf->DotControl__DOT___24462___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02732_))));
        bufp->chgBit(oldp+3961,(vlSelf->DotControl__DOT___24512___DOT___2_));
        bufp->chgBit(oldp+3962,(vlSelf->DotControl__DOT___24513___DOT___1_));
        bufp->chgBit(oldp+3963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24440___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24447___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24448___DOT___2_)))))));
        bufp->chgBit(oldp+3964,(((IData)(vlSelf->DotControl__DOT___02501_) 
                                 & (IData)(vlSelf->DotControl__DOT___02506_))));
        bufp->chgBit(oldp+3965,((((IData)(vlSelf->DotControl__DOT___02501_) 
                                  & (IData)(vlSelf->DotControl__DOT___02506_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02507_))));
        bufp->chgBit(oldp+3966,(((~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                      & (IData)(vlSelf->DotControl__DOT___02506_)) 
                                     & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                 & (IData)(vlSelf->DotControl__DOT___02510_))));
        bufp->chgBit(oldp+3967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                               & (IData)(vlSelf->DotControl__DOT___02506_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                          & (IData)(vlSelf->DotControl__DOT___02510_))))));
        bufp->chgBit(oldp+3968,(vlSelf->DotControl__DOT___24518___DOT___1_));
        bufp->chgBit(oldp+3969,(vlSelf->DotControl__DOT___24521___DOT___1_));
        bufp->chgBit(oldp+3970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_))))));
        bufp->chgBit(oldp+3971,(vlSelf->DotControl__DOT___24522___DOT___1_));
        bufp->chgBit(oldp+3972,(((~ (IData)(vlSelf->DotControl__DOT___24513___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02800_))));
        bufp->chgBit(oldp+3973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24513___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02800_)))));
        bufp->chgBit(oldp+3974,(vlSelf->DotControl__DOT___24527___DOT___1_));
        bufp->chgBit(oldp+3975,(((~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24528___DOT___0_))));
        bufp->chgBit(oldp+3976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_))))));
        bufp->chgBit(oldp+3977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_))))));
        bufp->chgBit(oldp+3978,(vlSelf->DotControl__DOT___24529___DOT___3_));
        bufp->chgBit(oldp+3979,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24529___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02805_)))));
        bufp->chgBit(oldp+3980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24527___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02805_)))));
        bufp->chgBit(oldp+3981,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24529___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24527___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02805_))))));
        bufp->chgBit(oldp+3982,(vlSelf->DotControl__DOT___24534___DOT___1_));
        bufp->chgBit(oldp+3983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24512___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24534___DOT___1_))))));
        bufp->chgBit(oldp+3984,(vlSelf->DotControl__DOT___24537___DOT___1_));
        bufp->chgBit(oldp+3985,(vlSelf->DotControl__DOT___24538___DOT___1_));
        bufp->chgBit(oldp+3986,(vlSelf->DotControl__DOT___24540___DOT___1_));
        bufp->chgBit(oldp+3987,(vlSelf->DotControl__DOT___24539___DOT___2_));
        bufp->chgBit(oldp+3988,(vlSelf->DotControl__DOT___24541___DOT___1_));
        bufp->chgBit(oldp+3989,(vlSelf->DotControl__DOT___24542___DOT___1_));
        bufp->chgBit(oldp+3990,(vlSelf->DotControl__DOT___24543___DOT___1_));
        bufp->chgBit(oldp+3991,(vlSelf->DotControl__DOT___24545___DOT___1_));
        bufp->chgBit(oldp+3992,(vlSelf->DotControl__DOT___24546___DOT___1_));
        bufp->chgBit(oldp+3993,(vlSelf->DotControl__DOT___24547___DOT___2_));
        bufp->chgBit(oldp+3994,(vlSelf->DotControl__DOT___24548___DOT___1_));
        bufp->chgBit(oldp+3995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24498___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24422___DOT___1_))))));
        bufp->chgBit(oldp+3996,(vlSelf->DotControl__DOT___24549___DOT___2_));
        bufp->chgBit(oldp+3997,(((~ (IData)(vlSelf->DotControl__DOT___24495___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02765_))));
        bufp->chgBit(oldp+3998,(vlSelf->DotControl__DOT___24550___DOT___2_));
        bufp->chgBit(oldp+3999,(vlSelf->DotControl__DOT___24551___DOT___1_));
        bufp->chgBit(oldp+4000,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24473___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24480___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24481___DOT___2_)))))));
        bufp->chgBit(oldp+4001,(((IData)(vlSelf->DotControl__DOT___02517_) 
                                 & (IData)(vlSelf->DotControl__DOT___02522_))));
        bufp->chgBit(oldp+4002,((((IData)(vlSelf->DotControl__DOT___02517_) 
                                  & (IData)(vlSelf->DotControl__DOT___02522_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02523_))));
        bufp->chgBit(oldp+4003,(((~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                      & (IData)(vlSelf->DotControl__DOT___02522_)) 
                                     & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                 & (IData)(vlSelf->DotControl__DOT___02526_))));
        bufp->chgBit(oldp+4004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                       | ((~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                               & (IData)(vlSelf->DotControl__DOT___02522_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                          & (IData)(vlSelf->DotControl__DOT___02526_))))));
        bufp->chgBit(oldp+4005,(vlSelf->DotControl__DOT___24556___DOT___1_));
        bufp->chgBit(oldp+4006,(vlSelf->DotControl__DOT___24559___DOT___1_));
        bufp->chgBit(oldp+4007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24477___DOT___1_))))));
        bufp->chgBit(oldp+4008,(vlSelf->DotControl__DOT___24560___DOT___1_));
        bufp->chgBit(oldp+4009,(((~ (IData)(vlSelf->DotControl__DOT___24551___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02838_))));
        bufp->chgBit(oldp+4010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24551___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02838_)))));
        bufp->chgBit(oldp+4011,(vlSelf->DotControl__DOT___24565___DOT___1_));
        bufp->chgBit(oldp+4012,(((~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24566___DOT___0_))));
        bufp->chgBit(oldp+4013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_))))));
        bufp->chgBit(oldp+4014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_))))));
        bufp->chgBit(oldp+4015,(vlSelf->DotControl__DOT___24567___DOT___3_));
        bufp->chgBit(oldp+4016,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24567___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02843_)))));
        bufp->chgBit(oldp+4017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24565___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02843_)))));
        bufp->chgBit(oldp+4018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24567___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24565___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02843_))))));
        bufp->chgBit(oldp+4019,(vlSelf->DotControl__DOT___24572___DOT___1_));
        bufp->chgBit(oldp+4020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24550___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24572___DOT___1_))))));
        bufp->chgBit(oldp+4021,(vlSelf->DotControl__DOT___24575___DOT___1_));
        bufp->chgBit(oldp+4022,(vlSelf->DotControl__DOT___24576___DOT___1_));
        bufp->chgBit(oldp+4023,(vlSelf->DotControl__DOT___24578___DOT___1_));
        bufp->chgBit(oldp+4024,(vlSelf->DotControl__DOT___24577___DOT___2_));
        bufp->chgBit(oldp+4025,(vlSelf->DotControl__DOT___24579___DOT___1_));
        bufp->chgBit(oldp+4026,(vlSelf->DotControl__DOT___24580___DOT___1_));
        bufp->chgBit(oldp+4027,(vlSelf->DotControl__DOT___24581___DOT___1_));
        bufp->chgBit(oldp+4028,(vlSelf->DotControl__DOT___24583___DOT___1_));
        bufp->chgBit(oldp+4029,(vlSelf->DotControl__DOT___24584___DOT___1_));
        bufp->chgBit(oldp+4030,(vlSelf->DotControl__DOT___24585___DOT___1_));
        bufp->chgBit(oldp+4031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02864_)))));
        bufp->chgBit(oldp+4032,(((~ (IData)(vlSelf->DotControl__DOT___24548___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02863_))));
        bufp->chgBit(oldp+4033,(vlSelf->DotControl__DOT___24592___DOT___2_));
        bufp->chgBit(oldp+4034,(((~ (IData)(vlSelf->DotControl__DOT___24541___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02813_))));
        bufp->chgBit(oldp+4035,(vlSelf->DotControl__DOT___24593___DOT___2_));
        bufp->chgBit(oldp+4036,(vlSelf->DotControl__DOT___24594___DOT___1_));
        bufp->chgBit(oldp+4037,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24513___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___02800_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02810_)))));
        bufp->chgBit(oldp+4038,(((~ (IData)(vlSelf->DotControl__DOT___24522___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02791_))));
        bufp->chgBit(oldp+4039,(vlSelf->DotControl__DOT___24595___DOT___2_));
        bufp->chgBit(oldp+4040,(vlSelf->DotControl__DOT___24596___DOT___1_));
    }
}
