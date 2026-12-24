// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_0(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void VDotControl___024root__trace_chg_0_sub_1(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void VDotControl___024root__trace_chg_0_sub_2(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void VDotControl___024root__trace_chg_0_sub_3(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void VDotControl___024root__trace_chg_0_sub_4(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void VDotControl___024root__trace_chg_0_sub_5(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void VDotControl___024root__trace_chg_0_sub_6(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void VDotControl___024root__trace_chg_0_sub_7(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void VDotControl___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0\n"); );
    
    VDotControl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDotControl___024root*>(voidSelf);
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    
    VDotControl___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
    VDotControl___024root__trace_chg_0_sub_1((&vlSymsp->TOP), bufp);
    VDotControl___024root__trace_chg_0_sub_2((&vlSymsp->TOP), bufp);
    VDotControl___024root__trace_chg_0_sub_3((&vlSymsp->TOP), bufp);
    VDotControl___024root__trace_chg_0_sub_4((&vlSymsp->TOP), bufp);
    VDotControl___024root__trace_chg_0_sub_5((&vlSymsp->TOP), bufp);
    VDotControl___024root__trace_chg_0_sub_6((&vlSymsp->TOP), bufp);
    VDotControl___024root__trace_chg_0_sub_7((&vlSymsp->TOP), bufp);
}

void VDotControl___024root__trace_chg_0_sub_0(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_0\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelf->DotControl__DOT___00459_));
        bufp->chgBit(oldp+1,((1U & (~ (IData)(vlSelf->DotControl__DOT___00459_)))));
        bufp->chgBit(oldp+2,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22053___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___13148_))))));
        bufp->chgBit(oldp+3,(vlSelf->DotControl__DOT___00462_));
        bufp->chgBit(oldp+4,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13056_) 
                                       & (IData)(vlSelf->DotControl__DOT___00462_))))));
        bufp->chgBit(oldp+5,((1U & (~ (IData)(vlSelf->DotControl__DOT___22154___DOT___1_)))));
        bufp->chgBit(oldp+6,((1U & (~ (IData)(vlSelf->DotControl__DOT___22155___DOT___1_)))));
        bufp->chgBit(oldp+7,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22109___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22154___DOT___1_)))))));
        bufp->chgBit(oldp+8,((1U & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))));
        bufp->chgBit(oldp+9,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___13064_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22157___DOT___1_)))))));
        bufp->chgBit(oldp+10,((1U & (~ (IData)(vlSelf->DotControl__DOT___22159___DOT___1_)))));
        bufp->chgBit(oldp+11,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22155___DOT___1_)) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22109___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___22154___DOT___1_)))) 
                                           & (IData)(vlSelf->DotControl__DOT___13064_)))))));
        bufp->chgBit(oldp+12,(vlSelf->DotControl__DOT___00473_));
        bufp->chgBit(oldp+13,((1U & (~ (IData)(vlSelf->DotControl__DOT___22165___DOT___2_)))));
        bufp->chgBit(oldp+14,((1U & (~ (IData)(vlSelf->DotControl__DOT___22166___DOT___1_)))));
        bufp->chgBit(oldp+15,((1U & (~ (IData)(vlSelf->DotControl__DOT___22167___DOT___2_)))));
        bufp->chgBit(oldp+16,((1U & (~ (IData)(vlSelf->DotControl__DOT___22168___DOT___1_)))));
        bufp->chgBit(oldp+17,((1U & (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___1_)))));
        bufp->chgBit(oldp+18,(vlSelf->DotControl__DOT___00479_));
        bufp->chgBit(oldp+19,((1U & (~ (IData)(vlSelf->DotControl__DOT___00479_)))));
        bufp->chgBit(oldp+20,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13069_) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___12664_))))))));
        bufp->chgBit(oldp+21,(vlSelf->DotControl__DOT___00482_));
        bufp->chgBit(oldp+22,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22169___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___00482_))))));
        bufp->chgBit(oldp+23,(vlSelf->DotControl__DOT___00484_));
        bufp->chgBit(oldp+24,(((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___00484_))));
        bufp->chgBit(oldp+25,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___00484_)))));
        bufp->chgBit(oldp+26,((1U ^ ((IData)(vlSelf->DotControl__DOT___22168___DOT___1_) 
                                     ^ (IData)(vlSelf->DotControl__DOT___00484_)))));
        bufp->chgBit(oldp+27,((1U & (~ (IData)(vlSelf->DotControl__DOT___00489_)))));
        bufp->chgBit(oldp+28,(vlSelf->DotControl__DOT___00489_));
        bufp->chgBit(oldp+29,((1U & (~ (IData)(vlSelf->DotControl__DOT___22181___DOT___2_)))));
        bufp->chgBit(oldp+30,((1U & (~ (IData)(vlSelf->DotControl__DOT___22182___DOT___2_)))));
        bufp->chgBit(oldp+31,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22181___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___22182___DOT___2_)))))));
        bufp->chgBit(oldp+32,(vlSelf->DotControl__DOT___00493_));
        bufp->chgBit(oldp+33,((1U & (~ (IData)(vlSelf->DotControl__DOT___22185___DOT___1_)))));
        bufp->chgBit(oldp+34,((1U & (~ (IData)(vlSelf->DotControl__DOT___22186___DOT___1_)))));
        bufp->chgBit(oldp+35,(vlSelf->DotControl__DOT___00496_));
        bufp->chgBit(oldp+36,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___22186___DOT___1_))))));
        bufp->chgBit(oldp+37,(vlSelf->DotControl__DOT___00498_));
        bufp->chgBit(oldp+38,((1U & (~ (IData)(vlSelf->DotControl__DOT___22190___DOT___1_)))));
        bufp->chgBit(oldp+39,((1U & (~ (IData)(vlSelf->DotControl__DOT___22191___DOT___1_)))));
        bufp->chgBit(oldp+40,(vlSelf->DotControl__DOT___00501_));
        bufp->chgBit(oldp+41,((1U & (~ (IData)(vlSelf->DotControl__DOT___00501_)))));
        bufp->chgBit(oldp+42,((1U & (~ (IData)(vlSelf->DotControl__DOT___22194___DOT___1_)))));
        bufp->chgBit(oldp+43,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22194___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___13089_))))));
        bufp->chgBit(oldp+44,((1U & (~ (IData)(vlSelf->DotControl__DOT___22196___DOT___1_)))));
        bufp->chgBit(oldp+45,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22190___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22196___DOT___1_)))))));
        bufp->chgBit(oldp+46,(vlSelf->DotControl__DOT___00507_));
        bufp->chgBit(oldp+47,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13091_) 
                                        & (IData)(vlSelf->DotControl__DOT___00507_))))));
        bufp->chgBit(oldp+48,((1U & (~ (IData)(vlSelf->DotControl__DOT___00510_)))));
        bufp->chgBit(oldp+49,(vlSelf->DotControl__DOT___00510_));
        bufp->chgBit(oldp+50,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00510_) 
                                        & (IData)(vlSelf->DotControl__DOT___00498_))))));
        bufp->chgBit(oldp+51,(vlSelf->DotControl__DOT___00512_));
        bufp->chgBit(oldp+52,((1U & (~ (IData)(vlSelf->DotControl__DOT___00512_)))));
        bufp->chgBit(oldp+53,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22166___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___00512_)))))));
        bufp->chgBit(oldp+54,((1U & (~ (IData)(vlSelf->DotControl__DOT___22206___DOT___1_)))));
        bufp->chgBit(oldp+55,(vlSelf->DotControl__DOT___00516_));
        bufp->chgBit(oldp+56,((1U & (~ (IData)(vlSelf->DotControl__DOT___22208___DOT___1_)))));
        bufp->chgBit(oldp+57,((1U & (~ (IData)(vlSelf->DotControl__DOT___22209___DOT___1_)))));
        bufp->chgBit(oldp+58,((1U & (~ (IData)(vlSelf->DotControl__DOT___22210___DOT___2_)))));
        bufp->chgBit(oldp+59,((1U & (~ (IData)(vlSelf->DotControl__DOT___22211___DOT___1_)))));
        bufp->chgBit(oldp+60,((1U & (~ (IData)(vlSelf->DotControl__DOT___22212___DOT___1_)))));
        bufp->chgBit(oldp+61,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22211___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___13105_))))));
        bufp->chgBit(oldp+62,((1U & (~ (IData)(vlSelf->DotControl__DOT___22214___DOT___3_)))));
        bufp->chgBit(oldp+63,((1U & (~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_)))));
        bufp->chgBit(oldp+64,((1U & (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)))));
        bufp->chgBit(oldp+65,((1U & (~ (IData)(vlSelf->DotControl__DOT___22217___DOT___1_)))));
        bufp->chgBit(oldp+66,((1U & (~ (IData)(vlSelf->DotControl__DOT___22218___DOT___2_)))));
        bufp->chgBit(oldp+67,((1U & (~ (IData)(vlSelf->DotControl__DOT___22219___DOT___1_)))));
        bufp->chgBit(oldp+68,((1U & (~ (IData)(vlSelf->DotControl__DOT___22220___DOT___1_)))));
        bufp->chgBit(oldp+69,(vlSelf->DotControl__DOT___00530_));
        bufp->chgBit(oldp+70,((1U & (~ (IData)(vlSelf->DotControl__DOT___00530_)))));
        bufp->chgBit(oldp+71,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13114_) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___12681_))))))));
        bufp->chgBit(oldp+72,(vlSelf->DotControl__DOT___00533_));
        bufp->chgBit(oldp+73,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22220___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___00533_))))));
        bufp->chgBit(oldp+74,(vlSelf->DotControl__DOT___00535_));
        bufp->chgBit(oldp+75,(((~ (IData)(vlSelf->DotControl__DOT___22219___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___00535_))));
        bufp->chgBit(oldp+76,(vlSelf->DotControl__DOT___00537_));
        bufp->chgBit(oldp+77,((1U & (~ (IData)(vlSelf->DotControl__DOT___22229___DOT___1_)))));
        bufp->chgBit(oldp+78,((1U & (~ (IData)(vlSelf->DotControl__DOT___22230___DOT___2_)))));
        bufp->chgBit(oldp+79,((1U & (~ (IData)(vlSelf->DotControl__DOT___22231___DOT___2_)))));
        bufp->chgBit(oldp+80,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22230___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___22231___DOT___2_))))));
        bufp->chgBit(oldp+81,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22230___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___22231___DOT___2_))))));
        bufp->chgBit(oldp+82,(((IData)(vlSelf->DotControl__DOT___22230___DOT___2_) 
                               ^ (IData)(vlSelf->DotControl__DOT___22231___DOT___2_))));
        bufp->chgBit(oldp+83,((1U & (~ (IData)(vlSelf->DotControl__DOT___22235___DOT___1_)))));
        bufp->chgBit(oldp+84,((1U & (~ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_)))));
        bufp->chgBit(oldp+85,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22218___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_))))));
        bufp->chgBit(oldp+86,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22218___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_))))));
        bufp->chgBit(oldp+87,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22218___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_))))));
        bufp->chgBit(oldp+88,((1U & (~ (IData)(vlSelf->DotControl__DOT___22240___DOT___1_)))));
        bufp->chgBit(oldp+89,((1U & (~ (IData)(vlSelf->DotControl__DOT___22241___DOT___1_)))));
        bufp->chgBit(oldp+90,((1U & (~ (IData)(vlSelf->DotControl__DOT___00552_)))));
        bufp->chgBit(oldp+91,(vlSelf->DotControl__DOT___00552_));
        bufp->chgBit(oldp+92,(vlSelf->DotControl__DOT___00553_));
        bufp->chgBit(oldp+93,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13137_) 
                                        & (IData)(vlSelf->DotControl__DOT___00553_))))));
        bufp->chgBit(oldp+94,((1U & (~ (IData)(vlSelf->DotControl__DOT___22246___DOT___1_)))));
        bufp->chgBit(oldp+95,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22240___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___22246___DOT___1_))))));
        bufp->chgBit(oldp+96,((1U & (~ (IData)(vlSelf->DotControl__DOT___22248___DOT___1_)))));
        bufp->chgBit(oldp+97,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22248___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___22139___DOT___1_))))));
        bufp->chgBit(oldp+98,(vlSelf->DotControl__DOT___00559_));
        bufp->chgBit(oldp+99,((1U & (~ (IData)(vlSelf->DotControl__DOT___00561_)))));
        bufp->chgBit(oldp+100,(vlSelf->DotControl__DOT___00561_));
        bufp->chgBit(oldp+101,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22217___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00561_))))));
        bufp->chgBit(oldp+102,((1U & (~ (IData)(vlSelf->DotControl__DOT___22254___DOT___1_)))));
        bufp->chgBit(oldp+103,(vlSelf->DotControl__DOT___00564_));
        bufp->chgBit(oldp+104,((1U & (~ (IData)(vlSelf->DotControl__DOT___22256___DOT___1_)))));
        bufp->chgBit(oldp+105,((1U & (~ (IData)(vlSelf->DotControl__DOT___22257___DOT___1_)))));
        bufp->chgBit(oldp+106,((1U & (~ (IData)(vlSelf->DotControl__DOT___22258___DOT___2_)))));
        bufp->chgBit(oldp+107,(vlSelf->DotControl__DOT___00568_));
        bufp->chgBit(oldp+108,(vlSelf->DotControl__DOT___00569_));
        bufp->chgBit(oldp+109,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00459_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___00568_))))));
        bufp->chgBit(oldp+110,(vlSelf->DotControl__DOT___00571_));
        bufp->chgBit(oldp+111,((1U & (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_)))));
        bufp->chgBit(oldp+112,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_)))))));
        bufp->chgBit(oldp+113,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_)))))));
        bufp->chgBit(oldp+114,(vlSelf->DotControl__DOT___00575_));
        bufp->chgBit(oldp+115,(((IData)(vlSelf->DotControl__DOT___00473_) 
                                & (IData)(vlSelf->DotControl__DOT___00575_))));
        bufp->chgBit(oldp+116,((1U & (~ (IData)(vlSelf->DotControl__DOT___22270___DOT___1_)))));
        bufp->chgBit(oldp+117,((1U & (~ (IData)(vlSelf->DotControl__DOT___22271___DOT___1_)))));
        bufp->chgBit(oldp+118,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00496_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___00510_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___2_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___22186___DOT___1_)))))))));
        bufp->chgBit(oldp+119,((1U & (~ (IData)(vlSelf->DotControl__DOT___22273___DOT___2_)))));
        bufp->chgBit(oldp+120,((1U & (~ (IData)(vlSelf->DotControl__DOT___22274___DOT___1_)))));
        bufp->chgBit(oldp+121,((1U & (~ (IData)(vlSelf->DotControl__DOT___22275___DOT___1_)))));
        bufp->chgBit(oldp+122,(vlSelf->DotControl__DOT___00584_));
        bufp->chgBit(oldp+123,((1U & (~ (IData)(vlSelf->DotControl__DOT___22277___DOT___1_)))));
        bufp->chgBit(oldp+124,((1U & (~ (IData)(vlSelf->DotControl__DOT___22278___DOT___1_)))));
        bufp->chgBit(oldp+125,((1U & (~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_)))));
        bufp->chgBit(oldp+126,((1U & (~ (IData)(vlSelf->DotControl__DOT___22280___DOT___2_)))));
        bufp->chgBit(oldp+127,(vlSelf->DotControl__DOT___00589_));
        bufp->chgBit(oldp+128,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22278___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___00589_))))));
        bufp->chgBit(oldp+129,((1U & (~ (IData)(vlSelf->DotControl__DOT___22283___DOT___1_)))));
        bufp->chgBit(oldp+130,(vlSelf->DotControl__DOT___00592_));
        bufp->chgBit(oldp+131,((1U & (~ (IData)(vlSelf->DotControl__DOT___00592_)))));
        bufp->chgBit(oldp+132,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22273___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___00592_)))))));
        bufp->chgBit(oldp+133,(vlSelf->DotControl__DOT___00595_));
        bufp->chgBit(oldp+134,((1U & (~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)))));
        bufp->chgBit(oldp+135,((1U & (~ (IData)(vlSelf->DotControl__DOT___22289___DOT___2_)))));
        bufp->chgBit(oldp+136,((1U & (~ (IData)(vlSelf->DotControl__DOT___22290___DOT___1_)))));
        bufp->chgBit(oldp+137,((1U & (~ (IData)(vlSelf->DotControl__DOT___00600_)))));
        bufp->chgBit(oldp+138,(vlSelf->DotControl__DOT___00600_));
        bufp->chgBit(oldp+139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22290___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___00600_))))));
        bufp->chgBit(oldp+140,(vlSelf->DotControl__DOT___00602_));
        bufp->chgBit(oldp+141,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00501_) 
                                         & (IData)(vlSelf->DotControl__DOT___00602_))))));
        bufp->chgBit(oldp+142,((1U & (~ (IData)(vlSelf->DotControl__DOT___00605_)))));
        bufp->chgBit(oldp+143,(vlSelf->DotControl__DOT___00605_));
        bufp->chgBit(oldp+144,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22289___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00605_))))));
        bufp->chgBit(oldp+145,((1U & (~ (IData)(vlSelf->DotControl__DOT___22299___DOT___1_)))));
        bufp->chgBit(oldp+146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22299___DOT___1_))))));
        bufp->chgBit(oldp+147,((1U & (~ (IData)(vlSelf->DotControl__DOT___22301___DOT___1_)))));
        bufp->chgBit(oldp+148,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22301___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00595_))))));
        bufp->chgBit(oldp+149,((1U & (~ (IData)(vlSelf->DotControl__DOT___22303___DOT___1_)))));
        bufp->chgBit(oldp+150,((1U & (~ (IData)(vlSelf->DotControl__DOT___22304___DOT___2_)))));
        bufp->chgBit(oldp+151,(vlSelf->DotControl__DOT___00613_));
        bufp->chgBit(oldp+152,((1U & (~ (IData)(vlSelf->DotControl__DOT___22306___DOT___1_)))));
        bufp->chgBit(oldp+153,((1U & (~ (IData)(vlSelf->DotControl__DOT___22307___DOT___1_)))));
        bufp->chgBit(oldp+154,((1U & (~ (IData)(vlSelf->DotControl__DOT___22308___DOT___1_)))));
        bufp->chgBit(oldp+155,((1U & (~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_)))));
        bufp->chgBit(oldp+156,(vlSelf->DotControl__DOT___00618_));
        bufp->chgBit(oldp+157,((1U & (~ (IData)(vlSelf->DotControl__DOT___22311___DOT___1_)))));
        bufp->chgBit(oldp+158,((1U & (~ (IData)(vlSelf->DotControl__DOT___22312___DOT___1_)))));
        bufp->chgBit(oldp+159,((1U & (~ (IData)(vlSelf->DotControl__DOT___22313___DOT___1_)))));
        bufp->chgBit(oldp+160,((1U & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_)))));
        bufp->chgBit(oldp+161,((1U & (~ (IData)(vlSelf->DotControl__DOT___22315___DOT___1_)))));
        bufp->chgBit(oldp+162,((1U & (~ (IData)(vlSelf->DotControl__DOT___22316___DOT___1_)))));
        bufp->chgBit(oldp+163,((1U & (~ (IData)(vlSelf->DotControl__DOT___22317___DOT___2_)))));
        bufp->chgBit(oldp+164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22316___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22214___DOT___3_)))))));
        bufp->chgBit(oldp+165,(vlSelf->DotControl__DOT___00627_));
        bufp->chgBit(oldp+166,((1U & (~ (IData)(vlSelf->DotControl__DOT___22320___DOT___1_)))));
        bufp->chgBit(oldp+167,((1U & (~ (IData)(vlSelf->DotControl__DOT___22321___DOT___1_)))));
        bufp->chgBit(oldp+168,((1U & (~ (IData)(vlSelf->DotControl__DOT___00631_)))));
        bufp->chgBit(oldp+169,(vlSelf->DotControl__DOT___00631_));
        bufp->chgBit(oldp+170,((1U & (~ (IData)(vlSelf->DotControl__DOT___22324___DOT___1_)))));
        bufp->chgBit(oldp+171,((1U & (~ (IData)(vlSelf->DotControl__DOT___22325___DOT___1_)))));
        bufp->chgBit(oldp+172,(vlSelf->DotControl__DOT___00634_));
        bufp->chgBit(oldp+173,((1U & (~ (IData)(vlSelf->DotControl__DOT___22327___DOT___1_)))));
        bufp->chgBit(oldp+174,((1U & (~ (IData)(vlSelf->DotControl__DOT___22328___DOT___1_)))));
        bufp->chgBit(oldp+175,((1U & (~ (IData)(vlSelf->DotControl__DOT___22329___DOT___1_)))));
        bufp->chgBit(oldp+176,((1U & (~ (IData)(vlSelf->DotControl__DOT___22330___DOT___2_)))));
        bufp->chgBit(oldp+177,(vlSelf->DotControl__DOT___00639_));
        bufp->chgBit(oldp+178,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22328___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___00639_))))));
        bufp->chgBit(oldp+179,((1U & (~ (IData)(vlSelf->DotControl__DOT___22333___DOT___1_)))));
        bufp->chgBit(oldp+180,((1U & (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___1_)))));
        bufp->chgBit(oldp+181,(vlSelf->DotControl__DOT___00643_));
        bufp->chgBit(oldp+182,((1U & (~ (IData)(vlSelf->DotControl__DOT___22336___DOT___1_)))));
        bufp->chgBit(oldp+183,((1U & (~ (IData)(vlSelf->DotControl__DOT___22337___DOT___1_)))));
        bufp->chgBit(oldp+184,((1U & (~ (IData)(vlSelf->DotControl__DOT___22338___DOT___1_)))));
        bufp->chgBit(oldp+185,((1U & (~ (IData)(vlSelf->DotControl__DOT___22339___DOT___1_)))));
        bufp->chgBit(oldp+186,((1U & (~ (IData)(vlSelf->DotControl__DOT___22447___DOT___1_)))));
        bufp->chgBit(oldp+187,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22339___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22447___DOT___1_)))))));
        bufp->chgBit(oldp+188,(vlSelf->DotControl__DOT___00650_));
        bufp->chgBit(oldp+189,((1U & (~ (IData)(vlSelf->DotControl__DOT___22343___DOT___1_)))));
        bufp->chgBit(oldp+190,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22338___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22343___DOT___1_)))))));
        bufp->chgBit(oldp+191,((1U & (~ (IData)(vlSelf->DotControl__DOT___00654_)))));
        bufp->chgBit(oldp+192,(vlSelf->DotControl__DOT___00654_));
        bufp->chgBit(oldp+193,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22337___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00654_))))));
        bufp->chgBit(oldp+194,((1U & (~ (IData)(vlSelf->DotControl__DOT___22348___DOT___1_)))));
        bufp->chgBit(oldp+195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22336___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22348___DOT___1_))))));
        bufp->chgBit(oldp+196,(vlSelf->DotControl__DOT___00658_));
        bufp->chgBit(oldp+197,((1U & (~ (IData)(vlSelf->DotControl__DOT___22351___DOT___1_)))));
        bufp->chgBit(oldp+198,((1U & (~ (IData)(vlSelf->DotControl__DOT___00661_)))));
        bufp->chgBit(oldp+199,(vlSelf->DotControl__DOT___00661_));
        bufp->chgBit(oldp+200,((1U & (~ (IData)(vlSelf->DotControl__DOT___22354___DOT___2_)))));
        bufp->chgBit(oldp+201,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22354___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00661_))))));
        bufp->chgBit(oldp+202,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22354___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22351___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___00661_)))))));
        bufp->chgBit(oldp+203,((1U & (~ (IData)(vlSelf->DotControl__DOT___22357___DOT___1_)))));
        bufp->chgBit(oldp+204,((1U & (~ (IData)(vlSelf->DotControl__DOT___22358___DOT___1_)))));
        bufp->chgBit(oldp+205,((1U & (~ (IData)(vlSelf->DotControl__DOT___22359___DOT___1_)))));
        bufp->chgBit(oldp+206,((1U & (~ (IData)(vlSelf->DotControl__DOT___22360___DOT___1_)))));
        bufp->chgBit(oldp+207,(vlSelf->DotControl__DOT___00669_));
        bufp->chgBit(oldp+208,(((~ (IData)(vlSelf->DotControl__DOT___22258___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___00669_))));
        bufp->chgBit(oldp+209,((1U & (~ (IData)(vlSelf->DotControl__DOT___22363___DOT___1_)))));
        bufp->chgBit(oldp+210,((1U & (~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_)))));
        bufp->chgBit(oldp+211,(((~ (IData)(vlSelf->DotControl__DOT___22363___DOT___1_)) 
                                & ((IData)(vlSelf->DotControl__DOT___00569_) 
                                   & (IData)(vlSelf->DotControl__DOT___00571_)))));
        bufp->chgBit(oldp+212,(vlSelf->DotControl__DOT___00674_));
        bufp->chgBit(oldp+213,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00627_) 
                                         | (IData)(vlSelf->DotControl__DOT___00674_))))));
        bufp->chgBit(oldp+214,(vlSelf->DotControl__DOT___00676_));
        bufp->chgBit(oldp+215,(vlSelf->DotControl__DOT___00677_));
        bufp->chgBit(oldp+216,((1U & (~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)))));
        bufp->chgBit(oldp+217,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22304___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_)))))));
        bufp->chgBit(oldp+218,((1U & (~ (IData)(vlSelf->DotControl__DOT___22375___DOT___1_)))));
        bufp->chgBit(oldp+219,(vlSelf->DotControl__DOT___00683_));
        bufp->chgBit(oldp+220,((1U & (~ (IData)(vlSelf->DotControl__DOT___22377___DOT___2_)))));
        bufp->chgBit(oldp+221,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___00479_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22275___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___00482_)))))));
        bufp->chgBit(oldp+222,(vlSelf->DotControl__DOT___00686_));
        bufp->chgBit(oldp+223,((1U & (~ (IData)(vlSelf->DotControl__DOT___22380___DOT___1_)))));
        bufp->chgBit(oldp+224,((1U & (~ (IData)(vlSelf->DotControl__DOT___22381___DOT___1_)))));
        bufp->chgBit(oldp+225,((1U & (~ (IData)(vlSelf->DotControl__DOT___22382___DOT___1_)))));
        bufp->chgBit(oldp+226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22381___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22382___DOT___1_))))));
        bufp->chgBit(oldp+227,((1U & (~ (IData)(vlSelf->DotControl__DOT___22384___DOT___1_)))));
        bufp->chgBit(oldp+228,(vlSelf->DotControl__DOT___00692_));
        bufp->chgBit(oldp+229,((1U & (~ (IData)(vlSelf->DotControl__DOT___22386___DOT___1_)))));
        bufp->chgBit(oldp+230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22377___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22386___DOT___1_))))));
        bufp->chgBit(oldp+231,(vlSelf->DotControl__DOT___00695_));
        bufp->chgBit(oldp+232,((1U & (~ (IData)(vlSelf->DotControl__DOT___22399___DOT___1_)))));
        bufp->chgBit(oldp+233,((1U & (~ (IData)(vlSelf->DotControl__DOT___22390___DOT___1_)))));
        bufp->chgBit(oldp+234,((1U & (~ (IData)(vlSelf->DotControl__DOT___22391___DOT___1_)))));
        bufp->chgBit(oldp+235,((1U & (~ (IData)(vlSelf->DotControl__DOT___00700_)))));
        bufp->chgBit(oldp+236,(vlSelf->DotControl__DOT___00700_));
        bufp->chgBit(oldp+237,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22391___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___00700_)))))));
        bufp->chgBit(oldp+238,((1U & (~ (IData)(vlSelf->DotControl__DOT___22395___DOT___1_)))));
        bufp->chgBit(oldp+239,((1U & (~ (IData)(vlSelf->DotControl__DOT___22396___DOT___1_)))));
        bufp->chgBit(oldp+240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22390___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22396___DOT___1_))))));
        bufp->chgBit(oldp+241,((1U & (~ (IData)(vlSelf->DotControl__DOT___22398___DOT___1_)))));
        bufp->chgBit(oldp+242,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22398___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___22399___DOT___1_))))));
        bufp->chgBit(oldp+243,(vlSelf->DotControl__DOT___00707_));
        bufp->chgBit(oldp+244,((1U & (~ (IData)(vlSelf->DotControl__DOT___00707_)))));
        bufp->chgBit(oldp+245,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___00707_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00695_))))));
        bufp->chgBit(oldp+246,(vlSelf->DotControl__DOT___00710_));
        bufp->chgBit(oldp+247,((1U & (~ (IData)(vlSelf->DotControl__DOT___22404___DOT___1_)))));
        bufp->chgBit(oldp+248,((1U & (~ (IData)(vlSelf->DotControl__DOT___22405___DOT___1_)))));
        bufp->chgBit(oldp+249,((1U & (~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_)))));
        bufp->chgBit(oldp+250,((1U & (~ (IData)(vlSelf->DotControl__DOT___00715_)))));
        bufp->chgBit(oldp+251,(vlSelf->DotControl__DOT___00715_));
        bufp->chgBit(oldp+252,((1U & (~ (IData)(vlSelf->DotControl__DOT___22409___DOT___1_)))));
        bufp->chgBit(oldp+253,((1U & ((~ (IData)(vlSelf->DotControl__DOT___00715_)) 
                                      | (IData)(vlSelf->DotControl__DOT___22409___DOT___2_)))));
        bufp->chgBit(oldp+254,((1U & (~ (IData)(vlSelf->DotControl__DOT___22411___DOT___1_)))));
        bufp->chgBit(oldp+255,((1U & (~ (IData)(vlSelf->DotControl__DOT___22412___DOT___1_)))));
        bufp->chgBit(oldp+256,(vlSelf->DotControl__DOT___00720_));
        bufp->chgBit(oldp+257,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00720_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22304___DOT___2_))))))));
        bufp->chgBit(oldp+258,(vlSelf->DotControl__DOT___00722_));
        bufp->chgBit(oldp+259,((1U & (~ (IData)(vlSelf->DotControl__DOT___22416___DOT___1_)))));
        bufp->chgBit(oldp+260,((1U & (~ (IData)(vlSelf->DotControl__DOT___00725_)))));
        bufp->chgBit(oldp+261,(vlSelf->DotControl__DOT___00725_));
        bufp->chgBit(oldp+262,(vlSelf->DotControl__DOT___00726_));
        bufp->chgBit(oldp+263,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22313___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00726_))))));
        bufp->chgBit(oldp+264,(vlSelf->DotControl__DOT___00728_));
        bufp->chgBit(oldp+265,((1U & (~ (IData)(vlSelf->DotControl__DOT___22422___DOT___1_)))));
        bufp->chgBit(oldp+266,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22315___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22317___DOT___2_))) 
                                      | (IData)(vlSelf->DotControl__DOT___00728_)))));
        bufp->chgBit(oldp+267,(vlSelf->DotControl__DOT___00731_));
        bufp->chgBit(oldp+268,((1U & (~ (IData)(vlSelf->DotControl__DOT___22425___DOT___2_)))));
        bufp->chgBit(oldp+269,((1U & (~ (IData)(vlSelf->DotControl__DOT___22426___DOT___2_)))));
        bufp->chgBit(oldp+270,((1U & (~ (IData)(vlSelf->DotControl__DOT___00735_)))));
        bufp->chgBit(oldp+271,(vlSelf->DotControl__DOT___00735_));
        bufp->chgBit(oldp+272,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___00530_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22325___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___00533_)))))));
        bufp->chgBit(oldp+273,(vlSelf->DotControl__DOT___00737_));
        bufp->chgBit(oldp+274,((1U & (~ (IData)(vlSelf->DotControl__DOT___22431___DOT___1_)))));
        bufp->chgBit(oldp+275,((1U & (~ (IData)(vlSelf->DotControl__DOT___22432___DOT___1_)))));
        bufp->chgBit(oldp+276,((1U & (~ (IData)(vlSelf->DotControl__DOT___22433___DOT___1_)))));
        bufp->chgBit(oldp+277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22432___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22433___DOT___1_))))));
        bufp->chgBit(oldp+278,((1U & (~ (IData)(vlSelf->DotControl__DOT___22435___DOT___1_)))));
        bufp->chgBit(oldp+279,(vlSelf->DotControl__DOT___00743_));
        bufp->chgBit(oldp+280,((1U & (~ (IData)(vlSelf->DotControl__DOT___22437___DOT___1_)))));
        bufp->chgBit(oldp+281,((1U & (~ (IData)(vlSelf->DotControl__DOT___22438___DOT___2_)))));
        bufp->chgBit(oldp+282,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22437___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22334___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___00735_)))))));
        bufp->chgBit(oldp+283,((1U & (~ (IData)(vlSelf->DotControl__DOT___22440___DOT___1_)))));
        bufp->chgBit(oldp+284,((1U & (~ (IData)(vlSelf->DotControl__DOT___22441___DOT___2_)))));
        bufp->chgBit(oldp+285,((1U & (~ (IData)(vlSelf->DotControl__DOT___22442___DOT___1_)))));
        bufp->chgBit(oldp+286,((1U & (~ (IData)(vlSelf->DotControl__DOT___22443___DOT___1_)))));
        bufp->chgBit(oldp+287,((1U & (~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_)))));
        bufp->chgBit(oldp+288,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22443___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_)))))));
        bufp->chgBit(oldp+289,(vlSelf->DotControl__DOT___00753_));
        bufp->chgBit(oldp+290,(((IData)(vlSelf->DotControl__DOT___22447___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___00753_))));
        bufp->chgBit(oldp+291,((1U & (~ (IData)(vlSelf->DotControl__DOT___22448___DOT___1_)))));
        bufp->chgBit(oldp+292,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22442___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22448___DOT___1_)))))));
        bufp->chgBit(oldp+293,((1U & (~ (IData)(vlSelf->DotControl__DOT___22450___DOT___1_)))));
        bufp->chgBit(oldp+294,(vlSelf->DotControl__DOT___00758_));
        bufp->chgBit(oldp+295,((1U & (~ (IData)(vlSelf->DotControl__DOT___22452___DOT___1_)))));
        bufp->chgBit(oldp+296,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22426___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22452___DOT___1_)))))));
        bufp->chgBit(oldp+297,(vlSelf->DotControl__DOT___00761_));
        bufp->chgBit(oldp+298,((1U & (~ (IData)(vlSelf->DotControl__DOT___22455___DOT___1_)))));
        bufp->chgBit(oldp+299,((1U & (~ (IData)(vlSelf->DotControl__DOT___22456___DOT___1_)))));
        bufp->chgBit(oldp+300,((1U & (~ (IData)(vlSelf->DotControl__DOT___22457___DOT___1_)))));
        bufp->chgBit(oldp+301,((1U & (~ (IData)(vlSelf->DotControl__DOT___00766_)))));
        bufp->chgBit(oldp+302,(vlSelf->DotControl__DOT___00766_));
        bufp->chgBit(oldp+303,(vlSelf->DotControl__DOT___00767_));
        bufp->chgBit(oldp+304,((1U & (~ (IData)(vlSelf->DotControl__DOT___22461___DOT___1_)))));
        bufp->chgBit(oldp+305,(vlSelf->DotControl__DOT___00769_));
        bufp->chgBit(oldp+306,((1U & (~ (IData)(vlSelf->DotControl__DOT___22463___DOT___1_)))));
        bufp->chgBit(oldp+307,(vlSelf->DotControl__DOT___00771_));
        bufp->chgBit(oldp+308,((1U & (~ (IData)(vlSelf->DotControl__DOT___22465___DOT___1_)))));
        bufp->chgBit(oldp+309,((1U & (~ (IData)(vlSelf->DotControl__DOT___22466___DOT___1_)))));
        bufp->chgBit(oldp+310,(vlSelf->DotControl__DOT___00774_));
        bufp->chgBit(oldp+311,((1U & (~ (IData)(vlSelf->DotControl__DOT___22468___DOT___1_)))));
        bufp->chgBit(oldp+312,(vlSelf->DotControl__DOT___00776_));
        bufp->chgBit(oldp+313,((1U & (~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)))));
        bufp->chgBit(oldp+314,(((IData)(vlSelf->DotControl__DOT___22470___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___00776_))));
        bufp->chgBit(oldp+315,(vlSelf->DotControl__DOT___00779_));
        bufp->chgBit(oldp+316,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00731_) 
                                         & (IData)(vlSelf->DotControl__DOT___00779_))))));
        bufp->chgBit(oldp+317,((1U & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)))));
        bufp->chgBit(oldp+318,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22373___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_))))));
        bufp->chgBit(oldp+319,((1U & (~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)))));
        bufp->chgBit(oldp+320,((1U & (~ (IData)(vlSelf->DotControl__DOT___22479___DOT___1_)))));
        bufp->chgBit(oldp+321,((1U & (~ (IData)(vlSelf->DotControl__DOT___22480___DOT___1_)))));
        bufp->chgBit(oldp+322,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22404___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22412___DOT___1_)))))));
        bufp->chgBit(oldp+323,((1U & (~ (IData)(vlSelf->DotControl__DOT___22482___DOT___2_)))));
        bufp->chgBit(oldp+324,(vlSelf->DotControl__DOT___00789_));
        bufp->chgBit(oldp+325,((1U & (~ (IData)(vlSelf->DotControl__DOT___00791_)))));
        bufp->chgBit(oldp+326,(vlSelf->DotControl__DOT___00791_));
        bufp->chgBit(oldp+327,((1U & (~ (IData)(vlSelf->DotControl__DOT___22486___DOT___1_)))));
        bufp->chgBit(oldp+328,((1U & (~ (IData)(vlSelf->DotControl__DOT___22487___DOT___1_)))));
        bufp->chgBit(oldp+329,(vlSelf->DotControl__DOT___00794_));
        bufp->chgBit(oldp+330,(((IData)(vlSelf->DotControl__DOT___00686_) 
                                & (IData)(vlSelf->DotControl__DOT___00794_))));
        bufp->chgBit(oldp+331,(vlSelf->DotControl__DOT___00796_));
        bufp->chgBit(oldp+332,((1U & (~ (IData)(vlSelf->DotControl__DOT___00796_)))));
        bufp->chgBit(oldp+333,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22482___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___00796_)))))));
        bufp->chgBit(oldp+334,((1U & (~ (IData)(vlSelf->DotControl__DOT___22493___DOT___1_)))));
        bufp->chgBit(oldp+335,((1U & (~ (IData)(vlSelf->DotControl__DOT___22494___DOT___2_)))));
        bufp->chgBit(oldp+336,((1U & (~ (IData)(vlSelf->DotControl__DOT___22495___DOT___1_)))));
        bufp->chgBit(oldp+337,((1U & (~ (IData)(vlSelf->DotControl__DOT___22496___DOT___1_)))));
        bufp->chgBit(oldp+338,((1U & (~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)))));
        bufp->chgBit(oldp+339,(vlSelf->DotControl__DOT___00804_));
        bufp->chgBit(oldp+340,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00700_) 
                                         & (IData)(vlSelf->DotControl__DOT___00804_))))));
        bufp->chgBit(oldp+341,((1U & (~ (IData)(vlSelf->DotControl__DOT___22500___DOT___1_)))));
        bufp->chgBit(oldp+342,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22495___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22500___DOT___1_)))))));
        bufp->chgBit(oldp+343,((1U & (~ (IData)(vlSelf->DotControl__DOT___22502___DOT___1_)))));
        bufp->chgBit(oldp+344,(vlSelf->DotControl__DOT___00809_));
        bufp->chgBit(oldp+345,((1U & (~ (IData)(vlSelf->DotControl__DOT___22504___DOT___1_)))));
        bufp->chgBit(oldp+346,((1U & (~ (IData)(vlSelf->DotControl__DOT___22505___DOT___2_)))));
        bufp->chgBit(oldp+347,(((~ (IData)(vlSelf->DotControl__DOT___22504___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___22506___DOT___1_))));
        bufp->chgBit(oldp+348,(vlSelf->DotControl__DOT___00813_));
        bufp->chgBit(oldp+349,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___00501_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___00600_)))))));
        bufp->chgBit(oldp+350,((1U & (~ (IData)(vlSelf->DotControl__DOT___22509___DOT___1_)))));
        bufp->chgBit(oldp+351,((1U & (~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)))));
        bufp->chgBit(oldp+352,((1U & (~ (IData)(vlSelf->DotControl__DOT___22511___DOT___2_)))));
        bufp->chgBit(oldp+353,(vlSelf->DotControl__DOT___00818_));
        bufp->chgBit(oldp+354,((1U & (~ (IData)(vlSelf->DotControl__DOT___22513___DOT___1_)))));
        bufp->chgBit(oldp+355,(((IData)(vlSelf->DotControl__DOT___22513___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___00818_))));
        bufp->chgBit(oldp+356,((1U & (~ (IData)(vlSelf->DotControl__DOT___22515___DOT___1_)))));
        bufp->chgBit(oldp+357,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22515___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00813_))))));
        bufp->chgBit(oldp+358,(vlSelf->DotControl__DOT___00823_));
        bufp->chgBit(oldp+359,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00823_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22412___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22404___DOT___1_))))))));
        bufp->chgBit(oldp+360,(vlSelf->DotControl__DOT___00825_));
        bufp->chgBit(oldp+361,(vlSelf->DotControl__DOT___00826_));
        bufp->chgBit(oldp+362,((1U & (~ (IData)(vlSelf->DotControl__DOT___22521___DOT___1_)))));
        bufp->chgBit(oldp+363,((1U & (~ (IData)(vlSelf->DotControl__DOT___22522___DOT___1_)))));
        bufp->chgBit(oldp+364,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22522___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00725_))))));
        bufp->chgBit(oldp+365,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22522___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00725_))))));
        bufp->chgBit(oldp+366,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22522___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___00725_))))));
        bufp->chgBit(oldp+367,((1U & (~ (IData)(vlSelf->DotControl__DOT___22526___DOT___1_)))));
        bufp->chgBit(oldp+368,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22468___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)))))));
        bufp->chgBit(oldp+369,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00769_) 
                                         & (IData)(vlSelf->DotControl__DOT___00771_))))));
        bufp->chgBit(oldp+370,((1U & (~ (IData)(vlSelf->DotControl__DOT___22529___DOT___2_)))));
        bufp->chgBit(oldp+371,((1U & (~ (IData)(vlSelf->DotControl__DOT___22530___DOT___2_)))));
        bufp->chgBit(oldp+372,((1U & (~ (IData)(vlSelf->DotControl__DOT___22531___DOT___2_)))));
        bufp->chgBit(oldp+373,(vlSelf->DotControl__DOT___00838_));
        bufp->chgBit(oldp+374,((1U & (~ (IData)(vlSelf->DotControl__DOT___00840_)))));
        bufp->chgBit(oldp+375,(vlSelf->DotControl__DOT___00840_));
        bufp->chgBit(oldp+376,((1U & (~ (IData)(vlSelf->DotControl__DOT___22535___DOT___1_)))));
        bufp->chgBit(oldp+377,((1U & (~ (IData)(vlSelf->DotControl__DOT___22536___DOT___1_)))));
        bufp->chgBit(oldp+378,(vlSelf->DotControl__DOT___00843_));
        bufp->chgBit(oldp+379,((1U & (~ (IData)(vlSelf->DotControl__DOT___22538___DOT___1_)))));
        bufp->chgBit(oldp+380,(vlSelf->DotControl__DOT___00845_));
        bufp->chgBit(oldp+381,((1U & (~ (IData)(vlSelf->DotControl__DOT___00845_)))));
        bufp->chgBit(oldp+382,((1U & (~ (IData)(vlSelf->DotControl__DOT___22541___DOT___1_)))));
        bufp->chgBit(oldp+383,(vlSelf->DotControl__DOT___00848_));
        bufp->chgBit(oldp+384,((1U & (~ (IData)(vlSelf->DotControl__DOT___22543___DOT___1_)))));
        bufp->chgBit(oldp+385,((1U & (~ (IData)(vlSelf->DotControl__DOT___22544___DOT___1_)))));
        bufp->chgBit(oldp+386,((1U & (~ (IData)(vlSelf->DotControl__DOT___22545___DOT___1_)))));
        bufp->chgBit(oldp+387,((1U & (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))));
        bufp->chgBit(oldp+388,(vlSelf->DotControl__DOT___00853_));
        bufp->chgBit(oldp+389,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___00853_))))));
        bufp->chgBit(oldp+390,((1U & (~ (IData)(vlSelf->DotControl__DOT___22549___DOT___1_)))));
        bufp->chgBit(oldp+391,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22544___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22549___DOT___1_)))))));
        bufp->chgBit(oldp+392,((1U & (~ (IData)(vlSelf->DotControl__DOT___22551___DOT___1_)))));
        bufp->chgBit(oldp+393,((1U & (~ (IData)(vlSelf->DotControl__DOT___22552___DOT___1_)))));
        bufp->chgBit(oldp+394,((1U & (~ (IData)(vlSelf->DotControl__DOT___22553___DOT___1_)))));
        bufp->chgBit(oldp+395,((1U & (~ (IData)(vlSelf->DotControl__DOT___22554___DOT___1_)))));
        bufp->chgBit(oldp+396,((1U & (~ (IData)(vlSelf->DotControl__DOT___22555___DOT___1_)))));
        bufp->chgBit(oldp+397,(vlSelf->DotControl__DOT___00862_));
        bufp->chgBit(oldp+398,((1U & (~ (IData)(vlSelf->DotControl__DOT___00862_)))));
        bufp->chgBit(oldp+399,((1U & (~ (IData)(vlSelf->DotControl__DOT___00865_)))));
        bufp->chgBit(oldp+400,(vlSelf->DotControl__DOT___00865_));
        bufp->chgBit(oldp+401,(vlSelf->DotControl__DOT___00866_));
        bufp->chgBit(oldp+402,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13137_) 
                                         & (IData)(vlSelf->DotControl__DOT___00866_))))));
        bufp->chgBit(oldp+403,((1U & (~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)))));
        bufp->chgBit(oldp+404,((1U & (~ (IData)(vlSelf->DotControl__DOT___22563___DOT___2_)))));
        bufp->chgBit(oldp+405,((1U & (~ (IData)(vlSelf->DotControl__DOT___22564___DOT___1_)))));
        bufp->chgBit(oldp+406,((1U & (~ (IData)(vlSelf->DotControl__DOT___22565___DOT___1_)))));
        bufp->chgBit(oldp+407,(vlSelf->DotControl__DOT___00872_));
        bufp->chgBit(oldp+408,((1U & (~ (IData)(vlSelf->DotControl__DOT___22567___DOT___1_)))));
        bufp->chgBit(oldp+409,(vlSelf->DotControl__DOT___00874_));
        bufp->chgBit(oldp+410,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22529___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___00874_)))));
        bufp->chgBit(oldp+411,(vlSelf->DotControl__DOT___00876_));
        bufp->chgBit(oldp+412,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00766_) 
                                         & (IData)(vlSelf->DotControl__DOT___00876_))))));
        bufp->chgBit(oldp+413,((1U & (~ (IData)(vlSelf->DotControl__DOT___22572___DOT___1_)))));
        bufp->chgBit(oldp+414,((1U & (~ (IData)(vlSelf->DotControl__DOT___22573___DOT___2_)))));
        bufp->chgBit(oldp+415,((1U & (~ (IData)(vlSelf->DotControl__DOT___22574___DOT___1_)))));
        bufp->chgBit(oldp+416,((1U & (~ (IData)(vlSelf->DotControl__DOT___22575___DOT___1_)))));
        bufp->chgBit(oldp+417,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22575___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22468___DOT___1_))))))));
        bufp->chgBit(oldp+418,((1U & (~ (IData)(vlSelf->DotControl__DOT___22577___DOT___1_)))));
        bufp->chgBit(oldp+419,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22526___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22577___DOT___1_)))))));
        bufp->chgBit(oldp+420,(vlSelf->DotControl__DOT___00885_));
        bufp->chgBit(oldp+421,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22478___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00885_))))));
        bufp->chgBit(oldp+422,((1U & (~ (IData)(vlSelf->DotControl__DOT___22581___DOT___1_)))));
        bufp->chgBit(oldp+423,(vlSelf->DotControl__DOT___00890_));
        bufp->chgBit(oldp+424,((1U & (~ (IData)(vlSelf->DotControl__DOT___22586___DOT___2_)))));
        bufp->chgBit(oldp+425,((1U & (~ (IData)(vlSelf->DotControl__DOT___22587___DOT___1_)))));
        bufp->chgBit(oldp+426,((1U & (~ (IData)(vlSelf->DotControl__DOT___22588___DOT___1_)))));
        bufp->chgBit(oldp+427,((1U & (~ (IData)(vlSelf->DotControl__DOT___22589___DOT___2_)))));
        bufp->chgBit(oldp+428,(vlSelf->DotControl__DOT___00895_));
        bufp->chgBit(oldp+429,((1U & (~ (IData)(vlSelf->DotControl__DOT___22591___DOT___1_)))));
        bufp->chgBit(oldp+430,((1U & (~ (IData)(vlSelf->DotControl__DOT___22592___DOT___1_)))));
        bufp->chgBit(oldp+431,(vlSelf->DotControl__DOT___00898_));
        bufp->chgBit(oldp+432,((1U & (~ (IData)(vlSelf->DotControl__DOT___00898_)))));
        bufp->chgBit(oldp+433,((1U & (~ (IData)(vlSelf->DotControl__DOT___22595___DOT___1_)))));
        bufp->chgBit(oldp+434,((1U & (~ (IData)(vlSelf->DotControl__DOT___22596___DOT___1_)))));
        bufp->chgBit(oldp+435,((1U & (~ (IData)(vlSelf->DotControl__DOT___22597___DOT___2_)))));
        bufp->chgBit(oldp+436,((1U & (~ (IData)(vlSelf->DotControl__DOT___22598___DOT___1_)))));
        bufp->chgBit(oldp+437,((1U & (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))));
        bufp->chgBit(oldp+438,(vlSelf->DotControl__DOT___00905_));
        bufp->chgBit(oldp+439,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22497___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___00905_))))));
        bufp->chgBit(oldp+440,(vlSelf->DotControl__DOT___00907_));
        bufp->chgBit(oldp+441,(vlSelf->DotControl__DOT___00908_));
        bufp->chgBit(oldp+442,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22596___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00908_))))));
        bufp->chgBit(oldp+443,((1U & (~ (IData)(vlSelf->DotControl__DOT___22605___DOT___1_)))));
        bufp->chgBit(oldp+444,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22595___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22605___DOT___1_)))))));
        bufp->chgBit(oldp+445,((1U & (~ (IData)(vlSelf->DotControl__DOT___22607___DOT___1_)))));
        bufp->chgBit(oldp+446,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22589___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22607___DOT___1_)))))));
        bufp->chgBit(oldp+447,(vlSelf->DotControl__DOT___00914_));
        bufp->chgBit(oldp+448,((1U & (~ (IData)(vlSelf->DotControl__DOT___22610___DOT___1_)))));
        bufp->chgBit(oldp+449,((1U & (~ (IData)(vlSelf->DotControl__DOT___22611___DOT___2_)))));
        bufp->chgBit(oldp+450,(vlSelf->DotControl__DOT___00917_));
        bufp->chgBit(oldp+451,((1U & (~ ((IData)(vlSelf->DotControl__DOT___00501_) 
                                         & (IData)(vlSelf->DotControl__DOT___00917_))))));
        bufp->chgBit(oldp+452,((1U & (~ (IData)(vlSelf->DotControl__DOT___00920_)))));
        bufp->chgBit(oldp+453,(vlSelf->DotControl__DOT___00920_));
        bufp->chgBit(oldp+454,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22611___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00920_))))));
        bufp->chgBit(oldp+455,((1U & (~ (IData)(vlSelf->DotControl__DOT___22617___DOT___1_)))));
        bufp->chgBit(oldp+456,((1U & (~ (IData)(vlSelf->DotControl__DOT___22618___DOT___1_)))));
        bufp->chgBit(oldp+457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22610___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22618___DOT___1_))))));
        bufp->chgBit(oldp+458,((1U & (~ (IData)(vlSelf->DotControl__DOT___22620___DOT___1_)))));
        bufp->chgBit(oldp+459,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22620___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___22511___DOT___2_))))));
        bufp->chgBit(oldp+460,((1U & (~ (IData)(vlSelf->DotControl__DOT___22622___DOT___1_)))));
        bufp->chgBit(oldp+461,((1U & (~ (IData)(vlSelf->DotControl__DOT___22623___DOT___1_)))));
        bufp->chgBit(oldp+462,((1U & (~ (IData)(vlSelf->DotControl__DOT___22624___DOT___1_)))));
        bufp->chgBit(oldp+463,((1U & (~ (IData)(vlSelf->DotControl__DOT___22625___DOT___1_)))));
        bufp->chgBit(oldp+464,((1U & (~ (IData)(vlSelf->DotControl__DOT___22626___DOT___1_)))));
        bufp->chgBit(oldp+465,(vlSelf->DotControl__DOT___00932_));
        bufp->chgBit(oldp+466,((1U & (~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)))));
        bufp->chgBit(oldp+467,((1U & (~ (IData)(vlSelf->DotControl__DOT___22629___DOT___1_)))));
        bufp->chgBit(oldp+468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22521___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22629___DOT___1_))))));
        bufp->chgBit(oldp+469,(vlSelf->DotControl__DOT___00936_));
        bufp->chgBit(oldp+470,((1U & (~ (IData)(vlSelf->DotControl__DOT___00936_)))));
        bufp->chgBit(oldp+471,((1U & (~ (IData)(vlSelf->DotControl__DOT___22633___DOT___1_)))));
        bufp->chgBit(oldp+472,((1U & (~ (IData)(vlSelf->DotControl__DOT___22634___DOT___2_)))));
        bufp->chgBit(oldp+473,((1U & (~ (IData)(vlSelf->DotControl__DOT___22635___DOT___1_)))));
        bufp->chgBit(oldp+474,((1U & (~ (IData)(vlSelf->DotControl__DOT___22636___DOT___1_)))));
        bufp->chgBit(oldp+475,((1U & (~ (IData)(vlSelf->DotControl__DOT___22637___DOT___1_)))));
        bufp->chgBit(oldp+476,((1U & (~ (IData)(vlSelf->DotControl__DOT___22638___DOT___1_)))));
        bufp->chgBit(oldp+477,((1U & (~ (IData)(vlSelf->DotControl__DOT___22639___DOT___2_)))));
        bufp->chgBit(oldp+478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22638___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___00735_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22538___DOT___1_)))))));
        bufp->chgBit(oldp+479,(vlSelf->DotControl__DOT___00946_));
        bufp->chgBit(oldp+480,((1U & (~ (IData)(vlSelf->DotControl__DOT___22642___DOT___1_)))));
        bufp->chgBit(oldp+481,((1U & (~ (IData)(vlSelf->DotControl__DOT___22643___DOT___2_)))));
        bufp->chgBit(oldp+482,((1U & (~ (IData)(vlSelf->DotControl__DOT___22644___DOT___1_)))));
        bufp->chgBit(oldp+483,((1U & (~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)))));
        bufp->chgBit(oldp+484,(vlSelf->DotControl__DOT___00951_));
        bufp->chgBit(oldp+485,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22546___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___00951_))))));
        bufp->chgBit(oldp+486,(vlSelf->DotControl__DOT___00953_));
        bufp->chgBit(oldp+487,(vlSelf->DotControl__DOT___00954_));
        bufp->chgBit(oldp+488,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22642___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00954_))))));
        bufp->chgBit(oldp+489,((1U & (~ (IData)(vlSelf->DotControl__DOT___22651___DOT___1_)))));
        bufp->chgBit(oldp+490,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22651___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00946_))))));
        bufp->chgBit(oldp+491,(vlSelf->DotControl__DOT___00958_));
        bufp->chgBit(oldp+492,((1U & (~ (IData)(vlSelf->DotControl__DOT___22654___DOT___1_)))));
        bufp->chgBit(oldp+493,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22541___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22553___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___00958_)))));
        bufp->chgBit(oldp+494,((1U & (~ (IData)(vlSelf->DotControl__DOT___22656___DOT___1_)))));
        bufp->chgBit(oldp+495,((1U & (~ (IData)(vlSelf->DotControl__DOT___22657___DOT___1_)))));
        bufp->chgBit(oldp+496,((1U & (~ (IData)(vlSelf->DotControl__DOT___22658___DOT___1_)))));
        bufp->chgBit(oldp+497,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22447___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_)))))));
        bufp->chgBit(oldp+498,(vlSelf->DotControl__DOT___00965_));
        bufp->chgBit(oldp+499,(((IData)(vlSelf->DotControl__DOT___00552_) 
                                & (IData)(vlSelf->DotControl__DOT___00965_))));
        bufp->chgBit(oldp+500,((1U & (~ (IData)(vlSelf->DotControl__DOT___22662___DOT___1_)))));
        bufp->chgBit(oldp+501,((1U & (~ (IData)(vlSelf->DotControl__DOT___22663___DOT___1_)))));
        bufp->chgBit(oldp+502,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___13137_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22663___DOT___1_)))))));
        bufp->chgBit(oldp+503,((1U & (~ (IData)(vlSelf->DotControl__DOT___22665___DOT___1_)))));
        bufp->chgBit(oldp+504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22657___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22665___DOT___1_))))));
        bufp->chgBit(oldp+505,(vlSelf->DotControl__DOT___00972_));
        bufp->chgBit(oldp+506,((1U & (~ (IData)(vlSelf->DotControl__DOT___22668___DOT___1_)))));
        bufp->chgBit(oldp+507,(vlSelf->DotControl__DOT___00974_));
        bufp->chgBit(oldp+508,((1U & (~ (IData)(vlSelf->DotControl__DOT___22670___DOT___1_)))));
        bufp->chgBit(oldp+509,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22555___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22567___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___00974_)))));
        bufp->chgBit(oldp+510,(vlSelf->DotControl__DOT___00977_));
        bufp->chgBit(oldp+511,((1U & (~ (IData)(vlSelf->DotControl__DOT___22673___DOT___1_)))));
        bufp->chgBit(oldp+512,((1U & (~ (IData)(vlSelf->DotControl__DOT___22674___DOT___1_)))));
        bufp->chgBit(oldp+513,((1U & (~ (IData)(vlSelf->DotControl__DOT___22675___DOT___2_)))));
        bufp->chgBit(oldp+514,(((~ (IData)(vlSelf->DotControl__DOT___22674___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___22676___DOT___1_))));
        bufp->chgBit(oldp+515,((1U & (~ (IData)(vlSelf->DotControl__DOT___22677___DOT___1_)))));
        bufp->chgBit(oldp+516,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22573___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22677___DOT___1_)))))));
        bufp->chgBit(oldp+517,((1U & (~ (IData)(vlSelf->DotControl__DOT___22679___DOT___1_)))));
        bufp->chgBit(oldp+518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22634___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___22679___DOT___1_))))));
        bufp->chgBit(oldp+519,(vlSelf->DotControl__DOT___00986_));
        bufp->chgBit(oldp+520,((1U & (~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)))));
        bufp->chgBit(oldp+521,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22682___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___00890_))))));
        bufp->chgBit(oldp+522,((1U & (~ (IData)(vlSelf->DotControl__DOT___22684___DOT___1_)))));
        bufp->chgBit(oldp+523,((1U & (~ (IData)(vlSelf->DotControl__DOT___22687___DOT___2_)))));
        bufp->chgBit(oldp+524,((1U & (~ (IData)(vlSelf->DotControl__DOT___22688___DOT___1_)))));
        bufp->chgBit(oldp+525,((1U & (~ (IData)(vlSelf->DotControl__DOT___00994_)))));
        bufp->chgBit(oldp+526,(vlSelf->DotControl__DOT___00994_));
        bufp->chgBit(oldp+527,((1U & (~ (IData)(vlSelf->DotControl__DOT___22691___DOT___2_)))));
        bufp->chgBit(oldp+528,((1U & (~ (IData)(vlSelf->DotControl__DOT___00997_)))));
        bufp->chgBit(oldp+529,(vlSelf->DotControl__DOT___00997_));
        bufp->chgBit(oldp+530,((1U & (~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)))));
        bufp->chgBit(oldp+531,(vlSelf->DotControl__DOT___00999_));
        bufp->chgBit(oldp+532,(vlSelf->DotControl__DOT___01000_));
        bufp->chgBit(oldp+533,((1U & (~ (IData)(vlSelf->DotControl__DOT___01000_)))));
        bufp->chgBit(oldp+534,((1U & (~ (IData)(vlSelf->DotControl__DOT___22698___DOT___1_)))));
        bufp->chgBit(oldp+535,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22698___DOT___1_)))))));
        bufp->chgBit(oldp+536,(vlSelf->DotControl__DOT___01004_));
        bufp->chgBit(oldp+537,((1U & (~ (IData)(vlSelf->DotControl__DOT___22701___DOT___1_)))));
        bufp->chgBit(oldp+538,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22701___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00997_))))));
        bufp->chgBit(oldp+539,(vlSelf->DotControl__DOT___01007_));
        bufp->chgBit(oldp+540,((1U & (~ (IData)(vlSelf->DotControl__DOT___22704___DOT___2_)))));
        bufp->chgBit(oldp+541,((1U & (~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)))));
        bufp->chgBit(oldp+542,(vlSelf->DotControl__DOT___01010_));
        bufp->chgBit(oldp+543,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01007_) 
                                         | (IData)(vlSelf->DotControl__DOT___01010_))))));
        bufp->chgBit(oldp+544,((1U & (~ (IData)(vlSelf->DotControl__DOT___22708___DOT___1_)))));
        bufp->chgBit(oldp+545,((1U & (~ (IData)(vlSelf->DotControl__DOT___22709___DOT___1_)))));
        bufp->chgBit(oldp+546,((1U & (~ (IData)(vlSelf->DotControl__DOT___22710___DOT___1_)))));
        bufp->chgBit(oldp+547,((1U & (~ (IData)(vlSelf->DotControl__DOT___22711___DOT___2_)))));
        bufp->chgBit(oldp+548,((1U & (~ (IData)(vlSelf->DotControl__DOT___22712___DOT___1_)))));
        bufp->chgBit(oldp+549,((1U & (~ (IData)(vlSelf->DotControl__DOT___22713___DOT___1_)))));
        bufp->chgBit(oldp+550,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___00700_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)))))));
        bufp->chgBit(oldp+551,((1U & (~ (IData)(vlSelf->DotControl__DOT___22715___DOT___1_)))));
        bufp->chgBit(oldp+552,((1U & (~ (IData)(vlSelf->DotControl__DOT___22716___DOT___1_)))));
        bufp->chgBit(oldp+553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22713___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___22716___DOT___1_))))));
        bufp->chgBit(oldp+554,((1U & (~ (IData)(vlSelf->DotControl__DOT___22718___DOT___1_)))));
        bufp->chgBit(oldp+555,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22718___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___00715_))))));
        bufp->chgBit(oldp+556,((1U & (~ (IData)(vlSelf->DotControl__DOT___22720___DOT___1_)))));
        bufp->chgBit(oldp+557,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22712___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22720___DOT___1_)))))));
        bufp->chgBit(oldp+558,((1U & (~ (IData)(vlSelf->DotControl__DOT___22722___DOT___1_)))));
        bufp->chgBit(oldp+559,(vlSelf->DotControl__DOT___01027_));
        bufp->chgBit(oldp+560,((1U & (~ (IData)(vlSelf->DotControl__DOT___01027_)))));
        bufp->chgBit(oldp+561,((1U & (~ (IData)(vlSelf->DotControl__DOT___22725___DOT___1_)))));
        bufp->chgBit(oldp+562,((1U & (~ (IData)(vlSelf->DotControl__DOT___22726___DOT___1_)))));
        bufp->chgBit(oldp+563,((1U & (~ (IData)(vlSelf->DotControl__DOT___22727___DOT___1_)))));
        bufp->chgBit(oldp+564,((1U & (~ (IData)(vlSelf->DotControl__DOT___01033_)))));
        bufp->chgBit(oldp+565,(vlSelf->DotControl__DOT___01033_));
        bufp->chgBit(oldp+566,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22727___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___22730___DOT___1_))))));
        bufp->chgBit(oldp+567,((1U & (~ (IData)(vlSelf->DotControl__DOT___22731___DOT___1_)))));
        bufp->chgBit(oldp+568,((1U & (~ (IData)(vlSelf->DotControl__DOT___22732___DOT___1_)))));
        bufp->chgBit(oldp+569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22731___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___22624___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22626___DOT___1_)))))));
        bufp->chgBit(oldp+570,((1U & (~ (IData)(vlSelf->DotControl__DOT___22734___DOT___1_)))));
        bufp->chgBit(oldp+571,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22628___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22734___DOT___1_)))))));
        bufp->chgBit(oldp+572,(vlSelf->DotControl__DOT___01040_));
        bufp->chgBit(oldp+573,(((~ (IData)(vlSelf->DotControl__DOT___22688___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01040_))));
        bufp->chgBit(oldp+574,((1U & (~ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)))));
        bufp->chgBit(oldp+575,((1U & (~ (IData)(vlSelf->DotControl__DOT___22785___DOT___1_)))));
        bufp->chgBit(oldp+576,((1U & (~ (IData)(vlSelf->DotControl__DOT___22740___DOT___2_)))));
        bufp->chgBit(oldp+577,((1U & (~ (IData)(vlSelf->DotControl__DOT___22741___DOT___1_)))));
        bufp->chgBit(oldp+578,((1U & (~ (IData)(vlSelf->DotControl__DOT___22742___DOT___1_)))));
        bufp->chgBit(oldp+579,((1U & (~ (IData)(vlSelf->DotControl__DOT___22743___DOT___1_)))));
        bufp->chgBit(oldp+580,((1U & (~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)))));
        bufp->chgBit(oldp+581,(vlSelf->DotControl__DOT___01049_));
        bufp->chgBit(oldp+582,((1U & (~ (IData)(vlSelf->DotControl__DOT___01051_)))));
        bufp->chgBit(oldp+583,(vlSelf->DotControl__DOT___01051_));
        bufp->chgBit(oldp+584,(vlSelf->DotControl__DOT___01052_));
        bufp->chgBit(oldp+585,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01052_))))));
        bufp->chgBit(oldp+586,(vlSelf->DotControl__DOT___01054_));
        bufp->chgBit(oldp+587,(((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01054_))));
        bufp->chgBit(oldp+588,(vlSelf->DotControl__DOT___01056_));
        bufp->chgBit(oldp+589,((1U & (~ (IData)(vlSelf->DotControl__DOT___22753___DOT___1_)))));
        bufp->chgBit(oldp+590,((1U & (~ (IData)(vlSelf->DotControl__DOT___01059_)))));
        bufp->chgBit(oldp+591,(vlSelf->DotControl__DOT___01059_));
        bufp->chgBit(oldp+592,((1U & (~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)))));
        bufp->chgBit(oldp+593,((1U & (~ (IData)(vlSelf->DotControl__DOT___22757___DOT___1_)))));
        bufp->chgBit(oldp+594,((1U & (~ (IData)(vlSelf->DotControl__DOT___22758___DOT___1_)))));
        bufp->chgBit(oldp+595,((1U & (~ (IData)(vlSelf->DotControl__DOT___22759___DOT___1_)))));
        bufp->chgBit(oldp+596,((1U & (~ (IData)(vlSelf->DotControl__DOT___22760___DOT___1_)))));
        bufp->chgBit(oldp+597,((1U & (~ (IData)(vlSelf->DotControl__DOT___22761___DOT___1_)))));
        bufp->chgBit(oldp+598,((1U & (~ (IData)(vlSelf->DotControl__DOT___22762___DOT___2_)))));
        bufp->chgBit(oldp+599,((1U & (~ (IData)(vlSelf->DotControl__DOT___22763___DOT___1_)))));
        bufp->chgBit(oldp+600,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))))));
        bufp->chgBit(oldp+601,(vlSelf->DotControl__DOT___01069_));
        bufp->chgBit(oldp+602,(((IData)(vlSelf->DotControl__DOT___22447___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___01069_))));
        bufp->chgBit(oldp+603,((1U & (~ (IData)(vlSelf->DotControl__DOT___22767___DOT___1_)))));
        bufp->chgBit(oldp+604,((1U & (~ (IData)(vlSelf->DotControl__DOT___01073_)))));
        bufp->chgBit(oldp+605,(vlSelf->DotControl__DOT___01073_));
        bufp->chgBit(oldp+606,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22767___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___22770___DOT___1_))))));
        bufp->chgBit(oldp+607,((1U & (~ (IData)(vlSelf->DotControl__DOT___22771___DOT___1_)))));
        bufp->chgBit(oldp+608,(vlSelf->DotControl__DOT___01076_));
        bufp->chgBit(oldp+609,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22763___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01076_))))));
        bufp->chgBit(oldp+610,((1U & (~ (IData)(vlSelf->DotControl__DOT___22774___DOT___1_)))));
        bufp->chgBit(oldp+611,((1U & (~ (IData)(vlSelf->DotControl__DOT___22775___DOT___1_)))));
        bufp->chgBit(oldp+612,((1U & (~ (IData)(vlSelf->DotControl__DOT___22776___DOT___1_)))));
        bufp->chgBit(oldp+613,(vlSelf->DotControl__DOT___01081_));
        bufp->chgBit(oldp+614,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22741___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01081_))))));
        bufp->chgBit(oldp+615,((1U & (~ (IData)(vlSelf->DotControl__DOT___22779___DOT___1_)))));
        bufp->chgBit(oldp+616,((1U & (~ (IData)(vlSelf->DotControl__DOT___22780___DOT___1_)))));
        bufp->chgBit(oldp+617,((1U & (~ (IData)(vlSelf->DotControl__DOT___22781___DOT___2_)))));
        bufp->chgBit(oldp+618,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22780___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___22670___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22673___DOT___1_)))))));
        bufp->chgBit(oldp+619,((1U & (~ (IData)(vlSelf->DotControl__DOT___22783___DOT___1_)))));
        bufp->chgBit(oldp+620,((1U & (~ (IData)(vlSelf->DotControl__DOT___22784___DOT___1_)))));
        bufp->chgBit(oldp+621,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22784___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___22785___DOT___1_))))));
        bufp->chgBit(oldp+622,(vlSelf->DotControl__DOT___01090_));
        bufp->chgBit(oldp+623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01090_)))));
        bufp->chgBit(oldp+624,(((~ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01090_))));
        bufp->chgBit(oldp+625,((1U ^ ((IData)(vlSelf->DotControl__DOT___22738___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___01090_)))));
        bufp->chgBit(oldp+626,((1U & (~ (((IData)(vlSelf->DotControl__DOT___22687___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___22738___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01090_))))));
        bufp->chgBit(oldp+627,((1U & (~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)))));
        bufp->chgBit(oldp+628,((1U & (~ (IData)(vlSelf->DotControl__DOT___01098_)))));
        bufp->chgBit(oldp+629,(vlSelf->DotControl__DOT___01098_));
        bufp->chgBit(oldp+630,((1U & (~ (IData)(vlSelf->DotControl__DOT___22796___DOT___1_)))));
        bufp->chgBit(oldp+631,((1U & (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_)))));
        bufp->chgBit(oldp+632,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13069_))))));
        bufp->chgBit(oldp+633,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___13069_))) 
                                         ^ (IData)(vlSelf->DotControl__DOT___00999_))))));
        bufp->chgBit(oldp+634,((1U & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))));
        bufp->chgBit(oldp+635,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))))));
        bufp->chgBit(oldp+636,((1U & (~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)))));
        bufp->chgBit(oldp+637,((1U & (~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)))));
        bufp->chgBit(oldp+638,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01010_))))));
        bufp->chgBit(oldp+639,((1U & (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___1_)))));
        bufp->chgBit(oldp+640,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22796___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___1_)))))));
        bufp->chgBit(oldp+641,((1U & (~ (IData)(vlSelf->DotControl__DOT___22807___DOT___1_)))));
        bufp->chgBit(oldp+642,((1U & (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_)))));
        bufp->chgBit(oldp+643,((1U & (~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)))));
        bufp->chgBit(oldp+644,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))))));
        bufp->chgBit(oldp+645,(vlSelf->DotControl__DOT___01114_));
        bufp->chgBit(oldp+646,((1U & (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))));
        bufp->chgBit(oldp+647,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))))));
        bufp->chgBit(oldp+648,(vlSelf->DotControl__DOT___01117_));
        bufp->chgBit(oldp+649,(vlSelf->DotControl__DOT___01118_));
        bufp->chgBit(oldp+650,((1U & (~ (IData)(vlSelf->DotControl__DOT___01118_)))));
        bufp->chgBit(oldp+651,((1U & (~ (IData)(vlSelf->DotControl__DOT___22817___DOT___1_)))));
        bufp->chgBit(oldp+652,((1U & (~ (IData)(vlSelf->DotControl__DOT___22818___DOT___1_)))));
        bufp->chgBit(oldp+653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22817___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___22818___DOT___2_)))));
        bufp->chgBit(oldp+654,((1U & (~ (IData)(vlSelf->DotControl__DOT___22820___DOT___1_)))));
        bufp->chgBit(oldp+655,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22807___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22820___DOT___1_)))))));
        bufp->chgBit(oldp+656,(vlSelf->DotControl__DOT___01125_));
        bufp->chgBit(oldp+657,((1U & (~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)))));
        bufp->chgBit(oldp+658,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22709___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22725___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___01125_)))));
        bufp->chgBit(oldp+659,((1U & (~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)))));
        bufp->chgBit(oldp+660,((1U & (~ (IData)(vlSelf->DotControl__DOT___22826___DOT___1_)))));
        bufp->chgBit(oldp+661,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22826___DOT___1_)))))));
        bufp->chgBit(oldp+662,((1U & (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_)))));
        bufp->chgBit(oldp+663,(vlSelf->DotControl__DOT___01132_));
        bufp->chgBit(oldp+664,(vlSelf->DotControl__DOT___01133_));
        bufp->chgBit(oldp+665,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22732___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01133_))))));
        bufp->chgBit(oldp+666,(vlSelf->DotControl__DOT___01135_));
        bufp->chgBit(oldp+667,((1U & (~ (IData)(vlSelf->DotControl__DOT___22833___DOT___1_)))));
        bufp->chgBit(oldp+668,(((IData)(vlSelf->DotControl__DOT___22833___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___01135_))));
        bufp->chgBit(oldp+669,(vlSelf->DotControl__DOT___01138_));
        bufp->chgBit(oldp+670,((1U & (~ (IData)(vlSelf->DotControl__DOT___22836___DOT___2_)))));
        bufp->chgBit(oldp+671,((1U & (~ (IData)(vlSelf->DotControl__DOT___22837___DOT___1_)))));
        bufp->chgBit(oldp+672,((1U & (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_)))));
        bufp->chgBit(oldp+673,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___13114_))))));
        bufp->chgBit(oldp+674,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___13114_))) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01049_))))));
        bufp->chgBit(oldp+675,((1U & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))));
        bufp->chgBit(oldp+676,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))))));
        bufp->chgBit(oldp+677,((1U & (~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)))));
        bufp->chgBit(oldp+678,((1U & (~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)))));
        bufp->chgBit(oldp+679,(vlSelf->DotControl__DOT___01148_));
        bufp->chgBit(oldp+680,((1U & (~ (IData)(vlSelf->DotControl__DOT___22846___DOT___1_)))));
        bufp->chgBit(oldp+681,((1U & (((~ (IData)(vlSelf->DotControl__DOT___01059_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22758___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___01148_)))));
        bufp->chgBit(oldp+682,((1U & (~ (IData)(vlSelf->DotControl__DOT___22848___DOT___1_)))));
        bufp->chgBit(oldp+683,((1U & (~ (IData)(vlSelf->DotControl__DOT___01153_)))));
        bufp->chgBit(oldp+684,(vlSelf->DotControl__DOT___01153_));
        bufp->chgBit(oldp+685,((1U & (~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)))));
        bufp->chgBit(oldp+686,(vlSelf->DotControl__DOT___01155_));
        bufp->chgBit(oldp+687,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___01155_))))));
        bufp->chgBit(oldp+688,((1U & (~ (IData)(vlSelf->DotControl__DOT___22854___DOT___1_)))));
        bufp->chgBit(oldp+689,((1U & (~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)))));
        bufp->chgBit(oldp+690,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22854___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___22855___DOT___2_)))));
        bufp->chgBit(oldp+691,(vlSelf->DotControl__DOT___01160_));
        bufp->chgBit(oldp+692,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01160_))))));
        bufp->chgBit(oldp+693,((1U & (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)))));
        bufp->chgBit(oldp+694,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)))))));
        bufp->chgBit(oldp+695,(vlSelf->DotControl__DOT___01164_));
        bufp->chgBit(oldp+696,((1U & (~ (IData)(vlSelf->DotControl__DOT___22862___DOT___1_)))));
        bufp->chgBit(oldp+697,(vlSelf->DotControl__DOT___01166_));
        bufp->chgBit(oldp+698,((1U & (~ (IData)(vlSelf->DotControl__DOT___22864___DOT___1_)))));
        bufp->chgBit(oldp+699,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22760___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22776___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___01166_)))));
        bufp->chgBit(oldp+700,((1U & (~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)))));
        bufp->chgBit(oldp+701,((1U & (~ (IData)(vlSelf->DotControl__DOT___22867___DOT___1_)))));
        bufp->chgBit(oldp+702,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22456___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22867___DOT___1_)))))));
        bufp->chgBit(oldp+703,(vlSelf->DotControl__DOT___01172_));
        bufp->chgBit(oldp+704,((1U & (~ (IData)(vlSelf->DotControl__DOT___01172_)))));
        bufp->chgBit(oldp+705,((1U & (~ (IData)(vlSelf->DotControl__DOT___22871___DOT___1_)))));
        bufp->chgBit(oldp+706,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22837___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___22871___DOT___1_)))))));
        bufp->chgBit(oldp+707,(vlSelf->DotControl__DOT___01176_));
        bufp->chgBit(oldp+708,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22781___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01176_))))));
        bufp->chgBit(oldp+709,((1U & (~ (IData)(vlSelf->DotControl__DOT___22875___DOT___1_)))));
        bufp->chgBit(oldp+710,((1U & (~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)))));
        bufp->chgBit(oldp+711,(vlSelf->DotControl__DOT___01180_));
        bufp->chgBit(oldp+712,((1U & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_)))));
        bufp->chgBit(oldp+713,(vlSelf->DotControl__DOT___01182_));
        bufp->chgBit(oldp+714,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22793___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01182_))))));
        bufp->chgBit(oldp+715,((1U & (~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)))));
        bufp->chgBit(oldp+716,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                            & (IData)(vlSelf->DotControl__DOT___13069_)))))));
        bufp->chgBit(oldp+717,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___00999_))))));
        bufp->chgBit(oldp+718,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___13069_))))))))));
        bufp->chgBit(oldp+719,((1U & (~ ((~ (1U & (
                                                   ((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___13069_))))))) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01010_))))));
        bufp->chgBit(oldp+720,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___01010_))))))));
        bufp->chgBit(oldp+721,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___01010_)) 
                                               ^ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                    & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                       & (IData)(vlSelf->DotControl__DOT___13069_)))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___01010_))))))))))));
        bufp->chgBit(oldp+722,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_))))))));
        bufp->chgBit(oldp+723,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                            & (IData)(vlSelf->DotControl__DOT___01114_)))))));
        bufp->chgBit(oldp+724,((1U ^ ((IData)(vlSelf->DotControl__DOT___01000_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___01114_)))));
        bufp->chgBit(oldp+725,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                             | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                & (IData)(vlSelf->DotControl__DOT___01114_)))) 
                                         ^ ((~ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01114_)))))));
        bufp->chgBit(oldp+726,((1U & (~ (1U & (~ ((
                                                   ((IData)(vlSelf->DotControl__DOT___00920_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                       & (IData)(vlSelf->DotControl__DOT___01114_)))))))))));
        bufp->chgBit(oldp+727,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___00920_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                       & (IData)(vlSelf->DotControl__DOT___01114_)))))))))));
        bufp->chgBit(oldp+728,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01117_)))))));
        bufp->chgBit(oldp+729,((1U & (~ ((~ (1U & (
                                                   (((IData)(vlSelf->DotControl__DOT___00920_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                                   ^ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                      | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                         & (IData)(vlSelf->DotControl__DOT___01114_)))))))) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___01117_)))))))));
        bufp->chgBit(oldp+730,((1U & (~ (1U & (~ ((
                                                   (((((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___01010_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___00920_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                                  ^ 
                                                  (((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___13069_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___01010_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                      | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                         & (IData)(vlSelf->DotControl__DOT___01114_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___01117_))))))))))));
        bufp->chgBit(oldp+731,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22796___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___1_)))) 
                                         | (~ ((~ (IData)(vlSelf->DotControl__DOT___22807___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___22820___DOT___1_)))))))));
        bufp->chgBit(oldp+732,((1U & (~ (1U & (((((
                                                   ((IData)(vlSelf->DotControl__DOT___22694___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___00999_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___01010_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___00920_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___01000_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___01114_)) 
                                               ^ ((
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22088___DOT___1_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___21982___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___22003___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___13069_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22705___DOT___1_)) 
                                                        | (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___22803___DOT___1_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___01010_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22694___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___22800___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___22802___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___22797___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22497___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___22599___DOT___1_)))) 
                                                      | ((IData)(vlSelf->DotControl__DOT___00700_) 
                                                         & (IData)(vlSelf->DotControl__DOT___01114_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22809___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22812___DOT___1_)))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22510___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___01117_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22796___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22805___DOT___1_)))) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22807___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___22820___DOT___1_)))))))))))));
        bufp->chgBit(oldp+733,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22818___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___01118_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_))))))));
        bufp->chgBit(oldp+734,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22611___DOT___2_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22818___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___01118_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_)))))))));
        bufp->chgBit(oldp+735,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___13089_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___22611___DOT___2_)) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22818___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___01118_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___22808___DOT___2_)))))))))));
        bufp->chgBit(oldp+736,((1U & (~ (IData)(vlSelf->DotControl__DOT___22904___DOT___1_)))));
        bufp->chgBit(oldp+737,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_))))))));
        bufp->chgBit(oldp+738,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22904___DOT___1_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_))))))))));
        bufp->chgBit(oldp+739,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___22904___DOT___1_) 
                                               ^ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___22826___DOT___1_)))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22823___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22825___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22828___DOT___1_))))))))))));
        bufp->chgBit(oldp+740,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22732___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01133_))) 
                                         | ((IData)(vlSelf->DotControl__DOT___01098_) 
                                            & (IData)(vlSelf->DotControl__DOT___01132_)))))));
        bufp->chgBit(oldp+741,((1U & (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_)))));
        bufp->chgBit(oldp+742,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                         & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                            & (IData)(vlSelf->DotControl__DOT___13114_)))))));
        bufp->chgBit(oldp+743,((1U ^ ((IData)(vlSelf->DotControl__DOT___22744___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___01049_)))));
        bufp->chgBit(oldp+744,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                             & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                                & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                         ^ ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___01049_)))))));
        bufp->chgBit(oldp+745,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___01059_))))))));
        bufp->chgBit(oldp+746,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___22744___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___01049_)) 
                                               ^ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                                    & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                                       & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___01059_))))))))))));
        bufp->chgBit(oldp+747,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_))))))));
        bufp->chgBit(oldp+748,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                             & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))))));
        bufp->chgBit(oldp+749,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01051_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___01155_))))));
        bufp->chgBit(oldp+750,((1U & (~ ((~ ((~ ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))) 
                                         ^ (~ ((IData)(vlSelf->DotControl__DOT___01051_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___01155_))))))));
        bufp->chgBit(oldp+751,((1U & (~ (1U & (~ ((
                                                   ((IData)(vlSelf->DotControl__DOT___22662___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                      & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))))))))));
        bufp->chgBit(oldp+752,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___22662___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                      & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))))))))));
        bufp->chgBit(oldp+753,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                         & (~ ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___01160_))))))));
        bufp->chgBit(oldp+754,((1U & (~ ((~ (1U & (
                                                   (((IData)(vlSelf->DotControl__DOT___22662___DOT___1_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                                   ^ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_))))))))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                               & (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___01160_))))))))));
        bufp->chgBit(oldp+755,((1U & (~ (1U & (~ ((
                                                   ((((IData)(vlSelf->DotControl__DOT___22744___DOT___1_) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___01049_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___22662___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                                  ^ 
                                                  (((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___01059_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___01160_)))))))))))));
        bufp->chgBit(oldp+756,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22846___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22848___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22862___DOT___1_))))))));
        bufp->chgBit(oldp+757,((1U & (~ (1U & ((((((IData)(vlSelf->DotControl__DOT___22744___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___01049_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___22662___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___01051_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___01155_)) 
                                               ^ ((
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___1_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___22046___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___13114_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22756___DOT___2_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___22844___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___01059_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22744___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___22841___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___22843___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___22838___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___22444___DOT___1_) 
                                                        & (IData)(vlSelf->DotControl__DOT___01155_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22645___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22546___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22855___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___22562___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___01160_)))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22846___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22848___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___22862___DOT___1_))))))))))));
        bufp->chgBit(oldp+758,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)))) 
                                         | ((IData)(vlSelf->DotControl__DOT___01153_) 
                                            & (IData)(vlSelf->DotControl__DOT___01164_)))))));
        bufp->chgBit(oldp+759,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22658___DOT___1_)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)))) 
                                            | ((IData)(vlSelf->DotControl__DOT___01153_) 
                                               & (IData)(vlSelf->DotControl__DOT___01164_))))))));
        bufp->chgBit(oldp+760,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___13137_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___22658___DOT___1_)) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22851___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___22859___DOT___1_)))) 
                                                   | ((IData)(vlSelf->DotControl__DOT___01153_) 
                                                      & (IData)(vlSelf->DotControl__DOT___01164_))))))))));
        bufp->chgBit(oldp+761,((1U & (~ (IData)(vlSelf->DotControl__DOT___22929___DOT___1_)))));
        bufp->chgBit(oldp+762,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22864___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___01172_))))))));
        bufp->chgBit(oldp+763,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22929___DOT___1_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22864___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___01172_))))))))));
        bufp->chgBit(oldp+764,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___22929___DOT___1_) 
                                               ^ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22456___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___22867___DOT___1_)))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22864___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22866___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___01172_))))))))))));
        bufp->chgBit(oldp+765,((1U & (~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)))));
        bufp->chgBit(oldp+766,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)))))));
        bufp->chgBit(oldp+767,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22933___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22876___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___22909___DOT___2_))))))));
        bufp->chgBit(oldp+768,((1U & (~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)))));
        bufp->chgBit(oldp+769,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22936___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22881___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___22878___DOT___1_))))))));
        bufp->chgBit(oldp+770,(vlSelf->DotControl__DOT___01240_));
        bufp->chgBit(oldp+771,((1U & (~ (IData)(vlSelf->DotControl__DOT___01245_)))));
        bufp->chgBit(oldp+772,(vlSelf->DotControl__DOT___01245_));
        bufp->chgBit(oldp+773,(vlSelf->DotControl__DOT___01246_));
        bufp->chgBit(oldp+774,(vlSelf->DotControl__DOT___01247_));
        bufp->chgBit(oldp+775,(vlSelf->DotControl__DOT___01250_));
        bufp->chgBit(oldp+776,(vlSelf->DotControl__DOT___01251_));
        bufp->chgBit(oldp+777,(vlSelf->DotControl__DOT___01252_));
        bufp->chgBit(oldp+778,(vlSelf->DotControl__DOT___01253_));
        bufp->chgBit(oldp+779,(vlSelf->DotControl__DOT___01254_));
        bufp->chgBit(oldp+780,(vlSelf->DotControl__DOT___01255_));
        bufp->chgBit(oldp+781,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01254_) 
                                         & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))))));
        bufp->chgBit(oldp+782,((1U & (~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)))));
        bufp->chgBit(oldp+783,((1U & (~ (((IData)(vlSelf->DotControl__DOT___01247_) 
                                          & (IData)(vlSelf->DotControl__DOT___01253_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01254_))))));
        bufp->chgBit(oldp+784,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                         | (IData)(vlSelf->DotControl__DOT___22959___DOT___1_))))));
        bufp->chgBit(oldp+785,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                 | (IData)(vlSelf->DotControl__DOT___22959___DOT___1_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___01254_) 
                                                   & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01251_)))))));
        bufp->chgBit(oldp+786,(vlSelf->DotControl__DOT___01261_));
        bufp->chgBit(oldp+787,((1U & (~ (IData)(vlSelf->DotControl__DOT___01263_)))));
        bufp->chgBit(oldp+788,(vlSelf->DotControl__DOT___01263_));
        bufp->chgBit(oldp+789,(vlSelf->DotControl__DOT___01264_));
        bufp->chgBit(oldp+790,(vlSelf->DotControl__DOT___01265_));
        bufp->chgBit(oldp+791,(vlSelf->DotControl__DOT___01268_));
        bufp->chgBit(oldp+792,(vlSelf->DotControl__DOT___01269_));
        bufp->chgBit(oldp+793,(vlSelf->DotControl__DOT___01270_));
        bufp->chgBit(oldp+794,(vlSelf->DotControl__DOT___01271_));
        bufp->chgBit(oldp+795,(vlSelf->DotControl__DOT___01272_));
        bufp->chgBit(oldp+796,(vlSelf->DotControl__DOT___01273_));
        bufp->chgBit(oldp+797,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01272_) 
                                         & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))))));
        bufp->chgBit(oldp+798,((1U & (~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)))));
        bufp->chgBit(oldp+799,((1U & (~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                          & (IData)(vlSelf->DotControl__DOT___01271_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01272_))))));
        bufp->chgBit(oldp+800,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                         | (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))))));
        bufp->chgBit(oldp+801,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                                 | (IData)(vlSelf->DotControl__DOT___22977___DOT___1_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___01272_) 
                                                   & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01269_)))))));
        bufp->chgBit(oldp+802,(vlSelf->DotControl__DOT___01279_));
        bufp->chgBit(oldp+803,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22993___DOT___0_) 
                                         | (IData)(vlSelf->DotControl__DOT___23004___DOT___0_))))));
        bufp->chgBit(oldp+804,((1U & (~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)))));
        bufp->chgBit(oldp+805,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01252_))))));
        bufp->chgBit(oldp+806,((1U & (~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)))));
        bufp->chgBit(oldp+807,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01255_) 
                                         & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))))));
        bufp->chgBit(oldp+808,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01250_)))))));
        bufp->chgBit(oldp+809,((1U & (~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_)))));
        bufp->chgBit(oldp+810,((1U & (~ (IData)(vlSelf->DotControl__DOT___01291_)))));
        bufp->chgBit(oldp+811,(vlSelf->DotControl__DOT___01291_));
        bufp->chgBit(oldp+812,(vlSelf->DotControl__DOT___01292_));
        bufp->chgBit(oldp+813,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23025___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01261_)))))));
        bufp->chgBit(oldp+814,((1U & (~ (IData)(vlSelf->DotControl__DOT___22995___DOT___1_)))));
        bufp->chgBit(oldp+815,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01270_))))));
        bufp->chgBit(oldp+816,((1U & (~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)))));
        bufp->chgBit(oldp+817,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01273_) 
                                         & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))))));
        bufp->chgBit(oldp+818,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01268_)))))));
        bufp->chgBit(oldp+819,((1U & (~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_)))));
        bufp->chgBit(oldp+820,((1U & (~ (IData)(vlSelf->DotControl__DOT___01302_)))));
        bufp->chgBit(oldp+821,(vlSelf->DotControl__DOT___01302_));
        bufp->chgBit(oldp+822,(vlSelf->DotControl__DOT___01303_));
        bufp->chgBit(oldp+823,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23044___DOT___0_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01279_)))))));
        bufp->chgBit(oldp+824,(vlSelf->DotControl__DOT___01305_));
        bufp->chgBit(oldp+825,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22995___DOT___1_) 
                                         | (IData)(vlSelf->DotControl__DOT___01305_))))));
        bufp->chgBit(oldp+826,(vlSelf->DotControl__DOT___01307_));
        bufp->chgBit(oldp+827,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22981___DOT___3_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01307_))))));
        bufp->chgBit(oldp+828,((1U & (~ (IData)(vlSelf->DotControl__DOT___23010___DOT___1_)))));
        bufp->chgBit(oldp+829,(vlSelf->DotControl__DOT___01312_));
        bufp->chgBit(oldp+830,((1U & (~ (IData)(vlSelf->DotControl__DOT___23015___DOT___1_)))));
        bufp->chgBit(oldp+831,((1U & (~ (IData)(vlSelf->DotControl__DOT___23016___DOT___1_)))));
        bufp->chgBit(oldp+832,((1U & (~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_)))));
        bufp->chgBit(oldp+833,((1U & (~ (IData)(vlSelf->DotControl__DOT___23018___DOT___1_)))));
        bufp->chgBit(oldp+834,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23018___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___01255_))))));
        bufp->chgBit(oldp+835,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                         | ((IData)(vlSelf->DotControl__DOT___01252_) 
                                            & (IData)(vlSelf->DotControl__DOT___01254_)))))));
        bufp->chgBit(oldp+836,(((IData)(vlSelf->DotControl__DOT___22959___DOT___1_) 
                                | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_))));
        bufp->chgBit(oldp+837,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (((IData)(vlSelf->DotControl__DOT___22959___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01251_))) 
                                         | ((~ ((IData)(vlSelf->DotControl__DOT___23018___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___01255_))) 
                                            & (~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___01252_) 
                                                     & (IData)(vlSelf->DotControl__DOT___01254_))))))))));
        bufp->chgBit(oldp+838,((1U & (~ (IData)(vlSelf->DotControl__DOT___23024___DOT___2_)))));
        bufp->chgBit(oldp+839,(vlSelf->DotControl__DOT___01323_));
        bufp->chgBit(oldp+840,((1U & (~ (IData)(vlSelf->DotControl__DOT___01323_)))));
        bufp->chgBit(oldp+841,((1U & (~ (IData)(vlSelf->DotControl__DOT___23027___DOT___3_)))));
        bufp->chgBit(oldp+842,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23027___DOT___3_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01323_))))));
        bufp->chgBit(oldp+843,((1U & (~ (IData)(vlSelf->DotControl__DOT___23029___DOT___1_)))));
        bufp->chgBit(oldp+844,((1U & (~ (IData)(vlSelf->DotControl__DOT___23078___DOT___1_)))));
        bufp->chgBit(oldp+845,((1U & (~ (IData)(vlSelf->DotControl__DOT___23031___DOT___1_)))));
        bufp->chgBit(oldp+846,((1U & (~ (IData)(vlSelf->DotControl__DOT___23032___DOT___1_)))));
        bufp->chgBit(oldp+847,((1U & (~ (IData)(vlSelf->DotControl__DOT___23033___DOT___1_)))));
        bufp->chgBit(oldp+848,((1U & (~ (IData)(vlSelf->DotControl__DOT___23034___DOT___1_)))));
        bufp->chgBit(oldp+849,((1U & (~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_)))));
        bufp->chgBit(oldp+850,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23035___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___01273_))))));
        bufp->chgBit(oldp+851,((1U & (~ (IData)(vlSelf->DotControl__DOT___23037___DOT___1_)))));
        bufp->chgBit(oldp+852,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                         | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                            & (IData)(vlSelf->DotControl__DOT___01272_)))))));
        bufp->chgBit(oldp+853,(((IData)(vlSelf->DotControl__DOT___22977___DOT___1_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                   & (IData)(vlSelf->DotControl__DOT___01265_)))));
        bufp->chgBit(oldp+854,((1U & (~ (((~ ((IData)(vlSelf->DotControl__DOT___23035___DOT___1_) 
                                              & (IData)(vlSelf->DotControl__DOT___01273_))) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                                | ((IData)(vlSelf->DotControl__DOT___01270_) 
                                                   & (IData)(vlSelf->DotControl__DOT___01272_))))) 
                                         | (((IData)(vlSelf->DotControl__DOT___22977___DOT___1_) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                & (IData)(vlSelf->DotControl__DOT___01265_))) 
                                            & (IData)(vlSelf->DotControl__DOT___01269_)))))));
        bufp->chgBit(oldp+855,((1U & (~ (IData)(vlSelf->DotControl__DOT___23043___DOT___2_)))));
        bufp->chgBit(oldp+856,(vlSelf->DotControl__DOT___01342_));
        bufp->chgBit(oldp+857,((1U & (~ (IData)(vlSelf->DotControl__DOT___01342_)))));
        bufp->chgBit(oldp+858,((1U & (~ (IData)(vlSelf->DotControl__DOT___23046___DOT___3_)))));
        bufp->chgBit(oldp+859,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23046___DOT___3_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01342_))))));
        bufp->chgBit(oldp+860,((1U & (~ (IData)(vlSelf->DotControl__DOT___23048___DOT___1_)))));
        bufp->chgBit(oldp+861,((1U & (~ (IData)(vlSelf->DotControl__DOT___23099___DOT___1_)))));
        bufp->chgBit(oldp+862,((1U & (~ (IData)(vlSelf->DotControl__DOT___23050___DOT___1_)))));
        bufp->chgBit(oldp+863,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23031___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23050___DOT___1_)))))));
        bufp->chgBit(oldp+864,(vlSelf->DotControl__DOT___01350_));
        bufp->chgBit(oldp+865,(vlSelf->DotControl__DOT___01351_));
        bufp->chgBit(oldp+866,((1U & (~ (IData)(vlSelf->DotControl__DOT___23056___DOT___1_)))));
        bufp->chgBit(oldp+867,((1U & (~ (IData)(vlSelf->DotControl__DOT___23057___DOT___1_)))));
        bufp->chgBit(oldp+868,((1U & (~ (IData)(vlSelf->DotControl__DOT___23058___DOT___1_)))));
        bufp->chgBit(oldp+869,((1U & (~ (IData)(vlSelf->DotControl__DOT___23059___DOT___1_)))));
        bufp->chgBit(oldp+870,((1U & (~ (IData)(vlSelf->DotControl__DOT___23060___DOT___1_)))));
        bufp->chgBit(oldp+871,((1U & (~ (IData)(vlSelf->DotControl__DOT___23062___DOT___1_)))));
        bufp->chgBit(oldp+872,((((IData)(vlSelf->DotControl__DOT___01250_) 
                                 & (IData)(vlSelf->DotControl__DOT___01255_)) 
                                | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_))));
        bufp->chgBit(oldp+873,((1U & (~ (((IData)(vlSelf->DotControl__DOT___01246_) 
                                          | (IData)(vlSelf->DotControl__DOT___01251_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01255_))))));
        bufp->chgBit(oldp+874,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_)) 
                                         | ((~ (((IData)(vlSelf->DotControl__DOT___01246_) 
                                                 | (IData)(vlSelf->DotControl__DOT___01251_)) 
                                                | (IData)(vlSelf->DotControl__DOT___01255_))) 
                                            | ((((IData)(vlSelf->DotControl__DOT___01250_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01255_)) 
                                                | (IData)(vlSelf->DotControl__DOT___23021___DOT___2_)) 
                                               & (IData)(vlSelf->DotControl__DOT___01252_))))))));
        bufp->chgBit(oldp+875,((1U & (~ (IData)(vlSelf->DotControl__DOT___23067___DOT___1_)))));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___01365_));
        bufp->chgBit(oldp+877,((1U & (~ (IData)(vlSelf->DotControl__DOT___23069___DOT___3_)))));
        bufp->chgBit(oldp+878,((1U & (~ (IData)(vlSelf->DotControl__DOT___01368_)))));
        bufp->chgBit(oldp+879,(vlSelf->DotControl__DOT___01368_));
        bufp->chgBit(oldp+880,((1U & (~ (IData)(vlSelf->DotControl__DOT___23072___DOT___1_)))));
        bufp->chgBit(oldp+881,(vlSelf->DotControl__DOT___01370_));
        bufp->chgBit(oldp+882,((1U & (~ (IData)(vlSelf->DotControl__DOT___23074___DOT___2_)))));
        bufp->chgBit(oldp+883,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23074___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01370_))))));
        bufp->chgBit(oldp+884,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23074___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___23058___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01370_)))))));
        bufp->chgBit(oldp+885,((1U & (~ (IData)(vlSelf->DotControl__DOT___23077___DOT___1_)))));
        bufp->chgBit(oldp+886,(vlSelf->DotControl__DOT___01375_));
        bufp->chgBit(oldp+887,((1U & (~ (IData)(vlSelf->DotControl__DOT___23079___DOT___1_)))));
        bufp->chgBit(oldp+888,((1U & (~ (IData)(vlSelf->DotControl__DOT___23080___DOT___1_)))));
        bufp->chgBit(oldp+889,((1U & (~ (IData)(vlSelf->DotControl__DOT___23081___DOT___1_)))));
        bufp->chgBit(oldp+890,((1U & (~ (IData)(vlSelf->DotControl__DOT___23082___DOT___1_)))));
        bufp->chgBit(oldp+891,((1U & (~ (IData)(vlSelf->DotControl__DOT___23083___DOT___1_)))));
        bufp->chgBit(oldp+892,((((IData)(vlSelf->DotControl__DOT___01269_) 
                                 & (IData)(vlSelf->DotControl__DOT___01273_)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                   & (IData)(vlSelf->DotControl__DOT___01264_)))));
        bufp->chgBit(oldp+893,((1U & (~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                          & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01272_))))));
        bufp->chgBit(oldp+894,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                              & (IData)(vlSelf->DotControl__DOT___01268_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_)) 
                                            & ((((IData)(vlSelf->DotControl__DOT___01269_) 
                                                 & (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___01273_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___01264_))) 
                                               | (IData)(vlSelf->DotControl__DOT___01271_))))))));
        bufp->chgBit(oldp+895,(vlSelf->DotControl__DOT___01385_));
        bufp->chgBit(oldp+896,(vlSelf->DotControl__DOT___01386_));
        bufp->chgBit(oldp+897,((1U & (~ (IData)(vlSelf->DotControl__DOT___01386_)))));
        bufp->chgBit(oldp+898,((1U & (~ (IData)(vlSelf->DotControl__DOT___23091___DOT___3_)))));
        bufp->chgBit(oldp+899,(vlSelf->DotControl__DOT___01389_));
        bufp->chgBit(oldp+900,((1U & (~ (IData)(vlSelf->DotControl__DOT___23093___DOT___1_)))));
        bufp->chgBit(oldp+901,(vlSelf->DotControl__DOT___01391_));
        bufp->chgBit(oldp+902,((1U & (~ (IData)(vlSelf->DotControl__DOT___23095___DOT___2_)))));
        bufp->chgBit(oldp+903,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23095___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01391_))))));
        bufp->chgBit(oldp+904,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23095___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___23081___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01391_)))))));
        bufp->chgBit(oldp+905,((1U & (~ (IData)(vlSelf->DotControl__DOT___23098___DOT___1_)))));
        bufp->chgBit(oldp+906,(vlSelf->DotControl__DOT___01396_));
        bufp->chgBit(oldp+907,((1U & (~ (IData)(vlSelf->DotControl__DOT___23100___DOT___1_)))));
        bufp->chgBit(oldp+908,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23079___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23100___DOT___1_)))))));
        bufp->chgBit(oldp+909,((1U & (~ (IData)(vlSelf->DotControl__DOT___23102___DOT___1_)))));
        bufp->chgBit(oldp+910,((1U & (~ (IData)(vlSelf->DotControl__DOT___23107___DOT___1_)))));
        bufp->chgBit(oldp+911,((1U & (~ (IData)(vlSelf->DotControl__DOT___23108___DOT___1_)))));
        bufp->chgBit(oldp+912,(vlSelf->DotControl__DOT___01405_));
        bufp->chgBit(oldp+913,((1U & (~ (IData)(vlSelf->DotControl__DOT___23110___DOT___1_)))));
        bufp->chgBit(oldp+914,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23017___DOT___1_) 
                                         | (IData)(vlSelf->DotControl__DOT___01255_))))));
        bufp->chgBit(oldp+915,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01251_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                            | (~ ((IData)(vlSelf->DotControl__DOT___23017___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01255_)))))))));
        bufp->chgBit(oldp+916,((1U & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_)))));
        bufp->chgBit(oldp+917,((1U & (~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)))));
        bufp->chgBit(oldp+918,(vlSelf->DotControl__DOT___01412_));
        bufp->chgBit(oldp+919,((1U & (~ (IData)(vlSelf->DotControl__DOT___23117___DOT___2_)))));
        bufp->chgBit(oldp+920,((1U & (~ (IData)(vlSelf->DotControl__DOT___23118___DOT___1_)))));
        bufp->chgBit(oldp+921,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23117___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23118___DOT___1_))))));
        bufp->chgBit(oldp+922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23117___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23118___DOT___1_))))));
        bufp->chgBit(oldp+923,(((IData)(vlSelf->DotControl__DOT___23117___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___23118___DOT___1_))));
        bufp->chgBit(oldp+924,((1U & (~ (IData)(vlSelf->DotControl__DOT___23122___DOT___1_)))));
        bufp->chgBit(oldp+925,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23122___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01405_))))));
        bufp->chgBit(oldp+926,((1U & (~ (IData)(vlSelf->DotControl__DOT___23124___DOT___1_)))));
        bufp->chgBit(oldp+927,((1U & (~ (IData)(vlSelf->DotControl__DOT___23125___DOT___1_)))));
        bufp->chgBit(oldp+928,((1U & (~ (IData)(vlSelf->DotControl__DOT___23126___DOT___1_)))));
        bufp->chgBit(oldp+929,((1U & (~ (IData)(vlSelf->DotControl__DOT___23127___DOT___1_)))));
        bufp->chgBit(oldp+930,((1U & (~ (IData)(vlSelf->DotControl__DOT___23128___DOT___1_)))));
        bufp->chgBit(oldp+931,(vlSelf->DotControl__DOT___01425_));
        bufp->chgBit(oldp+932,((1U & (~ (IData)(vlSelf->DotControl__DOT___01425_)))));
        bufp->chgBit(oldp+933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23124___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___01425_))))));
        bufp->chgBit(oldp+934,((1U & (~ (IData)(vlSelf->DotControl__DOT___23132___DOT___1_)))));
        bufp->chgBit(oldp+935,((1U & (~ (IData)(vlSelf->DotControl__DOT___23133___DOT___1_)))));
        bufp->chgBit(oldp+936,((1U & (~ (IData)(vlSelf->DotControl__DOT___23134___DOT___1_)))));
        bufp->chgBit(oldp+937,((1U & (~ (IData)(vlSelf->DotControl__DOT___23135___DOT___1_)))));
        bufp->chgBit(oldp+938,((1U & (~ (IData)(vlSelf->DotControl__DOT___23136___DOT___1_)))));
        bufp->chgBit(oldp+939,((1U & (~ (IData)(vlSelf->DotControl__DOT___23137___DOT___1_)))));
        bufp->chgBit(oldp+940,((1U & (~ (IData)(vlSelf->DotControl__DOT___23138___DOT___1_)))));
        bufp->chgBit(oldp+941,((1U & (~ (IData)(vlSelf->DotControl__DOT___23139___DOT___1_)))));
        bufp->chgBit(oldp+942,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23034___DOT___1_) 
                                         | (IData)(vlSelf->DotControl__DOT___01273_))))));
        bufp->chgBit(oldp+943,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01269_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                            | (~ ((IData)(vlSelf->DotControl__DOT___23034___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___01273_)))))))));
        bufp->chgBit(oldp+944,((1U & (~ (IData)(vlSelf->DotControl__DOT___23143___DOT___1_)))));
        bufp->chgBit(oldp+945,((1U & (~ (IData)(vlSelf->DotControl__DOT___23144___DOT___2_)))));
        bufp->chgBit(oldp+946,(vlSelf->DotControl__DOT___01441_));
        bufp->chgBit(oldp+947,((1U & (~ (IData)(vlSelf->DotControl__DOT___23146___DOT___2_)))));
        bufp->chgBit(oldp+948,((1U & (~ (IData)(vlSelf->DotControl__DOT___23147___DOT___1_)))));
        bufp->chgBit(oldp+949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23146___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23147___DOT___1_))))));
        bufp->chgBit(oldp+950,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23146___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23147___DOT___1_))))));
        bufp->chgBit(oldp+951,(((IData)(vlSelf->DotControl__DOT___23146___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___23147___DOT___1_))));
        bufp->chgBit(oldp+952,((1U & (~ (IData)(vlSelf->DotControl__DOT___23151___DOT___1_)))));
        bufp->chgBit(oldp+953,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23138___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23151___DOT___1_)))))));
        bufp->chgBit(oldp+954,((1U & (~ (IData)(vlSelf->DotControl__DOT___23153___DOT___1_)))));
        bufp->chgBit(oldp+955,((1U & (~ (IData)(vlSelf->DotControl__DOT___23154___DOT___1_)))));
        bufp->chgBit(oldp+956,((1U & (~ (IData)(vlSelf->DotControl__DOT___23155___DOT___1_)))));
        bufp->chgBit(oldp+957,((1U & (~ (IData)(vlSelf->DotControl__DOT___23156___DOT___1_)))));
        bufp->chgBit(oldp+958,((1U & (~ (IData)(vlSelf->DotControl__DOT___23157___DOT___1_)))));
        bufp->chgBit(oldp+959,((1U & (~ (IData)(vlSelf->DotControl__DOT___23158___DOT___1_)))));
        bufp->chgBit(oldp+960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23153___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23158___DOT___1_))))));
        bufp->chgBit(oldp+961,(vlSelf->DotControl__DOT___01456_));
        bufp->chgBit(oldp+962,((1U & (~ (IData)(vlSelf->DotControl__DOT___23161___DOT___1_)))));
        bufp->chgBit(oldp+963,((1U & (~ (IData)(vlSelf->DotControl__DOT___23162___DOT___1_)))));
        bufp->chgBit(oldp+964,((1U & (~ (IData)(vlSelf->DotControl__DOT___23163___DOT___1_)))));
        bufp->chgBit(oldp+965,((1U & (~ (IData)(vlSelf->DotControl__DOT___23164___DOT___1_)))));
        bufp->chgBit(oldp+966,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23136___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23164___DOT___1_)))))));
        bufp->chgBit(oldp+967,(vlSelf->DotControl__DOT___01462_));
        bufp->chgBit(oldp+968,(vlSelf->DotControl__DOT___01463_));
        bufp->chgBit(oldp+969,((1U & (~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)))));
        bufp->chgBit(oldp+970,((1U & (~ (IData)(vlSelf->DotControl__DOT___23202___DOT___1_)))));
        bufp->chgBit(oldp+971,((1U & (~ (IData)(vlSelf->DotControl__DOT___23173___DOT___1_)))));
        bufp->chgBit(oldp+972,((1U & (~ (IData)(vlSelf->DotControl__DOT___23174___DOT___1_)))));
        bufp->chgBit(oldp+973,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22957___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___22987___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___23018___DOT___1_))))))));
        bufp->chgBit(oldp+974,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___01247_) 
                                              & (IData)(vlSelf->DotControl__DOT___01253_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01254_))) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___01255_) 
                                                & (IData)(vlSelf->DotControl__DOT___22956___DOT___2_))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___23017___DOT___1_))))))));
        bufp->chgBit(oldp+975,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___01250_) 
                                            & (IData)(vlSelf->DotControl__DOT___01253_)))))));
        bufp->chgBit(oldp+976,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         & ((IData)(vlSelf->DotControl__DOT___01251_) 
                                            | (IData)(vlSelf->DotControl__DOT___01252_)))))));
        bufp->chgBit(oldp+977,((1U & (~ (IData)(vlSelf->DotControl__DOT___23180___DOT___2_)))));
        bufp->chgBit(oldp+978,((1U & (~ (IData)(vlSelf->DotControl__DOT___23181___DOT___1_)))));
        bufp->chgBit(oldp+979,(vlSelf->DotControl__DOT___01477_));
        bufp->chgBit(oldp+980,((1U & (~ (IData)(vlSelf->DotControl__DOT___01477_)))));
        bufp->chgBit(oldp+981,((1U & (~ (IData)(vlSelf->DotControl__DOT___23184___DOT___1_)))));
        bufp->chgBit(oldp+982,((1U & (~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)))));
        bufp->chgBit(oldp+983,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_))))))));
        bufp->chgBit(oldp+984,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___23188___DOT___1_))))));
        bufp->chgBit(oldp+985,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___23188___DOT___1_))))));
        bufp->chgBit(oldp+986,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23185___DOT___2_)) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23115___DOT___2_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___23114___DOT___1_))))))))));
        bufp->chgBit(oldp+987,((1U & (~ (IData)(vlSelf->DotControl__DOT___23190___DOT___1_)))));
        bufp->chgBit(oldp+988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23173___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23190___DOT___1_))))));
        bufp->chgBit(oldp+989,(vlSelf->DotControl__DOT___01487_));
        bufp->chgBit(oldp+990,((1U & (~ (IData)(vlSelf->DotControl__DOT___23193___DOT___1_)))));
        bufp->chgBit(oldp+991,((1U & (~ (IData)(vlSelf->DotControl__DOT___23194___DOT___1_)))));
        bufp->chgBit(oldp+992,((1U & (~ (IData)(vlSelf->DotControl__DOT___23273___DOT___0_)))));
        bufp->chgBit(oldp+993,((1U & (~ (IData)(vlSelf->DotControl__DOT___23196___DOT___1_)))));
        bufp->chgBit(oldp+994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23273___DOT___0_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23196___DOT___1_))))));
        bufp->chgBit(oldp+995,(vlSelf->DotControl__DOT___01493_));
        bufp->chgBit(oldp+996,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23194___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___01493_))))));
        bufp->chgBit(oldp+997,((1U & (~ (IData)(vlSelf->DotControl__DOT___23200___DOT___1_)))));
        bufp->chgBit(oldp+998,((1U & (~ (IData)(vlSelf->DotControl__DOT___23201___DOT___1_)))));
        bufp->chgBit(oldp+999,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23201___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___23202___DOT___1_))))));
        bufp->chgBit(oldp+1000,((1U & (~ (IData)(vlSelf->DotControl__DOT___23203___DOT___1_)))));
        bufp->chgBit(oldp+1001,((1U & (~ (IData)(vlSelf->DotControl__DOT___23204___DOT___1_)))));
        bufp->chgBit(oldp+1002,((1U & (~ (IData)(vlSelf->DotControl__DOT___23205___DOT___1_)))));
        bufp->chgBit(oldp+1003,((1U & (~ (IData)(vlSelf->DotControl__DOT___23206___DOT___1_)))));
        bufp->chgBit(oldp+1004,(vlSelf->DotControl__DOT___01502_));
        bufp->chgBit(oldp+1005,(vlSelf->DotControl__DOT___01503_));
        bufp->chgBit(oldp+1006,((1U & (~ (IData)(vlSelf->DotControl__DOT___23238___DOT___1_)))));
        bufp->chgBit(oldp+1007,((1U & (~ (IData)(vlSelf->DotControl__DOT___23210___DOT___1_)))));
        bufp->chgBit(oldp+1008,((1U & (~ (IData)(vlSelf->DotControl__DOT___23211___DOT___1_)))));
        bufp->chgBit(oldp+1009,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22975___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22997___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23035___DOT___1_))))))));
        bufp->chgBit(oldp+1010,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___01265_) 
                                               & (IData)(vlSelf->DotControl__DOT___01271_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01272_))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___01273_) 
                                                 & (IData)(vlSelf->DotControl__DOT___22974___DOT___2_))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___23034___DOT___1_))))))));
        bufp->chgBit(oldp+1011,((1U & (~ (IData)(vlSelf->DotControl__DOT___01511_)))));
        bufp->chgBit(oldp+1012,(vlSelf->DotControl__DOT___01511_));
        bufp->chgBit(oldp+1013,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23037___DOT___1_)))))));
        bufp->chgBit(oldp+1014,((1U & (~ (IData)(vlSelf->DotControl__DOT___23218___DOT___2_)))));
        bufp->chgBit(oldp+1015,((1U & (~ (IData)(vlSelf->DotControl__DOT___23219___DOT___2_)))));
        bufp->chgBit(oldp+1016,((1U & (~ (IData)(vlSelf->DotControl__DOT___23220___DOT___1_)))));
        bufp->chgBit(oldp+1017,((1U & (~ (IData)(vlSelf->DotControl__DOT___23221___DOT___2_)))));
        bufp->chgBit(oldp+1018,((1U & (~ (IData)(vlSelf->DotControl__DOT___23222___DOT___2_)))));
        bufp->chgBit(oldp+1019,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23221___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23222___DOT___2_))))));
        bufp->chgBit(oldp+1020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23221___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23222___DOT___2_))))));
        bufp->chgBit(oldp+1021,(((IData)(vlSelf->DotControl__DOT___23221___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23222___DOT___2_))));
        bufp->chgBit(oldp+1022,((1U & (~ (IData)(vlSelf->DotControl__DOT___23226___DOT___1_)))));
        bufp->chgBit(oldp+1023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23210___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23226___DOT___1_))))));
        bufp->chgBit(oldp+1024,(vlSelf->DotControl__DOT___01523_));
        bufp->chgBit(oldp+1025,((1U & (~ (IData)(vlSelf->DotControl__DOT___23229___DOT___1_)))));
        bufp->chgBit(oldp+1026,((1U & (~ (IData)(vlSelf->DotControl__DOT___23230___DOT___1_)))));
        bufp->chgBit(oldp+1027,((1U & (~ (IData)(vlSelf->DotControl__DOT___23315___DOT___0_)))));
        bufp->chgBit(oldp+1028,((1U & (~ (IData)(vlSelf->DotControl__DOT___23232___DOT___1_)))));
        bufp->chgBit(oldp+1029,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23315___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23232___DOT___1_))))));
        bufp->chgBit(oldp+1030,(vlSelf->DotControl__DOT___01529_));
        bufp->chgBit(oldp+1031,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23230___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___01529_))))));
        bufp->chgBit(oldp+1032,((1U & (~ (IData)(vlSelf->DotControl__DOT___23236___DOT___1_)))));
        bufp->chgBit(oldp+1033,((1U & (~ (IData)(vlSelf->DotControl__DOT___23237___DOT___1_)))));
        bufp->chgBit(oldp+1034,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23237___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23238___DOT___1_))))));
        bufp->chgBit(oldp+1035,((1U & (~ (IData)(vlSelf->DotControl__DOT___23239___DOT___1_)))));
        bufp->chgBit(oldp+1036,((1U & (~ (IData)(vlSelf->DotControl__DOT___23240___DOT___1_)))));
        bufp->chgBit(oldp+1037,((1U & (~ (IData)(vlSelf->DotControl__DOT___23241___DOT___1_)))));
        bufp->chgBit(oldp+1038,((1U & (~ (IData)(vlSelf->DotControl__DOT___23242___DOT___1_)))));
        bufp->chgBit(oldp+1039,(vlSelf->DotControl__DOT___01538_));
        bufp->chgBit(oldp+1040,(vlSelf->DotControl__DOT___01539_));
        bufp->chgBit(oldp+1041,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01503_) 
                                          & (IData)(vlSelf->DotControl__DOT___01539_))))));
        bufp->chgBit(oldp+1042,((1U & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_)))));
        bufp->chgBit(oldp+1043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23171___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23246___DOT___1_))))));
        bufp->chgBit(oldp+1044,((1U & (~ (IData)(vlSelf->DotControl__DOT___23251___DOT___1_)))));
        bufp->chgBit(oldp+1045,((1U & (~ (IData)(vlSelf->DotControl__DOT___23252___DOT___2_)))));
        bufp->chgBit(oldp+1046,((1U & (~ (IData)(vlSelf->DotControl__DOT___23253___DOT___2_)))));
        bufp->chgBit(oldp+1047,((1U & (~ (IData)(vlSelf->DotControl__DOT___23254___DOT___1_)))));
        bufp->chgBit(oldp+1048,(vlSelf->DotControl__DOT___01549_));
        bufp->chgBit(oldp+1049,(vlSelf->DotControl__DOT___01550_));
        bufp->chgBit(oldp+1050,((1U & (~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)))));
        bufp->chgBit(oldp+1051,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01255_))))));
        bufp->chgBit(oldp+1052,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01550_))));
        bufp->chgBit(oldp+1053,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01254_))))));
        bufp->chgBit(oldp+1054,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___23257___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___01254_))))))));
        bufp->chgBit(oldp+1055,((1U & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)))));
        bufp->chgBit(oldp+1056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01245_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_))))));
        bufp->chgBit(oldp+1057,((1U & (~ (IData)(vlSelf->DotControl__DOT___23264___DOT___3_)))));
        bufp->chgBit(oldp+1058,((1U & (~ (IData)(vlSelf->DotControl__DOT___23265___DOT___01_)))));
        bufp->chgBit(oldp+1059,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23264___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23265___DOT___01_)))))));
        bufp->chgBit(oldp+1060,((1U & (~ (IData)(vlSelf->DotControl__DOT___23267___DOT___2_)))));
        bufp->chgBit(oldp+1061,((1U & (~ (IData)(vlSelf->DotControl__DOT___23268___DOT___1_)))));
        bufp->chgBit(oldp+1062,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23254___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23268___DOT___1_)))))));
        bufp->chgBit(oldp+1063,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23254___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23268___DOT___1_)))))));
        bufp->chgBit(oldp+1064,(((IData)(vlSelf->DotControl__DOT___23254___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23268___DOT___1_))));
        bufp->chgBit(oldp+1065,((1U & (~ (IData)(vlSelf->DotControl__DOT___23272___DOT___1_)))));
        bufp->chgBit(oldp+1066,(vlSelf->DotControl__DOT___01567_));
        bufp->chgBit(oldp+1067,((1U & (~ (IData)(vlSelf->DotControl__DOT___23274___DOT___3_)))));
        bufp->chgBit(oldp+1068,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23274___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01567_))))));
        bufp->chgBit(oldp+1069,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23274___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23272___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01567_)))))));
        bufp->chgBit(oldp+1070,((1U & (~ (IData)(vlSelf->DotControl__DOT___01572_)))));
        bufp->chgBit(oldp+1071,(vlSelf->DotControl__DOT___01572_));
        bufp->chgBit(oldp+1072,((1U & (~ (IData)(vlSelf->DotControl__DOT___23279___DOT___1_)))));
        bufp->chgBit(oldp+1073,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23253___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23279___DOT___1_)))))));
        bufp->chgBit(oldp+1074,(vlSelf->DotControl__DOT___01575_));
        bufp->chgBit(oldp+1075,((1U & (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_)))));
        bufp->chgBit(oldp+1076,((1U & (~ (IData)(vlSelf->DotControl__DOT___23283___DOT___1_)))));
        bufp->chgBit(oldp+1077,((1U & (~ (IData)(vlSelf->DotControl__DOT___23284___DOT___2_)))));
        bufp->chgBit(oldp+1078,(((~ (IData)(vlSelf->DotControl__DOT___23283___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23285___DOT___1_))));
        bufp->chgBit(oldp+1079,((1U & (~ (IData)(vlSelf->DotControl__DOT___23286___DOT___1_)))));
        bufp->chgBit(oldp+1080,((1U & (~ (IData)(vlSelf->DotControl__DOT___23287___DOT___1_)))));
        bufp->chgBit(oldp+1081,((1U & (~ (IData)(vlSelf->DotControl__DOT___23288___DOT___1_)))));
        bufp->chgBit(oldp+1082,(vlSelf->DotControl__DOT___01583_));
        bufp->chgBit(oldp+1083,((1U & (~ (IData)(vlSelf->DotControl__DOT___23290___DOT___1_)))));
        bufp->chgBit(oldp+1084,((1U & (~ (IData)(vlSelf->DotControl__DOT___23291___DOT___1_)))));
        bufp->chgBit(oldp+1085,((1U & (~ (IData)(vlSelf->DotControl__DOT___23292___DOT___1_)))));
        bufp->chgBit(oldp+1086,(vlSelf->DotControl__DOT___01587_));
        bufp->chgBit(oldp+1087,((1U & (~ (IData)(vlSelf->DotControl__DOT___23294___DOT___2_)))));
        bufp->chgBit(oldp+1088,((1U & (~ (IData)(vlSelf->DotControl__DOT___23295___DOT___2_)))));
        bufp->chgBit(oldp+1089,((1U & (~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)))));
        bufp->chgBit(oldp+1090,(vlSelf->DotControl__DOT___01591_));
        bufp->chgBit(oldp+1091,(vlSelf->DotControl__DOT___01592_));
        bufp->chgBit(oldp+1092,((1U & (~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)))));
        bufp->chgBit(oldp+1093,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01273_))))));
        bufp->chgBit(oldp+1094,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01592_))));
        bufp->chgBit(oldp+1095,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01272_))))));
        bufp->chgBit(oldp+1096,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___23299___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___01272_))))))));
        bufp->chgBit(oldp+1097,((1U & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)))));
        bufp->chgBit(oldp+1098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01263_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_))))));
        bufp->chgBit(oldp+1099,((1U & (~ (IData)(vlSelf->DotControl__DOT___23306___DOT___3_)))));
        bufp->chgBit(oldp+1100,((1U & (~ (IData)(vlSelf->DotControl__DOT___23307___DOT___01_)))));
        bufp->chgBit(oldp+1101,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23306___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23307___DOT___01_)))))));
        bufp->chgBit(oldp+1102,((1U & (~ (IData)(vlSelf->DotControl__DOT___23309___DOT___2_)))));
        bufp->chgBit(oldp+1103,((1U & (~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_)))));
        bufp->chgBit(oldp+1104,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_)))))));
        bufp->chgBit(oldp+1105,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23296___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_)))))));
        bufp->chgBit(oldp+1106,(((IData)(vlSelf->DotControl__DOT___23296___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23310___DOT___1_))));
        bufp->chgBit(oldp+1107,((1U & (~ (IData)(vlSelf->DotControl__DOT___23314___DOT___1_)))));
        bufp->chgBit(oldp+1108,(vlSelf->DotControl__DOT___01609_));
        bufp->chgBit(oldp+1109,((1U & (~ (IData)(vlSelf->DotControl__DOT___23316___DOT___3_)))));
        bufp->chgBit(oldp+1110,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23316___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01609_))))));
        bufp->chgBit(oldp+1111,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23316___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23314___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01609_)))))));
        bufp->chgBit(oldp+1112,((1U & (~ (IData)(vlSelf->DotControl__DOT___01614_)))));
        bufp->chgBit(oldp+1113,(vlSelf->DotControl__DOT___01614_));
        bufp->chgBit(oldp+1114,((1U & (~ (IData)(vlSelf->DotControl__DOT___23321___DOT___1_)))));
        bufp->chgBit(oldp+1115,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23295___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23321___DOT___1_)))))));
        bufp->chgBit(oldp+1116,(vlSelf->DotControl__DOT___01617_));
        bufp->chgBit(oldp+1117,((1U & (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)))));
        bufp->chgBit(oldp+1118,((1U & (~ (IData)(vlSelf->DotControl__DOT___23325___DOT___1_)))));
        bufp->chgBit(oldp+1119,((1U & (~ (IData)(vlSelf->DotControl__DOT___23326___DOT___2_)))));
        bufp->chgBit(oldp+1120,(((~ (IData)(vlSelf->DotControl__DOT___23325___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23327___DOT___1_))));
        bufp->chgBit(oldp+1121,((1U & (~ (IData)(vlSelf->DotControl__DOT___23328___DOT___1_)))));
        bufp->chgBit(oldp+1122,((1U & (~ (IData)(vlSelf->DotControl__DOT___23329___DOT___1_)))));
        bufp->chgBit(oldp+1123,((1U & (~ (IData)(vlSelf->DotControl__DOT___23330___DOT___1_)))));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___01625_));
        bufp->chgBit(oldp+1125,((1U & (~ (IData)(vlSelf->DotControl__DOT___23332___DOT___1_)))));
        bufp->chgBit(oldp+1126,((1U & (~ (IData)(vlSelf->DotControl__DOT___23333___DOT___1_)))));
        bufp->chgBit(oldp+1127,((1U & (~ (IData)(vlSelf->DotControl__DOT___23334___DOT___1_)))));
        bufp->chgBit(oldp+1128,(vlSelf->DotControl__DOT___01629_));
        bufp->chgBit(oldp+1129,(vlSelf->DotControl__DOT___01630_));
        bufp->chgBit(oldp+1130,(vlSelf->DotControl__DOT___01631_));
        bufp->chgBit(oldp+1131,((1U & (~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)))));
        bufp->chgBit(oldp+1132,((1U & (~ (IData)(vlSelf->DotControl__DOT___23342___DOT___2_)))));
        bufp->chgBit(oldp+1133,((1U & (~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)))));
        bufp->chgBit(oldp+1134,((1U & (~ (IData)(vlSelf->DotControl__DOT___23344___DOT___1_)))));
        bufp->chgBit(oldp+1135,((1U & (~ (IData)(vlSelf->DotControl__DOT___23345___DOT___2_)))));
        bufp->chgBit(oldp+1136,(vlSelf->DotControl__DOT___01639_));
        bufp->chgBit(oldp+1137,((1U & (~ (IData)(vlSelf->DotControl__DOT___23347___DOT___1_)))));
        bufp->chgBit(oldp+1138,((1U & (~ (IData)(vlSelf->DotControl__DOT___23348___DOT___1_)))));
        bufp->chgBit(oldp+1139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23347___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23348___DOT___1_))))));
        bufp->chgBit(oldp+1140,((1U & (~ (IData)(vlSelf->DotControl__DOT___23350___DOT___1_)))));
        bufp->chgBit(oldp+1141,((1U & (~ (IData)(vlSelf->DotControl__DOT___23351___DOT___1_)))));
        bufp->chgBit(oldp+1142,((1U & (~ (IData)(vlSelf->DotControl__DOT___23352___DOT___2_)))));
        bufp->chgBit(oldp+1143,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23351___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___23344___DOT___1_))))));
        bufp->chgBit(oldp+1144,((1U & (~ (IData)(vlSelf->DotControl__DOT___23354___DOT___1_)))));
        bufp->chgBit(oldp+1145,((1U & (~ (IData)(vlSelf->DotControl__DOT___23355___DOT___1_)))));
        bufp->chgBit(oldp+1146,((1U & (~ (IData)(vlSelf->DotControl__DOT___23356___DOT___2_)))));
        bufp->chgBit(oldp+1147,((1U & (~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_)))));
        bufp->chgBit(oldp+1148,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23356___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_))))));
        bufp->chgBit(oldp+1149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23356___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_))))));
        bufp->chgBit(oldp+1150,(((IData)(vlSelf->DotControl__DOT___23356___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23357___DOT___1_))));
        bufp->chgBit(oldp+1151,((1U & (~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_)))));
        bufp->chgBit(oldp+1152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23354___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_))))));
        bufp->chgBit(oldp+1153,(vlSelf->DotControl__DOT___01656_));
        bufp->chgBit(oldp+1154,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23343___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01656_))))));
        bufp->chgBit(oldp+1155,((1U & (~ (IData)(vlSelf->DotControl__DOT___23365___DOT___1_)))));
        bufp->chgBit(oldp+1156,((1U & (~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)))));
        bufp->chgBit(oldp+1157,(vlSelf->DotControl__DOT___01660_));
        bufp->chgBit(oldp+1158,((1U & (~ (IData)(vlSelf->DotControl__DOT___01660_)))));
        bufp->chgBit(oldp+1159,(vlSelf->DotControl__DOT___01662_));
        bufp->chgBit(oldp+1160,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01660_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22990___DOT___1_))))))));
        bufp->chgBit(oldp+1161,((1U & (~ (IData)(vlSelf->DotControl__DOT___23371___DOT___1_)))));
        bufp->chgBit(oldp+1162,((1U & (~ (IData)(vlSelf->DotControl__DOT___23372___DOT___1_)))));
        bufp->chgBit(oldp+1163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23371___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23372___DOT___2_)))));
        bufp->chgBit(oldp+1164,((1U & (~ (IData)(vlSelf->DotControl__DOT___23374___DOT___1_)))));
        bufp->chgBit(oldp+1165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23365___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23374___DOT___1_))))));
        bufp->chgBit(oldp+1166,((1U & (~ (IData)(vlSelf->DotControl__DOT___23376___DOT___1_)))));
        bufp->chgBit(oldp+1167,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23342___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23376___DOT___1_)))))));
        bufp->chgBit(oldp+1168,(vlSelf->DotControl__DOT___01671_));
        bufp->chgBit(oldp+1169,(((~ (IData)(vlSelf->DotControl__DOT___23284___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01671_))));
        bufp->chgBit(oldp+1170,(vlSelf->DotControl__DOT___01673_));
        bufp->chgBit(oldp+1171,((1U & (~ (IData)(vlSelf->DotControl__DOT___23381___DOT___1_)))));
        bufp->chgBit(oldp+1172,((1U & (~ (IData)(vlSelf->DotControl__DOT___23382___DOT___1_)))));
        bufp->chgBit(oldp+1173,((1U & (~ (IData)(vlSelf->DotControl__DOT___23383___DOT___1_)))));
        bufp->chgBit(oldp+1174,(vlSelf->DotControl__DOT___01677_));
        bufp->chgBit(oldp+1175,((1U & (~ (IData)(vlSelf->DotControl__DOT___23385___DOT___1_)))));
        bufp->chgBit(oldp+1176,(vlSelf->DotControl__DOT___01679_));
        bufp->chgBit(oldp+1177,((1U & (~ (IData)(vlSelf->DotControl__DOT___23387___DOT___2_)))));
        bufp->chgBit(oldp+1178,((1U & (~ (IData)(vlSelf->DotControl__DOT___23388___DOT___1_)))));
        bufp->chgBit(oldp+1179,((1U & (~ (IData)(vlSelf->DotControl__DOT___23389___DOT___1_)))));
        bufp->chgBit(oldp+1180,((1U & (~ (IData)(vlSelf->DotControl__DOT___23390___DOT___2_)))));
        bufp->chgBit(oldp+1181,(vlSelf->DotControl__DOT___01684_));
        bufp->chgBit(oldp+1182,((1U & (~ (IData)(vlSelf->DotControl__DOT___23392___DOT___1_)))));
        bufp->chgBit(oldp+1183,((1U & (~ (IData)(vlSelf->DotControl__DOT___23393___DOT___1_)))));
        bufp->chgBit(oldp+1184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23392___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23393___DOT___1_))))));
        bufp->chgBit(oldp+1185,((1U & (~ (IData)(vlSelf->DotControl__DOT___23395___DOT___1_)))));
        bufp->chgBit(oldp+1186,((1U & (~ (IData)(vlSelf->DotControl__DOT___23396___DOT___1_)))));
        bufp->chgBit(oldp+1187,((1U & (~ (IData)(vlSelf->DotControl__DOT___23397___DOT___2_)))));
        bufp->chgBit(oldp+1188,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23396___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___23389___DOT___1_))))));
        bufp->chgBit(oldp+1189,((1U & (~ (IData)(vlSelf->DotControl__DOT___23399___DOT___1_)))));
        bufp->chgBit(oldp+1190,((1U & (~ (IData)(vlSelf->DotControl__DOT___23400___DOT___1_)))));
        bufp->chgBit(oldp+1191,((1U & (~ (IData)(vlSelf->DotControl__DOT___23401___DOT___2_)))));
        bufp->chgBit(oldp+1192,((1U & (~ (IData)(vlSelf->DotControl__DOT___23402___DOT___1_)))));
        bufp->chgBit(oldp+1193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23401___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23402___DOT___1_))))));
        bufp->chgBit(oldp+1194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23401___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23402___DOT___1_))))));
        bufp->chgBit(oldp+1195,(((IData)(vlSelf->DotControl__DOT___23401___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___23402___DOT___1_))));
        bufp->chgBit(oldp+1196,((1U & (~ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_)))));
        bufp->chgBit(oldp+1197,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23399___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_))))));
        bufp->chgBit(oldp+1198,(vlSelf->DotControl__DOT___01701_));
        bufp->chgBit(oldp+1199,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23388___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01701_))))));
        bufp->chgBit(oldp+1200,((1U & (~ (IData)(vlSelf->DotControl__DOT___23410___DOT___1_)))));
        bufp->chgBit(oldp+1201,((1U & (~ (IData)(vlSelf->DotControl__DOT___23411___DOT___1_)))));
        bufp->chgBit(oldp+1202,((1U & (~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)))));
        bufp->chgBit(oldp+1203,(vlSelf->DotControl__DOT___01706_));
        bufp->chgBit(oldp+1204,((1U & (~ (IData)(vlSelf->DotControl__DOT___01706_)))));
        bufp->chgBit(oldp+1205,(vlSelf->DotControl__DOT___01708_));
        bufp->chgBit(oldp+1206,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01706_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23001___DOT___2_))))))));
        bufp->chgBit(oldp+1207,((1U & (~ (IData)(vlSelf->DotControl__DOT___23417___DOT___1_)))));
        bufp->chgBit(oldp+1208,((1U & (~ (IData)(vlSelf->DotControl__DOT___23418___DOT___1_)))));
        bufp->chgBit(oldp+1209,(vlSelf->DotControl__DOT___01712_));
        bufp->chgBit(oldp+1210,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23410___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___01712_)))));
        bufp->chgBit(oldp+1211,((1U & (~ (IData)(vlSelf->DotControl__DOT___23421___DOT___1_)))));
        bufp->chgBit(oldp+1212,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23387___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23421___DOT___1_)))))));
        bufp->chgBit(oldp+1213,(vlSelf->DotControl__DOT___01716_));
        bufp->chgBit(oldp+1214,(((~ (IData)(vlSelf->DotControl__DOT___23326___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___01716_))));
        bufp->chgBit(oldp+1215,(vlSelf->DotControl__DOT___01718_));
        bufp->chgBit(oldp+1216,((1U & (~ (IData)(vlSelf->DotControl__DOT___23426___DOT___1_)))));
        bufp->chgBit(oldp+1217,((1U & (~ (IData)(vlSelf->DotControl__DOT___23427___DOT___1_)))));
        bufp->chgBit(oldp+1218,((1U & (~ (IData)(vlSelf->DotControl__DOT___23428___DOT___1_)))));
        bufp->chgBit(oldp+1219,(vlSelf->DotControl__DOT___01722_));
        bufp->chgBit(oldp+1220,((1U & (~ (IData)(vlSelf->DotControl__DOT___23430___DOT___1_)))));
        bufp->chgBit(oldp+1221,(vlSelf->DotControl__DOT___01724_));
        bufp->chgBit(oldp+1222,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01679_) 
                                          & (IData)(vlSelf->DotControl__DOT___01724_))))));
        bufp->chgBit(oldp+1223,((1U & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_)))));
        bufp->chgBit(oldp+1224,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23341___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23433___DOT___1_))))));
        bufp->chgBit(oldp+1225,((1U & (~ (IData)(vlSelf->DotControl__DOT___23438___DOT___1_)))));
        bufp->chgBit(oldp+1226,((1U & (~ (IData)(vlSelf->DotControl__DOT___23439___DOT___2_)))));
        bufp->chgBit(oldp+1227,((1U & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___1_)))));
        bufp->chgBit(oldp+1228,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23352___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23351___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___23344___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23361___DOT___1_))))))));
        bufp->chgBit(oldp+1229,((1U & (~ (IData)(vlSelf->DotControl__DOT___23442___DOT___1_)))));
        bufp->chgBit(oldp+1230,((1U & (~ (IData)(vlSelf->DotControl__DOT___23443___DOT___1_)))));
        bufp->chgBit(oldp+1231,(vlSelf->DotControl__DOT___01736_));
        bufp->chgBit(oldp+1232,((1U & (~ (IData)(vlSelf->DotControl__DOT___01736_)))));
        bufp->chgBit(oldp+1233,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01639_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___01291_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___01245_))))))));
        bufp->chgBit(oldp+1234,(vlSelf->DotControl__DOT___01739_));
        bufp->chgBit(oldp+1235,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23443___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01739_))))));
        bufp->chgBit(oldp+1236,(vlSelf->DotControl__DOT___01741_));
        bufp->chgBit(oldp+1237,((1U & (~ (IData)(vlSelf->DotControl__DOT___23450___DOT___1_)))));
        bufp->chgBit(oldp+1238,((1U & (~ (IData)(vlSelf->DotControl__DOT___01744_)))));
        bufp->chgBit(oldp+1239,(vlSelf->DotControl__DOT___01744_));
        bufp->chgBit(oldp+1240,((1U & (~ (IData)(vlSelf->DotControl__DOT___23453___DOT___2_)))));
        bufp->chgBit(oldp+1241,((1U & (~ (IData)(vlSelf->DotControl__DOT___23454___DOT___2_)))));
        bufp->chgBit(oldp+1242,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23453___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23454___DOT___2_)))))));
        bufp->chgBit(oldp+1243,(vlSelf->DotControl__DOT___01748_));
        bufp->chgBit(oldp+1244,((1U & (~ (IData)(vlSelf->DotControl__DOT___23457___DOT___1_)))));
        bufp->chgBit(oldp+1245,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23450___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23457___DOT___1_)))))));
        bufp->chgBit(oldp+1246,(vlSelf->DotControl__DOT___01751_));
        bufp->chgBit(oldp+1247,((1U & (~ (IData)(vlSelf->DotControl__DOT___23460___DOT___1_)))));
        bufp->chgBit(oldp+1248,((1U & (~ (IData)(vlSelf->DotControl__DOT___23461___DOT___1_)))));
        bufp->chgBit(oldp+1249,((1U & (~ (IData)(vlSelf->DotControl__DOT___23462___DOT___1_)))));
        bufp->chgBit(oldp+1250,((1U & (~ (IData)(vlSelf->DotControl__DOT___23463___DOT___1_)))));
        bufp->chgBit(oldp+1251,(vlSelf->DotControl__DOT___01756_));
        bufp->chgBit(oldp+1252,((1U & (~ (IData)(vlSelf->DotControl__DOT___01756_)))));
        bufp->chgBit(oldp+1253,((1U & (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___1_)))));
        bufp->chgBit(oldp+1254,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23466___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01660_))))));
        bufp->chgBit(oldp+1255,((1U & (~ (IData)(vlSelf->DotControl__DOT___23468___DOT___1_)))));
        bufp->chgBit(oldp+1256,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23462___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23468___DOT___1_)))))));
        bufp->chgBit(oldp+1257,(vlSelf->DotControl__DOT___01762_));
        bufp->chgBit(oldp+1258,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01662_) 
                                          & (IData)(vlSelf->DotControl__DOT___01762_))))));
        bufp->chgBit(oldp+1259,(vlSelf->DotControl__DOT___01764_));
        bufp->chgBit(oldp+1260,((1U & (~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)))));
        bufp->chgBit(oldp+1261,((1U & (~ (IData)(vlSelf->DotControl__DOT___23474___DOT___1_)))));
        bufp->chgBit(oldp+1262,((1U & (~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)))));
        bufp->chgBit(oldp+1263,(vlSelf->DotControl__DOT___01768_));
        bufp->chgBit(oldp+1264,((1U & (~ (IData)(vlSelf->DotControl__DOT___23477___DOT___1_)))));
        bufp->chgBit(oldp+1265,(vlSelf->DotControl__DOT___01770_));
        bufp->chgBit(oldp+1266,((1U & (~ (IData)(vlSelf->DotControl__DOT___23479___DOT___1_)))));
        bufp->chgBit(oldp+1267,((1U & (~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_)))));
        bufp->chgBit(oldp+1268,((1U & (~ (IData)(vlSelf->DotControl__DOT___23481___DOT___2_)))));
        bufp->chgBit(oldp+1269,((1U & (~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)))));
        bufp->chgBit(oldp+1270,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23383___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)))))));
        bufp->chgBit(oldp+1271,((1U & (~ (IData)(vlSelf->DotControl__DOT___23484___DOT___1_)))));
        bufp->chgBit(oldp+1272,((1U & (~ (IData)(vlSelf->DotControl__DOT___23485___DOT___1_)))));
        bufp->chgBit(oldp+1273,((1U & (~ (IData)(vlSelf->DotControl__DOT___23486___DOT___2_)))));
        bufp->chgBit(oldp+1274,((1U & (~ (IData)(vlSelf->DotControl__DOT___23521___DOT___1_)))));
        bufp->chgBit(oldp+1275,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23397___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23396___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___23389___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23406___DOT___1_))))))));
        bufp->chgBit(oldp+1276,((1U & (~ (IData)(vlSelf->DotControl__DOT___23489___DOT___1_)))));
        bufp->chgBit(oldp+1277,((1U & (~ (IData)(vlSelf->DotControl__DOT___23490___DOT___1_)))));
        bufp->chgBit(oldp+1278,(vlSelf->DotControl__DOT___01783_));
        bufp->chgBit(oldp+1279,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01684_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___01302_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___01263_))))))));
        bufp->chgBit(oldp+1280,(vlSelf->DotControl__DOT___01785_));
        bufp->chgBit(oldp+1281,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23490___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01785_))))));
        bufp->chgBit(oldp+1282,(vlSelf->DotControl__DOT___01787_));
        bufp->chgBit(oldp+1283,((1U & (~ (IData)(vlSelf->DotControl__DOT___23496___DOT___1_)))));
        bufp->chgBit(oldp+1284,((1U & (~ (IData)(vlSelf->DotControl__DOT___01790_)))));
        bufp->chgBit(oldp+1285,(vlSelf->DotControl__DOT___01790_));
        bufp->chgBit(oldp+1286,((1U & (~ (IData)(vlSelf->DotControl__DOT___23499___DOT___2_)))));
        bufp->chgBit(oldp+1287,((1U & (~ (IData)(vlSelf->DotControl__DOT___23500___DOT___2_)))));
        bufp->chgBit(oldp+1288,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23499___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23500___DOT___2_)))))));
        bufp->chgBit(oldp+1289,(vlSelf->DotControl__DOT___01794_));
        bufp->chgBit(oldp+1290,((1U & (~ (IData)(vlSelf->DotControl__DOT___23503___DOT___1_)))));
        bufp->chgBit(oldp+1291,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23496___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23503___DOT___1_)))))));
        bufp->chgBit(oldp+1292,(vlSelf->DotControl__DOT___01797_));
        bufp->chgBit(oldp+1293,((1U & (~ (IData)(vlSelf->DotControl__DOT___23506___DOT___1_)))));
        bufp->chgBit(oldp+1294,((1U & (~ (IData)(vlSelf->DotControl__DOT___23507___DOT___1_)))));
        bufp->chgBit(oldp+1295,((1U & (~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)))));
        bufp->chgBit(oldp+1296,((1U & (~ (IData)(vlSelf->DotControl__DOT___23509___DOT___1_)))));
        bufp->chgBit(oldp+1297,(vlSelf->DotControl__DOT___01802_));
        bufp->chgBit(oldp+1298,((1U & (~ (IData)(vlSelf->DotControl__DOT___01802_)))));
        bufp->chgBit(oldp+1299,((1U & (~ (IData)(vlSelf->DotControl__DOT___23512___DOT___1_)))));
        bufp->chgBit(oldp+1300,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23512___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01706_))))));
        bufp->chgBit(oldp+1301,((1U & (~ (IData)(vlSelf->DotControl__DOT___23514___DOT___1_)))));
        bufp->chgBit(oldp+1302,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23508___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23514___DOT___1_)))))));
        bufp->chgBit(oldp+1303,(vlSelf->DotControl__DOT___01808_));
        bufp->chgBit(oldp+1304,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01708_) 
                                          & (IData)(vlSelf->DotControl__DOT___01808_))))));
        bufp->chgBit(oldp+1305,(vlSelf->DotControl__DOT___01810_));
        bufp->chgBit(oldp+1306,((1U & (~ (IData)(vlSelf->DotControl__DOT___23519___DOT___1_)))));
        bufp->chgBit(oldp+1307,((1U & (~ (IData)(vlSelf->DotControl__DOT___23520___DOT___1_)))));
        bufp->chgBit(oldp+1308,((1U & (~ (IData)(vlSelf->DotControl__DOT___23521___DOT___2_)))));
        bufp->chgBit(oldp+1309,(vlSelf->DotControl__DOT___01814_));
        bufp->chgBit(oldp+1310,((1U & (~ (IData)(vlSelf->DotControl__DOT___23523___DOT___1_)))));
        bufp->chgBit(oldp+1311,(vlSelf->DotControl__DOT___01816_));
        bufp->chgBit(oldp+1312,((1U & (~ (IData)(vlSelf->DotControl__DOT___23525___DOT___1_)))));
        bufp->chgBit(oldp+1313,((1U & (~ (IData)(vlSelf->DotControl__DOT___23526___DOT___1_)))));
        bufp->chgBit(oldp+1314,((1U & (~ (IData)(vlSelf->DotControl__DOT___23527___DOT___2_)))));
        bufp->chgBit(oldp+1315,((1U & (~ (IData)(vlSelf->DotControl__DOT___23528___DOT___1_)))));
        bufp->chgBit(oldp+1316,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23428___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23528___DOT___1_)))))));
        bufp->chgBit(oldp+1317,((1U & (~ (IData)(vlSelf->DotControl__DOT___23530___DOT___1_)))));
        bufp->chgBit(oldp+1318,((1U & (~ (IData)(vlSelf->DotControl__DOT___23531___DOT___1_)))));
        bufp->chgBit(oldp+1319,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23485___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23531___DOT___1_)))))));
        bufp->chgBit(oldp+1320,(vlSelf->DotControl__DOT___01825_));
        bufp->chgBit(oldp+1321,(vlSelf->DotControl__DOT___01826_));
        bufp->chgBit(oldp+1322,((1U & (~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)))));
        bufp->chgBit(oldp+1323,((1U & (~ (IData)(vlSelf->DotControl__DOT___23539___DOT___1_)))));
        bufp->chgBit(oldp+1324,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23460___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)))))));
        bufp->chgBit(oldp+1325,((1U & (~ (IData)(vlSelf->DotControl__DOT___23541___DOT___2_)))));
        bufp->chgBit(oldp+1326,((1U & (~ (IData)(vlSelf->DotControl__DOT___23542___DOT___1_)))));
        bufp->chgBit(oldp+1327,((1U & (~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)))));
        bufp->chgBit(oldp+1328,(vlSelf->DotControl__DOT___01835_));
        bufp->chgBit(oldp+1329,((1U & (~ (IData)(vlSelf->DotControl__DOT___23545___DOT___1_)))));
        bufp->chgBit(oldp+1330,((1U & (~ (IData)(vlSelf->DotControl__DOT___23546___DOT___1_)))));
        bufp->chgBit(oldp+1331,((1U & (~ (IData)(vlSelf->DotControl__DOT___23547___DOT___1_)))));
        bufp->chgBit(oldp+1332,((1U & (~ (IData)(vlSelf->DotControl__DOT___23548___DOT___1_)))));
        bufp->chgBit(oldp+1333,(vlSelf->DotControl__DOT___01840_));
        bufp->chgBit(oldp+1334,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23546___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___01840_))))));
        bufp->chgBit(oldp+1335,((1U & (~ (IData)(vlSelf->DotControl__DOT___23551___DOT___1_)))));
        bufp->chgBit(oldp+1336,(vlSelf->DotControl__DOT___01843_));
        bufp->chgBit(oldp+1337,((1U & (~ (IData)(vlSelf->DotControl__DOT___01843_)))));
        bufp->chgBit(oldp+1338,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23541___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01843_)))))));
        bufp->chgBit(oldp+1339,(vlSelf->DotControl__DOT___01846_));
        bufp->chgBit(oldp+1340,((1U & (~ (IData)(vlSelf->DotControl__DOT___23556___DOT___1_)))));
        bufp->chgBit(oldp+1341,((1U & (~ (IData)(vlSelf->DotControl__DOT___23557___DOT___2_)))));
        bufp->chgBit(oldp+1342,((1U & (~ (IData)(vlSelf->DotControl__DOT___23558___DOT___1_)))));
        bufp->chgBit(oldp+1343,(vlSelf->DotControl__DOT___01850_));
        bufp->chgBit(oldp+1344,((1U & (~ (IData)(vlSelf->DotControl__DOT___01850_)))));
        bufp->chgBit(oldp+1345,((1U & (~ (IData)(vlSelf->DotControl__DOT___23561___DOT___1_)))));
        bufp->chgBit(oldp+1346,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23561___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01756_))))));
        bufp->chgBit(oldp+1347,((1U & (~ (IData)(vlSelf->DotControl__DOT___01855_)))));
        bufp->chgBit(oldp+1348,(vlSelf->DotControl__DOT___01855_));
        bufp->chgBit(oldp+1349,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23557___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01855_))))));
        bufp->chgBit(oldp+1350,((1U & (~ (IData)(vlSelf->DotControl__DOT___23566___DOT___1_)))));
        bufp->chgBit(oldp+1351,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23556___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23566___DOT___1_))))));
        bufp->chgBit(oldp+1352,((1U & (~ (IData)(vlSelf->DotControl__DOT___23568___DOT___1_)))));
        bufp->chgBit(oldp+1353,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23568___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01846_))))));
        bufp->chgBit(oldp+1354,((1U & (~ (IData)(vlSelf->DotControl__DOT___23570___DOT___1_)))));
        bufp->chgBit(oldp+1355,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23570___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23473___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23460___DOT___1_))))))));
        bufp->chgBit(oldp+1356,(vlSelf->DotControl__DOT___01863_));
        bufp->chgBit(oldp+1357,((1U & (~ (IData)(vlSelf->DotControl__DOT___23573___DOT___1_)))));
        bufp->chgBit(oldp+1358,((1U & (~ (IData)(vlSelf->DotControl__DOT___23574___DOT___1_)))));
        bufp->chgBit(oldp+1359,((1U & (~ (IData)(vlSelf->DotControl__DOT___23575___DOT___1_)))));
        bufp->chgBit(oldp+1360,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23575___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01863_))))));
        bufp->chgBit(oldp+1361,(vlSelf->DotControl__DOT___01868_));
        bufp->chgBit(oldp+1362,((1U & (~ (IData)(vlSelf->DotControl__DOT___23578___DOT___1_)))));
        bufp->chgBit(oldp+1363,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23477___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___01868_)))));
        bufp->chgBit(oldp+1364,((1U & (~ (IData)(vlSelf->DotControl__DOT___23580___DOT___1_)))));
        bufp->chgBit(oldp+1365,((1U & (~ (IData)(vlSelf->DotControl__DOT___23581___DOT___1_)))));
        bufp->chgBit(oldp+1366,((1U & (~ (IData)(vlSelf->DotControl__DOT___23582___DOT___1_)))));
        bufp->chgBit(oldp+1367,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23481___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23582___DOT___1_)))))));
        bufp->chgBit(oldp+1368,(vlSelf->DotControl__DOT___01875_));
        bufp->chgBit(oldp+1369,(vlSelf->DotControl__DOT___01876_));
        bufp->chgBit(oldp+1370,((1U & (~ (IData)(vlSelf->DotControl__DOT___23586___DOT___1_)))));
        bufp->chgBit(oldp+1371,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23506___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23519___DOT___1_)))))));
        bufp->chgBit(oldp+1372,((1U & (~ (IData)(vlSelf->DotControl__DOT___23588___DOT___2_)))));
        bufp->chgBit(oldp+1373,((1U & (~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)))));
        bufp->chgBit(oldp+1374,((1U & (~ (IData)(vlSelf->DotControl__DOT___23590___DOT___1_)))));
        bufp->chgBit(oldp+1375,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01785_))))));
        bufp->chgBit(oldp+1376,(vlSelf->DotControl__DOT___01883_));
        bufp->chgBit(oldp+1377,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23589___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01883_))))));
        bufp->chgBit(oldp+1378,((1U & (~ (IData)(vlSelf->DotControl__DOT___23594___DOT___1_)))));
        bufp->chgBit(oldp+1379,((1U & (~ (IData)(vlSelf->DotControl__DOT___23595___DOT___1_)))));
        bufp->chgBit(oldp+1380,((1U & (~ (IData)(vlSelf->DotControl__DOT___23596___DOT___1_)))));
        bufp->chgBit(oldp+1381,((1U & (~ (IData)(vlSelf->DotControl__DOT___23597___DOT___1_)))));
        bufp->chgBit(oldp+1382,(vlSelf->DotControl__DOT___01889_));
        bufp->chgBit(oldp+1383,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23595___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___01889_))))));
        bufp->chgBit(oldp+1384,((1U & (~ (IData)(vlSelf->DotControl__DOT___23600___DOT___1_)))));
        bufp->chgBit(oldp+1385,(vlSelf->DotControl__DOT___01892_));
        bufp->chgBit(oldp+1386,((1U & (~ (IData)(vlSelf->DotControl__DOT___01892_)))));
        bufp->chgBit(oldp+1387,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23588___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01892_)))))));
        bufp->chgBit(oldp+1388,(vlSelf->DotControl__DOT___01895_));
        bufp->chgBit(oldp+1389,((1U & (~ (IData)(vlSelf->DotControl__DOT___23605___DOT___1_)))));
        bufp->chgBit(oldp+1390,((1U & (~ (IData)(vlSelf->DotControl__DOT___23606___DOT___2_)))));
        bufp->chgBit(oldp+1391,((1U & (~ (IData)(vlSelf->DotControl__DOT___23607___DOT___1_)))));
        bufp->chgBit(oldp+1392,(vlSelf->DotControl__DOT___01899_));
        bufp->chgBit(oldp+1393,((1U & (~ (IData)(vlSelf->DotControl__DOT___01899_)))));
        bufp->chgBit(oldp+1394,((1U & (~ (IData)(vlSelf->DotControl__DOT___23610___DOT___1_)))));
        bufp->chgBit(oldp+1395,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23610___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01802_))))));
        bufp->chgBit(oldp+1396,((1U & (~ (IData)(vlSelf->DotControl__DOT___01904_)))));
        bufp->chgBit(oldp+1397,(vlSelf->DotControl__DOT___01904_));
        bufp->chgBit(oldp+1398,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23606___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01904_))))));
        bufp->chgBit(oldp+1399,((1U & (~ (IData)(vlSelf->DotControl__DOT___23615___DOT___1_)))));
        bufp->chgBit(oldp+1400,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23605___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23615___DOT___1_))))));
        bufp->chgBit(oldp+1401,((1U & (~ (IData)(vlSelf->DotControl__DOT___23617___DOT___1_)))));
        bufp->chgBit(oldp+1402,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23617___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01895_))))));
        bufp->chgBit(oldp+1403,((1U & (~ (IData)(vlSelf->DotControl__DOT___23619___DOT___1_)))));
        bufp->chgBit(oldp+1404,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23619___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23519___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23506___DOT___1_))))))));
        bufp->chgBit(oldp+1405,(vlSelf->DotControl__DOT___01912_));
        bufp->chgBit(oldp+1406,((1U & (~ (IData)(vlSelf->DotControl__DOT___23622___DOT___1_)))));
        bufp->chgBit(oldp+1407,((1U & (~ (IData)(vlSelf->DotControl__DOT___23623___DOT___1_)))));
        bufp->chgBit(oldp+1408,((1U & (~ (IData)(vlSelf->DotControl__DOT___23624___DOT___1_)))));
        bufp->chgBit(oldp+1409,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01912_))))));
        bufp->chgBit(oldp+1410,(vlSelf->DotControl__DOT___01917_));
        bufp->chgBit(oldp+1411,((1U & (~ (IData)(vlSelf->DotControl__DOT___23627___DOT___1_)))));
        bufp->chgBit(oldp+1412,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23521___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23523___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___01917_)))));
        bufp->chgBit(oldp+1413,((1U & (~ (IData)(vlSelf->DotControl__DOT___23629___DOT___1_)))));
        bufp->chgBit(oldp+1414,((1U & (~ (IData)(vlSelf->DotControl__DOT___23630___DOT___1_)))));
        bufp->chgBit(oldp+1415,((1U & (~ (IData)(vlSelf->DotControl__DOT___23631___DOT___1_)))));
        bufp->chgBit(oldp+1416,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23527___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23631___DOT___1_)))))));
        bufp->chgBit(oldp+1417,(vlSelf->DotControl__DOT___01924_));
        bufp->chgBit(oldp+1418,(vlSelf->DotControl__DOT___01925_));
        bufp->chgBit(oldp+1419,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01876_) 
                                          & (IData)(vlSelf->DotControl__DOT___01925_))))));
        bufp->chgBit(oldp+1420,((1U & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_)))));
        bufp->chgBit(oldp+1421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23538___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23636___DOT___1_))))));
        bufp->chgBit(oldp+1422,((1U & (~ (IData)(vlSelf->DotControl__DOT___23641___DOT___1_)))));
        bufp->chgBit(oldp+1423,((1U & (~ (IData)(vlSelf->DotControl__DOT___23642___DOT___2_)))));
        bufp->chgBit(oldp+1424,((1U & (~ (IData)(vlSelf->DotControl__DOT___23643___DOT___1_)))));
        bufp->chgBit(oldp+1425,((1U & (~ (IData)(vlSelf->DotControl__DOT___23644___DOT___1_)))));
        bufp->chgBit(oldp+1426,(vlSelf->DotControl__DOT___01935_));
        bufp->chgBit(oldp+1427,((1U & (~ (IData)(vlSelf->DotControl__DOT___23646___DOT___1_)))));
        bufp->chgBit(oldp+1428,((1U & (~ (IData)(vlSelf->DotControl__DOT___23647___DOT___2_)))));
        bufp->chgBit(oldp+1429,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___01736_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23543___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___01739_)))))));
        bufp->chgBit(oldp+1430,(vlSelf->DotControl__DOT___01939_));
        bufp->chgBit(oldp+1431,((1U & (~ (IData)(vlSelf->DotControl__DOT___23650___DOT___1_)))));
        bufp->chgBit(oldp+1432,((1U & (~ (IData)(vlSelf->DotControl__DOT___23651___DOT___1_)))));
        bufp->chgBit(oldp+1433,((1U & (~ (IData)(vlSelf->DotControl__DOT___23652___DOT___1_)))));
        bufp->chgBit(oldp+1434,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23651___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23652___DOT___1_)))))));
        bufp->chgBit(oldp+1435,((1U & (~ (IData)(vlSelf->DotControl__DOT___23654___DOT___1_)))));
        bufp->chgBit(oldp+1436,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23650___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23654___DOT___1_)))))));
        bufp->chgBit(oldp+1437,(vlSelf->DotControl__DOT___01946_));
        bufp->chgBit(oldp+1438,((1U & (~ (IData)(vlSelf->DotControl__DOT___23657___DOT___1_)))));
        bufp->chgBit(oldp+1439,(vlSelf->DotControl__DOT___01948_));
        bufp->chgBit(oldp+1440,(vlSelf->DotControl__DOT___01949_));
        bufp->chgBit(oldp+1441,((1U & (~ (IData)(vlSelf->DotControl__DOT___01949_)))));
        bufp->chgBit(oldp+1442,((1U & (~ (IData)(vlSelf->DotControl__DOT___01952_)))));
        bufp->chgBit(oldp+1443,(vlSelf->DotControl__DOT___01952_));
        bufp->chgBit(oldp+1444,((1U & (~ (IData)(vlSelf->DotControl__DOT___23663___DOT___1_)))));
        bufp->chgBit(oldp+1445,((1U & (~ (IData)(vlSelf->DotControl__DOT___23664___DOT___1_)))));
        bufp->chgBit(oldp+1446,((1U & (~ (IData)(vlSelf->DotControl__DOT___01956_)))));
        bufp->chgBit(oldp+1447,(vlSelf->DotControl__DOT___01956_));
        bufp->chgBit(oldp+1448,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23664___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01956_)))))));
        bufp->chgBit(oldp+1449,((1U & (~ (IData)(vlSelf->DotControl__DOT___23668___DOT___1_)))));
        bufp->chgBit(oldp+1450,((1U & (~ (IData)(vlSelf->DotControl__DOT___23669___DOT___1_)))));
        bufp->chgBit(oldp+1451,((1U & (~ (IData)(vlSelf->DotControl__DOT___23670___DOT___1_)))));
        bufp->chgBit(oldp+1452,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23670___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01952_))))));
        bufp->chgBit(oldp+1453,((1U & (~ (IData)(vlSelf->DotControl__DOT___23672___DOT___1_)))));
        bufp->chgBit(oldp+1454,(vlSelf->DotControl__DOT___01963_));
        bufp->chgBit(oldp+1455,((1U & (~ (IData)(vlSelf->DotControl__DOT___23674___DOT___1_)))));
        bufp->chgBit(oldp+1456,(vlSelf->DotControl__DOT___01965_));
        bufp->chgBit(oldp+1457,((1U & (~ (IData)(vlSelf->DotControl__DOT___23676___DOT___1_)))));
        bufp->chgBit(oldp+1458,((1U & (~ (IData)(vlSelf->DotControl__DOT___23677___DOT___1_)))));
        bufp->chgBit(oldp+1459,((1U & (~ (IData)(vlSelf->DotControl__DOT___01969_)))));
        bufp->chgBit(oldp+1460,(vlSelf->DotControl__DOT___01969_));
        bufp->chgBit(oldp+1461,((1U & (~ (IData)(vlSelf->DotControl__DOT___23680___DOT___1_)))));
        bufp->chgBit(oldp+1462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01969_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23680___DOT___2_)))));
        bufp->chgBit(oldp+1463,((1U & (~ (IData)(vlSelf->DotControl__DOT___23682___DOT___1_)))));
        bufp->chgBit(oldp+1464,(vlSelf->DotControl__DOT___01973_));
        bufp->chgBit(oldp+1465,((1U & (~ (IData)(vlSelf->DotControl__DOT___23684___DOT___1_)))));
        bufp->chgBit(oldp+1466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23643___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23684___DOT___1_))))));
        bufp->chgBit(oldp+1467,((1U & (~ (IData)(vlSelf->DotControl__DOT___23686___DOT___1_)))));
        bufp->chgBit(oldp+1468,((1U & (~ (IData)(vlSelf->DotControl__DOT___23687___DOT___1_)))));
        bufp->chgBit(oldp+1469,((1U & (~ (IData)(vlSelf->DotControl__DOT___01979_)))));
        bufp->chgBit(oldp+1470,(vlSelf->DotControl__DOT___01979_));
        bufp->chgBit(oldp+1471,(vlSelf->DotControl__DOT___01980_));
        bufp->chgBit(oldp+1472,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23581___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01980_))))));
        bufp->chgBit(oldp+1473,((1U & (~ (IData)(vlSelf->DotControl__DOT___23692___DOT___1_)))));
        bufp->chgBit(oldp+1474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23642___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23692___DOT___1_))))));
        bufp->chgBit(oldp+1475,((1U & (~ (IData)(vlSelf->DotControl__DOT___23694___DOT___1_)))));
        bufp->chgBit(oldp+1476,((1U & (~ (IData)(vlSelf->DotControl__DOT___23695___DOT___2_)))));
        bufp->chgBit(oldp+1477,((1U & (~ (IData)(vlSelf->DotControl__DOT___23696___DOT___1_)))));
        bufp->chgBit(oldp+1478,((1U & (~ (IData)(vlSelf->DotControl__DOT___23697___DOT___1_)))));
        bufp->chgBit(oldp+1479,(vlSelf->DotControl__DOT___01988_));
        bufp->chgBit(oldp+1480,((1U & (~ (IData)(vlSelf->DotControl__DOT___23699___DOT___1_)))));
        bufp->chgBit(oldp+1481,((1U & (~ (IData)(vlSelf->DotControl__DOT___23700___DOT___2_)))));
        bufp->chgBit(oldp+1482,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___01785_))) 
                                          | (IData)(vlSelf->DotControl__DOT___01783_))))));
        bufp->chgBit(oldp+1483,((1U & (~ (IData)(vlSelf->DotControl__DOT___23702___DOT___1_)))));
        bufp->chgBit(oldp+1484,((1U & (~ (IData)(vlSelf->DotControl__DOT___23703___DOT___1_)))));
        bufp->chgBit(oldp+1485,((1U & (~ (IData)(vlSelf->DotControl__DOT___23704___DOT___1_)))));
        bufp->chgBit(oldp+1486,((1U & (~ (IData)(vlSelf->DotControl__DOT___23705___DOT___1_)))));
        bufp->chgBit(oldp+1487,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23704___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23705___DOT___1_))))));
        bufp->chgBit(oldp+1488,((1U & (~ (IData)(vlSelf->DotControl__DOT___23707___DOT___1_)))));
        bufp->chgBit(oldp+1489,(vlSelf->DotControl__DOT___01998_));
        bufp->chgBit(oldp+1490,((1U & (~ (IData)(vlSelf->DotControl__DOT___23709___DOT___1_)))));
        bufp->chgBit(oldp+1491,(vlSelf->DotControl__DOT___02000_));
        bufp->chgBit(oldp+1492,(vlSelf->DotControl__DOT___02001_));
        bufp->chgBit(oldp+1493,((1U & (~ (IData)(vlSelf->DotControl__DOT___02001_)))));
        bufp->chgBit(oldp+1494,((1U & (~ (IData)(vlSelf->DotControl__DOT___02004_)))));
        bufp->chgBit(oldp+1495,(vlSelf->DotControl__DOT___02004_));
        bufp->chgBit(oldp+1496,((1U & (~ (IData)(vlSelf->DotControl__DOT___23715___DOT___1_)))));
        bufp->chgBit(oldp+1497,((1U & (~ (IData)(vlSelf->DotControl__DOT___23716___DOT___1_)))));
        bufp->chgBit(oldp+1498,((1U & (~ (IData)(vlSelf->DotControl__DOT___02008_)))));
        bufp->chgBit(oldp+1499,(vlSelf->DotControl__DOT___02008_));
        bufp->chgBit(oldp+1500,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23716___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02008_)))))));
        bufp->chgBit(oldp+1501,((1U & (~ (IData)(vlSelf->DotControl__DOT___23720___DOT___1_)))));
        bufp->chgBit(oldp+1502,((1U & (~ (IData)(vlSelf->DotControl__DOT___23721___DOT___1_)))));
        bufp->chgBit(oldp+1503,((1U & (~ (IData)(vlSelf->DotControl__DOT___23722___DOT___1_)))));
        bufp->chgBit(oldp+1504,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23722___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02004_))))));
        bufp->chgBit(oldp+1505,((1U & (~ (IData)(vlSelf->DotControl__DOT___23724___DOT___1_)))));
        bufp->chgBit(oldp+1506,(vlSelf->DotControl__DOT___02015_));
        bufp->chgBit(oldp+1507,((1U & (~ (IData)(vlSelf->DotControl__DOT___23726___DOT___1_)))));
        bufp->chgBit(oldp+1508,((1U & (~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_)))));
        bufp->chgBit(oldp+1509,((1U & (~ (IData)(vlSelf->DotControl__DOT___23728___DOT___1_)))));
        bufp->chgBit(oldp+1510,((1U & (~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)))));
        bufp->chgBit(oldp+1511,((1U & (~ (IData)(vlSelf->DotControl__DOT___02021_)))));
        bufp->chgBit(oldp+1512,(vlSelf->DotControl__DOT___02021_));
        bufp->chgBit(oldp+1513,((1U & (~ (IData)(vlSelf->DotControl__DOT___23732___DOT___1_)))));
        bufp->chgBit(oldp+1514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02021_)) 
                                       | (IData)(vlSelf->DotControl__DOT___23732___DOT___2_)))));
        bufp->chgBit(oldp+1515,((1U & (~ (IData)(vlSelf->DotControl__DOT___23734___DOT___1_)))));
        bufp->chgBit(oldp+1516,((1U & (~ (IData)(vlSelf->DotControl__DOT___23735___DOT___1_)))));
        bufp->chgBit(oldp+1517,((1U & (~ (IData)(vlSelf->DotControl__DOT___23736___DOT___1_)))));
        bufp->chgBit(oldp+1518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23696___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23736___DOT___1_))))));
        bufp->chgBit(oldp+1519,((1U & (~ (IData)(vlSelf->DotControl__DOT___23738___DOT___1_)))));
        bufp->chgBit(oldp+1520,((1U & (~ (IData)(vlSelf->DotControl__DOT___23739___DOT___1_)))));
        bufp->chgBit(oldp+1521,((1U & (~ (IData)(vlSelf->DotControl__DOT___02031_)))));
        bufp->chgBit(oldp+1522,(vlSelf->DotControl__DOT___02031_));
        bufp->chgBit(oldp+1523,(vlSelf->DotControl__DOT___02032_));
        bufp->chgBit(oldp+1524,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23630___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02032_))))));
        bufp->chgBit(oldp+1525,((1U & (~ (IData)(vlSelf->DotControl__DOT___23744___DOT___1_)))));
        bufp->chgBit(oldp+1526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23695___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23744___DOT___1_))))));
        bufp->chgBit(oldp+1527,((1U & (~ (IData)(vlSelf->DotControl__DOT___23746___DOT___1_)))));
        bufp->chgBit(oldp+1528,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23694___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23746___DOT___1_)))))));
        bufp->chgBit(oldp+1529,(vlSelf->DotControl__DOT___02038_));
        bufp->chgBit(oldp+1530,(vlSelf->DotControl__DOT___02039_));
        bufp->chgBit(oldp+1531,(vlSelf->DotControl__DOT___02042_));
        bufp->chgBit(oldp+1532,((1U & (~ (IData)(vlSelf->DotControl__DOT___23754___DOT___1_)))));
        bufp->chgBit(oldp+1533,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01965_) 
                                          & (IData)(vlSelf->DotControl__DOT___01973_))))));
        bufp->chgBit(oldp+1534,((1U & (~ (IData)(vlSelf->DotControl__DOT___23756___DOT___2_)))));
        bufp->chgBit(oldp+1535,((1U & (~ (IData)(vlSelf->DotControl__DOT___23757___DOT___1_)))));
        bufp->chgBit(oldp+1536,((1U & (~ (IData)(vlSelf->DotControl__DOT___02048_)))));
        bufp->chgBit(oldp+1537,(vlSelf->DotControl__DOT___02048_));
        bufp->chgBit(oldp+1538,((1U & (~ (IData)(vlSelf->DotControl__DOT___23760___DOT___1_)))));
        bufp->chgBit(oldp+1539,((1U & (~ (IData)(vlSelf->DotControl__DOT___23761___DOT___1_)))));
        bufp->chgBit(oldp+1540,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23760___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23757___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02048_)))))));
        bufp->chgBit(oldp+1541,((1U & (~ (IData)(vlSelf->DotControl__DOT___23763___DOT___1_)))));
        bufp->chgBit(oldp+1542,((1U & (~ (IData)(vlSelf->DotControl__DOT___23764___DOT___1_)))));
        bufp->chgBit(oldp+1543,(vlSelf->DotControl__DOT___02054_));
        bufp->chgBit(oldp+1544,((1U & (~ (IData)(vlSelf->DotControl__DOT___02054_)))));
        bufp->chgBit(oldp+1545,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23756___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02054_)))))));
        bufp->chgBit(oldp+1546,((1U & (~ (IData)(vlSelf->DotControl__DOT___23768___DOT___1_)))));
        bufp->chgBit(oldp+1547,((1U & (~ (IData)(vlSelf->DotControl__DOT___23769___DOT___2_)))));
        bufp->chgBit(oldp+1548,(vlSelf->DotControl__DOT___02059_));
        bufp->chgBit(oldp+1549,((1U & (~ (IData)(vlSelf->DotControl__DOT___23771___DOT___1_)))));
        bufp->chgBit(oldp+1550,((1U & (~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)))));
        bufp->chgBit(oldp+1551,(vlSelf->DotControl__DOT___02062_));
        bufp->chgBit(oldp+1552,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01956_) 
                                          & (IData)(vlSelf->DotControl__DOT___02062_))))));
        bufp->chgBit(oldp+1553,((1U & (~ (IData)(vlSelf->DotControl__DOT___23775___DOT___1_)))));
        bufp->chgBit(oldp+1554,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23775___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02059_))))));
        bufp->chgBit(oldp+1555,((1U & (~ (IData)(vlSelf->DotControl__DOT___23777___DOT___1_)))));
        bufp->chgBit(oldp+1556,(vlSelf->DotControl__DOT___02067_));
        bufp->chgBit(oldp+1557,((1U & (~ (IData)(vlSelf->DotControl__DOT___23779___DOT___1_)))));
        bufp->chgBit(oldp+1558,((1U & (~ (IData)(vlSelf->DotControl__DOT___23780___DOT___2_)))));
        bufp->chgBit(oldp+1559,(((~ (IData)(vlSelf->DotControl__DOT___23779___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___01948_) 
                                    & (IData)(vlSelf->DotControl__DOT___01963_)))));
        bufp->chgBit(oldp+1560,(vlSelf->DotControl__DOT___02071_));
        bufp->chgBit(oldp+1561,((1U & (~ (IData)(vlSelf->DotControl__DOT___23783___DOT___2_)))));
        bufp->chgBit(oldp+1562,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___01756_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01850_)))))));
        bufp->chgBit(oldp+1563,((1U & (~ (IData)(vlSelf->DotControl__DOT___23785___DOT___1_)))));
        bufp->chgBit(oldp+1564,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01660_) 
                                          & (IData)(vlSelf->DotControl__DOT___01850_))))));
        bufp->chgBit(oldp+1565,((1U & (~ (IData)(vlSelf->DotControl__DOT___23787___DOT___1_)))));
        bufp->chgBit(oldp+1566,(vlSelf->DotControl__DOT___02077_));
        bufp->chgBit(oldp+1567,((1U & (~ (IData)(vlSelf->DotControl__DOT___23789___DOT___1_)))));
        bufp->chgBit(oldp+1568,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23789___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02071_))))));
        bufp->chgBit(oldp+1569,((1U & (~ (IData)(vlSelf->DotControl__DOT___23791___DOT___1_)))));
        bufp->chgBit(oldp+1570,((1U & (~ (IData)(vlSelf->DotControl__DOT___23792___DOT___2_)))));
        bufp->chgBit(oldp+1571,(vlSelf->DotControl__DOT___02082_));
        bufp->chgBit(oldp+1572,((1U & (~ (IData)(vlSelf->DotControl__DOT___23794___DOT___1_)))));
        bufp->chgBit(oldp+1573,(vlSelf->DotControl__DOT___02084_));
        bufp->chgBit(oldp+1574,((1U & (~ (IData)(vlSelf->DotControl__DOT___23796___DOT___1_)))));
        bufp->chgBit(oldp+1575,((1U & (~ (IData)(vlSelf->DotControl__DOT___23797___DOT___1_)))));
        bufp->chgBit(oldp+1576,((1U & (~ (IData)(vlSelf->DotControl__DOT___23798___DOT___1_)))));
        bufp->chgBit(oldp+1577,((1U & (~ (IData)(vlSelf->DotControl__DOT___23799___DOT___1_)))));
        bufp->chgBit(oldp+1578,((1U & (~ (IData)(vlSelf->DotControl__DOT___23800___DOT___2_)))));
        bufp->chgBit(oldp+1579,(((~ (IData)(vlSelf->DotControl__DOT___23799___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23801___DOT___1_))));
        bufp->chgBit(oldp+1580,((1U & (~ (IData)(vlSelf->DotControl__DOT___23802___DOT___1_)))));
        bufp->chgBit(oldp+1581,((1U & (~ (IData)(vlSelf->DotControl__DOT___23803___DOT___1_)))));
        bufp->chgBit(oldp+1582,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23735___DOT___1_)))))));
        bufp->chgBit(oldp+1583,((1U & (~ (IData)(vlSelf->DotControl__DOT___23805___DOT___2_)))));
        bufp->chgBit(oldp+1584,((1U & (~ (IData)(vlSelf->DotControl__DOT___23806___DOT___1_)))));
        bufp->chgBit(oldp+1585,((1U & (~ (IData)(vlSelf->DotControl__DOT___02097_)))));
        bufp->chgBit(oldp+1586,(vlSelf->DotControl__DOT___02097_));
        bufp->chgBit(oldp+1587,((1U & (~ (IData)(vlSelf->DotControl__DOT___23809___DOT___1_)))));
        bufp->chgBit(oldp+1588,((1U & (~ (IData)(vlSelf->DotControl__DOT___23810___DOT___1_)))));
        bufp->chgBit(oldp+1589,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23809___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23806___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02097_)))))));
        bufp->chgBit(oldp+1590,((1U & (~ (IData)(vlSelf->DotControl__DOT___23812___DOT___1_)))));
        bufp->chgBit(oldp+1591,((1U & (~ (IData)(vlSelf->DotControl__DOT___23813___DOT___1_)))));
        bufp->chgBit(oldp+1592,(vlSelf->DotControl__DOT___02103_));
        bufp->chgBit(oldp+1593,((1U & (~ (IData)(vlSelf->DotControl__DOT___02103_)))));
        bufp->chgBit(oldp+1594,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23805___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02103_)))))));
        bufp->chgBit(oldp+1595,((1U & (~ (IData)(vlSelf->DotControl__DOT___23817___DOT___1_)))));
        bufp->chgBit(oldp+1596,((1U & (~ (IData)(vlSelf->DotControl__DOT___23818___DOT___2_)))));
        bufp->chgBit(oldp+1597,((1U & (~ (IData)(vlSelf->DotControl__DOT___23819___DOT___1_)))));
        bufp->chgBit(oldp+1598,((1U & (~ (IData)(vlSelf->DotControl__DOT___23820___DOT___1_)))));
        bufp->chgBit(oldp+1599,((1U & (~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)))));
        bufp->chgBit(oldp+1600,(vlSelf->DotControl__DOT___02111_));
        bufp->chgBit(oldp+1601,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02008_) 
                                          & (IData)(vlSelf->DotControl__DOT___02111_))))));
        bufp->chgBit(oldp+1602,((1U & (~ (IData)(vlSelf->DotControl__DOT___23824___DOT___1_)))));
        bufp->chgBit(oldp+1603,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23819___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23824___DOT___1_)))))));
        bufp->chgBit(oldp+1604,((1U & (~ (IData)(vlSelf->DotControl__DOT___23826___DOT___1_)))));
        bufp->chgBit(oldp+1605,(vlSelf->DotControl__DOT___02116_));
        bufp->chgBit(oldp+1606,((1U & (~ (IData)(vlSelf->DotControl__DOT___23828___DOT___1_)))));
        bufp->chgBit(oldp+1607,((1U & (~ (IData)(vlSelf->DotControl__DOT___23829___DOT___2_)))));
        bufp->chgBit(oldp+1608,(((~ (IData)(vlSelf->DotControl__DOT___23828___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___02000_) 
                                    & (IData)(vlSelf->DotControl__DOT___02015_)))));
        bufp->chgBit(oldp+1609,(vlSelf->DotControl__DOT___02120_));
        bufp->chgBit(oldp+1610,((1U & (~ (IData)(vlSelf->DotControl__DOT___23832___DOT___2_)))));
        bufp->chgBit(oldp+1611,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___01802_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___01899_)))))));
        bufp->chgBit(oldp+1612,((1U & (~ (IData)(vlSelf->DotControl__DOT___23834___DOT___1_)))));
        bufp->chgBit(oldp+1613,((1U & (~ ((IData)(vlSelf->DotControl__DOT___01706_) 
                                          & (IData)(vlSelf->DotControl__DOT___01899_))))));
        bufp->chgBit(oldp+1614,((1U & (~ (IData)(vlSelf->DotControl__DOT___23836___DOT___1_)))));
        bufp->chgBit(oldp+1615,(vlSelf->DotControl__DOT___02126_));
        bufp->chgBit(oldp+1616,((1U & (~ (IData)(vlSelf->DotControl__DOT___23838___DOT___1_)))));
        bufp->chgBit(oldp+1617,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23838___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02120_))))));
        bufp->chgBit(oldp+1618,(vlSelf->DotControl__DOT___02129_));
        bufp->chgBit(oldp+1619,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02129_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23735___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_))))))));
        bufp->chgBit(oldp+1620,(vlSelf->DotControl__DOT___02131_));
        bufp->chgBit(oldp+1621,(vlSelf->DotControl__DOT___02132_));
        bufp->chgBit(oldp+1622,((1U & (~ (IData)(vlSelf->DotControl__DOT___23844___DOT___1_)))));
        bufp->chgBit(oldp+1623,((1U & (~ (IData)(vlSelf->DotControl__DOT___23845___DOT___1_)))));
        bufp->chgBit(oldp+1624,((1U & (~ (IData)(vlSelf->DotControl__DOT___23846___DOT___1_)))));
        bufp->chgBit(oldp+1625,((1U & (~ (IData)(vlSelf->DotControl__DOT___23847___DOT___1_)))));
        bufp->chgBit(oldp+1626,((1U & (~ (IData)(vlSelf->DotControl__DOT___23848___DOT___2_)))));
        bufp->chgBit(oldp+1627,(((~ (IData)(vlSelf->DotControl__DOT___23847___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___23849___DOT___1_))));
        bufp->chgBit(oldp+1628,((1U & (~ (IData)(vlSelf->DotControl__DOT___23850___DOT___1_)))));
        bufp->chgBit(oldp+1629,((1U & (~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)))));
        bufp->chgBit(oldp+1630,(vlSelf->DotControl__DOT___02141_));
        bufp->chgBit(oldp+1631,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02042_) 
                                          | (IData)(vlSelf->DotControl__DOT___02141_))))));
        bufp->chgBit(oldp+1632,((1U & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_)))));
        bufp->chgBit(oldp+1633,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23792___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23794___DOT___1_)))))));
        bufp->chgBit(oldp+1634,((1U & (~ (IData)(vlSelf->DotControl__DOT___23859___DOT___1_)))));
        bufp->chgBit(oldp+1635,((1U & (~ (IData)(vlSelf->DotControl__DOT___23860___DOT___2_)))));
        bufp->chgBit(oldp+1636,((1U & (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)))));
        bufp->chgBit(oldp+1637,((1U & (~ (IData)(vlSelf->DotControl__DOT___23862___DOT___1_)))));
        bufp->chgBit(oldp+1638,((1U & (~ (IData)(vlSelf->DotControl__DOT___23863___DOT___1_)))));
        bufp->chgBit(oldp+1639,((1U & (~ (IData)(vlSelf->DotControl__DOT___23864___DOT___2_)))));
        bufp->chgBit(oldp+1640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23863___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23646___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23764___DOT___1_)))))));
        bufp->chgBit(oldp+1641,(vlSelf->DotControl__DOT___02154_));
        bufp->chgBit(oldp+1642,((1U & (~ (IData)(vlSelf->DotControl__DOT___23867___DOT___1_)))));
        bufp->chgBit(oldp+1643,((1U & (~ (IData)(vlSelf->DotControl__DOT___23868___DOT___1_)))));
        bufp->chgBit(oldp+1644,((1U & (~ (IData)(vlSelf->DotControl__DOT___23869___DOT___1_)))));
        bufp->chgBit(oldp+1645,((1U & (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))));
        bufp->chgBit(oldp+1646,(vlSelf->DotControl__DOT___02159_));
        bufp->chgBit(oldp+1647,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23772___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___02159_))))));
        bufp->chgBit(oldp+1648,(vlSelf->DotControl__DOT___02161_));
        bufp->chgBit(oldp+1649,(vlSelf->DotControl__DOT___02162_));
        bufp->chgBit(oldp+1650,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23867___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02162_))))));
        bufp->chgBit(oldp+1651,((1U & (~ (IData)(vlSelf->DotControl__DOT___23876___DOT___1_)))));
        bufp->chgBit(oldp+1652,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23876___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02154_))))));
        bufp->chgBit(oldp+1653,((1U & (~ (IData)(vlSelf->DotControl__DOT___23878___DOT___1_)))));
        bufp->chgBit(oldp+1654,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23860___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23878___DOT___1_)))))));
        bufp->chgBit(oldp+1655,(vlSelf->DotControl__DOT___02168_));
        bufp->chgBit(oldp+1656,((1U & (~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)))));
        bufp->chgBit(oldp+1657,((1U & (~ (IData)(vlSelf->DotControl__DOT___23882___DOT___2_)))));
        bufp->chgBit(oldp+1658,((1U & (~ (IData)(vlSelf->DotControl__DOT___23883___DOT___1_)))));
        bufp->chgBit(oldp+1659,((1U & (~ (IData)(vlSelf->DotControl__DOT___23884___DOT___2_)))));
        bufp->chgBit(oldp+1660,((1U & (~ (IData)(vlSelf->DotControl__DOT___23885___DOT___1_)))));
        bufp->chgBit(oldp+1661,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23885___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01756_))))));
        bufp->chgBit(oldp+1662,((1U & (~ (IData)(vlSelf->DotControl__DOT___02176_)))));
        bufp->chgBit(oldp+1663,(vlSelf->DotControl__DOT___02176_));
        bufp->chgBit(oldp+1664,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23884___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02176_))))));
        bufp->chgBit(oldp+1665,((1U & (~ (IData)(vlSelf->DotControl__DOT___23890___DOT___1_)))));
        bufp->chgBit(oldp+1666,((1U & (~ (IData)(vlSelf->DotControl__DOT___23891___DOT___1_)))));
        bufp->chgBit(oldp+1667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23883___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23891___DOT___1_))))));
        bufp->chgBit(oldp+1668,((1U & (~ (IData)(vlSelf->DotControl__DOT___23893___DOT___1_)))));
        bufp->chgBit(oldp+1669,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23893___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23882___DOT___2_))))));
        bufp->chgBit(oldp+1670,((1U & (~ (IData)(vlSelf->DotControl__DOT___23895___DOT___1_)))));
        bufp->chgBit(oldp+1671,((1U & (~ (IData)(vlSelf->DotControl__DOT___23896___DOT___1_)))));
        bufp->chgBit(oldp+1672,((1U & (~ (IData)(vlSelf->DotControl__DOT___23897___DOT___1_)))));
        bufp->chgBit(oldp+1673,((1U & (~ (IData)(vlSelf->DotControl__DOT___23898___DOT___1_)))));
        bufp->chgBit(oldp+1674,((1U & (~ (IData)(vlSelf->DotControl__DOT___23899___DOT___1_)))));
        bufp->chgBit(oldp+1675,(vlSelf->DotControl__DOT___02188_));
        bufp->chgBit(oldp+1676,((1U & (~ (IData)(vlSelf->DotControl__DOT___23901___DOT___1_)))));
        bufp->chgBit(oldp+1677,(vlSelf->DotControl__DOT___02190_));
        bufp->chgBit(oldp+1678,(vlSelf->DotControl__DOT___02191_));
        bufp->chgBit(oldp+1679,((1U & (~ (IData)(vlSelf->DotControl__DOT___23904___DOT___1_)))));
        bufp->chgBit(oldp+1680,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23798___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23800___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02191_)))));
        bufp->chgBit(oldp+1681,(vlSelf->DotControl__DOT___02194_));
        bufp->chgBit(oldp+1682,((1U & (~ (IData)(vlSelf->DotControl__DOT___23907___DOT___1_)))));
        bufp->chgBit(oldp+1683,((1U & (~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)))));
        bufp->chgBit(oldp+1684,((1U & (~ (IData)(vlSelf->DotControl__DOT___23909___DOT___2_)))));
        bufp->chgBit(oldp+1685,((1U & (~ (IData)(vlSelf->DotControl__DOT___23910___DOT___1_)))));
        bufp->chgBit(oldp+1686,((1U & (~ (IData)(vlSelf->DotControl__DOT___23911___DOT___1_)))));
        bufp->chgBit(oldp+1687,((1U & (~ (IData)(vlSelf->DotControl__DOT___23912___DOT___1_)))));
        bufp->chgBit(oldp+1688,((1U & (~ (IData)(vlSelf->DotControl__DOT___23913___DOT___2_)))));
        bufp->chgBit(oldp+1689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23912___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___23699___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23813___DOT___1_)))))));
        bufp->chgBit(oldp+1690,(vlSelf->DotControl__DOT___02203_));
        bufp->chgBit(oldp+1691,((1U & (~ (IData)(vlSelf->DotControl__DOT___23916___DOT___1_)))));
        bufp->chgBit(oldp+1692,((1U & (~ (IData)(vlSelf->DotControl__DOT___23917___DOT___1_)))));
        bufp->chgBit(oldp+1693,((1U & (~ (IData)(vlSelf->DotControl__DOT___23918___DOT___1_)))));
        bufp->chgBit(oldp+1694,((1U & (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))));
        bufp->chgBit(oldp+1695,(vlSelf->DotControl__DOT___02208_));
        bufp->chgBit(oldp+1696,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23821___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___02208_))))));
        bufp->chgBit(oldp+1697,(vlSelf->DotControl__DOT___02210_));
        bufp->chgBit(oldp+1698,(vlSelf->DotControl__DOT___02211_));
        bufp->chgBit(oldp+1699,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23916___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02211_))))));
        bufp->chgBit(oldp+1700,((1U & (~ (IData)(vlSelf->DotControl__DOT___23925___DOT___1_)))));
        bufp->chgBit(oldp+1701,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23925___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02203_))))));
        bufp->chgBit(oldp+1702,((1U & (~ (IData)(vlSelf->DotControl__DOT___23927___DOT___1_)))));
        bufp->chgBit(oldp+1703,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23909___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23927___DOT___1_)))))));
        bufp->chgBit(oldp+1704,(vlSelf->DotControl__DOT___02217_));
        bufp->chgBit(oldp+1705,((1U & (~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)))));
        bufp->chgBit(oldp+1706,((1U & (~ (IData)(vlSelf->DotControl__DOT___23931___DOT___2_)))));
        bufp->chgBit(oldp+1707,((1U & (~ (IData)(vlSelf->DotControl__DOT___23932___DOT___1_)))));
        bufp->chgBit(oldp+1708,((1U & (~ (IData)(vlSelf->DotControl__DOT___23933___DOT___2_)))));
        bufp->chgBit(oldp+1709,((1U & (~ (IData)(vlSelf->DotControl__DOT___23934___DOT___1_)))));
        bufp->chgBit(oldp+1710,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23934___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01802_))))));
        bufp->chgBit(oldp+1711,((1U & (~ (IData)(vlSelf->DotControl__DOT___02225_)))));
        bufp->chgBit(oldp+1712,(vlSelf->DotControl__DOT___02225_));
        bufp->chgBit(oldp+1713,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23933___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02225_))))));
        bufp->chgBit(oldp+1714,((1U & (~ (IData)(vlSelf->DotControl__DOT___23939___DOT___1_)))));
        bufp->chgBit(oldp+1715,((1U & (~ (IData)(vlSelf->DotControl__DOT___23940___DOT___1_)))));
        bufp->chgBit(oldp+1716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23932___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23940___DOT___1_))))));
        bufp->chgBit(oldp+1717,((1U & (~ (IData)(vlSelf->DotControl__DOT___23942___DOT___1_)))));
        bufp->chgBit(oldp+1718,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23942___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23931___DOT___2_))))));
        bufp->chgBit(oldp+1719,((1U & (~ (IData)(vlSelf->DotControl__DOT___23944___DOT___1_)))));
        bufp->chgBit(oldp+1720,((1U & (~ (IData)(vlSelf->DotControl__DOT___23945___DOT___1_)))));
        bufp->chgBit(oldp+1721,((1U & (~ (IData)(vlSelf->DotControl__DOT___23946___DOT___1_)))));
        bufp->chgBit(oldp+1722,((1U & (~ (IData)(vlSelf->DotControl__DOT___23947___DOT___1_)))));
        bufp->chgBit(oldp+1723,((1U & (~ (IData)(vlSelf->DotControl__DOT___23948___DOT___1_)))));
        bufp->chgBit(oldp+1724,(vlSelf->DotControl__DOT___02237_));
        bufp->chgBit(oldp+1725,((1U & (~ (IData)(vlSelf->DotControl__DOT___23950___DOT___1_)))));
        bufp->chgBit(oldp+1726,((1U & (~ (IData)(vlSelf->DotControl__DOT___23951___DOT___1_)))));
        bufp->chgBit(oldp+1727,(vlSelf->DotControl__DOT___02240_));
        bufp->chgBit(oldp+1728,((1U & (~ (IData)(vlSelf->DotControl__DOT___23953___DOT___1_)))));
        bufp->chgBit(oldp+1729,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23846___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23848___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02240_)))));
        bufp->chgBit(oldp+1730,(vlSelf->DotControl__DOT___02243_));
        bufp->chgBit(oldp+1731,((1U & (~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)))));
        bufp->chgBit(oldp+1732,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23956___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23851___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___23854___DOT___1_))))))));
        bufp->chgBit(oldp+1733,((1U & (~ (IData)(vlSelf->DotControl__DOT___23958___DOT___2_)))));
        bufp->chgBit(oldp+1734,((1U & (~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)))));
        bufp->chgBit(oldp+1735,((1U & (~ (IData)(vlSelf->DotControl__DOT___23962___DOT___1_)))));
        bufp->chgBit(oldp+1736,((1U & (~ (IData)(vlSelf->DotControl__DOT___02251_)))));
        bufp->chgBit(oldp+1737,(vlSelf->DotControl__DOT___02251_));
        bufp->chgBit(oldp+1738,((1U & (~ (IData)(vlSelf->DotControl__DOT___23965___DOT___1_)))));
        bufp->chgBit(oldp+1739,((1U & (~ (IData)(vlSelf->DotControl__DOT___02254_)))));
        bufp->chgBit(oldp+1740,(vlSelf->DotControl__DOT___02254_));
        bufp->chgBit(oldp+1741,((1U & (~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)))));
        bufp->chgBit(oldp+1742,(vlSelf->DotControl__DOT___02256_));
        bufp->chgBit(oldp+1743,((1U & (~ (IData)(vlSelf->DotControl__DOT___02256_)))));
        bufp->chgBit(oldp+1744,((1U & (~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)))));
        bufp->chgBit(oldp+1745,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)))))));
        bufp->chgBit(oldp+1746,(vlSelf->DotControl__DOT___02260_));
        bufp->chgBit(oldp+1747,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02260_))))));
        bufp->chgBit(oldp+1748,(vlSelf->DotControl__DOT___02262_));
        bufp->chgBit(oldp+1749,((1U & (~ (IData)(vlSelf->DotControl__DOT___23976___DOT___1_)))));
        bufp->chgBit(oldp+1750,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23976___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02254_))))));
        bufp->chgBit(oldp+1751,(vlSelf->DotControl__DOT___02265_));
        bufp->chgBit(oldp+1752,((1U & (~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)))));
        bufp->chgBit(oldp+1753,((1U & (~ (IData)(vlSelf->DotControl__DOT___02268_)))));
        bufp->chgBit(oldp+1754,(vlSelf->DotControl__DOT___02268_));
        bufp->chgBit(oldp+1755,((1U & (~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)))));
        bufp->chgBit(oldp+1756,((1U & (~ (IData)(vlSelf->DotControl__DOT___23983___DOT___1_)))));
        bufp->chgBit(oldp+1757,((1U & (~ (IData)(vlSelf->DotControl__DOT___23984___DOT___1_)))));
        bufp->chgBit(oldp+1758,((1U & (~ (IData)(vlSelf->DotControl__DOT___23985___DOT___1_)))));
        bufp->chgBit(oldp+1759,((1U & (~ (IData)(vlSelf->DotControl__DOT___23986___DOT___1_)))));
        bufp->chgBit(oldp+1760,((1U & (~ (IData)(vlSelf->DotControl__DOT___23987___DOT___1_)))));
        bufp->chgBit(oldp+1761,((1U & (~ (IData)(vlSelf->DotControl__DOT___23988___DOT___2_)))));
        bufp->chgBit(oldp+1762,((1U & (~ (IData)(vlSelf->DotControl__DOT___23989___DOT___1_)))));
        bufp->chgBit(oldp+1763,((1U & (~ (IData)(vlSelf->DotControl__DOT___23990___DOT___1_)))));
        bufp->chgBit(oldp+1764,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___02008_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)))))));
        bufp->chgBit(oldp+1765,((1U & (~ (IData)(vlSelf->DotControl__DOT___23992___DOT___1_)))));
        bufp->chgBit(oldp+1766,((1U & (~ (IData)(vlSelf->DotControl__DOT___23993___DOT___1_)))));
        bufp->chgBit(oldp+1767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23990___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23993___DOT___1_))))));
        bufp->chgBit(oldp+1768,((1U & (~ (IData)(vlSelf->DotControl__DOT___23995___DOT___1_)))));
        bufp->chgBit(oldp+1769,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23995___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02021_))))));
        bufp->chgBit(oldp+1770,((1U & (~ (IData)(vlSelf->DotControl__DOT___23997___DOT___1_)))));
        bufp->chgBit(oldp+1771,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23989___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23997___DOT___1_)))))));
        bufp->chgBit(oldp+1772,((1U & (~ (IData)(vlSelf->DotControl__DOT___23999___DOT___1_)))));
        bufp->chgBit(oldp+1773,((1U & (~ (IData)(vlSelf->DotControl__DOT___24000___DOT___1_)))));
        bufp->chgBit(oldp+1774,((1U & (~ (IData)(vlSelf->DotControl__DOT___24001___DOT___1_)))));
        bufp->chgBit(oldp+1775,(vlSelf->DotControl__DOT___02289_));
        bufp->chgBit(oldp+1776,((1U & (~ (IData)(vlSelf->DotControl__DOT___24003___DOT___1_)))));
        bufp->chgBit(oldp+1777,((1U & (~ (IData)(vlSelf->DotControl__DOT___02292_)))));
        bufp->chgBit(oldp+1778,(vlSelf->DotControl__DOT___02292_));
        bufp->chgBit(oldp+1779,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24003___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___24006___DOT___1_))))));
        bufp->chgBit(oldp+1780,((1U & (~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)))));
        bufp->chgBit(oldp+1781,((1U & (~ (IData)(vlSelf->DotControl__DOT___24008___DOT___1_)))));
        bufp->chgBit(oldp+1782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24149___DOT___3_)))));
        bufp->chgBit(oldp+1783,((1U & (~ (IData)(vlSelf->DotControl__DOT___24010___DOT___1_)))));
        bufp->chgBit(oldp+1784,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23950___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24010___DOT___1_)))))));
        bufp->chgBit(oldp+1785,(vlSelf->DotControl__DOT___02299_));
        bufp->chgBit(oldp+1786,(((~ (IData)(vlSelf->DotControl__DOT___23962___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02299_))));
        bufp->chgBit(oldp+1787,((1U & (~ (IData)(vlSelf->DotControl__DOT___24014___DOT___1_)))));
        bufp->chgBit(oldp+1788,((1U & (~ (IData)(vlSelf->DotControl__DOT___24015___DOT___1_)))));
        bufp->chgBit(oldp+1789,((1U & (~ (IData)(vlSelf->DotControl__DOT___24016___DOT___2_)))));
        bufp->chgBit(oldp+1790,((1U & (~ (IData)(vlSelf->DotControl__DOT___24017___DOT___1_)))));
        bufp->chgBit(oldp+1791,((1U & (~ (IData)(vlSelf->DotControl__DOT___02306_)))));
        bufp->chgBit(oldp+1792,(vlSelf->DotControl__DOT___02306_));
        bufp->chgBit(oldp+1793,((1U & (~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)))));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___02308_));
        bufp->chgBit(oldp+1795,((1U & (~ (IData)(vlSelf->DotControl__DOT___02310_)))));
        bufp->chgBit(oldp+1796,(vlSelf->DotControl__DOT___02310_));
        bufp->chgBit(oldp+1797,(vlSelf->DotControl__DOT___02311_));
        bufp->chgBit(oldp+1798,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02311_))))));
        bufp->chgBit(oldp+1799,(vlSelf->DotControl__DOT___02313_));
        bufp->chgBit(oldp+1800,((1U & (~ (IData)(vlSelf->DotControl__DOT___24027___DOT___1_)))));
        bufp->chgBit(oldp+1801,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24027___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02306_))))));
        bufp->chgBit(oldp+1802,(vlSelf->DotControl__DOT___02316_));
        bufp->chgBit(oldp+1803,((1U & (~ (IData)(vlSelf->DotControl__DOT___24030___DOT___2_)))));
        bufp->chgBit(oldp+1804,((1U & (~ (IData)(vlSelf->DotControl__DOT___02319_)))));
        bufp->chgBit(oldp+1805,(vlSelf->DotControl__DOT___02319_));
        bufp->chgBit(oldp+1806,((1U & (~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)))));
        bufp->chgBit(oldp+1807,((1U & (~ (IData)(vlSelf->DotControl__DOT___24034___DOT___1_)))));
        bufp->chgBit(oldp+1808,((1U & (~ (IData)(vlSelf->DotControl__DOT___24035___DOT___1_)))));
        bufp->chgBit(oldp+1809,((1U & (~ (IData)(vlSelf->DotControl__DOT___24036___DOT___1_)))));
        bufp->chgBit(oldp+1810,((1U & (~ (IData)(vlSelf->DotControl__DOT___24037___DOT___1_)))));
        bufp->chgBit(oldp+1811,((1U & (~ (IData)(vlSelf->DotControl__DOT___24038___DOT___1_)))));
        bufp->chgBit(oldp+1812,((1U & (~ (IData)(vlSelf->DotControl__DOT___24039___DOT___2_)))));
        bufp->chgBit(oldp+1813,((1U & (~ (IData)(vlSelf->DotControl__DOT___24040___DOT___1_)))));
        bufp->chgBit(oldp+1814,((1U & (~ (IData)(vlSelf->DotControl__DOT___24041___DOT___1_)))));
        bufp->chgBit(oldp+1815,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___01956_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)))))));
        bufp->chgBit(oldp+1816,((1U & (~ (IData)(vlSelf->DotControl__DOT___24043___DOT___1_)))));
        bufp->chgBit(oldp+1817,((1U & (~ (IData)(vlSelf->DotControl__DOT___24044___DOT___1_)))));
        bufp->chgBit(oldp+1818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24041___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24044___DOT___1_))))));
        bufp->chgBit(oldp+1819,((1U & (~ (IData)(vlSelf->DotControl__DOT___24046___DOT___1_)))));
        bufp->chgBit(oldp+1820,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24046___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01969_))))));
        bufp->chgBit(oldp+1821,((1U & (~ (IData)(vlSelf->DotControl__DOT___24048___DOT___1_)))));
        bufp->chgBit(oldp+1822,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24040___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24048___DOT___1_)))))));
        bufp->chgBit(oldp+1823,((1U & (~ (IData)(vlSelf->DotControl__DOT___24050___DOT___1_)))));
        bufp->chgBit(oldp+1824,((1U & (~ (IData)(vlSelf->DotControl__DOT___24051___DOT___1_)))));
        bufp->chgBit(oldp+1825,((1U & (~ (IData)(vlSelf->DotControl__DOT___24052___DOT___1_)))));
        bufp->chgBit(oldp+1826,(vlSelf->DotControl__DOT___02340_));
        bufp->chgBit(oldp+1827,((1U & (~ (IData)(vlSelf->DotControl__DOT___02340_)))));
        bufp->chgBit(oldp+1828,((1U & (~ (IData)(vlSelf->DotControl__DOT___24055___DOT___1_)))));
        bufp->chgBit(oldp+1829,((1U & (~ (IData)(vlSelf->DotControl__DOT___24056___DOT___1_)))));
        bufp->chgBit(oldp+1830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24055___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24056___DOT___2_)))));
        bufp->chgBit(oldp+1831,(vlSelf->DotControl__DOT___02345_));
        bufp->chgBit(oldp+1832,((1U & (~ (IData)(vlSelf->DotControl__DOT___24059___DOT___1_)))));
        bufp->chgBit(oldp+1833,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23897___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23899___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02345_)))));
        bufp->chgBit(oldp+1834,((1U & (~ (IData)(vlSelf->DotControl__DOT___24061___DOT___1_)))));
        bufp->chgBit(oldp+1835,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23901___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24061___DOT___1_)))))));
        bufp->chgBit(oldp+1836,(vlSelf->DotControl__DOT___02350_));
        bufp->chgBit(oldp+1837,((1U & (~ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))));
        bufp->chgBit(oldp+1838,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24014___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))))));
        bufp->chgBit(oldp+1839,(((IData)(vlSelf->DotControl__DOT___24014___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_))));
        bufp->chgBit(oldp+1840,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___24014___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_)))))));
        bufp->chgBit(oldp+1841,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23961___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24014___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24064___DOT___1_))))))));
        bufp->chgBit(oldp+1842,((1U & (~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)))));
        bufp->chgBit(oldp+1843,((1U & (~ (IData)(vlSelf->DotControl__DOT___02359_)))));
        bufp->chgBit(oldp+1844,(vlSelf->DotControl__DOT___02359_));
        bufp->chgBit(oldp+1845,((1U & (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_)))));
        bufp->chgBit(oldp+1846,((1U & (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_)))));
        bufp->chgBit(oldp+1847,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01639_))))));
        bufp->chgBit(oldp+1848,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01639_))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02308_))))));
        bufp->chgBit(oldp+1849,((1U & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))));
        bufp->chgBit(oldp+1850,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))))));
        bufp->chgBit(oldp+1851,((1U & (~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)))));
        bufp->chgBit(oldp+1852,((1U & (~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)))));
        bufp->chgBit(oldp+1853,(vlSelf->DotControl__DOT___02368_));
        bufp->chgBit(oldp+1854,((1U & (~ (IData)(vlSelf->DotControl__DOT___24083___DOT___1_)))));
        bufp->chgBit(oldp+1855,((1U & (((~ (IData)(vlSelf->DotControl__DOT___02319_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24035___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02368_)))));
        bufp->chgBit(oldp+1856,((1U & (~ (IData)(vlSelf->DotControl__DOT___24085___DOT___1_)))));
        bufp->chgBit(oldp+1857,((1U & (~ (IData)(vlSelf->DotControl__DOT___24086___DOT___2_)))));
        bufp->chgBit(oldp+1858,((1U & (~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)))));
        bufp->chgBit(oldp+1859,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))))));
        bufp->chgBit(oldp+1860,(vlSelf->DotControl__DOT___02375_));
        bufp->chgBit(oldp+1861,((1U & (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))));
        bufp->chgBit(oldp+1862,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))))));
        bufp->chgBit(oldp+1863,(vlSelf->DotControl__DOT___02378_));
        bufp->chgBit(oldp+1864,(vlSelf->DotControl__DOT___02379_));
        bufp->chgBit(oldp+1865,((1U & (~ (IData)(vlSelf->DotControl__DOT___02379_)))));
        bufp->chgBit(oldp+1866,((1U & (~ (IData)(vlSelf->DotControl__DOT___24095___DOT___1_)))));
        bufp->chgBit(oldp+1867,((1U & (~ (IData)(vlSelf->DotControl__DOT___24096___DOT___1_)))));
        bufp->chgBit(oldp+1868,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24095___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24096___DOT___2_)))));
        bufp->chgBit(oldp+1869,((1U & (~ (IData)(vlSelf->DotControl__DOT___24098___DOT___1_)))));
        bufp->chgBit(oldp+1870,(vlSelf->DotControl__DOT___02385_));
        bufp->chgBit(oldp+1871,((1U & (~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)))));
        bufp->chgBit(oldp+1872,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24037___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24052___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02385_)))));
        bufp->chgBit(oldp+1873,((1U & (~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)))));
        bufp->chgBit(oldp+1874,((1U & (~ (IData)(vlSelf->DotControl__DOT___24103___DOT___1_)))));
        bufp->chgBit(oldp+1875,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23677___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24103___DOT___1_)))))));
        bufp->chgBit(oldp+1876,((1U & (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_)))));
        bufp->chgBit(oldp+1877,(vlSelf->DotControl__DOT___02392_));
        bufp->chgBit(oldp+1878,((1U & (~ (IData)(vlSelf->DotControl__DOT___24107___DOT___1_)))));
        bufp->chgBit(oldp+1879,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24059___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24107___DOT___1_)))))));
        bufp->chgBit(oldp+1880,(vlSelf->DotControl__DOT___02395_));
        bufp->chgBit(oldp+1881,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02359_) 
                                          & (IData)(vlSelf->DotControl__DOT___02395_))))));
        bufp->chgBit(oldp+1882,((1U & (~ (IData)(vlSelf->DotControl__DOT___24111___DOT___1_)))));
        bufp->chgBit(oldp+1883,((1U & (~ (IData)(vlSelf->DotControl__DOT___24112___DOT___1_)))));
        bufp->chgBit(oldp+1884,((1U & (~ (IData)(vlSelf->DotControl__DOT___02400_)))));
        bufp->chgBit(oldp+1885,(vlSelf->DotControl__DOT___02400_));
        bufp->chgBit(oldp+1886,((1U & (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_)))));
        bufp->chgBit(oldp+1887,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01684_))))));
        bufp->chgBit(oldp+1888,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___01684_))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02256_))))));
        bufp->chgBit(oldp+1889,((1U & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))));
        bufp->chgBit(oldp+1890,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))))));
        bufp->chgBit(oldp+1891,((1U & (~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)))));
        bufp->chgBit(oldp+1892,((1U & (~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)))));
        bufp->chgBit(oldp+1893,(vlSelf->DotControl__DOT___02408_));
        bufp->chgBit(oldp+1894,((1U & (~ (IData)(vlSelf->DotControl__DOT___24123___DOT___1_)))));
        bufp->chgBit(oldp+1895,((1U & (((~ (IData)(vlSelf->DotControl__DOT___02268_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23984___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02408_)))));
        bufp->chgBit(oldp+1896,((1U & (~ (IData)(vlSelf->DotControl__DOT___24125___DOT___1_)))));
        bufp->chgBit(oldp+1897,((1U & (~ (IData)(vlSelf->DotControl__DOT___24126___DOT___2_)))));
        bufp->chgBit(oldp+1898,((1U & (~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)))));
        bufp->chgBit(oldp+1899,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))))));
        bufp->chgBit(oldp+1900,(vlSelf->DotControl__DOT___02415_));
        bufp->chgBit(oldp+1901,((1U & (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))));
        bufp->chgBit(oldp+1902,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))))));
        bufp->chgBit(oldp+1903,(vlSelf->DotControl__DOT___02418_));
        bufp->chgBit(oldp+1904,(vlSelf->DotControl__DOT___02419_));
        bufp->chgBit(oldp+1905,((1U & (~ (IData)(vlSelf->DotControl__DOT___02419_)))));
        bufp->chgBit(oldp+1906,((1U & (~ (IData)(vlSelf->DotControl__DOT___24135___DOT___1_)))));
        bufp->chgBit(oldp+1907,((1U & (~ (IData)(vlSelf->DotControl__DOT___24136___DOT___1_)))));
        bufp->chgBit(oldp+1908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24135___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24136___DOT___2_)))));
        bufp->chgBit(oldp+1909,((1U & (~ (IData)(vlSelf->DotControl__DOT___24138___DOT___1_)))));
        bufp->chgBit(oldp+1910,(vlSelf->DotControl__DOT___02425_));
        bufp->chgBit(oldp+1911,((1U & (~ (IData)(vlSelf->DotControl__DOT___24140___DOT___1_)))));
        bufp->chgBit(oldp+1912,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23986___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24001___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___02425_)))));
        bufp->chgBit(oldp+1913,((1U & (~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)))));
        bufp->chgBit(oldp+1914,((1U & (~ (IData)(vlSelf->DotControl__DOT___24143___DOT___1_)))));
        bufp->chgBit(oldp+1915,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24143___DOT___1_)))))));
        bufp->chgBit(oldp+1916,((1U & (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_)))));
        bufp->chgBit(oldp+1917,(vlSelf->DotControl__DOT___02432_));
        bufp->chgBit(oldp+1918,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02400_) 
                                          & (IData)(vlSelf->DotControl__DOT___02432_))))));
        bufp->chgBit(oldp+1919,((1U & (~ (IData)(vlSelf->DotControl__DOT___24148___DOT___1_)))));
        bufp->chgBit(oldp+1920,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24148___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___24149___DOT___3_)))))));
        bufp->chgBit(oldp+1921,((1U & (~ (IData)(vlSelf->DotControl__DOT___24150___DOT___1_)))));
        bufp->chgBit(oldp+1922,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24150___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___24112___DOT___1_))))));
        bufp->chgBit(oldp+1923,((1U & (~ (IData)(vlSelf->DotControl__DOT___24152___DOT___1_)))));
        bufp->chgBit(oldp+1924,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24111___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24152___DOT___1_)))))));
        bufp->chgBit(oldp+1925,((1U & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_)))));
        bufp->chgBit(oldp+1926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24154___DOT___1_))))));
        bufp->chgBit(oldp+1927,((1U & (~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)))));
        bufp->chgBit(oldp+1928,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___01639_)))))));
        bufp->chgBit(oldp+1929,((1U ^ ((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02308_)))));
        bufp->chgBit(oldp+1930,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02308_)))))));
        bufp->chgBit(oldp+1931,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___02319_))))))));
        bufp->chgBit(oldp+1932,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___02308_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___02319_))))))))))));
        bufp->chgBit(oldp+1933,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_))))))));
        bufp->chgBit(oldp+1934,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                             & (IData)(vlSelf->DotControl__DOT___02375_)))))));
        bufp->chgBit(oldp+1935,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02310_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02375_))))));
        bufp->chgBit(oldp+1936,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                              | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                 & (IData)(vlSelf->DotControl__DOT___02375_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___02310_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___02375_))))))));
        bufp->chgBit(oldp+1937,((1U & (~ (1U & (~ (
                                                   (((IData)(vlSelf->DotControl__DOT___02176_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                        & (IData)(vlSelf->DotControl__DOT___02375_)))))))))));
        bufp->chgBit(oldp+1938,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___02176_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                        & (IData)(vlSelf->DotControl__DOT___02375_)))))))))));
        bufp->chgBit(oldp+1939,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02378_)))))));
        bufp->chgBit(oldp+1940,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___02176_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                       & (IData)(vlSelf->DotControl__DOT___02375_)))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___02378_)))))))));
        bufp->chgBit(oldp+1941,((1U & (~ (1U & (~ (
                                                   (((((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___02308_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___02176_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___02319_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                          & (IData)(vlSelf->DotControl__DOT___02375_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___02378_))))))))))));
        bufp->chgBit(oldp+1942,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24083___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24085___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24098___DOT___1_))))))));
        bufp->chgBit(oldp+1943,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___02308_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___02176_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___02310_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___02375_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23366___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___23262___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___23282___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___01639_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___02319_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___24020___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___24078___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___24080___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___24075___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23772___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___23870___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___01956_) 
                                                          & (IData)(vlSelf->DotControl__DOT___02375_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___24087___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23881___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___02378_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24083___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24085___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24098___DOT___1_))))))))))));
        bufp->chgBit(oldp+1944,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24096___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___02379_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24086___DOT___2_))))))));
        bufp->chgBit(oldp+1945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23884___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24096___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___02379_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24086___DOT___2_)))))))));
        bufp->chgBit(oldp+1946,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___01660_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___23884___DOT___2_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___24096___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___02379_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___24086___DOT___2_)))))))))));
        bufp->chgBit(oldp+1947,((1U & (~ (IData)(vlSelf->DotControl__DOT___24179___DOT___1_)))));
        bufp->chgBit(oldp+1948,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_))))))));
        bufp->chgBit(oldp+1949,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24179___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_))))))))));
        bufp->chgBit(oldp+1950,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___24179___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23677___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24103___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24100___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_))))))))))));
        bufp->chgBit(oldp+1951,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24059___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24107___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02392_)))))));
        bufp->chgBit(oldp+1952,((1U & (~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)))));
        bufp->chgBit(oldp+1953,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___01684_)))))));
        bufp->chgBit(oldp+1954,((1U & (~ ((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02256_))))));
        bufp->chgBit(oldp+1955,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___02256_))))))));
        bufp->chgBit(oldp+1956,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___02268_))))))));
        bufp->chgBit(oldp+1957,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___02268_))))))))))));
        bufp->chgBit(oldp+1958,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_))))))));
        bufp->chgBit(oldp+1959,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                             & (IData)(vlSelf->DotControl__DOT___02415_)))))));
        bufp->chgBit(oldp+1960,((1U ^ ((IData)(vlSelf->DotControl__DOT___23971___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02415_)))));
        bufp->chgBit(oldp+1961,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                              | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                 & (IData)(vlSelf->DotControl__DOT___02415_)))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02415_)))))));
        bufp->chgBit(oldp+1962,((1U & (~ (1U & (~ (
                                                   (((IData)(vlSelf->DotControl__DOT___02225_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                        & (IData)(vlSelf->DotControl__DOT___02415_)))))))))));
        bufp->chgBit(oldp+1963,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___02225_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                        & (IData)(vlSelf->DotControl__DOT___02415_)))))))))));
        bufp->chgBit(oldp+1964,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02418_)))))));
        bufp->chgBit(oldp+1965,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___02225_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                       & (IData)(vlSelf->DotControl__DOT___02415_)))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___02418_)))))))));
        bufp->chgBit(oldp+1966,((1U & (~ (1U & (~ (
                                                   (((((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___02225_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___02268_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                          & (IData)(vlSelf->DotControl__DOT___02415_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___02418_))))))))))));
        bufp->chgBit(oldp+1967,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24123___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24125___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24138___DOT___1_))))))));
        bufp->chgBit(oldp+1968,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___23968___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___02256_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___02225_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___02415_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23412___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___23304___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___23324___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___01684_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___02268_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___23968___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___24118___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___24120___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___23821___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___23919___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___02008_) 
                                                          & (IData)(vlSelf->DotControl__DOT___02415_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___24127___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24130___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___23930___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___02418_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24123___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24125___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24138___DOT___1_))))))))))));
        bufp->chgBit(oldp+1969,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24136___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___02419_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24126___DOT___2_))))))));
        bufp->chgBit(oldp+1970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23933___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24136___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___02419_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24126___DOT___2_)))))))));
        bufp->chgBit(oldp+1971,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___01706_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___23933___DOT___2_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___24136___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___02419_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___24126___DOT___2_)))))))))));
        bufp->chgBit(oldp+1972,((1U & (~ (IData)(vlSelf->DotControl__DOT___24204___DOT___1_)))));
        bufp->chgBit(oldp+1973,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24140___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_))))))));
        bufp->chgBit(oldp+1974,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24204___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24140___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_))))))))));
        bufp->chgBit(oldp+1975,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___24204___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24143___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24140___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___24145___DOT___1_))))))))))));
        bufp->chgBit(oldp+1976,((1U & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))));
        bufp->chgBit(oldp+1977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))))));
        bufp->chgBit(oldp+1978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))))));
        bufp->chgBit(oldp+1979,(((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))));
        bufp->chgBit(oldp+1980,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___24184___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))))));
        bufp->chgBit(oldp+1981,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24159___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___3_)))))))));
        bufp->chgBit(oldp+1982,((1U & (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_)))));
        bufp->chgBit(oldp+1983,(vlSelf->DotControl__DOT___02501_));
        bufp->chgBit(oldp+1984,(vlSelf->DotControl__DOT___02502_));
        bufp->chgBit(oldp+1985,(vlSelf->DotControl__DOT___02505_));
        bufp->chgBit(oldp+1986,(vlSelf->DotControl__DOT___02506_));
        bufp->chgBit(oldp+1987,(vlSelf->DotControl__DOT___02507_));
        bufp->chgBit(oldp+1988,(vlSelf->DotControl__DOT___02508_));
        bufp->chgBit(oldp+1989,(vlSelf->DotControl__DOT___02509_));
        bufp->chgBit(oldp+1990,(vlSelf->DotControl__DOT___02510_));
        bufp->chgBit(oldp+1991,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02509_) 
                                          & ((IData)(vlSelf->DotControl__DOT___02508_) 
                                             | (IData)(vlSelf->DotControl__DOT___02501_)))))));
        bufp->chgBit(oldp+1992,((1U & (~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)))));
        bufp->chgBit(oldp+1993,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                          | (IData)(vlSelf->DotControl__DOT___24230___DOT___1_))))));
        bufp->chgBit(oldp+1994,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                                  | (IData)(vlSelf->DotControl__DOT___24230___DOT___1_))) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___02509_) 
                                                  & ((IData)(vlSelf->DotControl__DOT___02508_) 
                                                     | (IData)(vlSelf->DotControl__DOT___02501_)))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02506_)))))));
        bufp->chgBit(oldp+1995,(vlSelf->DotControl__DOT___02515_));
        bufp->chgBit(oldp+1996,((1U & (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_)))));
        bufp->chgBit(oldp+1997,(vlSelf->DotControl__DOT___02517_));
        bufp->chgBit(oldp+1998,(vlSelf->DotControl__DOT___02518_));
        bufp->chgBit(oldp+1999,(vlSelf->DotControl__DOT___02521_));
        bufp->chgBit(oldp+2000,(vlSelf->DotControl__DOT___02522_));
        bufp->chgBit(oldp+2001,(vlSelf->DotControl__DOT___02523_));
        bufp->chgBit(oldp+2002,(vlSelf->DotControl__DOT___02524_));
        bufp->chgBit(oldp+2003,(vlSelf->DotControl__DOT___02525_));
        bufp->chgBit(oldp+2004,(vlSelf->DotControl__DOT___02526_));
        bufp->chgBit(oldp+2005,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02525_) 
                                          & ((IData)(vlSelf->DotControl__DOT___02524_) 
                                             | (IData)(vlSelf->DotControl__DOT___02517_)))))));
        bufp->chgBit(oldp+2006,((1U & (~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)))));
        bufp->chgBit(oldp+2007,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                          | (IData)(vlSelf->DotControl__DOT___24246___DOT___1_))))));
        bufp->chgBit(oldp+2008,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                                  | (IData)(vlSelf->DotControl__DOT___24246___DOT___1_))) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___02525_) 
                                                  & ((IData)(vlSelf->DotControl__DOT___02524_) 
                                                     | (IData)(vlSelf->DotControl__DOT___02517_)))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02522_)))))));
        bufp->chgBit(oldp+2009,(vlSelf->DotControl__DOT___02531_));
        bufp->chgBit(oldp+2010,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24260___DOT___0_) 
                                          | (IData)(vlSelf->DotControl__DOT___24269___DOT___0_))))));
        bufp->chgBit(oldp+2011,((1U & (~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)))));
        bufp->chgBit(oldp+2012,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02507_))))));
        bufp->chgBit(oldp+2013,((1U & (~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)))));
        bufp->chgBit(oldp+2014,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02505_)))))));
        bufp->chgBit(oldp+2015,((1U & (~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_)))));
        bufp->chgBit(oldp+2016,((1U & (~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)))));
        bufp->chgBit(oldp+2017,(vlSelf->DotControl__DOT___02542_));
        bufp->chgBit(oldp+2018,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24291___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02515_)))))));
        bufp->chgBit(oldp+2019,((1U & (~ (IData)(vlSelf->DotControl__DOT___24262___DOT___1_)))));
        bufp->chgBit(oldp+2020,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02523_))))));
        bufp->chgBit(oldp+2021,((1U & (~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)))));
        bufp->chgBit(oldp+2022,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02521_)))))));
        bufp->chgBit(oldp+2023,((1U & (~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_)))));
        bufp->chgBit(oldp+2024,((1U & (~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)))));
        bufp->chgBit(oldp+2025,(vlSelf->DotControl__DOT___02551_));
        bufp->chgBit(oldp+2026,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24308___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02531_)))))));
        bufp->chgBit(oldp+2027,((1U & (~ (IData)(vlSelf->DotControl__DOT___24271___DOT___1_)))));
        bufp->chgBit(oldp+2028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24262___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24271___DOT___1_))))));
        bufp->chgBit(oldp+2029,((1U & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))));
        bufp->chgBit(oldp+2030,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24250___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24273___DOT___1_)))))));
        bufp->chgBit(oldp+2031,((1U & (~ (IData)(vlSelf->DotControl__DOT___24275___DOT___1_)))));
        bufp->chgBit(oldp+2032,(vlSelf->DotControl__DOT___02560_));
        bufp->chgBit(oldp+2033,((1U & (~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)))));
        bufp->chgBit(oldp+2034,((1U & (~ (IData)(vlSelf->DotControl__DOT___24281___DOT___1_)))));
        bufp->chgBit(oldp+2035,((1U & (~ (IData)(vlSelf->DotControl__DOT___24282___DOT___1_)))));
        bufp->chgBit(oldp+2036,((1U & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_)))));
        bufp->chgBit(oldp+2037,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24283___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___02510_))))));
        bufp->chgBit(oldp+2038,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                          | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                             & (IData)(vlSelf->DotControl__DOT___02509_)))))));
        bufp->chgBit(oldp+2039,(((IData)(vlSelf->DotControl__DOT___24230___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_))));
        bufp->chgBit(oldp+2040,((1U & (~ (((~ ((IData)(vlSelf->DotControl__DOT___24283___DOT___1_) 
                                               & (IData)(vlSelf->DotControl__DOT___02510_))) 
                                           & (~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                                 | ((IData)(vlSelf->DotControl__DOT___02507_) 
                                                    & (IData)(vlSelf->DotControl__DOT___02509_))))) 
                                          | (((IData)(vlSelf->DotControl__DOT___24230___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02506_)))))));
        bufp->chgBit(oldp+2041,((1U & (~ (IData)(vlSelf->DotControl__DOT___24290___DOT___2_)))));
        bufp->chgBit(oldp+2042,(vlSelf->DotControl__DOT___02572_));
        bufp->chgBit(oldp+2043,((1U & (~ (IData)(vlSelf->DotControl__DOT___02572_)))));
        bufp->chgBit(oldp+2044,((1U & (~ (IData)(vlSelf->DotControl__DOT___24293___DOT___3_)))));
        bufp->chgBit(oldp+2045,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24293___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02572_))))));
        bufp->chgBit(oldp+2046,((1U & (~ (IData)(vlSelf->DotControl__DOT___24295___DOT___1_)))));
        bufp->chgBit(oldp+2047,((1U & (~ (IData)(vlSelf->DotControl__DOT___24342___DOT___1_)))));
        bufp->chgBit(oldp+2048,((1U & (~ (IData)(vlSelf->DotControl__DOT___24297___DOT___1_)))));
        bufp->chgBit(oldp+2049,((1U & (~ (IData)(vlSelf->DotControl__DOT___24298___DOT___1_)))));
        bufp->chgBit(oldp+2050,((1U & (~ (IData)(vlSelf->DotControl__DOT___24299___DOT___1_)))));
        bufp->chgBit(oldp+2051,((1U & (~ (IData)(vlSelf->DotControl__DOT___24300___DOT___1_)))));
        bufp->chgBit(oldp+2052,((1U & (~ (IData)(vlSelf->DotControl__DOT___24301___DOT___1_)))));
        bufp->chgBit(oldp+2053,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24301___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___02526_))))));
        bufp->chgBit(oldp+2054,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                          | ((IData)(vlSelf->DotControl__DOT___02523_) 
                                             & (IData)(vlSelf->DotControl__DOT___02525_)))))));
        bufp->chgBit(oldp+2055,(((IData)(vlSelf->DotControl__DOT___24246___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_))));
        bufp->chgBit(oldp+2056,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | (((IData)(vlSelf->DotControl__DOT___24246___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02522_))) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___24301___DOT___1_) 
                                                 & (IData)(vlSelf->DotControl__DOT___02526_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                                   | ((IData)(vlSelf->DotControl__DOT___02523_) 
                                                      & (IData)(vlSelf->DotControl__DOT___02525_))))))))));
        bufp->chgBit(oldp+2057,((1U & (~ (IData)(vlSelf->DotControl__DOT___24307___DOT___2_)))));
        bufp->chgBit(oldp+2058,(vlSelf->DotControl__DOT___02589_));
        bufp->chgBit(oldp+2059,((1U & (~ (IData)(vlSelf->DotControl__DOT___02589_)))));
        bufp->chgBit(oldp+2060,((1U & (~ (IData)(vlSelf->DotControl__DOT___24310___DOT___3_)))));
        bufp->chgBit(oldp+2061,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24310___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02589_))))));
        bufp->chgBit(oldp+2062,((1U & (~ (IData)(vlSelf->DotControl__DOT___24312___DOT___1_)))));
        bufp->chgBit(oldp+2063,((1U & (~ (IData)(vlSelf->DotControl__DOT___24365___DOT___1_)))));
        bufp->chgBit(oldp+2064,((1U & (~ (IData)(vlSelf->DotControl__DOT___24314___DOT___1_)))));
        bufp->chgBit(oldp+2065,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24297___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24314___DOT___1_)))))));
        bufp->chgBit(oldp+2066,(vlSelf->DotControl__DOT___02597_));
        bufp->chgBit(oldp+2067,(vlSelf->DotControl__DOT___02598_));
        bufp->chgBit(oldp+2068,((1U & (~ (IData)(vlSelf->DotControl__DOT___24320___DOT___1_)))));
        bufp->chgBit(oldp+2069,((1U & (~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)))));
        bufp->chgBit(oldp+2070,((1U & (~ (IData)(vlSelf->DotControl__DOT___24322___DOT___1_)))));
        bufp->chgBit(oldp+2071,((1U & (~ (IData)(vlSelf->DotControl__DOT___24323___DOT___1_)))));
        bufp->chgBit(oldp+2072,((1U & (~ (IData)(vlSelf->DotControl__DOT___24324___DOT___1_)))));
        bufp->chgBit(oldp+2073,((1U & (~ (IData)(vlSelf->DotControl__DOT___24326___DOT___1_)))));
        bufp->chgBit(oldp+2074,((((IData)(vlSelf->DotControl__DOT___02505_) 
                                  & (IData)(vlSelf->DotControl__DOT___02510_)) 
                                 | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_))));
        bufp->chgBit(oldp+2075,((1U & (~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                           | (IData)(vlSelf->DotControl__DOT___02506_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02510_))))));
        bufp->chgBit(oldp+2076,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24282___DOT___1_)) 
                                          | ((~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                                  | (IData)(vlSelf->DotControl__DOT___02506_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___02510_))) 
                                             | ((((IData)(vlSelf->DotControl__DOT___02505_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02510_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___24286___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___02507_))))))));
        bufp->chgBit(oldp+2077,((1U & (~ (IData)(vlSelf->DotControl__DOT___24331___DOT___1_)))));
        bufp->chgBit(oldp+2078,(vlSelf->DotControl__DOT___02612_));
        bufp->chgBit(oldp+2079,((1U & (~ (IData)(vlSelf->DotControl__DOT___24333___DOT___3_)))));
        bufp->chgBit(oldp+2080,((1U & (~ (IData)(vlSelf->DotControl__DOT___02615_)))));
        bufp->chgBit(oldp+2081,(vlSelf->DotControl__DOT___02615_));
        bufp->chgBit(oldp+2082,((1U & (~ (IData)(vlSelf->DotControl__DOT___24336___DOT___1_)))));
        bufp->chgBit(oldp+2083,(vlSelf->DotControl__DOT___02617_));
        bufp->chgBit(oldp+2084,((1U & (~ (IData)(vlSelf->DotControl__DOT___24338___DOT___2_)))));
        bufp->chgBit(oldp+2085,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24338___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02617_))))));
        bufp->chgBit(oldp+2086,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24338___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24322___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02617_)))))));
        bufp->chgBit(oldp+2087,((1U & (~ (IData)(vlSelf->DotControl__DOT___24341___DOT___1_)))));
        bufp->chgBit(oldp+2088,(vlSelf->DotControl__DOT___02622_));
        bufp->chgBit(oldp+2089,((1U & (~ (IData)(vlSelf->DotControl__DOT___24343___DOT___1_)))));
        bufp->chgBit(oldp+2090,((1U & (~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)))));
        bufp->chgBit(oldp+2091,((1U & (~ (IData)(vlSelf->DotControl__DOT___24345___DOT___1_)))));
        bufp->chgBit(oldp+2092,((1U & (~ (IData)(vlSelf->DotControl__DOT___24346___DOT___1_)))));
        bufp->chgBit(oldp+2093,((1U & (~ (IData)(vlSelf->DotControl__DOT___24347___DOT___1_)))));
        bufp->chgBit(oldp+2094,((1U & (~ (IData)(vlSelf->DotControl__DOT___24349___DOT___1_)))));
        bufp->chgBit(oldp+2095,((((IData)(vlSelf->DotControl__DOT___02521_) 
                                  & (IData)(vlSelf->DotControl__DOT___02526_)) 
                                 | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_))));
        bufp->chgBit(oldp+2096,((1U & (~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                           | (IData)(vlSelf->DotControl__DOT___02522_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02526_))))));
        bufp->chgBit(oldp+2097,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24300___DOT___1_)) 
                                          | ((~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                                  | (IData)(vlSelf->DotControl__DOT___02522_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___02526_))) 
                                             | ((((IData)(vlSelf->DotControl__DOT___02521_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02526_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___24304___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___02523_))))))));
        bufp->chgBit(oldp+2098,((1U & (~ (IData)(vlSelf->DotControl__DOT___24354___DOT___1_)))));
        bufp->chgBit(oldp+2099,(vlSelf->DotControl__DOT___02635_));
        bufp->chgBit(oldp+2100,((1U & (~ (IData)(vlSelf->DotControl__DOT___24356___DOT___3_)))));
        bufp->chgBit(oldp+2101,((1U & (~ (IData)(vlSelf->DotControl__DOT___02638_)))));
        bufp->chgBit(oldp+2102,(vlSelf->DotControl__DOT___02638_));
        bufp->chgBit(oldp+2103,((1U & (~ (IData)(vlSelf->DotControl__DOT___24359___DOT___1_)))));
        bufp->chgBit(oldp+2104,(vlSelf->DotControl__DOT___02640_));
        bufp->chgBit(oldp+2105,((1U & (~ (IData)(vlSelf->DotControl__DOT___24361___DOT___2_)))));
        bufp->chgBit(oldp+2106,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24361___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02640_))))));
        bufp->chgBit(oldp+2107,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24361___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24345___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02640_)))))));
        bufp->chgBit(oldp+2108,((1U & (~ (IData)(vlSelf->DotControl__DOT___24364___DOT___1_)))));
        bufp->chgBit(oldp+2109,(vlSelf->DotControl__DOT___02645_));
        bufp->chgBit(oldp+2110,((1U & (~ (IData)(vlSelf->DotControl__DOT___24366___DOT___1_)))));
        bufp->chgBit(oldp+2111,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24343___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24366___DOT___1_)))))));
        bufp->chgBit(oldp+2112,((1U & (~ (IData)(vlSelf->DotControl__DOT___24368___DOT___1_)))));
        bufp->chgBit(oldp+2113,((1U & (~ (IData)(vlSelf->DotControl__DOT___24373___DOT___1_)))));
        bufp->chgBit(oldp+2114,((1U & (~ (IData)(vlSelf->DotControl__DOT___24374___DOT___1_)))));
        bufp->chgBit(oldp+2115,(vlSelf->DotControl__DOT___02654_));
        bufp->chgBit(oldp+2116,((1U & (~ (IData)(vlSelf->DotControl__DOT___24376___DOT___1_)))));
        bufp->chgBit(oldp+2117,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24282___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___02510_))))));
        bufp->chgBit(oldp+2118,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02506_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                             | (~ ((IData)(vlSelf->DotControl__DOT___24282___DOT___1_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02510_)))))))));
        bufp->chgBit(oldp+2119,((1U & (~ (IData)(vlSelf->DotControl__DOT___24380___DOT___1_)))));
        bufp->chgBit(oldp+2120,((1U & (~ (IData)(vlSelf->DotControl__DOT___24381___DOT___2_)))));
        bufp->chgBit(oldp+2121,(vlSelf->DotControl__DOT___02661_));
        bufp->chgBit(oldp+2122,((1U & (~ (IData)(vlSelf->DotControl__DOT___24383___DOT___2_)))));
        bufp->chgBit(oldp+2123,((1U & (~ (IData)(vlSelf->DotControl__DOT___24384___DOT___1_)))));
        bufp->chgBit(oldp+2124,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24383___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24384___DOT___1_))))));
        bufp->chgBit(oldp+2125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24383___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24384___DOT___1_))))));
        bufp->chgBit(oldp+2126,(((IData)(vlSelf->DotControl__DOT___24383___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24384___DOT___1_))));
        bufp->chgBit(oldp+2127,((1U & (~ (IData)(vlSelf->DotControl__DOT___24388___DOT___1_)))));
        bufp->chgBit(oldp+2128,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24388___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02654_))))));
        bufp->chgBit(oldp+2129,((1U & (~ (IData)(vlSelf->DotControl__DOT___24390___DOT___1_)))));
        bufp->chgBit(oldp+2130,((1U & (~ (IData)(vlSelf->DotControl__DOT___24391___DOT___1_)))));
        bufp->chgBit(oldp+2131,((1U & (~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)))));
        bufp->chgBit(oldp+2132,((1U & (~ (IData)(vlSelf->DotControl__DOT___24393___DOT___1_)))));
        bufp->chgBit(oldp+2133,((1U & (~ (IData)(vlSelf->DotControl__DOT___24394___DOT___1_)))));
        bufp->chgBit(oldp+2134,((1U & (~ (IData)(vlSelf->DotControl__DOT___24395___DOT___1_)))));
        bufp->chgBit(oldp+2135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24390___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24395___DOT___1_))))));
        bufp->chgBit(oldp+2136,(vlSelf->DotControl__DOT___02676_));
        bufp->chgBit(oldp+2137,((1U & (~ (IData)(vlSelf->DotControl__DOT___24398___DOT___1_)))));
        bufp->chgBit(oldp+2138,((1U & (~ (IData)(vlSelf->DotControl__DOT___24399___DOT___1_)))));
        bufp->chgBit(oldp+2139,((1U & (~ (IData)(vlSelf->DotControl__DOT___24400___DOT___1_)))));
        bufp->chgBit(oldp+2140,((1U & (~ (IData)(vlSelf->DotControl__DOT___24401___DOT___1_)))));
        bufp->chgBit(oldp+2141,((1U & (~ (IData)(vlSelf->DotControl__DOT___24402___DOT___1_)))));
        bufp->chgBit(oldp+2142,(vlSelf->DotControl__DOT___02682_));
        bufp->chgBit(oldp+2143,((1U & (~ (IData)(vlSelf->DotControl__DOT___24404___DOT___1_)))));
        bufp->chgBit(oldp+2144,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24300___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___02526_))))));
        bufp->chgBit(oldp+2145,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02522_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                             | (~ ((IData)(vlSelf->DotControl__DOT___24300___DOT___1_) 
                                                   | (IData)(vlSelf->DotControl__DOT___02526_)))))))));
        bufp->chgBit(oldp+2146,((1U & (~ (IData)(vlSelf->DotControl__DOT___24408___DOT___1_)))));
        bufp->chgBit(oldp+2147,((1U & (~ (IData)(vlSelf->DotControl__DOT___24409___DOT___2_)))));
        bufp->chgBit(oldp+2148,(vlSelf->DotControl__DOT___02689_));
        bufp->chgBit(oldp+2149,((1U & (~ (IData)(vlSelf->DotControl__DOT___24411___DOT___2_)))));
        bufp->chgBit(oldp+2150,((1U & (~ (IData)(vlSelf->DotControl__DOT___24412___DOT___1_)))));
        bufp->chgBit(oldp+2151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24411___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24412___DOT___1_))))));
        bufp->chgBit(oldp+2152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24411___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24412___DOT___1_))))));
        bufp->chgBit(oldp+2153,(((IData)(vlSelf->DotControl__DOT___24411___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24412___DOT___1_))));
        bufp->chgBit(oldp+2154,((1U & (~ (IData)(vlSelf->DotControl__DOT___24416___DOT___1_)))));
        bufp->chgBit(oldp+2155,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24416___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02682_))))));
        bufp->chgBit(oldp+2156,((1U & (~ (IData)(vlSelf->DotControl__DOT___24418___DOT___1_)))));
        bufp->chgBit(oldp+2157,((1U & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))));
        bufp->chgBit(oldp+2158,((1U & (~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)))));
        bufp->chgBit(oldp+2159,((1U & (~ (IData)(vlSelf->DotControl__DOT___24421___DOT___1_)))));
        bufp->chgBit(oldp+2160,((1U & (~ (IData)(vlSelf->DotControl__DOT___24422___DOT___1_)))));
        bufp->chgBit(oldp+2161,(vlSelf->DotControl__DOT___02702_));
        bufp->chgBit(oldp+2162,((1U & (~ (IData)(vlSelf->DotControl__DOT___02702_)))));
        bufp->chgBit(oldp+2163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24418___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02702_))))));
        bufp->chgBit(oldp+2164,((1U & (~ (IData)(vlSelf->DotControl__DOT___24426___DOT___1_)))));
        bufp->chgBit(oldp+2165,((1U & (~ (IData)(vlSelf->DotControl__DOT___24427___DOT___1_)))));
        bufp->chgBit(oldp+2166,((1U & (~ (IData)(vlSelf->DotControl__DOT___24428___DOT___1_)))));
        bufp->chgBit(oldp+2167,((1U & (~ (IData)(vlSelf->DotControl__DOT___24429___DOT___1_)))));
        bufp->chgBit(oldp+2168,((1U & (~ (IData)(vlSelf->DotControl__DOT___24430___DOT___1_)))));
        bufp->chgBit(oldp+2169,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24401___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24430___DOT___1_)))))));
        bufp->chgBit(oldp+2170,(vlSelf->DotControl__DOT___02711_));
        bufp->chgBit(oldp+2171,(vlSelf->DotControl__DOT___02712_));
        bufp->chgBit(oldp+2172,((1U & (~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)))));
        bufp->chgBit(oldp+2173,((1U & (~ (IData)(vlSelf->DotControl__DOT___24464___DOT___1_)))));
        bufp->chgBit(oldp+2174,((1U & (~ (IData)(vlSelf->DotControl__DOT___24439___DOT___1_)))));
        bufp->chgBit(oldp+2175,((1U & (~ (IData)(vlSelf->DotControl__DOT___24440___DOT___1_)))));
        bufp->chgBit(oldp+2176,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24229___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24256___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))))));
        bufp->chgBit(oldp+2177,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___02505_) 
                                             & (IData)(vlSelf->DotControl__DOT___02508_)))))));
        bufp->chgBit(oldp+2178,((1U & (~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_)))));
        bufp->chgBit(oldp+2179,((1U & (~ (IData)(vlSelf->DotControl__DOT___24445___DOT___1_)))));
        bufp->chgBit(oldp+2180,(vlSelf->DotControl__DOT___02724_));
        bufp->chgBit(oldp+2181,((1U & (~ (IData)(vlSelf->DotControl__DOT___24447___DOT___2_)))));
        bufp->chgBit(oldp+2182,((1U & (~ (IData)(vlSelf->DotControl__DOT___24448___DOT___2_)))));
        bufp->chgBit(oldp+2183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24447___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24448___DOT___2_))))));
        bufp->chgBit(oldp+2184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24447___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24448___DOT___2_))))));
        bufp->chgBit(oldp+2185,(((IData)(vlSelf->DotControl__DOT___24447___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24448___DOT___2_))));
        bufp->chgBit(oldp+2186,((1U & (~ (IData)(vlSelf->DotControl__DOT___24452___DOT___1_)))));
        bufp->chgBit(oldp+2187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24439___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24452___DOT___1_))))));
        bufp->chgBit(oldp+2188,(vlSelf->DotControl__DOT___02732_));
        bufp->chgBit(oldp+2189,((1U & (~ (IData)(vlSelf->DotControl__DOT___24455___DOT___1_)))));
        bufp->chgBit(oldp+2190,((1U & (~ (IData)(vlSelf->DotControl__DOT___24456___DOT___1_)))));
        bufp->chgBit(oldp+2191,((1U & (~ (IData)(vlSelf->DotControl__DOT___24528___DOT___0_)))));
        bufp->chgBit(oldp+2192,((1U & (~ (IData)(vlSelf->DotControl__DOT___24458___DOT___1_)))));
        bufp->chgBit(oldp+2193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24528___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24458___DOT___1_))))));
        bufp->chgBit(oldp+2194,(vlSelf->DotControl__DOT___02738_));
        bufp->chgBit(oldp+2195,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24456___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___02738_))))));
        bufp->chgBit(oldp+2196,((1U & (~ (IData)(vlSelf->DotControl__DOT___24462___DOT___1_)))));
        bufp->chgBit(oldp+2197,((1U & (~ (IData)(vlSelf->DotControl__DOT___24463___DOT___1_)))));
        bufp->chgBit(oldp+2198,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24463___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___24464___DOT___1_))))));
        bufp->chgBit(oldp+2199,((1U & (~ (IData)(vlSelf->DotControl__DOT___24465___DOT___1_)))));
        bufp->chgBit(oldp+2200,((1U & (~ (IData)(vlSelf->DotControl__DOT___24466___DOT___1_)))));
        bufp->chgBit(oldp+2201,((1U & (~ (IData)(vlSelf->DotControl__DOT___24467___DOT___1_)))));
        bufp->chgBit(oldp+2202,((1U & (~ (IData)(vlSelf->DotControl__DOT___24468___DOT___1_)))));
        bufp->chgBit(oldp+2203,((1U & (~ (IData)(vlSelf->DotControl__DOT___24469___DOT___1_)))));
        bufp->chgBit(oldp+2204,(vlSelf->DotControl__DOT___02748_));
        bufp->chgBit(oldp+2205,((1U & (~ (IData)(vlSelf->DotControl__DOT___24497___DOT___1_)))));
        bufp->chgBit(oldp+2206,((1U & (~ (IData)(vlSelf->DotControl__DOT___24472___DOT___1_)))));
        bufp->chgBit(oldp+2207,((1U & (~ (IData)(vlSelf->DotControl__DOT___24473___DOT___1_)))));
        bufp->chgBit(oldp+2208,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24245___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24265___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24301___DOT___1_))))))));
        bufp->chgBit(oldp+2209,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___02521_) 
                                             & (IData)(vlSelf->DotControl__DOT___02524_)))))));
        bufp->chgBit(oldp+2210,((1U & (~ (IData)(vlSelf->DotControl__DOT___24477___DOT___1_)))));
        bufp->chgBit(oldp+2211,((1U & (~ (IData)(vlSelf->DotControl__DOT___24478___DOT___1_)))));
        bufp->chgBit(oldp+2212,(vlSelf->DotControl__DOT___02757_));
        bufp->chgBit(oldp+2213,((1U & (~ (IData)(vlSelf->DotControl__DOT___24480___DOT___2_)))));
        bufp->chgBit(oldp+2214,((1U & (~ (IData)(vlSelf->DotControl__DOT___24481___DOT___2_)))));
        bufp->chgBit(oldp+2215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24480___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24481___DOT___2_))))));
        bufp->chgBit(oldp+2216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24480___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24481___DOT___2_))))));
        bufp->chgBit(oldp+2217,(((IData)(vlSelf->DotControl__DOT___24480___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24481___DOT___2_))));
        bufp->chgBit(oldp+2218,((1U & (~ (IData)(vlSelf->DotControl__DOT___24485___DOT___1_)))));
        bufp->chgBit(oldp+2219,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24472___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24485___DOT___1_))))));
        bufp->chgBit(oldp+2220,(vlSelf->DotControl__DOT___02765_));
        bufp->chgBit(oldp+2221,((1U & (~ (IData)(vlSelf->DotControl__DOT___24488___DOT___1_)))));
        bufp->chgBit(oldp+2222,((1U & (~ (IData)(vlSelf->DotControl__DOT___24489___DOT___1_)))));
        bufp->chgBit(oldp+2223,((1U & (~ (IData)(vlSelf->DotControl__DOT___24566___DOT___0_)))));
        bufp->chgBit(oldp+2224,((1U & (~ (IData)(vlSelf->DotControl__DOT___24491___DOT___1_)))));
        bufp->chgBit(oldp+2225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24566___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24491___DOT___1_))))));
        bufp->chgBit(oldp+2226,(vlSelf->DotControl__DOT___02771_));
        bufp->chgBit(oldp+2227,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24489___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___02771_))))));
        bufp->chgBit(oldp+2228,((1U & (~ (IData)(vlSelf->DotControl__DOT___24495___DOT___1_)))));
        bufp->chgBit(oldp+2229,((1U & (~ (IData)(vlSelf->DotControl__DOT___24496___DOT___1_)))));
        bufp->chgBit(oldp+2230,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24496___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___24497___DOT___1_))))));
        bufp->chgBit(oldp+2231,((1U & (~ (IData)(vlSelf->DotControl__DOT___24498___DOT___1_)))));
        bufp->chgBit(oldp+2232,((1U & (~ (IData)(vlSelf->DotControl__DOT___24499___DOT___1_)))));
        bufp->chgBit(oldp+2233,((1U & (~ (IData)(vlSelf->DotControl__DOT___24500___DOT___1_)))));
        bufp->chgBit(oldp+2234,((1U & (~ (IData)(vlSelf->DotControl__DOT___24501___DOT___1_)))));
        bufp->chgBit(oldp+2235,(vlSelf->DotControl__DOT___02780_));
        bufp->chgBit(oldp+2236,(vlSelf->DotControl__DOT___02781_));
        bufp->chgBit(oldp+2237,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02748_) 
                                          & (IData)(vlSelf->DotControl__DOT___02781_))))));
        bufp->chgBit(oldp+2238,((1U & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_)))));
        bufp->chgBit(oldp+2239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24505___DOT___1_))))));
        bufp->chgBit(oldp+2240,((1U & (~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)))));
        bufp->chgBit(oldp+2241,((1U & (~ (IData)(vlSelf->DotControl__DOT___24511___DOT___2_)))));
        bufp->chgBit(oldp+2242,((1U & (~ (IData)(vlSelf->DotControl__DOT___24512___DOT___2_)))));
        bufp->chgBit(oldp+2243,((1U & (~ (IData)(vlSelf->DotControl__DOT___24513___DOT___1_)))));
        bufp->chgBit(oldp+2244,(vlSelf->DotControl__DOT___02791_));
        bufp->chgBit(oldp+2245,((1U & (~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                           & (IData)(vlSelf->DotControl__DOT___02506_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02507_))))));
        bufp->chgBit(oldp+2246,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ (((IData)(vlSelf->DotControl__DOT___02501_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02506_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___02507_))) 
                                             & (IData)(vlSelf->DotControl__DOT___02510_)))))));
        bufp->chgBit(oldp+2247,((1U & (~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)))));
        bufp->chgBit(oldp+2248,((1U & (~ (IData)(vlSelf->DotControl__DOT___24521___DOT___1_)))));
        bufp->chgBit(oldp+2249,(vlSelf->DotControl__DOT___02797_));
        bufp->chgBit(oldp+2250,(((IData)(vlSelf->DotControl__DOT___24521___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02797_))));
        bufp->chgBit(oldp+2251,((1U & (~ (IData)(vlSelf->DotControl__DOT___24522___DOT___1_)))));
        bufp->chgBit(oldp+2252,(vlSelf->DotControl__DOT___02800_));
        bufp->chgBit(oldp+2253,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24513___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02800_))))));
        bufp->chgBit(oldp+2254,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24513___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02800_))))));
        bufp->chgBit(oldp+2255,((1U ^ ((IData)(vlSelf->DotControl__DOT___24513___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02800_)))));
        bufp->chgBit(oldp+2256,((1U & (~ (IData)(vlSelf->DotControl__DOT___24527___DOT___1_)))));
        bufp->chgBit(oldp+2257,(vlSelf->DotControl__DOT___02805_));
        bufp->chgBit(oldp+2258,((1U & (~ (IData)(vlSelf->DotControl__DOT___24529___DOT___3_)))));
        bufp->chgBit(oldp+2259,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24529___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02805_))))));
        bufp->chgBit(oldp+2260,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24529___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24527___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02805_)))))));
        bufp->chgBit(oldp+2261,((1U & (~ (IData)(vlSelf->DotControl__DOT___02810_)))));
        bufp->chgBit(oldp+2262,(vlSelf->DotControl__DOT___02810_));
        bufp->chgBit(oldp+2263,((1U & (~ (IData)(vlSelf->DotControl__DOT___24534___DOT___1_)))));
        bufp->chgBit(oldp+2264,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24512___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24534___DOT___1_)))))));
        bufp->chgBit(oldp+2265,(vlSelf->DotControl__DOT___02813_));
        bufp->chgBit(oldp+2266,((1U & (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_)))));
        bufp->chgBit(oldp+2267,((1U & (~ (IData)(vlSelf->DotControl__DOT___24538___DOT___1_)))));
        bufp->chgBit(oldp+2268,((1U & (~ (IData)(vlSelf->DotControl__DOT___24539___DOT___2_)))));
        bufp->chgBit(oldp+2269,(((~ (IData)(vlSelf->DotControl__DOT___24538___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24540___DOT___1_))));
        bufp->chgBit(oldp+2270,((1U & (~ (IData)(vlSelf->DotControl__DOT___24541___DOT___1_)))));
        bufp->chgBit(oldp+2271,((1U & (~ (IData)(vlSelf->DotControl__DOT___24542___DOT___1_)))));
        bufp->chgBit(oldp+2272,((1U & (~ (IData)(vlSelf->DotControl__DOT___24543___DOT___1_)))));
        bufp->chgBit(oldp+2273,(vlSelf->DotControl__DOT___02821_));
        bufp->chgBit(oldp+2274,((1U & (~ (IData)(vlSelf->DotControl__DOT___24545___DOT___1_)))));
        bufp->chgBit(oldp+2275,((1U & (~ (IData)(vlSelf->DotControl__DOT___24546___DOT___1_)))));
        bufp->chgBit(oldp+2276,((1U & (~ (IData)(vlSelf->DotControl__DOT___24547___DOT___2_)))));
        bufp->chgBit(oldp+2277,((1U & (~ (IData)(vlSelf->DotControl__DOT___24548___DOT___1_)))));
        bufp->chgBit(oldp+2278,((1U & (~ (IData)(vlSelf->DotControl__DOT___24549___DOT___2_)))));
        bufp->chgBit(oldp+2279,((1U & (~ (IData)(vlSelf->DotControl__DOT___24550___DOT___2_)))));
        bufp->chgBit(oldp+2280,((1U & (~ (IData)(vlSelf->DotControl__DOT___24551___DOT___1_)))));
        bufp->chgBit(oldp+2281,(vlSelf->DotControl__DOT___02829_));
        bufp->chgBit(oldp+2282,((1U & (~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                           & (IData)(vlSelf->DotControl__DOT___02522_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02523_))))));
        bufp->chgBit(oldp+2283,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ (((IData)(vlSelf->DotControl__DOT___02517_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02522_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___02523_))) 
                                             & (IData)(vlSelf->DotControl__DOT___02526_)))))));
        bufp->chgBit(oldp+2284,((1U & (~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)))));
        bufp->chgBit(oldp+2285,((1U & (~ (IData)(vlSelf->DotControl__DOT___24559___DOT___1_)))));
        bufp->chgBit(oldp+2286,(vlSelf->DotControl__DOT___02835_));
        bufp->chgBit(oldp+2287,(((IData)(vlSelf->DotControl__DOT___24559___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02835_))));
        bufp->chgBit(oldp+2288,((1U & (~ (IData)(vlSelf->DotControl__DOT___24560___DOT___1_)))));
        bufp->chgBit(oldp+2289,(vlSelf->DotControl__DOT___02838_));
        bufp->chgBit(oldp+2290,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24551___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02838_))))));
        bufp->chgBit(oldp+2291,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24551___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02838_))))));
        bufp->chgBit(oldp+2292,((1U ^ ((IData)(vlSelf->DotControl__DOT___24551___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02838_)))));
        bufp->chgBit(oldp+2293,((1U & (~ (IData)(vlSelf->DotControl__DOT___24565___DOT___1_)))));
        bufp->chgBit(oldp+2294,(vlSelf->DotControl__DOT___02843_));
        bufp->chgBit(oldp+2295,((1U & (~ (IData)(vlSelf->DotControl__DOT___24567___DOT___3_)))));
        bufp->chgBit(oldp+2296,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24567___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02843_))))));
        bufp->chgBit(oldp+2297,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24567___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24565___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02843_)))))));
        bufp->chgBit(oldp+2298,((1U & (~ (IData)(vlSelf->DotControl__DOT___02848_)))));
        bufp->chgBit(oldp+2299,(vlSelf->DotControl__DOT___02848_));
        bufp->chgBit(oldp+2300,((1U & (~ (IData)(vlSelf->DotControl__DOT___24572___DOT___1_)))));
        bufp->chgBit(oldp+2301,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24550___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24572___DOT___1_)))))));
        bufp->chgBit(oldp+2302,(vlSelf->DotControl__DOT___02851_));
        bufp->chgBit(oldp+2303,((1U & (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_)))));
        bufp->chgBit(oldp+2304,((1U & (~ (IData)(vlSelf->DotControl__DOT___24576___DOT___1_)))));
        bufp->chgBit(oldp+2305,((1U & (~ (IData)(vlSelf->DotControl__DOT___24577___DOT___2_)))));
        bufp->chgBit(oldp+2306,(((~ (IData)(vlSelf->DotControl__DOT___24576___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24578___DOT___1_))));
        bufp->chgBit(oldp+2307,((1U & (~ (IData)(vlSelf->DotControl__DOT___24579___DOT___1_)))));
        bufp->chgBit(oldp+2308,((1U & (~ (IData)(vlSelf->DotControl__DOT___24580___DOT___1_)))));
        bufp->chgBit(oldp+2309,((1U & (~ (IData)(vlSelf->DotControl__DOT___24581___DOT___1_)))));
        bufp->chgBit(oldp+2310,(vlSelf->DotControl__DOT___02859_));
        bufp->chgBit(oldp+2311,((1U & (~ (IData)(vlSelf->DotControl__DOT___24583___DOT___1_)))));
        bufp->chgBit(oldp+2312,((1U & (~ (IData)(vlSelf->DotControl__DOT___24584___DOT___1_)))));
        bufp->chgBit(oldp+2313,((1U & (~ (IData)(vlSelf->DotControl__DOT___24585___DOT___1_)))));
        bufp->chgBit(oldp+2314,(vlSelf->DotControl__DOT___02863_));
        bufp->chgBit(oldp+2315,(vlSelf->DotControl__DOT___02864_));
        bufp->chgBit(oldp+2316,(vlSelf->DotControl__DOT___02865_));
        bufp->chgBit(oldp+2317,((1U & (~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)))));
        bufp->chgBit(oldp+2318,((1U & (~ (IData)(vlSelf->DotControl__DOT___24593___DOT___2_)))));
        bufp->chgBit(oldp+2319,((1U & (~ (IData)(vlSelf->DotControl__DOT___24594___DOT___1_)))));
        bufp->chgBit(oldp+2320,((1U & (~ (IData)(vlSelf->DotControl__DOT___24595___DOT___2_)))));
        bufp->chgBit(oldp+2321,((1U & (~ (IData)(vlSelf->DotControl__DOT___24596___DOT___1_)))));
        bufp->chgBit(oldp+2322,(vlSelf->DotControl__DOT___02873_));
        bufp->chgBit(oldp+2323,((1U & (~ (IData)(vlSelf->DotControl__DOT___24598___DOT___1_)))));
        bufp->chgBit(oldp+2324,((1U & (~ (IData)(vlSelf->DotControl__DOT___24599___DOT___1_)))));
        bufp->chgBit(oldp+2325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24598___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24599___DOT___1_))))));
        bufp->chgBit(oldp+2326,((1U & (~ (IData)(vlSelf->DotControl__DOT___24601___DOT___1_)))));
        bufp->chgBit(oldp+2327,((1U & (~ (IData)(vlSelf->DotControl__DOT___24602___DOT___1_)))));
        bufp->chgBit(oldp+2328,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24595___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24602___DOT___1_)))))));
        bufp->chgBit(oldp+2329,(vlSelf->DotControl__DOT___02880_));
        bufp->chgBit(oldp+2330,((1U & (~ (IData)(vlSelf->DotControl__DOT___24605___DOT___1_)))));
        bufp->chgBit(oldp+2331,((1U & (~ (IData)(vlSelf->DotControl__DOT___24702___DOT___0_)))));
        bufp->chgBit(oldp+2332,((1U & (~ (IData)(vlSelf->DotControl__DOT___24607___DOT___1_)))));
        bufp->chgBit(oldp+2333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24702___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24607___DOT___1_))))));
        bufp->chgBit(oldp+2334,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24702___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24607___DOT___1_))))));
        bufp->chgBit(oldp+2335,(((IData)(vlSelf->DotControl__DOT___24702___DOT___0_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24607___DOT___1_))));
        bufp->chgBit(oldp+2336,((1U & (~ (IData)(vlSelf->DotControl__DOT___24611___DOT___1_)))));
        bufp->chgBit(oldp+2337,(((~ (IData)(vlSelf->DotControl__DOT___24611___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02880_))));
        bufp->chgBit(oldp+2338,(vlSelf->DotControl__DOT___02889_));
        bufp->chgBit(oldp+2339,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24594___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02889_))))));
        bufp->chgBit(oldp+2340,((1U & (~ (IData)(vlSelf->DotControl__DOT___24615___DOT___1_)))));
        bufp->chgBit(oldp+2341,((1U & (~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)))));
        bufp->chgBit(oldp+2342,(vlSelf->DotControl__DOT___02893_));
        bufp->chgBit(oldp+2343,((1U & (~ (IData)(vlSelf->DotControl__DOT___02893_)))));
        bufp->chgBit(oldp+2344,(vlSelf->DotControl__DOT___02895_));
        bufp->chgBit(oldp+2345,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02893_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24258___DOT___1_))))))));
        bufp->chgBit(oldp+2346,((1U & (~ (IData)(vlSelf->DotControl__DOT___24621___DOT___1_)))));
        bufp->chgBit(oldp+2347,((1U & (~ (IData)(vlSelf->DotControl__DOT___24622___DOT___1_)))));
        bufp->chgBit(oldp+2348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24621___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24622___DOT___2_)))));
        bufp->chgBit(oldp+2349,((1U & (~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_)))));
        bufp->chgBit(oldp+2350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24615___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_))))));
        bufp->chgBit(oldp+2351,((1U & (~ (IData)(vlSelf->DotControl__DOT___24626___DOT___1_)))));
        bufp->chgBit(oldp+2352,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24593___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24626___DOT___1_)))))));
        bufp->chgBit(oldp+2353,(vlSelf->DotControl__DOT___02904_));
        bufp->chgBit(oldp+2354,(((~ (IData)(vlSelf->DotControl__DOT___24539___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02904_))));
        bufp->chgBit(oldp+2355,(vlSelf->DotControl__DOT___02906_));
        bufp->chgBit(oldp+2356,((1U & (~ (IData)(vlSelf->DotControl__DOT___24631___DOT___1_)))));
        bufp->chgBit(oldp+2357,((1U & (~ (IData)(vlSelf->DotControl__DOT___24632___DOT___1_)))));
        bufp->chgBit(oldp+2358,(vlSelf->DotControl__DOT___02909_));
        bufp->chgBit(oldp+2359,(vlSelf->DotControl__DOT___02910_));
        bufp->chgBit(oldp+2360,((1U & (~ (IData)(vlSelf->DotControl__DOT___24635___DOT___1_)))));
        bufp->chgBit(oldp+2361,(vlSelf->DotControl__DOT___02912_));
        bufp->chgBit(oldp+2362,((1U & (~ (IData)(vlSelf->DotControl__DOT___24637___DOT___2_)))));
        bufp->chgBit(oldp+2363,((1U & (~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)))));
        bufp->chgBit(oldp+2364,((1U & (~ (IData)(vlSelf->DotControl__DOT___24639___DOT___2_)))));
        bufp->chgBit(oldp+2365,((1U & (~ (IData)(vlSelf->DotControl__DOT___24640___DOT___1_)))));
        bufp->chgBit(oldp+2366,(vlSelf->DotControl__DOT___02917_));
        bufp->chgBit(oldp+2367,((1U & (~ (IData)(vlSelf->DotControl__DOT___24642___DOT___1_)))));
        bufp->chgBit(oldp+2368,((1U & (~ (IData)(vlSelf->DotControl__DOT___24643___DOT___1_)))));
        bufp->chgBit(oldp+2369,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24642___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24643___DOT___1_))))));
        bufp->chgBit(oldp+2370,((1U & (~ (IData)(vlSelf->DotControl__DOT___24645___DOT___1_)))));
        bufp->chgBit(oldp+2371,((1U & (~ (IData)(vlSelf->DotControl__DOT___24646___DOT___1_)))));
        bufp->chgBit(oldp+2372,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24639___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24646___DOT___1_)))))));
        bufp->chgBit(oldp+2373,(vlSelf->DotControl__DOT___02924_));
        bufp->chgBit(oldp+2374,((1U & (~ (IData)(vlSelf->DotControl__DOT___24649___DOT___1_)))));
        bufp->chgBit(oldp+2375,((1U & (~ (IData)(vlSelf->DotControl__DOT___24749___DOT___0_)))));
        bufp->chgBit(oldp+2376,((1U & (~ (IData)(vlSelf->DotControl__DOT___24651___DOT___1_)))));
        bufp->chgBit(oldp+2377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24749___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24651___DOT___1_))))));
        bufp->chgBit(oldp+2378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24749___DOT___0_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24651___DOT___1_))))));
        bufp->chgBit(oldp+2379,(((IData)(vlSelf->DotControl__DOT___24749___DOT___0_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___24651___DOT___1_))));
        bufp->chgBit(oldp+2380,((1U & (~ (IData)(vlSelf->DotControl__DOT___24655___DOT___1_)))));
        bufp->chgBit(oldp+2381,(((~ (IData)(vlSelf->DotControl__DOT___24655___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02924_))));
        bufp->chgBit(oldp+2382,(vlSelf->DotControl__DOT___02933_));
        bufp->chgBit(oldp+2383,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02933_))))));
        bufp->chgBit(oldp+2384,((1U & (~ (IData)(vlSelf->DotControl__DOT___24659___DOT___1_)))));
        bufp->chgBit(oldp+2385,((1U & (~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)))));
        bufp->chgBit(oldp+2386,(vlSelf->DotControl__DOT___02937_));
        bufp->chgBit(oldp+2387,((1U & (~ (IData)(vlSelf->DotControl__DOT___02937_)))));
        bufp->chgBit(oldp+2388,(vlSelf->DotControl__DOT___02939_));
        bufp->chgBit(oldp+2389,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02937_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24267___DOT___1_))))))));
        bufp->chgBit(oldp+2390,((1U & (~ (IData)(vlSelf->DotControl__DOT___24665___DOT___1_)))));
        bufp->chgBit(oldp+2391,((1U & (~ (IData)(vlSelf->DotControl__DOT___24666___DOT___1_)))));
        bufp->chgBit(oldp+2392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24665___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24666___DOT___2_)))));
        bufp->chgBit(oldp+2393,((1U & (~ (IData)(vlSelf->DotControl__DOT___24668___DOT___1_)))));
        bufp->chgBit(oldp+2394,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24659___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24668___DOT___1_))))));
        bufp->chgBit(oldp+2395,((1U & (~ (IData)(vlSelf->DotControl__DOT___24670___DOT___1_)))));
        bufp->chgBit(oldp+2396,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24637___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24670___DOT___1_)))))));
        bufp->chgBit(oldp+2397,(vlSelf->DotControl__DOT___02948_));
        bufp->chgBit(oldp+2398,(((~ (IData)(vlSelf->DotControl__DOT___24577___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02948_))));
        bufp->chgBit(oldp+2399,(vlSelf->DotControl__DOT___02950_));
        bufp->chgBit(oldp+2400,((1U & (~ (IData)(vlSelf->DotControl__DOT___24675___DOT___1_)))));
        bufp->chgBit(oldp+2401,((1U & (~ (IData)(vlSelf->DotControl__DOT___24676___DOT___1_)))));
        bufp->chgBit(oldp+2402,(vlSelf->DotControl__DOT___02953_));
        bufp->chgBit(oldp+2403,(vlSelf->DotControl__DOT___02954_));
        bufp->chgBit(oldp+2404,((1U & (~ (IData)(vlSelf->DotControl__DOT___24679___DOT___1_)))));
        bufp->chgBit(oldp+2405,(vlSelf->DotControl__DOT___02956_));
        bufp->chgBit(oldp+2406,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02912_) 
                                          & (IData)(vlSelf->DotControl__DOT___02956_))))));
        bufp->chgBit(oldp+2407,((1U & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)))));
        bufp->chgBit(oldp+2408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24592___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_))))));
        bufp->chgBit(oldp+2409,((1U & (~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)))));
        bufp->chgBit(oldp+2410,((1U & (~ (IData)(vlSelf->DotControl__DOT___24688___DOT___2_)))));
        bufp->chgBit(oldp+2411,((1U & (~ (IData)(vlSelf->DotControl__DOT___24723___DOT___1_)))));
        bufp->chgBit(oldp+2412,((1U & (~ (IData)(vlSelf->DotControl__DOT___24690___DOT___2_)))));
        bufp->chgBit(oldp+2413,((1U & (~ (IData)(vlSelf->DotControl__DOT___24691___DOT___1_)))));
        bufp->chgBit(oldp+2414,((1U & (~ (IData)(vlSelf->DotControl__DOT___24692___DOT___1_)))));
        bufp->chgBit(oldp+2415,(vlSelf->DotControl__DOT___02968_));
        bufp->chgBit(oldp+2416,((1U & (~ (IData)(vlSelf->DotControl__DOT___02968_)))));
        bufp->chgBit(oldp+2417,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02873_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24259___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___1_))))))));
        bufp->chgBit(oldp+2418,(vlSelf->DotControl__DOT___02971_));
        bufp->chgBit(oldp+2419,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24692___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02971_))))));
        bufp->chgBit(oldp+2420,(vlSelf->DotControl__DOT___02973_));
        bufp->chgBit(oldp+2421,((1U & (~ (IData)(vlSelf->DotControl__DOT___24699___DOT___1_)))));
        bufp->chgBit(oldp+2422,((1U & (~ (IData)(vlSelf->DotControl__DOT___02976_)))));
        bufp->chgBit(oldp+2423,(vlSelf->DotControl__DOT___02976_));
        bufp->chgBit(oldp+2424,(vlSelf->DotControl__DOT___02977_));
        bufp->chgBit(oldp+2425,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___24392___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02661_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02724_)))))));
        bufp->chgBit(oldp+2426,((1U & (~ (IData)(vlSelf->DotControl__DOT___24704___DOT___1_)))));
        bufp->chgBit(oldp+2427,((1U & (~ (IData)(vlSelf->DotControl__DOT___24705___DOT___1_)))));
        bufp->chgBit(oldp+2428,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24699___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24705___DOT___1_)))))));
        bufp->chgBit(oldp+2429,(vlSelf->DotControl__DOT___02982_));
        bufp->chgBit(oldp+2430,((1U & (~ (IData)(vlSelf->DotControl__DOT___24708___DOT___1_)))));
        bufp->chgBit(oldp+2431,((1U & (~ (IData)(vlSelf->DotControl__DOT___24709___DOT___1_)))));
        bufp->chgBit(oldp+2432,((1U & (~ (IData)(vlSelf->DotControl__DOT___24710___DOT___1_)))));
        bufp->chgBit(oldp+2433,((1U & (~ (IData)(vlSelf->DotControl__DOT___24711___DOT___1_)))));
        bufp->chgBit(oldp+2434,(vlSelf->DotControl__DOT___02987_));
        bufp->chgBit(oldp+2435,((1U & (~ (IData)(vlSelf->DotControl__DOT___02987_)))));
        bufp->chgBit(oldp+2436,((1U & (~ (IData)(vlSelf->DotControl__DOT___24714___DOT___1_)))));
        bufp->chgBit(oldp+2437,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24714___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02893_))))));
        bufp->chgBit(oldp+2438,((1U & (~ (IData)(vlSelf->DotControl__DOT___24716___DOT___1_)))));
        bufp->chgBit(oldp+2439,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24710___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24716___DOT___1_)))))));
        bufp->chgBit(oldp+2440,(vlSelf->DotControl__DOT___02993_));
        bufp->chgBit(oldp+2441,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02895_) 
                                          & (IData)(vlSelf->DotControl__DOT___02993_))))));
        bufp->chgBit(oldp+2442,(vlSelf->DotControl__DOT___02995_));
        bufp->chgBit(oldp+2443,((1U & (~ (IData)(vlSelf->DotControl__DOT___24721___DOT___1_)))));
        bufp->chgBit(oldp+2444,((1U & (~ (IData)(vlSelf->DotControl__DOT___24722___DOT___1_)))));
        bufp->chgBit(oldp+2445,((1U & (~ (IData)(vlSelf->DotControl__DOT___24723___DOT___2_)))));
        bufp->chgBit(oldp+2446,(vlSelf->DotControl__DOT___02999_));
        bufp->chgBit(oldp+2447,((1U & (~ (IData)(vlSelf->DotControl__DOT___24725___DOT___1_)))));
        bufp->chgBit(oldp+2448,(vlSelf->DotControl__DOT___03001_));
        bufp->chgBit(oldp+2449,((1U & (~ (IData)(vlSelf->DotControl__DOT___24727___DOT___1_)))));
        bufp->chgBit(oldp+2450,((1U & (~ (IData)(vlSelf->DotControl__DOT___24728___DOT___1_)))));
        bufp->chgBit(oldp+2451,((1U & (~ (IData)(vlSelf->DotControl__DOT___24729___DOT___2_)))));
        bufp->chgBit(oldp+2452,((1U & (~ (IData)(vlSelf->DotControl__DOT___03006_)))));
        bufp->chgBit(oldp+2453,(vlSelf->DotControl__DOT___03006_));
        bufp->chgBit(oldp+2454,(vlSelf->DotControl__DOT___03007_));
        bufp->chgBit(oldp+2455,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24635___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03007_)))));
        bufp->chgBit(oldp+2456,((1U & (~ (IData)(vlSelf->DotControl__DOT___24734___DOT___1_)))));
        bufp->chgBit(oldp+2457,((1U & (~ (IData)(vlSelf->DotControl__DOT___24735___DOT___2_)))));
        bufp->chgBit(oldp+2458,((1U & (~ (IData)(vlSelf->DotControl__DOT___24770___DOT___1_)))));
        bufp->chgBit(oldp+2459,((1U & (~ (IData)(vlSelf->DotControl__DOT___24737___DOT___2_)))));
        bufp->chgBit(oldp+2460,((1U & (~ (IData)(vlSelf->DotControl__DOT___24738___DOT___1_)))));
        bufp->chgBit(oldp+2461,((1U & (~ (IData)(vlSelf->DotControl__DOT___24739___DOT___1_)))));
        bufp->chgBit(oldp+2462,(vlSelf->DotControl__DOT___03015_));
        bufp->chgBit(oldp+2463,((1U & (~ (IData)(vlSelf->DotControl__DOT___03015_)))));
        bufp->chgBit(oldp+2464,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02917_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24233___DOT___1_))))))));
        bufp->chgBit(oldp+2465,(vlSelf->DotControl__DOT___03018_));
        bufp->chgBit(oldp+2466,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24739___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03018_))))));
        bufp->chgBit(oldp+2467,(vlSelf->DotControl__DOT___03020_));
        bufp->chgBit(oldp+2468,((1U & (~ (IData)(vlSelf->DotControl__DOT___24746___DOT___1_)))));
        bufp->chgBit(oldp+2469,((1U & (~ (IData)(vlSelf->DotControl__DOT___03023_)))));
        bufp->chgBit(oldp+2470,(vlSelf->DotControl__DOT___03023_));
        bufp->chgBit(oldp+2471,(vlSelf->DotControl__DOT___03024_));
        bufp->chgBit(oldp+2472,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___24420___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02689_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24344___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02757_)))))));
        bufp->chgBit(oldp+2473,((1U & (~ (IData)(vlSelf->DotControl__DOT___24751___DOT___1_)))));
        bufp->chgBit(oldp+2474,((1U & (~ (IData)(vlSelf->DotControl__DOT___24752___DOT___1_)))));
        bufp->chgBit(oldp+2475,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24746___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24752___DOT___1_)))))));
        bufp->chgBit(oldp+2476,(vlSelf->DotControl__DOT___03029_));
        bufp->chgBit(oldp+2477,((1U & (~ (IData)(vlSelf->DotControl__DOT___24755___DOT___1_)))));
        bufp->chgBit(oldp+2478,((1U & (~ (IData)(vlSelf->DotControl__DOT___24756___DOT___1_)))));
        bufp->chgBit(oldp+2479,((1U & (~ (IData)(vlSelf->DotControl__DOT___24757___DOT___1_)))));
        bufp->chgBit(oldp+2480,((1U & (~ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_)))));
        bufp->chgBit(oldp+2481,(vlSelf->DotControl__DOT___03034_));
        bufp->chgBit(oldp+2482,((1U & (~ (IData)(vlSelf->DotControl__DOT___03034_)))));
        bufp->chgBit(oldp+2483,((1U & (~ (IData)(vlSelf->DotControl__DOT___24761___DOT___1_)))));
        bufp->chgBit(oldp+2484,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24761___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02937_))))));
        bufp->chgBit(oldp+2485,((1U & (~ (IData)(vlSelf->DotControl__DOT___24763___DOT___1_)))));
        bufp->chgBit(oldp+2486,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24757___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24763___DOT___1_)))))));
        bufp->chgBit(oldp+2487,(vlSelf->DotControl__DOT___03040_));
        bufp->chgBit(oldp+2488,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02939_) 
                                          & (IData)(vlSelf->DotControl__DOT___03040_))))));
        bufp->chgBit(oldp+2489,(vlSelf->DotControl__DOT___03042_));
        bufp->chgBit(oldp+2490,((1U & (~ (IData)(vlSelf->DotControl__DOT___24768___DOT___1_)))));
        bufp->chgBit(oldp+2491,((1U & (~ (IData)(vlSelf->DotControl__DOT___24769___DOT___1_)))));
        bufp->chgBit(oldp+2492,((1U & (~ (IData)(vlSelf->DotControl__DOT___24770___DOT___2_)))));
        bufp->chgBit(oldp+2493,(vlSelf->DotControl__DOT___03046_));
        bufp->chgBit(oldp+2494,((1U & (~ (IData)(vlSelf->DotControl__DOT___24772___DOT___1_)))));
        bufp->chgBit(oldp+2495,(vlSelf->DotControl__DOT___03048_));
        bufp->chgBit(oldp+2496,((1U & (~ (IData)(vlSelf->DotControl__DOT___24774___DOT___1_)))));
        bufp->chgBit(oldp+2497,((1U & (~ (IData)(vlSelf->DotControl__DOT___24775___DOT___1_)))));
        bufp->chgBit(oldp+2498,((1U & (~ (IData)(vlSelf->DotControl__DOT___24776___DOT___2_)))));
        bufp->chgBit(oldp+2499,((1U & (~ (IData)(vlSelf->DotControl__DOT___03053_)))));
        bufp->chgBit(oldp+2500,(vlSelf->DotControl__DOT___03053_));
        bufp->chgBit(oldp+2501,(vlSelf->DotControl__DOT___03054_));
        bufp->chgBit(oldp+2502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24679___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03054_)))));
        bufp->chgBit(oldp+2503,((1U & (~ (IData)(vlSelf->DotControl__DOT___24781___DOT___1_)))));
        bufp->chgBit(oldp+2504,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24734___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24781___DOT___1_)))))));
        bufp->chgBit(oldp+2505,(vlSelf->DotControl__DOT___03058_));
        bufp->chgBit(oldp+2506,(vlSelf->DotControl__DOT___03059_));
        bufp->chgBit(oldp+2507,((1U & (~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)))));
        bufp->chgBit(oldp+2508,((1U & (~ (IData)(vlSelf->DotControl__DOT___24789___DOT___1_)))));
        bufp->chgBit(oldp+2509,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24708___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24721___DOT___1_)))))));
        bufp->chgBit(oldp+2510,((1U & (~ (IData)(vlSelf->DotControl__DOT___24791___DOT___2_)))));
        bufp->chgBit(oldp+2511,((1U & (~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)))));
        bufp->chgBit(oldp+2512,((1U & (~ (IData)(vlSelf->DotControl__DOT___24793___DOT___1_)))));
        bufp->chgBit(oldp+2513,(vlSelf->DotControl__DOT___03068_));
        bufp->chgBit(oldp+2514,((1U & (~ (IData)(vlSelf->DotControl__DOT___24795___DOT___1_)))));
        bufp->chgBit(oldp+2515,((1U & (~ (IData)(vlSelf->DotControl__DOT___24796___DOT___1_)))));
        bufp->chgBit(oldp+2516,((1U & (~ (IData)(vlSelf->DotControl__DOT___24797___DOT___1_)))));
        bufp->chgBit(oldp+2517,((1U & (~ (IData)(vlSelf->DotControl__DOT___24798___DOT___1_)))));
        bufp->chgBit(oldp+2518,(vlSelf->DotControl__DOT___03073_));
        bufp->chgBit(oldp+2519,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24796___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___03073_))))));
        bufp->chgBit(oldp+2520,((1U & (~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)))));
        bufp->chgBit(oldp+2521,(vlSelf->DotControl__DOT___03076_));
        bufp->chgBit(oldp+2522,((1U & (~ (IData)(vlSelf->DotControl__DOT___03076_)))));
        bufp->chgBit(oldp+2523,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24791___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03076_)))))));
        bufp->chgBit(oldp+2524,((1U & (~ (IData)(vlSelf->DotControl__DOT___24805___DOT___1_)))));
        bufp->chgBit(oldp+2525,((1U & (~ (IData)(vlSelf->DotControl__DOT___24806___DOT___1_)))));
        bufp->chgBit(oldp+2526,((1U & (~ (IData)(vlSelf->DotControl__DOT___24807___DOT___2_)))));
        bufp->chgBit(oldp+2527,((1U & (~ (IData)(vlSelf->DotControl__DOT___24808___DOT___1_)))));
        bufp->chgBit(oldp+2528,((1U & (~ (IData)(vlSelf->DotControl__DOT___03084_)))));
        bufp->chgBit(oldp+2529,(vlSelf->DotControl__DOT___03084_));
        bufp->chgBit(oldp+2530,(vlSelf->DotControl__DOT___03085_));
        bufp->chgBit(oldp+2531,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02987_) 
                                          & (IData)(vlSelf->DotControl__DOT___03085_))))));
        bufp->chgBit(oldp+2532,((1U & (~ (IData)(vlSelf->DotControl__DOT___03088_)))));
        bufp->chgBit(oldp+2533,(vlSelf->DotControl__DOT___03088_));
        bufp->chgBit(oldp+2534,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24807___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03088_))))));
        bufp->chgBit(oldp+2535,((1U & (~ (IData)(vlSelf->DotControl__DOT___24816___DOT___1_)))));
        bufp->chgBit(oldp+2536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24806___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24816___DOT___1_))))));
        bufp->chgBit(oldp+2537,((1U & (~ (IData)(vlSelf->DotControl__DOT___24818___DOT___1_)))));
        bufp->chgBit(oldp+2538,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24805___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24818___DOT___1_)))))));
        bufp->chgBit(oldp+2539,((1U & (~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)))));
        bufp->chgBit(oldp+2540,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24721___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24708___DOT___1_))))))));
        bufp->chgBit(oldp+2541,(vlSelf->DotControl__DOT___03096_));
        bufp->chgBit(oldp+2542,((1U & (~ (IData)(vlSelf->DotControl__DOT___24823___DOT___1_)))));
        bufp->chgBit(oldp+2543,((1U & (~ (IData)(vlSelf->DotControl__DOT___24824___DOT___1_)))));
        bufp->chgBit(oldp+2544,((1U & (~ (IData)(vlSelf->DotControl__DOT___24825___DOT___1_)))));
        bufp->chgBit(oldp+2545,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24825___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03096_))))));
        bufp->chgBit(oldp+2546,(vlSelf->DotControl__DOT___03101_));
        bufp->chgBit(oldp+2547,((1U & (~ (IData)(vlSelf->DotControl__DOT___24828___DOT___1_)))));
        bufp->chgBit(oldp+2548,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24723___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24725___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03101_)))));
        bufp->chgBit(oldp+2549,((1U & (~ (IData)(vlSelf->DotControl__DOT___24830___DOT___1_)))));
        bufp->chgBit(oldp+2550,((1U & (~ (IData)(vlSelf->DotControl__DOT___24831___DOT___1_)))));
        bufp->chgBit(oldp+2551,((1U & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)))));
        bufp->chgBit(oldp+2552,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24729___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)))))));
        bufp->chgBit(oldp+2553,(vlSelf->DotControl__DOT___03108_));
        bufp->chgBit(oldp+2554,(vlSelf->DotControl__DOT___03109_));
        bufp->chgBit(oldp+2555,((1U & (~ (IData)(vlSelf->DotControl__DOT___24836___DOT___1_)))));
        bufp->chgBit(oldp+2556,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24755___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24768___DOT___1_)))))));
        bufp->chgBit(oldp+2557,((1U & (~ (IData)(vlSelf->DotControl__DOT___24838___DOT___2_)))));
        bufp->chgBit(oldp+2558,((1U & (~ (IData)(vlSelf->DotControl__DOT___24839___DOT___1_)))));
        bufp->chgBit(oldp+2559,((1U & (~ (IData)(vlSelf->DotControl__DOT___24840___DOT___1_)))));
        bufp->chgBit(oldp+2560,(vlSelf->DotControl__DOT___03115_));
        bufp->chgBit(oldp+2561,((1U & (~ (IData)(vlSelf->DotControl__DOT___24842___DOT___1_)))));
        bufp->chgBit(oldp+2562,((1U & (~ (IData)(vlSelf->DotControl__DOT___24843___DOT___1_)))));
        bufp->chgBit(oldp+2563,((1U & (~ (IData)(vlSelf->DotControl__DOT___24844___DOT___1_)))));
        bufp->chgBit(oldp+2564,((1U & (~ (IData)(vlSelf->DotControl__DOT___24845___DOT___1_)))));
        bufp->chgBit(oldp+2565,(vlSelf->DotControl__DOT___03120_));
        bufp->chgBit(oldp+2566,((1U & (~ ((IData)(vlSelf->DotControl__DOT___24843___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___03120_))))));
        bufp->chgBit(oldp+2567,((1U & (~ (IData)(vlSelf->DotControl__DOT___24848___DOT___1_)))));
        bufp->chgBit(oldp+2568,(vlSelf->DotControl__DOT___03123_));
        bufp->chgBit(oldp+2569,((1U & (~ (IData)(vlSelf->DotControl__DOT___03123_)))));
        bufp->chgBit(oldp+2570,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24838___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03123_)))))));
        bufp->chgBit(oldp+2571,((1U & (~ (IData)(vlSelf->DotControl__DOT___24852___DOT___1_)))));
        bufp->chgBit(oldp+2572,((1U & (~ (IData)(vlSelf->DotControl__DOT___24853___DOT___1_)))));
        bufp->chgBit(oldp+2573,((1U & (~ (IData)(vlSelf->DotControl__DOT___24854___DOT___2_)))));
        bufp->chgBit(oldp+2574,((1U & (~ (IData)(vlSelf->DotControl__DOT___24855___DOT___1_)))));
        bufp->chgBit(oldp+2575,((1U & (~ (IData)(vlSelf->DotControl__DOT___03131_)))));
        bufp->chgBit(oldp+2576,(vlSelf->DotControl__DOT___03131_));
        bufp->chgBit(oldp+2577,(vlSelf->DotControl__DOT___03132_));
        bufp->chgBit(oldp+2578,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03034_) 
                                          & (IData)(vlSelf->DotControl__DOT___03132_))))));
        bufp->chgBit(oldp+2579,((1U & (~ (IData)(vlSelf->DotControl__DOT___03135_)))));
        bufp->chgBit(oldp+2580,(vlSelf->DotControl__DOT___03135_));
        bufp->chgBit(oldp+2581,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24854___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03135_))))));
        bufp->chgBit(oldp+2582,((1U & (~ (IData)(vlSelf->DotControl__DOT___24863___DOT___1_)))));
        bufp->chgBit(oldp+2583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24853___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24863___DOT___1_))))));
        bufp->chgBit(oldp+2584,((1U & (~ (IData)(vlSelf->DotControl__DOT___24865___DOT___1_)))));
        bufp->chgBit(oldp+2585,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24852___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24865___DOT___1_)))))));
        bufp->chgBit(oldp+2586,((1U & (~ (IData)(vlSelf->DotControl__DOT___24867___DOT___1_)))));
        bufp->chgBit(oldp+2587,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24768___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24755___DOT___1_))))))));
        bufp->chgBit(oldp+2588,(vlSelf->DotControl__DOT___03143_));
        bufp->chgBit(oldp+2589,((1U & (~ (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)))));
        bufp->chgBit(oldp+2590,((1U & (~ (IData)(vlSelf->DotControl__DOT___24871___DOT___1_)))));
        bufp->chgBit(oldp+2591,((1U & (~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)))));
        bufp->chgBit(oldp+2592,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03143_))))));
        bufp->chgBit(oldp+2593,(vlSelf->DotControl__DOT___03148_));
        bufp->chgBit(oldp+2594,((1U & (~ (IData)(vlSelf->DotControl__DOT___24875___DOT___1_)))));
        bufp->chgBit(oldp+2595,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24770___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___24772___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03148_)))));
        bufp->chgBit(oldp+2596,((1U & (~ (IData)(vlSelf->DotControl__DOT___24877___DOT___1_)))));
        bufp->chgBit(oldp+2597,((1U & (~ (IData)(vlSelf->DotControl__DOT___24878___DOT___1_)))));
        bufp->chgBit(oldp+2598,((1U & (~ (IData)(vlSelf->DotControl__DOT___24879___DOT___1_)))));
        bufp->chgBit(oldp+2599,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24776___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24879___DOT___1_)))))));
        bufp->chgBit(oldp+2600,(vlSelf->DotControl__DOT___03155_));
        bufp->chgBit(oldp+2601,(vlSelf->DotControl__DOT___03156_));
        bufp->chgBit(oldp+2602,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03109_) 
                                          & (IData)(vlSelf->DotControl__DOT___03156_))))));
        bufp->chgBit(oldp+2603,((1U & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_)))));
        bufp->chgBit(oldp+2604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24884___DOT___1_))))));
        bufp->chgBit(oldp+2605,((1U & (~ (IData)(vlSelf->DotControl__DOT___24889___DOT___1_)))));
        bufp->chgBit(oldp+2606,((1U & (~ (IData)(vlSelf->DotControl__DOT___24890___DOT___2_)))));
        bufp->chgBit(oldp+2607,((1U & (~ (IData)(vlSelf->DotControl__DOT___24891___DOT___1_)))));
        bufp->chgBit(oldp+2608,((1U & (~ (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)))));
        bufp->chgBit(oldp+2609,(vlSelf->DotControl__DOT___03166_));
        bufp->chgBit(oldp+2610,((1U & (~ (IData)(vlSelf->DotControl__DOT___24894___DOT___1_)))));
        bufp->chgBit(oldp+2611,((1U & (~ (IData)(vlSelf->DotControl__DOT___24895___DOT___2_)))));
        bufp->chgBit(oldp+2612,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___02968_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___02971_)))))));
        bufp->chgBit(oldp+2613,(vlSelf->DotControl__DOT___03170_));
        bufp->chgBit(oldp+2614,((1U & (~ (IData)(vlSelf->DotControl__DOT___24898___DOT___1_)))));
        bufp->chgBit(oldp+2615,((1U & (~ (IData)(vlSelf->DotControl__DOT___24899___DOT___1_)))));
        bufp->chgBit(oldp+2616,((1U & (~ (IData)(vlSelf->DotControl__DOT___24900___DOT___1_)))));
        bufp->chgBit(oldp+2617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24899___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24900___DOT___1_))))));
        bufp->chgBit(oldp+2618,((1U & (~ (IData)(vlSelf->DotControl__DOT___24902___DOT___1_)))));
        bufp->chgBit(oldp+2619,(vlSelf->DotControl__DOT___03176_));
        bufp->chgBit(oldp+2620,((1U & (~ (IData)(vlSelf->DotControl__DOT___24904___DOT___1_)))));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___03178_));
        bufp->chgBit(oldp+2622,(vlSelf->DotControl__DOT___03179_));
        bufp->chgBit(oldp+2623,((1U & (~ (IData)(vlSelf->DotControl__DOT___03179_)))));
        bufp->chgBit(oldp+2624,((1U & (~ (IData)(vlSelf->DotControl__DOT___03182_)))));
        bufp->chgBit(oldp+2625,(vlSelf->DotControl__DOT___03182_));
        bufp->chgBit(oldp+2626,((1U & (~ (IData)(vlSelf->DotControl__DOT___24910___DOT___1_)))));
        bufp->chgBit(oldp+2627,((1U & (~ (IData)(vlSelf->DotControl__DOT___24911___DOT___1_)))));
        bufp->chgBit(oldp+2628,((1U & (~ (IData)(vlSelf->DotControl__DOT___03186_)))));
        bufp->chgBit(oldp+2629,(vlSelf->DotControl__DOT___03186_));
        bufp->chgBit(oldp+2630,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24911___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03186_)))))));
        bufp->chgBit(oldp+2631,((1U & (~ (IData)(vlSelf->DotControl__DOT___24915___DOT___1_)))));
        bufp->chgBit(oldp+2632,((1U & (~ (IData)(vlSelf->DotControl__DOT___24916___DOT___1_)))));
        bufp->chgBit(oldp+2633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24910___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24916___DOT___1_))))));
        bufp->chgBit(oldp+2634,((1U & (~ (IData)(vlSelf->DotControl__DOT___24918___DOT___1_)))));
        bufp->chgBit(oldp+2635,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24918___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03182_))))));
        bufp->chgBit(oldp+2636,((1U & (~ (IData)(vlSelf->DotControl__DOT___24920___DOT___1_)))));
        bufp->chgBit(oldp+2637,(vlSelf->DotControl__DOT___03194_));
        bufp->chgBit(oldp+2638,((1U & (~ (IData)(vlSelf->DotControl__DOT___24922___DOT___1_)))));
        bufp->chgBit(oldp+2639,(vlSelf->DotControl__DOT___03196_));
        bufp->chgBit(oldp+2640,((1U & (~ (IData)(vlSelf->DotControl__DOT___24924___DOT___1_)))));
        bufp->chgBit(oldp+2641,((1U & (~ (IData)(vlSelf->DotControl__DOT___24925___DOT___1_)))));
        bufp->chgBit(oldp+2642,((1U & (~ (IData)(vlSelf->DotControl__DOT___03200_)))));
        bufp->chgBit(oldp+2643,(vlSelf->DotControl__DOT___03200_));
        bufp->chgBit(oldp+2644,((1U & (~ (IData)(vlSelf->DotControl__DOT___24928___DOT___1_)))));
        bufp->chgBit(oldp+2645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03200_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24928___DOT___2_)))));
        bufp->chgBit(oldp+2646,((1U & (~ (IData)(vlSelf->DotControl__DOT___24930___DOT___1_)))));
        bufp->chgBit(oldp+2647,(vlSelf->DotControl__DOT___03204_));
        bufp->chgBit(oldp+2648,((1U & (~ (IData)(vlSelf->DotControl__DOT___24932___DOT___1_)))));
        bufp->chgBit(oldp+2649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24891___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24932___DOT___1_))))));
        bufp->chgBit(oldp+2650,((1U & (~ (IData)(vlSelf->DotControl__DOT___24934___DOT___1_)))));
        bufp->chgBit(oldp+2651,((1U & (~ (IData)(vlSelf->DotControl__DOT___24935___DOT___1_)))));
        bufp->chgBit(oldp+2652,((1U & (~ (IData)(vlSelf->DotControl__DOT___03210_)))));
        bufp->chgBit(oldp+2653,(vlSelf->DotControl__DOT___03210_));
        bufp->chgBit(oldp+2654,(vlSelf->DotControl__DOT___03211_));
        bufp->chgBit(oldp+2655,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03211_))))));
        bufp->chgBit(oldp+2656,((1U & (~ (IData)(vlSelf->DotControl__DOT___24940___DOT___1_)))));
        bufp->chgBit(oldp+2657,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24890___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24940___DOT___1_))))));
        bufp->chgBit(oldp+2658,((1U & (~ (IData)(vlSelf->DotControl__DOT___24942___DOT___1_)))));
        bufp->chgBit(oldp+2659,((1U & (~ (IData)(vlSelf->DotControl__DOT___24943___DOT___2_)))));
        bufp->chgBit(oldp+2660,((1U & (~ (IData)(vlSelf->DotControl__DOT___24944___DOT___1_)))));
        bufp->chgBit(oldp+2661,((1U & (~ (IData)(vlSelf->DotControl__DOT___24945___DOT___1_)))));
        bufp->chgBit(oldp+2662,(vlSelf->DotControl__DOT___03219_));
        bufp->chgBit(oldp+2663,((1U & (~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)))));
        bufp->chgBit(oldp+2664,((1U & (~ (IData)(vlSelf->DotControl__DOT___24948___DOT___2_)))));
        bufp->chgBit(oldp+2665,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___03015_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24840___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03018_)))))));
        bufp->chgBit(oldp+2666,(vlSelf->DotControl__DOT___03223_));
        bufp->chgBit(oldp+2667,((1U & (~ (IData)(vlSelf->DotControl__DOT___24951___DOT___1_)))));
        bufp->chgBit(oldp+2668,((1U & (~ (IData)(vlSelf->DotControl__DOT___24952___DOT___1_)))));
        bufp->chgBit(oldp+2669,((1U & (~ (IData)(vlSelf->DotControl__DOT___24953___DOT___1_)))));
        bufp->chgBit(oldp+2670,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24952___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24953___DOT___1_)))))));
        bufp->chgBit(oldp+2671,((1U & (~ (IData)(vlSelf->DotControl__DOT___24955___DOT___1_)))));
        bufp->chgBit(oldp+2672,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24951___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24955___DOT___1_)))))));
        bufp->chgBit(oldp+2673,(vlSelf->DotControl__DOT___03230_));
        bufp->chgBit(oldp+2674,((1U & (~ (IData)(vlSelf->DotControl__DOT___24958___DOT___1_)))));
        bufp->chgBit(oldp+2675,(vlSelf->DotControl__DOT___03232_));
        bufp->chgBit(oldp+2676,(vlSelf->DotControl__DOT___03233_));
        bufp->chgBit(oldp+2677,((1U & (~ (IData)(vlSelf->DotControl__DOT___03233_)))));
        bufp->chgBit(oldp+2678,((1U & (~ (IData)(vlSelf->DotControl__DOT___03236_)))));
        bufp->chgBit(oldp+2679,(vlSelf->DotControl__DOT___03236_));
        bufp->chgBit(oldp+2680,((1U & (~ (IData)(vlSelf->DotControl__DOT___24964___DOT___1_)))));
        bufp->chgBit(oldp+2681,((1U & (~ (IData)(vlSelf->DotControl__DOT___24965___DOT___1_)))));
        bufp->chgBit(oldp+2682,((1U & (~ (IData)(vlSelf->DotControl__DOT___03240_)))));
        bufp->chgBit(oldp+2683,(vlSelf->DotControl__DOT___03240_));
        bufp->chgBit(oldp+2684,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24965___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03240_)))))));
        bufp->chgBit(oldp+2685,((1U & (~ (IData)(vlSelf->DotControl__DOT___24969___DOT___1_)))));
        bufp->chgBit(oldp+2686,((1U & (~ (IData)(vlSelf->DotControl__DOT___24970___DOT___1_)))));
        bufp->chgBit(oldp+2687,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24964___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24970___DOT___1_))))));
        bufp->chgBit(oldp+2688,((1U & (~ (IData)(vlSelf->DotControl__DOT___24972___DOT___1_)))));
        bufp->chgBit(oldp+2689,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24972___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03236_))))));
        bufp->chgBit(oldp+2690,((1U & (~ (IData)(vlSelf->DotControl__DOT___24974___DOT___1_)))));
        bufp->chgBit(oldp+2691,(vlSelf->DotControl__DOT___03248_));
        bufp->chgBit(oldp+2692,((1U & (~ (IData)(vlSelf->DotControl__DOT___24976___DOT___1_)))));
        bufp->chgBit(oldp+2693,(vlSelf->DotControl__DOT___03250_));
        bufp->chgBit(oldp+2694,((1U & (~ (IData)(vlSelf->DotControl__DOT___24978___DOT___1_)))));
        bufp->chgBit(oldp+2695,((1U & (~ (IData)(vlSelf->DotControl__DOT___24979___DOT___1_)))));
        bufp->chgBit(oldp+2696,((1U & (~ (IData)(vlSelf->DotControl__DOT___03254_)))));
        bufp->chgBit(oldp+2697,(vlSelf->DotControl__DOT___03254_));
        bufp->chgBit(oldp+2698,((1U & (~ (IData)(vlSelf->DotControl__DOT___24982___DOT___1_)))));
        bufp->chgBit(oldp+2699,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03254_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24982___DOT___2_)))));
        bufp->chgBit(oldp+2700,((1U & (~ (IData)(vlSelf->DotControl__DOT___24984___DOT___1_)))));
        bufp->chgBit(oldp+2701,(vlSelf->DotControl__DOT___03258_));
        bufp->chgBit(oldp+2702,((1U & (~ (IData)(vlSelf->DotControl__DOT___24986___DOT___1_)))));
        bufp->chgBit(oldp+2703,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24944___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24986___DOT___1_))))));
        bufp->chgBit(oldp+2704,((1U & (~ (IData)(vlSelf->DotControl__DOT___24988___DOT___1_)))));
        bufp->chgBit(oldp+2705,((1U & (~ (IData)(vlSelf->DotControl__DOT___24989___DOT___1_)))));
        bufp->chgBit(oldp+2706,((1U & (~ (IData)(vlSelf->DotControl__DOT___03264_)))));
        bufp->chgBit(oldp+2707,(vlSelf->DotControl__DOT___03264_));
        bufp->chgBit(oldp+2708,(vlSelf->DotControl__DOT___03265_));
        bufp->chgBit(oldp+2709,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24878___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03265_))))));
        bufp->chgBit(oldp+2710,((1U & (~ (IData)(vlSelf->DotControl__DOT___24994___DOT___1_)))));
        bufp->chgBit(oldp+2711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24943___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24994___DOT___1_))))));
        bufp->chgBit(oldp+2712,((1U & (~ (IData)(vlSelf->DotControl__DOT___24996___DOT___1_)))));
        bufp->chgBit(oldp+2713,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24942___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24996___DOT___1_)))))));
        bufp->chgBit(oldp+2714,(vlSelf->DotControl__DOT___03271_));
        bufp->chgBit(oldp+2715,(vlSelf->DotControl__DOT___03272_));
        bufp->chgBit(oldp+2716,(vlSelf->DotControl__DOT___03275_));
        bufp->chgBit(oldp+2717,((1U & (~ (IData)(vlSelf->DotControl__DOT___25052___DOT___1_)))));
        bufp->chgBit(oldp+2718,((1U & (~ (IData)(vlSelf->DotControl__DOT___25005___DOT___1_)))));
        bufp->chgBit(oldp+2719,((1U & (~ (IData)(vlSelf->DotControl__DOT___25006___DOT___2_)))));
        bufp->chgBit(oldp+2720,((1U & (~ (IData)(vlSelf->DotControl__DOT___25007___DOT___1_)))));
        bufp->chgBit(oldp+2721,((1U & (~ (IData)(vlSelf->DotControl__DOT___03281_)))));
        bufp->chgBit(oldp+2722,(vlSelf->DotControl__DOT___03281_));
        bufp->chgBit(oldp+2723,((1U & (~ (IData)(vlSelf->DotControl__DOT___25010___DOT___1_)))));
        bufp->chgBit(oldp+2724,((1U & (~ (IData)(vlSelf->DotControl__DOT___25011___DOT___1_)))));
        bufp->chgBit(oldp+2725,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25010___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25007___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03281_)))))));
        bufp->chgBit(oldp+2726,((1U & (~ (IData)(vlSelf->DotControl__DOT___25013___DOT___1_)))));
        bufp->chgBit(oldp+2727,((1U & (~ (IData)(vlSelf->DotControl__DOT___25014___DOT___1_)))));
        bufp->chgBit(oldp+2728,(vlSelf->DotControl__DOT___03287_));
        bufp->chgBit(oldp+2729,((1U & (~ (IData)(vlSelf->DotControl__DOT___03287_)))));
        bufp->chgBit(oldp+2730,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25006___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03287_)))))));
        bufp->chgBit(oldp+2731,((1U & (~ (IData)(vlSelf->DotControl__DOT___25018___DOT___1_)))));
        bufp->chgBit(oldp+2732,((1U & (~ (IData)(vlSelf->DotControl__DOT___25019___DOT___2_)))));
        bufp->chgBit(oldp+2733,((1U & (~ (IData)(vlSelf->DotControl__DOT___25020___DOT___1_)))));
        bufp->chgBit(oldp+2734,((1U & (~ (IData)(vlSelf->DotControl__DOT___25021___DOT___1_)))));
        bufp->chgBit(oldp+2735,((1U & (~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)))));
        bufp->chgBit(oldp+2736,(vlSelf->DotControl__DOT___03295_));
        bufp->chgBit(oldp+2737,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03186_) 
                                          & (IData)(vlSelf->DotControl__DOT___03295_))))));
        bufp->chgBit(oldp+2738,((1U & (~ (IData)(vlSelf->DotControl__DOT___25025___DOT___1_)))));
        bufp->chgBit(oldp+2739,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25020___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25025___DOT___1_)))))));
        bufp->chgBit(oldp+2740,((1U & (~ (IData)(vlSelf->DotControl__DOT___25027___DOT___1_)))));
        bufp->chgBit(oldp+2741,(vlSelf->DotControl__DOT___03300_));
        bufp->chgBit(oldp+2742,((1U & (~ (IData)(vlSelf->DotControl__DOT___25029___DOT___1_)))));
        bufp->chgBit(oldp+2743,((1U & (~ (IData)(vlSelf->DotControl__DOT___25030___DOT___2_)))));
        bufp->chgBit(oldp+2744,(((~ (IData)(vlSelf->DotControl__DOT___25029___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___03178_) 
                                    & (IData)(vlSelf->DotControl__DOT___03194_)))));
        bufp->chgBit(oldp+2745,(vlSelf->DotControl__DOT___03304_));
        bufp->chgBit(oldp+2746,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___02987_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03084_)))))));
        bufp->chgBit(oldp+2747,((1U & (~ (IData)(vlSelf->DotControl__DOT___25034___DOT___1_)))));
        bufp->chgBit(oldp+2748,((1U & (~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)))));
        bufp->chgBit(oldp+2749,((1U & (~ (IData)(vlSelf->DotControl__DOT___25036___DOT___2_)))));
        bufp->chgBit(oldp+2750,(vlSelf->DotControl__DOT___03309_));
        bufp->chgBit(oldp+2751,((1U & (~ (IData)(vlSelf->DotControl__DOT___25038___DOT___1_)))));
        bufp->chgBit(oldp+2752,(((IData)(vlSelf->DotControl__DOT___25038___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___03309_))));
        bufp->chgBit(oldp+2753,((1U & (~ (IData)(vlSelf->DotControl__DOT___25040___DOT___1_)))));
        bufp->chgBit(oldp+2754,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25040___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03304_))))));
        bufp->chgBit(oldp+2755,((1U & (~ (IData)(vlSelf->DotControl__DOT___25042___DOT___1_)))));
        bufp->chgBit(oldp+2756,((1U & (~ (IData)(vlSelf->DotControl__DOT___25043___DOT___2_)))));
        bufp->chgBit(oldp+2757,(((~ (IData)(vlSelf->DotControl__DOT___25042___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___03196_) 
                                    & (IData)(vlSelf->DotControl__DOT___03204_)))));
        bufp->chgBit(oldp+2758,(vlSelf->DotControl__DOT___03317_));
        bufp->chgBit(oldp+2759,((1U & (~ (IData)(vlSelf->DotControl__DOT___25046___DOT___1_)))));
        bufp->chgBit(oldp+2760,(vlSelf->DotControl__DOT___03319_));
        bufp->chgBit(oldp+2761,((1U & (~ (IData)(vlSelf->DotControl__DOT___25048___DOT___1_)))));
        bufp->chgBit(oldp+2762,((1U & (~ (IData)(vlSelf->DotControl__DOT___25049___DOT___1_)))));
        bufp->chgBit(oldp+2763,((1U & (~ (IData)(vlSelf->DotControl__DOT___25050___DOT___1_)))));
        bufp->chgBit(oldp+2764,((1U & (~ (IData)(vlSelf->DotControl__DOT___25051___DOT___1_)))));
        bufp->chgBit(oldp+2765,((1U & (~ (IData)(vlSelf->DotControl__DOT___25052___DOT___2_)))));
        bufp->chgBit(oldp+2766,((1U & (~ (IData)(vlSelf->DotControl__DOT___25053___DOT___1_)))));
        bufp->chgBit(oldp+2767,((1U & (~ (IData)(vlSelf->DotControl__DOT___25054___DOT___1_)))));
        bufp->chgBit(oldp+2768,((1U & (~ (IData)(vlSelf->DotControl__DOT___25055___DOT___2_)))));
        bufp->chgBit(oldp+2769,((1U & (~ (IData)(vlSelf->DotControl__DOT___25056___DOT___1_)))));
        bufp->chgBit(oldp+2770,((1U & (~ (IData)(vlSelf->DotControl__DOT___03330_)))));
        bufp->chgBit(oldp+2771,(vlSelf->DotControl__DOT___03330_));
        bufp->chgBit(oldp+2772,((1U & (~ (IData)(vlSelf->DotControl__DOT___25059___DOT___1_)))));
        bufp->chgBit(oldp+2773,((1U & (~ (IData)(vlSelf->DotControl__DOT___25060___DOT___1_)))));
        bufp->chgBit(oldp+2774,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25059___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25056___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03330_)))))));
        bufp->chgBit(oldp+2775,((1U & (~ (IData)(vlSelf->DotControl__DOT___25062___DOT___1_)))));
        bufp->chgBit(oldp+2776,((1U & (~ (IData)(vlSelf->DotControl__DOT___25063___DOT___1_)))));
        bufp->chgBit(oldp+2777,(vlSelf->DotControl__DOT___03336_));
        bufp->chgBit(oldp+2778,((1U & (~ (IData)(vlSelf->DotControl__DOT___03336_)))));
        bufp->chgBit(oldp+2779,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25055___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03336_)))))));
        bufp->chgBit(oldp+2780,((1U & (~ (IData)(vlSelf->DotControl__DOT___25067___DOT___1_)))));
        bufp->chgBit(oldp+2781,((1U & (~ (IData)(vlSelf->DotControl__DOT___25068___DOT___2_)))));
        bufp->chgBit(oldp+2782,(vlSelf->DotControl__DOT___03341_));
        bufp->chgBit(oldp+2783,((1U & (~ (IData)(vlSelf->DotControl__DOT___25070___DOT___1_)))));
        bufp->chgBit(oldp+2784,((1U & (~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)))));
        bufp->chgBit(oldp+2785,(vlSelf->DotControl__DOT___03344_));
        bufp->chgBit(oldp+2786,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03240_) 
                                          & (IData)(vlSelf->DotControl__DOT___03344_))))));
        bufp->chgBit(oldp+2787,((1U & (~ (IData)(vlSelf->DotControl__DOT___25074___DOT___1_)))));
        bufp->chgBit(oldp+2788,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25074___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03341_))))));
        bufp->chgBit(oldp+2789,((1U & (~ (IData)(vlSelf->DotControl__DOT___25076___DOT___1_)))));
        bufp->chgBit(oldp+2790,(vlSelf->DotControl__DOT___03349_));
        bufp->chgBit(oldp+2791,((1U & (~ (IData)(vlSelf->DotControl__DOT___25078___DOT___1_)))));
        bufp->chgBit(oldp+2792,((1U & (~ (IData)(vlSelf->DotControl__DOT___25079___DOT___2_)))));
        bufp->chgBit(oldp+2793,(((~ (IData)(vlSelf->DotControl__DOT___25078___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___03232_) 
                                    & (IData)(vlSelf->DotControl__DOT___03248_)))));
        bufp->chgBit(oldp+2794,(vlSelf->DotControl__DOT___03353_));
        bufp->chgBit(oldp+2795,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___03034_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03131_)))))));
        bufp->chgBit(oldp+2796,((1U & (~ (IData)(vlSelf->DotControl__DOT___25083___DOT___1_)))));
        bufp->chgBit(oldp+2797,((1U & (~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)))));
        bufp->chgBit(oldp+2798,((1U & (~ (IData)(vlSelf->DotControl__DOT___25085___DOT___2_)))));
        bufp->chgBit(oldp+2799,(vlSelf->DotControl__DOT___03358_));
        bufp->chgBit(oldp+2800,((1U & (~ (IData)(vlSelf->DotControl__DOT___25087___DOT___1_)))));
        bufp->chgBit(oldp+2801,(((IData)(vlSelf->DotControl__DOT___25087___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___03358_))));
        bufp->chgBit(oldp+2802,((1U & (~ (IData)(vlSelf->DotControl__DOT___25089___DOT___1_)))));
        bufp->chgBit(oldp+2803,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25089___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03353_))))));
        bufp->chgBit(oldp+2804,((1U & (~ (IData)(vlSelf->DotControl__DOT___25091___DOT___1_)))));
        bufp->chgBit(oldp+2805,((1U & (~ (IData)(vlSelf->DotControl__DOT___25092___DOT___2_)))));
        bufp->chgBit(oldp+2806,(((~ (IData)(vlSelf->DotControl__DOT___25091___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___03250_) 
                                    & (IData)(vlSelf->DotControl__DOT___03258_)))));
        bufp->chgBit(oldp+2807,(vlSelf->DotControl__DOT___03366_));
        bufp->chgBit(oldp+2808,((1U & (~ (IData)(vlSelf->DotControl__DOT___25095___DOT___1_)))));
        bufp->chgBit(oldp+2809,(vlSelf->DotControl__DOT___03368_));
        bufp->chgBit(oldp+2810,((1U & (~ (IData)(vlSelf->DotControl__DOT___25097___DOT___1_)))));
        bufp->chgBit(oldp+2811,((1U & (~ (IData)(vlSelf->DotControl__DOT___25098___DOT___1_)))));
        bufp->chgBit(oldp+2812,((1U & (~ (IData)(vlSelf->DotControl__DOT___25099___DOT___1_)))));
        bufp->chgBit(oldp+2813,((1U & (~ (IData)(vlSelf->DotControl__DOT___25100___DOT___1_)))));
        bufp->chgBit(oldp+2814,((1U & (~ (IData)(vlSelf->DotControl__DOT___25101___DOT___2_)))));
        bufp->chgBit(oldp+2815,(((~ (IData)(vlSelf->DotControl__DOT___25100___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25102___DOT___1_))));
        bufp->chgBit(oldp+2816,((1U & (~ (IData)(vlSelf->DotControl__DOT___25103___DOT___1_)))));
        bufp->chgBit(oldp+2817,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25053___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25103___DOT___1_)))))));
        bufp->chgBit(oldp+2818,(vlSelf->DotControl__DOT___03377_));
        bufp->chgBit(oldp+2819,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03275_) 
                                          | (IData)(vlSelf->DotControl__DOT___03377_))))));
        bufp->chgBit(oldp+2820,((1U & (~ (IData)(vlSelf->DotControl__DOT___25107___DOT___1_)))));
        bufp->chgBit(oldp+2821,(vlSelf->DotControl__DOT___03382_));
        bufp->chgBit(oldp+2822,((1U & (~ (IData)(vlSelf->DotControl__DOT___25112___DOT___1_)))));
        bufp->chgBit(oldp+2823,((1U & (~ (IData)(vlSelf->DotControl__DOT___25113___DOT___2_)))));
        bufp->chgBit(oldp+2824,((1U & (~ (IData)(vlSelf->DotControl__DOT___25114___DOT___1_)))));
        bufp->chgBit(oldp+2825,((1U & (~ (IData)(vlSelf->DotControl__DOT___25115___DOT___1_)))));
        bufp->chgBit(oldp+2826,((1U & (~ (IData)(vlSelf->DotControl__DOT___25116___DOT___1_)))));
        bufp->chgBit(oldp+2827,((1U & (~ (IData)(vlSelf->DotControl__DOT___25117___DOT___2_)))));
        bufp->chgBit(oldp+2828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25116___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24894___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25014___DOT___1_)))))));
        bufp->chgBit(oldp+2829,(vlSelf->DotControl__DOT___03390_));
        bufp->chgBit(oldp+2830,((1U & (~ (IData)(vlSelf->DotControl__DOT___25120___DOT___1_)))));
        bufp->chgBit(oldp+2831,((1U & (~ (IData)(vlSelf->DotControl__DOT___25121___DOT___1_)))));
        bufp->chgBit(oldp+2832,((1U & (~ (IData)(vlSelf->DotControl__DOT___25122___DOT___1_)))));
        bufp->chgBit(oldp+2833,((1U & (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))));
        bufp->chgBit(oldp+2834,(vlSelf->DotControl__DOT___03395_));
        bufp->chgBit(oldp+2835,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25022___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___03395_))))));
        bufp->chgBit(oldp+2836,(vlSelf->DotControl__DOT___03397_));
        bufp->chgBit(oldp+2837,(vlSelf->DotControl__DOT___03398_));
        bufp->chgBit(oldp+2838,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25120___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03398_))))));
        bufp->chgBit(oldp+2839,((1U & (~ (IData)(vlSelf->DotControl__DOT___25129___DOT___1_)))));
        bufp->chgBit(oldp+2840,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25129___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03390_))))));
        bufp->chgBit(oldp+2841,((1U & (~ (IData)(vlSelf->DotControl__DOT___25131___DOT___1_)))));
        bufp->chgBit(oldp+2842,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25113___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25131___DOT___1_)))))));
        bufp->chgBit(oldp+2843,(vlSelf->DotControl__DOT___03404_));
        bufp->chgBit(oldp+2844,((1U & (~ (IData)(vlSelf->DotControl__DOT___25134___DOT___1_)))));
        bufp->chgBit(oldp+2845,((1U & (~ (IData)(vlSelf->DotControl__DOT___25135___DOT___2_)))));
        bufp->chgBit(oldp+2846,(vlSelf->DotControl__DOT___03407_));
        bufp->chgBit(oldp+2847,((1U & (~ ((IData)(vlSelf->DotControl__DOT___02987_) 
                                          & (IData)(vlSelf->DotControl__DOT___03407_))))));
        bufp->chgBit(oldp+2848,((1U & (~ (IData)(vlSelf->DotControl__DOT___03410_)))));
        bufp->chgBit(oldp+2849,(vlSelf->DotControl__DOT___03410_));
        bufp->chgBit(oldp+2850,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25135___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03410_))))));
        bufp->chgBit(oldp+2851,((1U & (~ (IData)(vlSelf->DotControl__DOT___25141___DOT___1_)))));
        bufp->chgBit(oldp+2852,((1U & (~ (IData)(vlSelf->DotControl__DOT___25142___DOT___1_)))));
        bufp->chgBit(oldp+2853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25134___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25142___DOT___1_))))));
        bufp->chgBit(oldp+2854,((1U & (~ (IData)(vlSelf->DotControl__DOT___25144___DOT___1_)))));
        bufp->chgBit(oldp+2855,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25144___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25036___DOT___2_))))));
        bufp->chgBit(oldp+2856,((1U & (~ (IData)(vlSelf->DotControl__DOT___25146___DOT___1_)))));
        bufp->chgBit(oldp+2857,((1U & (~ (IData)(vlSelf->DotControl__DOT___25147___DOT___1_)))));
        bufp->chgBit(oldp+2858,((1U & (~ (IData)(vlSelf->DotControl__DOT___25148___DOT___1_)))));
        bufp->chgBit(oldp+2859,((1U & (~ (IData)(vlSelf->DotControl__DOT___25149___DOT___1_)))));
        bufp->chgBit(oldp+2860,((1U & (~ (IData)(vlSelf->DotControl__DOT___25150___DOT___1_)))));
        bufp->chgBit(oldp+2861,(vlSelf->DotControl__DOT___03422_));
        bufp->chgBit(oldp+2862,((1U & (~ (IData)(vlSelf->DotControl__DOT___25152___DOT___1_)))));
        bufp->chgBit(oldp+2863,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25043___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25046___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03422_)))));
        bufp->chgBit(oldp+2864,((1U & (~ (IData)(vlSelf->DotControl__DOT___25154___DOT___1_)))));
        bufp->chgBit(oldp+2865,(vlSelf->DotControl__DOT___03426_));
        bufp->chgBit(oldp+2866,((1U & (~ (IData)(vlSelf->DotControl__DOT___25156___DOT___1_)))));
        bufp->chgBit(oldp+2867,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25050___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25052___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03426_)))));
        bufp->chgBit(oldp+2868,(vlSelf->DotControl__DOT___03429_));
        bufp->chgBit(oldp+2869,((1U & (~ (IData)(vlSelf->DotControl__DOT___25159___DOT___1_)))));
        bufp->chgBit(oldp+2870,((1U & (~ (IData)(vlSelf->DotControl__DOT___25160___DOT___2_)))));
        bufp->chgBit(oldp+2871,((1U & (~ (IData)(vlSelf->DotControl__DOT___25161___DOT___1_)))));
        bufp->chgBit(oldp+2872,((1U & (~ (IData)(vlSelf->DotControl__DOT___25162___DOT___1_)))));
        bufp->chgBit(oldp+2873,((1U & (~ (IData)(vlSelf->DotControl__DOT___25163___DOT___1_)))));
        bufp->chgBit(oldp+2874,((1U & (~ (IData)(vlSelf->DotControl__DOT___25164___DOT___2_)))));
        bufp->chgBit(oldp+2875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25163___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25063___DOT___1_)))))));
        bufp->chgBit(oldp+2876,(vlSelf->DotControl__DOT___03437_));
        bufp->chgBit(oldp+2877,((1U & (~ (IData)(vlSelf->DotControl__DOT___25167___DOT___1_)))));
        bufp->chgBit(oldp+2878,((1U & (~ (IData)(vlSelf->DotControl__DOT___25168___DOT___1_)))));
        bufp->chgBit(oldp+2879,((1U & (~ (IData)(vlSelf->DotControl__DOT___25169___DOT___1_)))));
        bufp->chgBit(oldp+2880,((1U & (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))));
        bufp->chgBit(oldp+2881,(vlSelf->DotControl__DOT___03442_));
        bufp->chgBit(oldp+2882,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25071___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___03442_))))));
        bufp->chgBit(oldp+2883,(vlSelf->DotControl__DOT___03444_));
        bufp->chgBit(oldp+2884,(vlSelf->DotControl__DOT___03445_));
        bufp->chgBit(oldp+2885,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25167___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03445_))))));
        bufp->chgBit(oldp+2886,((1U & (~ (IData)(vlSelf->DotControl__DOT___25176___DOT___1_)))));
        bufp->chgBit(oldp+2887,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25176___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03437_))))));
        bufp->chgBit(oldp+2888,((1U & (~ (IData)(vlSelf->DotControl__DOT___25178___DOT___1_)))));
        bufp->chgBit(oldp+2889,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25160___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25178___DOT___1_)))))));
        bufp->chgBit(oldp+2890,(vlSelf->DotControl__DOT___03451_));
        bufp->chgBit(oldp+2891,((1U & (~ (IData)(vlSelf->DotControl__DOT___25181___DOT___1_)))));
        bufp->chgBit(oldp+2892,((1U & (~ (IData)(vlSelf->DotControl__DOT___25182___DOT___2_)))));
        bufp->chgBit(oldp+2893,(vlSelf->DotControl__DOT___03454_));
        bufp->chgBit(oldp+2894,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03034_) 
                                          & (IData)(vlSelf->DotControl__DOT___03454_))))));
        bufp->chgBit(oldp+2895,((1U & (~ (IData)(vlSelf->DotControl__DOT___03457_)))));
        bufp->chgBit(oldp+2896,(vlSelf->DotControl__DOT___03457_));
        bufp->chgBit(oldp+2897,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25182___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03457_))))));
        bufp->chgBit(oldp+2898,((1U & (~ (IData)(vlSelf->DotControl__DOT___25188___DOT___1_)))));
        bufp->chgBit(oldp+2899,((1U & (~ (IData)(vlSelf->DotControl__DOT___25189___DOT___1_)))));
        bufp->chgBit(oldp+2900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25181___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25189___DOT___1_))))));
        bufp->chgBit(oldp+2901,((1U & (~ (IData)(vlSelf->DotControl__DOT___25191___DOT___1_)))));
        bufp->chgBit(oldp+2902,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25191___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25085___DOT___2_))))));
        bufp->chgBit(oldp+2903,((1U & (~ (IData)(vlSelf->DotControl__DOT___25193___DOT___1_)))));
        bufp->chgBit(oldp+2904,((1U & (~ (IData)(vlSelf->DotControl__DOT___25194___DOT___1_)))));
        bufp->chgBit(oldp+2905,((1U & (~ (IData)(vlSelf->DotControl__DOT___25195___DOT___1_)))));
        bufp->chgBit(oldp+2906,((1U & (~ (IData)(vlSelf->DotControl__DOT___25196___DOT___1_)))));
        bufp->chgBit(oldp+2907,((1U & (~ (IData)(vlSelf->DotControl__DOT___25197___DOT___1_)))));
        bufp->chgBit(oldp+2908,(vlSelf->DotControl__DOT___03469_));
        bufp->chgBit(oldp+2909,((1U & (~ (IData)(vlSelf->DotControl__DOT___25199___DOT___1_)))));
        bufp->chgBit(oldp+2910,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25092___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25095___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03469_)))));
        bufp->chgBit(oldp+2911,((1U & (~ (IData)(vlSelf->DotControl__DOT___25201___DOT___1_)))));
        bufp->chgBit(oldp+2912,(vlSelf->DotControl__DOT___03473_));
        bufp->chgBit(oldp+2913,((1U & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_)))));
        bufp->chgBit(oldp+2914,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25099___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25101___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03473_)))));
        bufp->chgBit(oldp+2915,(vlSelf->DotControl__DOT___03476_));
        bufp->chgBit(oldp+2916,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03429_) 
                                          & (IData)(vlSelf->DotControl__DOT___03476_))))));
        bufp->chgBit(oldp+2917,((1U & (~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)))));
        bufp->chgBit(oldp+2918,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25207___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03382_))))));
        bufp->chgBit(oldp+2919,((1U & (~ (IData)(vlSelf->DotControl__DOT___25209___DOT___1_)))));
        bufp->chgBit(oldp+2920,((1U & (~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)))));
        bufp->chgBit(oldp+2921,((1U & (~ (IData)(vlSelf->DotControl__DOT___25214___DOT___1_)))));
        bufp->chgBit(oldp+2922,((1U & (~ (IData)(vlSelf->DotControl__DOT___25215___DOT___2_)))));
        bufp->chgBit(oldp+2923,((1U & (~ (IData)(vlSelf->DotControl__DOT___25216___DOT___1_)))));
        bufp->chgBit(oldp+2924,((1U & (~ (IData)(vlSelf->DotControl__DOT___03488_)))));
        bufp->chgBit(oldp+2925,(vlSelf->DotControl__DOT___03488_));
        bufp->chgBit(oldp+2926,((1U & (~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)))));
        bufp->chgBit(oldp+2927,(vlSelf->DotControl__DOT___03490_));
        bufp->chgBit(oldp+2928,((1U & (~ (IData)(vlSelf->DotControl__DOT___03492_)))));
        bufp->chgBit(oldp+2929,(vlSelf->DotControl__DOT___03492_));
        bufp->chgBit(oldp+2930,(vlSelf->DotControl__DOT___03493_));
        bufp->chgBit(oldp+2931,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03493_))))));
        bufp->chgBit(oldp+2932,(vlSelf->DotControl__DOT___03495_));
        bufp->chgBit(oldp+2933,((1U & (~ (IData)(vlSelf->DotControl__DOT___25226___DOT___1_)))));
        bufp->chgBit(oldp+2934,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25226___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03488_))))));
        bufp->chgBit(oldp+2935,(vlSelf->DotControl__DOT___03498_));
        bufp->chgBit(oldp+2936,((1U & (~ (IData)(vlSelf->DotControl__DOT___25229___DOT___2_)))));
        bufp->chgBit(oldp+2937,((1U & (~ (IData)(vlSelf->DotControl__DOT___03501_)))));
        bufp->chgBit(oldp+2938,(vlSelf->DotControl__DOT___03501_));
        bufp->chgBit(oldp+2939,((1U & (~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)))));
        bufp->chgBit(oldp+2940,((1U & (~ (IData)(vlSelf->DotControl__DOT___25233___DOT___1_)))));
        bufp->chgBit(oldp+2941,((1U & (~ (IData)(vlSelf->DotControl__DOT___25234___DOT___1_)))));
        bufp->chgBit(oldp+2942,((1U & (~ (IData)(vlSelf->DotControl__DOT___25235___DOT___1_)))));
        bufp->chgBit(oldp+2943,((1U & (~ (IData)(vlSelf->DotControl__DOT___25236___DOT___1_)))));
        bufp->chgBit(oldp+2944,((1U & (~ (IData)(vlSelf->DotControl__DOT___25237___DOT___1_)))));
        bufp->chgBit(oldp+2945,((1U & (~ (IData)(vlSelf->DotControl__DOT___25238___DOT___2_)))));
        bufp->chgBit(oldp+2946,((1U & (~ (IData)(vlSelf->DotControl__DOT___25239___DOT___1_)))));
        bufp->chgBit(oldp+2947,((1U & (~ (IData)(vlSelf->DotControl__DOT___25240___DOT___1_)))));
        bufp->chgBit(oldp+2948,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___03186_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)))))));
        bufp->chgBit(oldp+2949,((1U & (~ (IData)(vlSelf->DotControl__DOT___25242___DOT___1_)))));
        bufp->chgBit(oldp+2950,((1U & (~ (IData)(vlSelf->DotControl__DOT___25243___DOT___1_)))));
        bufp->chgBit(oldp+2951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25240___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25243___DOT___1_))))));
        bufp->chgBit(oldp+2952,((1U & (~ (IData)(vlSelf->DotControl__DOT___25245___DOT___1_)))));
        bufp->chgBit(oldp+2953,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25245___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03200_))))));
        bufp->chgBit(oldp+2954,((1U & (~ (IData)(vlSelf->DotControl__DOT___25247___DOT___1_)))));
        bufp->chgBit(oldp+2955,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25239___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25247___DOT___1_)))))));
        bufp->chgBit(oldp+2956,((1U & (~ (IData)(vlSelf->DotControl__DOT___25249___DOT___1_)))));
        bufp->chgBit(oldp+2957,((1U & (~ (IData)(vlSelf->DotControl__DOT___25250___DOT___1_)))));
        bufp->chgBit(oldp+2958,((1U & (~ (IData)(vlSelf->DotControl__DOT___25251___DOT___1_)))));
        bufp->chgBit(oldp+2959,(vlSelf->DotControl__DOT___03522_));
        bufp->chgBit(oldp+2960,((1U & (~ (IData)(vlSelf->DotControl__DOT___03522_)))));
        bufp->chgBit(oldp+2961,((1U & (~ (IData)(vlSelf->DotControl__DOT___25254___DOT___1_)))));
        bufp->chgBit(oldp+2962,((1U & (~ (IData)(vlSelf->DotControl__DOT___25255___DOT___1_)))));
        bufp->chgBit(oldp+2963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25254___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25255___DOT___2_)))));
        bufp->chgBit(oldp+2964,(vlSelf->DotControl__DOT___03527_));
        bufp->chgBit(oldp+2965,((1U & (~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)))));
        bufp->chgBit(oldp+2966,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25148___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25150___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03527_)))));
        bufp->chgBit(oldp+2967,((1U & (~ (IData)(vlSelf->DotControl__DOT___25260___DOT___1_)))));
        bufp->chgBit(oldp+2968,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25152___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25260___DOT___1_)))))));
        bufp->chgBit(oldp+2969,(vlSelf->DotControl__DOT___03532_));
        bufp->chgBit(oldp+2970,((1U & (~ (IData)(vlSelf->DotControl__DOT___25263___DOT___1_)))));
        bufp->chgBit(oldp+2971,((1U & (~ (IData)(vlSelf->DotControl__DOT___25264___DOT___1_)))));
        bufp->chgBit(oldp+2972,((1U & (~ (IData)(vlSelf->DotControl__DOT___25265___DOT___2_)))));
        bufp->chgBit(oldp+2973,((1U & (~ (IData)(vlSelf->DotControl__DOT___25266___DOT___1_)))));
        bufp->chgBit(oldp+2974,((1U & (~ (IData)(vlSelf->DotControl__DOT___03538_)))));
        bufp->chgBit(oldp+2975,(vlSelf->DotControl__DOT___03538_));
        bufp->chgBit(oldp+2976,((1U & (~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)))));
        bufp->chgBit(oldp+2977,(vlSelf->DotControl__DOT___03540_));
        bufp->chgBit(oldp+2978,((1U & (~ (IData)(vlSelf->DotControl__DOT___03542_)))));
        bufp->chgBit(oldp+2979,(vlSelf->DotControl__DOT___03542_));
        bufp->chgBit(oldp+2980,(vlSelf->DotControl__DOT___03543_));
        bufp->chgBit(oldp+2981,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03543_))))));
        bufp->chgBit(oldp+2982,(vlSelf->DotControl__DOT___03545_));
        bufp->chgBit(oldp+2983,((1U & (~ (IData)(vlSelf->DotControl__DOT___25276___DOT___1_)))));
        bufp->chgBit(oldp+2984,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25276___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03538_))))));
        bufp->chgBit(oldp+2985,(vlSelf->DotControl__DOT___03548_));
        bufp->chgBit(oldp+2986,((1U & (~ (IData)(vlSelf->DotControl__DOT___25279___DOT___2_)))));
        bufp->chgBit(oldp+2987,((1U & (~ (IData)(vlSelf->DotControl__DOT___03551_)))));
        bufp->chgBit(oldp+2988,(vlSelf->DotControl__DOT___03551_));
        bufp->chgBit(oldp+2989,((1U & (~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)))));
        bufp->chgBit(oldp+2990,((1U & (~ (IData)(vlSelf->DotControl__DOT___25283___DOT___1_)))));
        bufp->chgBit(oldp+2991,((1U & (~ (IData)(vlSelf->DotControl__DOT___25284___DOT___1_)))));
        bufp->chgBit(oldp+2992,((1U & (~ (IData)(vlSelf->DotControl__DOT___25285___DOT___1_)))));
        bufp->chgBit(oldp+2993,((1U & (~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)))));
        bufp->chgBit(oldp+2994,((1U & (~ (IData)(vlSelf->DotControl__DOT___25287___DOT___1_)))));
        bufp->chgBit(oldp+2995,((1U & (~ (IData)(vlSelf->DotControl__DOT___25288___DOT___2_)))));
        bufp->chgBit(oldp+2996,((1U & (~ (IData)(vlSelf->DotControl__DOT___25289___DOT___1_)))));
        bufp->chgBit(oldp+2997,((1U & (~ (IData)(vlSelf->DotControl__DOT___25290___DOT___1_)))));
        bufp->chgBit(oldp+2998,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___03240_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)))))));
        bufp->chgBit(oldp+2999,((1U & (~ (IData)(vlSelf->DotControl__DOT___25292___DOT___1_)))));
        bufp->chgBit(oldp+3000,((1U & (~ (IData)(vlSelf->DotControl__DOT___25293___DOT___1_)))));
        bufp->chgBit(oldp+3001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25290___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25293___DOT___1_))))));
        bufp->chgBit(oldp+3002,((1U & (~ (IData)(vlSelf->DotControl__DOT___25295___DOT___1_)))));
        bufp->chgBit(oldp+3003,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25295___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03254_))))));
        bufp->chgBit(oldp+3004,((1U & (~ (IData)(vlSelf->DotControl__DOT___25297___DOT___1_)))));
        bufp->chgBit(oldp+3005,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25289___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25297___DOT___1_)))))));
        bufp->chgBit(oldp+3006,((1U & (~ (IData)(vlSelf->DotControl__DOT___25299___DOT___1_)))));
        bufp->chgBit(oldp+3007,(vlSelf->DotControl__DOT___03570_));
        bufp->chgBit(oldp+3008,((1U & (~ (IData)(vlSelf->DotControl__DOT___03570_)))));
        bufp->chgBit(oldp+3009,((1U & (~ (IData)(vlSelf->DotControl__DOT___25302___DOT___1_)))));
        bufp->chgBit(oldp+3010,((1U & (~ (IData)(vlSelf->DotControl__DOT___03574_)))));
        bufp->chgBit(oldp+3011,(vlSelf->DotControl__DOT___03574_));
        bufp->chgBit(oldp+3012,((1U & (~ (IData)(vlSelf->DotControl__DOT___25305___DOT___1_)))));
        bufp->chgBit(oldp+3013,((1U & (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_)))));
        bufp->chgBit(oldp+3014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25305___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25306___DOT___2_)))));
        bufp->chgBit(oldp+3015,(vlSelf->DotControl__DOT___03578_));
        bufp->chgBit(oldp+3016,((1U & (~ (IData)(vlSelf->DotControl__DOT___25309___DOT___1_)))));
        bufp->chgBit(oldp+3017,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25195___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25197___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03578_)))));
        bufp->chgBit(oldp+3018,((1U & (~ (IData)(vlSelf->DotControl__DOT___25311___DOT___1_)))));
        bufp->chgBit(oldp+3019,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25199___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25311___DOT___1_)))))));
        bufp->chgBit(oldp+3020,(vlSelf->DotControl__DOT___03583_));
        bufp->chgBit(oldp+3021,((1U & (~ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))));
        bufp->chgBit(oldp+3022,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25263___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))))));
        bufp->chgBit(oldp+3023,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25263___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))))));
        bufp->chgBit(oldp+3024,(((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_))));
        bufp->chgBit(oldp+3025,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___25263___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___25314___DOT___1_)))))));
        bufp->chgBit(oldp+3026,((1U & (~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)))));
        bufp->chgBit(oldp+3027,((1U & (~ (IData)(vlSelf->DotControl__DOT___03592_)))));
        bufp->chgBit(oldp+3028,(vlSelf->DotControl__DOT___03592_));
        bufp->chgBit(oldp+3029,((1U & (~ (IData)(vlSelf->DotControl__DOT___25324___DOT___1_)))));
        bufp->chgBit(oldp+3030,((1U & (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_)))));
        bufp->chgBit(oldp+3031,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02873_))))));
        bufp->chgBit(oldp+3032,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02873_))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03490_))))));
        bufp->chgBit(oldp+3033,((1U & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))));
        bufp->chgBit(oldp+3034,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))))));
        bufp->chgBit(oldp+3035,((1U & (~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)))));
        bufp->chgBit(oldp+3036,((1U & (~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)))));
        bufp->chgBit(oldp+3037,(vlSelf->DotControl__DOT___03601_));
        bufp->chgBit(oldp+3038,((1U & (~ (IData)(vlSelf->DotControl__DOT___25333___DOT___1_)))));
        bufp->chgBit(oldp+3039,((1U & (((~ (IData)(vlSelf->DotControl__DOT___03501_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25234___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03601_)))));
        bufp->chgBit(oldp+3040,((1U & (~ (IData)(vlSelf->DotControl__DOT___25335___DOT___1_)))));
        bufp->chgBit(oldp+3041,((1U & (~ (IData)(vlSelf->DotControl__DOT___25336___DOT___2_)))));
        bufp->chgBit(oldp+3042,((1U & (~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)))));
        bufp->chgBit(oldp+3043,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))))));
        bufp->chgBit(oldp+3044,(vlSelf->DotControl__DOT___03608_));
        bufp->chgBit(oldp+3045,((1U & (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))));
        bufp->chgBit(oldp+3046,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))))));
        bufp->chgBit(oldp+3047,(vlSelf->DotControl__DOT___03611_));
        bufp->chgBit(oldp+3048,(vlSelf->DotControl__DOT___03612_));
        bufp->chgBit(oldp+3049,((1U & (~ (IData)(vlSelf->DotControl__DOT___03612_)))));
        bufp->chgBit(oldp+3050,((1U & (~ (IData)(vlSelf->DotControl__DOT___25345___DOT___1_)))));
        bufp->chgBit(oldp+3051,((1U & (~ (IData)(vlSelf->DotControl__DOT___25346___DOT___1_)))));
        bufp->chgBit(oldp+3052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25345___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25346___DOT___2_)))));
        bufp->chgBit(oldp+3053,((1U & (~ (IData)(vlSelf->DotControl__DOT___25348___DOT___1_)))));
        bufp->chgBit(oldp+3054,(vlSelf->DotControl__DOT___03618_));
        bufp->chgBit(oldp+3055,((1U & (~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)))));
        bufp->chgBit(oldp+3056,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25236___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25251___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03618_)))));
        bufp->chgBit(oldp+3057,((1U & (~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)))));
        bufp->chgBit(oldp+3058,((1U & (~ (IData)(vlSelf->DotControl__DOT___25353___DOT___1_)))));
        bufp->chgBit(oldp+3059,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24925___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25353___DOT___1_)))))));
        bufp->chgBit(oldp+3060,((1U & (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_)))));
        bufp->chgBit(oldp+3061,(vlSelf->DotControl__DOT___03625_));
        bufp->chgBit(oldp+3062,((1U & (~ (IData)(vlSelf->DotControl__DOT___25357___DOT___1_)))));
        bufp->chgBit(oldp+3063,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25357___DOT___1_)))))));
        bufp->chgBit(oldp+3064,(vlSelf->DotControl__DOT___03628_));
        bufp->chgBit(oldp+3065,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03592_) 
                                          & (IData)(vlSelf->DotControl__DOT___03628_))))));
        bufp->chgBit(oldp+3066,((1U & (~ (IData)(vlSelf->DotControl__DOT___25361___DOT___1_)))));
        bufp->chgBit(oldp+3067,((1U & (~ (IData)(vlSelf->DotControl__DOT___03632_)))));
        bufp->chgBit(oldp+3068,(vlSelf->DotControl__DOT___03632_));
        bufp->chgBit(oldp+3069,((1U & (~ (IData)(vlSelf->DotControl__DOT___25364___DOT___1_)))));
        bufp->chgBit(oldp+3070,((1U & (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_)))));
        bufp->chgBit(oldp+3071,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02917_))))));
        bufp->chgBit(oldp+3072,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02917_))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03540_))))));
        bufp->chgBit(oldp+3073,((1U & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))));
        bufp->chgBit(oldp+3074,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))))));
        bufp->chgBit(oldp+3075,((1U & (~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)))));
        bufp->chgBit(oldp+3076,((1U & (~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)))));
        bufp->chgBit(oldp+3077,(vlSelf->DotControl__DOT___03641_));
        bufp->chgBit(oldp+3078,((1U & (~ (IData)(vlSelf->DotControl__DOT___25373___DOT___1_)))));
        bufp->chgBit(oldp+3079,((1U & (((~ (IData)(vlSelf->DotControl__DOT___03551_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25284___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03641_)))));
        bufp->chgBit(oldp+3080,((1U & (~ (IData)(vlSelf->DotControl__DOT___25375___DOT___1_)))));
        bufp->chgBit(oldp+3081,((1U & (~ (IData)(vlSelf->DotControl__DOT___25376___DOT___2_)))));
        bufp->chgBit(oldp+3082,((1U & (~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)))));
        bufp->chgBit(oldp+3083,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))))));
        bufp->chgBit(oldp+3084,(vlSelf->DotControl__DOT___03648_));
        bufp->chgBit(oldp+3085,((1U & (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))));
        bufp->chgBit(oldp+3086,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))))));
        bufp->chgBit(oldp+3087,(vlSelf->DotControl__DOT___03651_));
        bufp->chgBit(oldp+3088,(vlSelf->DotControl__DOT___03652_));
        bufp->chgBit(oldp+3089,((1U & (~ (IData)(vlSelf->DotControl__DOT___03652_)))));
        bufp->chgBit(oldp+3090,((1U & (~ (IData)(vlSelf->DotControl__DOT___25385___DOT___1_)))));
        bufp->chgBit(oldp+3091,((1U & (~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)))));
        bufp->chgBit(oldp+3092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25385___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25386___DOT___2_)))));
        bufp->chgBit(oldp+3093,((1U & (~ (IData)(vlSelf->DotControl__DOT___25388___DOT___1_)))));
        bufp->chgBit(oldp+3094,(vlSelf->DotControl__DOT___03658_));
        bufp->chgBit(oldp+3095,((1U & (~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)))));
        bufp->chgBit(oldp+3096,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25302___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03658_)))));
        bufp->chgBit(oldp+3097,((1U & (~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)))));
        bufp->chgBit(oldp+3098,((1U & (~ (IData)(vlSelf->DotControl__DOT___25393___DOT___1_)))));
        bufp->chgBit(oldp+3099,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24979___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25393___DOT___1_)))))));
        bufp->chgBit(oldp+3100,((1U & (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_)))));
        bufp->chgBit(oldp+3101,(vlSelf->DotControl__DOT___03665_));
        bufp->chgBit(oldp+3102,((1U & (~ (IData)(vlSelf->DotControl__DOT___25397___DOT___1_)))));
        bufp->chgBit(oldp+3103,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25309___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25397___DOT___1_)))))));
        bufp->chgBit(oldp+3104,(vlSelf->DotControl__DOT___03668_));
        bufp->chgBit(oldp+3105,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03632_) 
                                          & (IData)(vlSelf->DotControl__DOT___03668_))))));
        bufp->chgBit(oldp+3106,((1U & (~ (IData)(vlSelf->DotControl__DOT___25401___DOT___1_)))));
        bufp->chgBit(oldp+3107,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25361___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25401___DOT___1_)))))));
        bufp->chgBit(oldp+3108,((1U & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_)))));
        bufp->chgBit(oldp+3109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25321___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))));
        bufp->chgBit(oldp+3110,((1U & (~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)))));
        bufp->chgBit(oldp+3111,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___02873_)))))));
        bufp->chgBit(oldp+3112,((1U ^ ((IData)(vlSelf->DotControl__DOT___25219___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03490_)))));
        bufp->chgBit(oldp+3113,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___03490_)))))));
        bufp->chgBit(oldp+3114,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___03501_))))))));
        bufp->chgBit(oldp+3115,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___25219___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03490_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___03501_))))))))))));
        bufp->chgBit(oldp+3116,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_))))))));
        bufp->chgBit(oldp+3117,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                             & (IData)(vlSelf->DotControl__DOT___03608_)))))));
        bufp->chgBit(oldp+3118,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03492_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03608_))))));
        bufp->chgBit(oldp+3119,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                              | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                 & (IData)(vlSelf->DotControl__DOT___03608_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___03492_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___03608_))))))));
        bufp->chgBit(oldp+3120,((1U & (~ (1U & (~ (
                                                   (((IData)(vlSelf->DotControl__DOT___03410_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                        & (IData)(vlSelf->DotControl__DOT___03608_)))))))))));
        bufp->chgBit(oldp+3121,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___03410_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                        & (IData)(vlSelf->DotControl__DOT___03608_)))))))))));
        bufp->chgBit(oldp+3122,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03611_)))))));
        bufp->chgBit(oldp+3123,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___03410_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                       & (IData)(vlSelf->DotControl__DOT___03608_)))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___03611_)))))))));
        bufp->chgBit(oldp+3124,((1U & (~ (1U & (~ (
                                                   (((((IData)(vlSelf->DotControl__DOT___25219___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___03490_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___03410_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___03501_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                          & (IData)(vlSelf->DotControl__DOT___03608_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___03611_))))))))))));
        bufp->chgBit(oldp+3125,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25333___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25335___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25348___DOT___1_))))))));
        bufp->chgBit(oldp+3126,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___25219___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___03490_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___03410_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___03492_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03608_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24616___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___24518___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___24537___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___02873_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___25331___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___03501_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25219___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25022___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___03186_) 
                                                          & (IData)(vlSelf->DotControl__DOT___03608_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25340___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___25035___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___03611_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25333___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25335___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25348___DOT___1_))))))))))));
        bufp->chgBit(oldp+3127,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25346___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___03612_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25336___DOT___2_))))))));
        bufp->chgBit(oldp+3128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25135___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25346___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___03612_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25336___DOT___2_)))))))));
        bufp->chgBit(oldp+3129,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___02893_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___25135___DOT___2_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25346___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___03612_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25336___DOT___2_)))))))))));
        bufp->chgBit(oldp+3130,((1U & (~ (IData)(vlSelf->DotControl__DOT___25428___DOT___1_)))));
        bufp->chgBit(oldp+3131,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_))))))));
        bufp->chgBit(oldp+3132,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25428___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_))))))))));
        bufp->chgBit(oldp+3133,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___25428___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24925___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25353___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25352___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_))))))))))));
        bufp->chgBit(oldp+3134,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25357___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25324___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03625_)))))));
        bufp->chgBit(oldp+3135,((1U & (~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)))));
        bufp->chgBit(oldp+3136,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___02917_)))))));
        bufp->chgBit(oldp+3137,((1U ^ ((IData)(vlSelf->DotControl__DOT___25269___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03540_)))));
        bufp->chgBit(oldp+3138,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___03540_)))))));
        bufp->chgBit(oldp+3139,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___03551_))))))));
        bufp->chgBit(oldp+3140,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___25269___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03540_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___03551_))))))))))));
        bufp->chgBit(oldp+3141,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_))))))));
        bufp->chgBit(oldp+3142,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                             & (IData)(vlSelf->DotControl__DOT___03648_)))))));
        bufp->chgBit(oldp+3143,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03542_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03648_))))));
        bufp->chgBit(oldp+3144,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                              | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                 & (IData)(vlSelf->DotControl__DOT___03648_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___03542_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___03648_))))))));
        bufp->chgBit(oldp+3145,((1U & (~ (1U & (~ (
                                                   (((IData)(vlSelf->DotControl__DOT___03457_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                        & (IData)(vlSelf->DotControl__DOT___03648_)))))))))));
        bufp->chgBit(oldp+3146,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___03457_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                        & (IData)(vlSelf->DotControl__DOT___03648_)))))))))));
        bufp->chgBit(oldp+3147,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03651_)))))));
        bufp->chgBit(oldp+3148,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___03457_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                       & (IData)(vlSelf->DotControl__DOT___03648_)))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___03651_)))))))));
        bufp->chgBit(oldp+3149,((1U & (~ (1U & (~ (
                                                   (((((IData)(vlSelf->DotControl__DOT___25269___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___03540_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___03457_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___03551_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                          & (IData)(vlSelf->DotControl__DOT___03648_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___03651_))))))))))));
        bufp->chgBit(oldp+3150,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25373___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25375___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25388___DOT___1_))))))));
        bufp->chgBit(oldp+3151,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___25269___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___03540_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___03457_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___03542_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___03648_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___1_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___24575___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___02917_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25282___DOT___1_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___25371___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___03551_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___25269___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___25368___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___25365___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___25071___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___25170___DOT___1_)))) 
                                                       | ((IData)(vlSelf->DotControl__DOT___03240_) 
                                                          & (IData)(vlSelf->DotControl__DOT___03648_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___25377___DOT___2_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25380___DOT___1_)))) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___25084___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___03651_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25373___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25375___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25388___DOT___1_))))))))))));
        bufp->chgBit(oldp+3152,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___03652_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25376___DOT___2_))))))));
        bufp->chgBit(oldp+3153,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25182___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___03652_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___25376___DOT___2_)))))))));
        bufp->chgBit(oldp+3154,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___02937_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___25182___DOT___2_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___03652_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25376___DOT___2_)))))))))));
        bufp->chgBit(oldp+3155,((1U & (~ (IData)(vlSelf->DotControl__DOT___25453___DOT___1_)))));
        bufp->chgBit(oldp+3156,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_))))))));
        bufp->chgBit(oldp+3157,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25453___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_))))))))));
        bufp->chgBit(oldp+3158,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___25453___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24979___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25393___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25390___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25392___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25395___DOT___1_))))))))))));
        bufp->chgBit(oldp+3159,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25309___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25397___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25364___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03665_)))))));
        bufp->chgBit(oldp+3160,((1U & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))));
        bufp->chgBit(oldp+3161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))))));
        bufp->chgBit(oldp+3162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))))));
        bufp->chgBit(oldp+3163,(((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))));
        bufp->chgBit(oldp+3164,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___25433___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))))));
        bufp->chgBit(oldp+3165,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25408___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___25458___DOT___2_)))))))));
        bufp->chgBit(oldp+3166,((1U & (~ (IData)(vlSelf->DotControl__DOT___03734_)))));
        bufp->chgBit(oldp+3167,(vlSelf->DotControl__DOT___03734_));
        bufp->chgBit(oldp+3168,(vlSelf->DotControl__DOT___03735_));
        bufp->chgBit(oldp+3169,(vlSelf->DotControl__DOT___03736_));
        bufp->chgBit(oldp+3170,(vlSelf->DotControl__DOT___03739_));
        bufp->chgBit(oldp+3171,(vlSelf->DotControl__DOT___03740_));
        bufp->chgBit(oldp+3172,(vlSelf->DotControl__DOT___03741_));
        bufp->chgBit(oldp+3173,(vlSelf->DotControl__DOT___03742_));
        bufp->chgBit(oldp+3174,(vlSelf->DotControl__DOT___03743_));
        bufp->chgBit(oldp+3175,(vlSelf->DotControl__DOT___03744_));
        bufp->chgBit(oldp+3176,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03743_) 
                                          & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))))));
        bufp->chgBit(oldp+3177,((1U & (~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)))));
        bufp->chgBit(oldp+3178,((1U & (~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)))));
        bufp->chgBit(oldp+3179,((1U & (~ (((IData)(vlSelf->DotControl__DOT___03736_) 
                                           & (IData)(vlSelf->DotControl__DOT___03742_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03743_))))));
        bufp->chgBit(oldp+3180,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03740_) 
                                          | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                             & (IData)(vlSelf->DotControl__DOT___03744_)))))));
        bufp->chgBit(oldp+3181,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___03740_) 
                                                  | ((IData)(vlSelf->DotControl__DOT___03741_) 
                                                     & (IData)(vlSelf->DotControl__DOT___03744_)))) 
                                              & (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___03743_) 
                                                  & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03740_)))))));
        bufp->chgBit(oldp+3182,(vlSelf->DotControl__DOT___03751_));
        bufp->chgBit(oldp+3183,((1U & (~ (IData)(vlSelf->DotControl__DOT___03753_)))));
        bufp->chgBit(oldp+3184,(vlSelf->DotControl__DOT___03753_));
        bufp->chgBit(oldp+3185,(vlSelf->DotControl__DOT___03754_));
        bufp->chgBit(oldp+3186,(vlSelf->DotControl__DOT___03755_));
        bufp->chgBit(oldp+3187,(vlSelf->DotControl__DOT___03757_));
        bufp->chgBit(oldp+3188,(vlSelf->DotControl__DOT___03758_));
        bufp->chgBit(oldp+3189,(vlSelf->DotControl__DOT___03759_));
        bufp->chgBit(oldp+3190,(vlSelf->DotControl__DOT___03760_));
        bufp->chgBit(oldp+3191,(vlSelf->DotControl__DOT___03761_));
        bufp->chgBit(oldp+3192,(vlSelf->DotControl__DOT___03762_));
        bufp->chgBit(oldp+3193,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03762_) 
                                          | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_))))));
        bufp->chgBit(oldp+3194,((1U & (~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                           | (IData)(vlSelf->DotControl__DOT___03759_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03762_))))));
        bufp->chgBit(oldp+3195,((1U & (~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)))));
        bufp->chgBit(oldp+3196,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03757_) 
                                          & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                             | (IData)(vlSelf->DotControl__DOT___03761_)))))));
        bufp->chgBit(oldp+3197,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                           & ((~ ((IData)(vlSelf->DotControl__DOT___03757_) 
                                                  & ((IData)(vlSelf->DotControl__DOT___03760_) 
                                                     | (IData)(vlSelf->DotControl__DOT___03761_)))) 
                                              | (~ 
                                                 ((IData)(vlSelf->DotControl__DOT___03762_) 
                                                  | (IData)(vlSelf->DotControl__DOT___25497___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03757_)))))));
        bufp->chgBit(oldp+3198,((1U & (~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_)))));
        bufp->chgBit(oldp+3199,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25515___DOT___0_) 
                                          | (IData)(vlSelf->DotControl__DOT___25526___DOT___0_))))));
        bufp->chgBit(oldp+3200,((1U & (~ (IData)(vlSelf->DotControl__DOT___25504___DOT___3_)))));
        bufp->chgBit(oldp+3201,((1U & (~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)))));
        bufp->chgBit(oldp+3202,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03744_) 
                                          & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))))));
        bufp->chgBit(oldp+3203,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03739_)))))));
        bufp->chgBit(oldp+3204,((1U & (~ (IData)(vlSelf->DotControl__DOT___25512___DOT___1_)))));
        bufp->chgBit(oldp+3205,((1U & (~ (IData)(vlSelf->DotControl__DOT___03779_)))));
        bufp->chgBit(oldp+3206,(vlSelf->DotControl__DOT___03779_));
        bufp->chgBit(oldp+3207,(vlSelf->DotControl__DOT___03780_));
        bufp->chgBit(oldp+3208,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25545___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03751_)))))));
        bufp->chgBit(oldp+3209,((1U & (~ (IData)(vlSelf->DotControl__DOT___25517___DOT___1_)))));
        bufp->chgBit(oldp+3210,((1U & (~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)))));
        bufp->chgBit(oldp+3211,((1U & (~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)))));
        bufp->chgBit(oldp+3212,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___03758_))))))));
        bufp->chgBit(oldp+3213,(vlSelf->DotControl__DOT___03788_));
        bufp->chgBit(oldp+3214,((1U & (~ (IData)(vlSelf->DotControl__DOT___03790_)))));
        bufp->chgBit(oldp+3215,(vlSelf->DotControl__DOT___03790_));
        bufp->chgBit(oldp+3216,(vlSelf->DotControl__DOT___03791_));
        bufp->chgBit(oldp+3217,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25562___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25502___DOT___1_))))))));
        bufp->chgBit(oldp+3218,((1U & (~ (IData)(vlSelf->DotControl__DOT___25528___DOT___1_)))));
        bufp->chgBit(oldp+3219,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25517___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25528___DOT___1_)))))));
        bufp->chgBit(oldp+3220,((1U & (~ (IData)(vlSelf->DotControl__DOT___25530___DOT___1_)))));
        bufp->chgBit(oldp+3221,(vlSelf->DotControl__DOT___03796_));
        bufp->chgBit(oldp+3222,((1U & (~ (IData)(vlSelf->DotControl__DOT___25536___DOT___1_)))));
        bufp->chgBit(oldp+3223,((1U & (~ (IData)(vlSelf->DotControl__DOT___25537___DOT___1_)))));
        bufp->chgBit(oldp+3224,((1U & (~ (IData)(vlSelf->DotControl__DOT___25538___DOT___1_)))));
        bufp->chgBit(oldp+3225,((1U & (~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)))));
        bufp->chgBit(oldp+3226,((((IData)(vlSelf->DotControl__DOT___03742_) 
                                  & (IData)(vlSelf->DotControl__DOT___03739_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                    & (IData)(vlSelf->DotControl__DOT___03736_)))));
        bufp->chgBit(oldp+3227,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                           | ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                                & (IData)(vlSelf->DotControl__DOT___03739_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___03739_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03736_))) 
                                              & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03736_)))))));
        bufp->chgBit(oldp+3228,((1U & (~ (IData)(vlSelf->DotControl__DOT___25544___DOT___1_)))));
        bufp->chgBit(oldp+3229,(vlSelf->DotControl__DOT___03809_));
        bufp->chgBit(oldp+3230,((1U & (~ (IData)(vlSelf->DotControl__DOT___03809_)))));
        bufp->chgBit(oldp+3231,((1U & (~ (IData)(vlSelf->DotControl__DOT___25547___DOT___3_)))));
        bufp->chgBit(oldp+3232,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25547___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03809_))))));
        bufp->chgBit(oldp+3233,((1U & (~ (IData)(vlSelf->DotControl__DOT___25549___DOT___1_)))));
        bufp->chgBit(oldp+3234,((1U & (~ (IData)(vlSelf->DotControl__DOT___25550___DOT___1_)))));
        bufp->chgBit(oldp+3235,((1U & (~ (IData)(vlSelf->DotControl__DOT___25551___DOT___1_)))));
        bufp->chgBit(oldp+3236,((1U & (~ (IData)(vlSelf->DotControl__DOT___25552___DOT___1_)))));
        bufp->chgBit(oldp+3237,((1U & (~ (IData)(vlSelf->DotControl__DOT___25553___DOT___1_)))));
        bufp->chgBit(oldp+3238,((1U & (~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)))));
        bufp->chgBit(oldp+3239,((1U & (~ (IData)(vlSelf->DotControl__DOT___25555___DOT___1_)))));
        bufp->chgBit(oldp+3240,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25555___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___03762_))))));
        bufp->chgBit(oldp+3241,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03758_) 
                                          | ((IData)(vlSelf->DotControl__DOT___03759_) 
                                             & (IData)(vlSelf->DotControl__DOT___03761_)))))));
        bufp->chgBit(oldp+3242,((((IData)(vlSelf->DotControl__DOT___03759_) 
                                  & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                 | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_))));
        bufp->chgBit(oldp+3243,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                           | ((((IData)(vlSelf->DotControl__DOT___03759_) 
                                                & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                               | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03758_))) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___25555___DOT___1_) 
                                                 & (IData)(vlSelf->DotControl__DOT___03762_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___03758_) 
                                                   | ((IData)(vlSelf->DotControl__DOT___03759_) 
                                                      & (IData)(vlSelf->DotControl__DOT___03761_))))))))));
        bufp->chgBit(oldp+3244,((1U & (~ (IData)(vlSelf->DotControl__DOT___25561___DOT___2_)))));
        bufp->chgBit(oldp+3245,(vlSelf->DotControl__DOT___03826_));
        bufp->chgBit(oldp+3246,((1U & (~ (IData)(vlSelf->DotControl__DOT___03826_)))));
        bufp->chgBit(oldp+3247,((1U & (~ (IData)(vlSelf->DotControl__DOT___25564___DOT___3_)))));
        bufp->chgBit(oldp+3248,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25564___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03826_))))));
        bufp->chgBit(oldp+3249,((1U & (~ (IData)(vlSelf->DotControl__DOT___25566___DOT___1_)))));
        bufp->chgBit(oldp+3250,((1U & (~ (IData)(vlSelf->DotControl__DOT___25620___DOT___1_)))));
        bufp->chgBit(oldp+3251,((1U & (~ (IData)(vlSelf->DotControl__DOT___25568___DOT___1_)))));
        bufp->chgBit(oldp+3252,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25551___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25568___DOT___1_)))))));
        bufp->chgBit(oldp+3253,(vlSelf->DotControl__DOT___03834_));
        bufp->chgBit(oldp+3254,(vlSelf->DotControl__DOT___03835_));
        bufp->chgBit(oldp+3255,((1U & (~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)))));
        bufp->chgBit(oldp+3256,((1U & (~ (IData)(vlSelf->DotControl__DOT___25575___DOT___1_)))));
        bufp->chgBit(oldp+3257,((1U & (~ (IData)(vlSelf->DotControl__DOT___25576___DOT___1_)))));
        bufp->chgBit(oldp+3258,((1U & (~ (IData)(vlSelf->DotControl__DOT___25577___DOT___1_)))));
        bufp->chgBit(oldp+3259,((1U & (~ (IData)(vlSelf->DotControl__DOT___25578___DOT___1_)))));
        bufp->chgBit(oldp+3260,((1U & (~ (IData)(vlSelf->DotControl__DOT___25579___DOT___1_)))));
        bufp->chgBit(oldp+3261,((1U & (~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)))));
        bufp->chgBit(oldp+3262,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03735_) 
                                          & (IData)(vlSelf->DotControl__DOT___03742_))))));
        bufp->chgBit(oldp+3263,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                            & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03744_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03735_))))));
        bufp->chgBit(oldp+3264,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                          | ((~ ((((IData)(vlSelf->DotControl__DOT___03742_) 
                                                   & (IData)(vlSelf->DotControl__DOT___03740_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03744_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03735_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03739_))))))));
        bufp->chgBit(oldp+3265,((1U & (~ (IData)(vlSelf->DotControl__DOT___25585___DOT___2_)))));
        bufp->chgBit(oldp+3266,(vlSelf->DotControl__DOT___03849_));
        bufp->chgBit(oldp+3267,((1U & (~ (IData)(vlSelf->DotControl__DOT___25587___DOT___3_)))));
        bufp->chgBit(oldp+3268,((1U & (~ (IData)(vlSelf->DotControl__DOT___03852_)))));
        bufp->chgBit(oldp+3269,(vlSelf->DotControl__DOT___03852_));
        bufp->chgBit(oldp+3270,((1U & (~ (IData)(vlSelf->DotControl__DOT___25590___DOT___1_)))));
        bufp->chgBit(oldp+3271,(vlSelf->DotControl__DOT___03854_));
        bufp->chgBit(oldp+3272,((1U & (~ (IData)(vlSelf->DotControl__DOT___03854_)))));
        bufp->chgBit(oldp+3273,((1U & (~ (IData)(vlSelf->DotControl__DOT___25593___DOT___2_)))));
        bufp->chgBit(oldp+3274,(vlSelf->DotControl__DOT___03857_));
        bufp->chgBit(oldp+3275,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25576___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25593___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03854_)))))));
        bufp->chgBit(oldp+3276,(vlSelf->DotControl__DOT___03859_));
        bufp->chgBit(oldp+3277,((1U & (~ (IData)(vlSelf->DotControl__DOT___25597___DOT___2_)))));
        bufp->chgBit(oldp+3278,((1U & (~ (IData)(vlSelf->DotControl__DOT___25598___DOT___1_)))));
        bufp->chgBit(oldp+3279,((1U & (~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)))));
        bufp->chgBit(oldp+3280,((1U & (~ (IData)(vlSelf->DotControl__DOT___25600___DOT___1_)))));
        bufp->chgBit(oldp+3281,((1U & (~ (IData)(vlSelf->DotControl__DOT___25601___DOT___1_)))));
        bufp->chgBit(oldp+3282,((1U & (~ (IData)(vlSelf->DotControl__DOT___25602___DOT___1_)))));
        bufp->chgBit(oldp+3283,((1U & (~ (IData)(vlSelf->DotControl__DOT___25604___DOT___1_)))));
        bufp->chgBit(oldp+3284,((((IData)(vlSelf->DotControl__DOT___03757_) 
                                  & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                 | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_))));
        bufp->chgBit(oldp+3285,((1U & (~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                           | (IData)(vlSelf->DotControl__DOT___03758_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03762_))))));
        bufp->chgBit(oldp+3286,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                          | ((~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                                  | (IData)(vlSelf->DotControl__DOT___03758_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                             | ((((IData)(vlSelf->DotControl__DOT___03757_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03762_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___25558___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03759_))))))));
        bufp->chgBit(oldp+3287,((1U & (~ (IData)(vlSelf->DotControl__DOT___25609___DOT___1_)))));
        bufp->chgBit(oldp+3288,(vlSelf->DotControl__DOT___03873_));
        bufp->chgBit(oldp+3289,((1U & (~ (IData)(vlSelf->DotControl__DOT___25611___DOT___3_)))));
        bufp->chgBit(oldp+3290,((1U & (~ (IData)(vlSelf->DotControl__DOT___03876_)))));
        bufp->chgBit(oldp+3291,(vlSelf->DotControl__DOT___03876_));
        bufp->chgBit(oldp+3292,((1U & (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_)))));
        bufp->chgBit(oldp+3293,(vlSelf->DotControl__DOT___03878_));
        bufp->chgBit(oldp+3294,((1U & (~ (IData)(vlSelf->DotControl__DOT___25616___DOT___2_)))));
        bufp->chgBit(oldp+3295,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25616___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03878_))))));
        bufp->chgBit(oldp+3296,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25616___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25600___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03878_)))))));
        bufp->chgBit(oldp+3297,((1U & (~ (IData)(vlSelf->DotControl__DOT___25619___DOT___1_)))));
        bufp->chgBit(oldp+3298,(vlSelf->DotControl__DOT___03883_));
        bufp->chgBit(oldp+3299,((1U & (~ (IData)(vlSelf->DotControl__DOT___25621___DOT___1_)))));
        bufp->chgBit(oldp+3300,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25598___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25621___DOT___1_)))))));
        bufp->chgBit(oldp+3301,((1U & (~ (IData)(vlSelf->DotControl__DOT___25623___DOT___1_)))));
        bufp->chgBit(oldp+3302,((1U & (~ (IData)(vlSelf->DotControl__DOT___25628___DOT___1_)))));
        bufp->chgBit(oldp+3303,((1U & (~ (IData)(vlSelf->DotControl__DOT___25655___DOT___1_)))));
        bufp->chgBit(oldp+3304,((1U & (~ (IData)(vlSelf->DotControl__DOT___25630___DOT___1_)))));
        bufp->chgBit(oldp+3305,((1U & (~ (IData)(vlSelf->DotControl__DOT___03894_)))));
        bufp->chgBit(oldp+3306,(vlSelf->DotControl__DOT___03894_));
        bufp->chgBit(oldp+3307,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03736_) 
                                          | (IData)(vlSelf->DotControl__DOT___03740_))))));
        bufp->chgBit(oldp+3308,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                          | (IData)(vlSelf->DotControl__DOT___03739_))))));
        bufp->chgBit(oldp+3309,((1U & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_)))));
        bufp->chgBit(oldp+3310,((1U & (~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)))));
        bufp->chgBit(oldp+3311,(vlSelf->DotControl__DOT___03900_));
        bufp->chgBit(oldp+3312,((1U & (~ (IData)(vlSelf->DotControl__DOT___25639___DOT___2_)))));
        bufp->chgBit(oldp+3313,((1U & (~ (IData)(vlSelf->DotControl__DOT___25640___DOT___1_)))));
        bufp->chgBit(oldp+3314,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25640___DOT___1_)))))));
        bufp->chgBit(oldp+3315,(vlSelf->DotControl__DOT___03904_));
        bufp->chgBit(oldp+3316,(((IData)(vlSelf->DotControl__DOT___03894_) 
                                 & (IData)(vlSelf->DotControl__DOT___03904_))));
        bufp->chgBit(oldp+3317,((1U & (~ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_)))));
        bufp->chgBit(oldp+3318,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___25630___DOT___1_))))));
        bufp->chgBit(oldp+3319,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25630___DOT___1_))))));
        bufp->chgBit(oldp+3320,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25630___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25644___DOT___1_))))));
        bufp->chgBit(oldp+3321,((1U & (~ (IData)(vlSelf->DotControl__DOT___25648___DOT___1_)))));
        bufp->chgBit(oldp+3322,((1U & (~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_)))));
        bufp->chgBit(oldp+3323,((1U & (~ (IData)(vlSelf->DotControl__DOT___25650___DOT___1_)))));
        bufp->chgBit(oldp+3324,(vlSelf->DotControl__DOT___03913_));
        bufp->chgBit(oldp+3325,(vlSelf->DotControl__DOT___03914_));
        bufp->chgBit(oldp+3326,((1U & (~ (IData)(vlSelf->DotControl__DOT___03914_)))));
        bufp->chgBit(oldp+3327,((1U & (~ (IData)(vlSelf->DotControl__DOT___25654___DOT___1_)))));
        bufp->chgBit(oldp+3328,((1U & (~ (IData)(vlSelf->DotControl__DOT___03918_)))));
        bufp->chgBit(oldp+3329,(vlSelf->DotControl__DOT___03918_));
        bufp->chgBit(oldp+3330,(vlSelf->DotControl__DOT___03919_));
        bufp->chgBit(oldp+3331,((1U & (~ (IData)(vlSelf->DotControl__DOT___25658___DOT___1_)))));
        bufp->chgBit(oldp+3332,((1U & (~ (IData)(vlSelf->DotControl__DOT___25659___DOT___1_)))));
        bufp->chgBit(oldp+3333,((1U & (~ (IData)(vlSelf->DotControl__DOT___25660___DOT___1_)))));
        bufp->chgBit(oldp+3334,(vlSelf->DotControl__DOT___03923_));
        bufp->chgBit(oldp+3335,((1U & (~ (IData)(vlSelf->DotControl__DOT___25662___DOT___1_)))));
        bufp->chgBit(oldp+3336,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03755_) 
                                          | (IData)(vlSelf->DotControl__DOT___03758_))))));
        bufp->chgBit(oldp+3337,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03761_))) 
                                          | (IData)(vlSelf->DotControl__DOT___03757_))))));
        bufp->chgBit(oldp+3338,((1U & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_)))));
        bufp->chgBit(oldp+3339,((1U & (~ (IData)(vlSelf->DotControl__DOT___25667___DOT___1_)))));
        bufp->chgBit(oldp+3340,(vlSelf->DotControl__DOT___03930_));
        bufp->chgBit(oldp+3341,((1U & (~ (IData)(vlSelf->DotControl__DOT___25669___DOT___2_)))));
        bufp->chgBit(oldp+3342,((1U & (~ (IData)(vlSelf->DotControl__DOT___25670___DOT___1_)))));
        bufp->chgBit(oldp+3343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25669___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25670___DOT___1_))))));
        bufp->chgBit(oldp+3344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25669___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25670___DOT___1_))))));
        bufp->chgBit(oldp+3345,(((IData)(vlSelf->DotControl__DOT___25669___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25670___DOT___1_))));
        bufp->chgBit(oldp+3346,((1U & (~ (IData)(vlSelf->DotControl__DOT___25674___DOT___1_)))));
        bufp->chgBit(oldp+3347,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25674___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03923_))))));
        bufp->chgBit(oldp+3348,((1U & (~ (IData)(vlSelf->DotControl__DOT___25676___DOT___1_)))));
        bufp->chgBit(oldp+3349,((1U & (~ (IData)(vlSelf->DotControl__DOT___25677___DOT___1_)))));
        bufp->chgBit(oldp+3350,((1U & (~ (IData)(vlSelf->DotControl__DOT___25678___DOT___1_)))));
        bufp->chgBit(oldp+3351,((1U & (~ (IData)(vlSelf->DotControl__DOT___25679___DOT___1_)))));
        bufp->chgBit(oldp+3352,((1U & (~ (IData)(vlSelf->DotControl__DOT___25680___DOT___1_)))));
        bufp->chgBit(oldp+3353,((1U & (~ (IData)(vlSelf->DotControl__DOT___25681___DOT___1_)))));
        bufp->chgBit(oldp+3354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25676___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25681___DOT___1_))))));
        bufp->chgBit(oldp+3355,(vlSelf->DotControl__DOT___03945_));
        bufp->chgBit(oldp+3356,((1U & (~ (IData)(vlSelf->DotControl__DOT___25684___DOT___1_)))));
        bufp->chgBit(oldp+3357,((1U & (~ (IData)(vlSelf->DotControl__DOT___25685___DOT___1_)))));
        bufp->chgBit(oldp+3358,((1U & (~ (IData)(vlSelf->DotControl__DOT___25686___DOT___1_)))));
        bufp->chgBit(oldp+3359,((1U & (~ (IData)(vlSelf->DotControl__DOT___25687___DOT___1_)))));
        bufp->chgBit(oldp+3360,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25659___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25687___DOT___1_)))))));
        bufp->chgBit(oldp+3361,(vlSelf->DotControl__DOT___03951_));
        bufp->chgBit(oldp+3362,(vlSelf->DotControl__DOT___03952_));
        bufp->chgBit(oldp+3363,((1U & (~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)))));
        bufp->chgBit(oldp+3364,((1U & (~ (IData)(vlSelf->DotControl__DOT___25695___DOT___1_)))));
        bufp->chgBit(oldp+3365,((1U & (~ (IData)(vlSelf->DotControl__DOT___25696___DOT___2_)))));
        bufp->chgBit(oldp+3366,((1U & (~ (IData)(vlSelf->DotControl__DOT___25697___DOT___1_)))));
        bufp->chgBit(oldp+3367,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25481___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25509___DOT___2_)) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___03735_) 
                                                   & (IData)(vlSelf->DotControl__DOT___03742_)))))))));
        bufp->chgBit(oldp+3368,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___03736_) 
                                               & (IData)(vlSelf->DotControl__DOT___03742_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03743_))) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___03744_) 
                                                 & (IData)(vlSelf->DotControl__DOT___25479___DOT___2_))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25580___DOT___1_))))))));
        bufp->chgBit(oldp+3369,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25541___DOT___1_)))))));
        bufp->chgBit(oldp+3370,((1U & (~ (IData)(vlSelf->DotControl__DOT___25702___DOT___3_)))));
        bufp->chgBit(oldp+3371,((1U & (~ (IData)(vlSelf->DotControl__DOT___25703___DOT___1_)))));
        bufp->chgBit(oldp+3372,(vlSelf->DotControl__DOT___03965_));
        bufp->chgBit(oldp+3373,((1U & (~ (IData)(vlSelf->DotControl__DOT___03965_)))));
        bufp->chgBit(oldp+3374,((1U & (~ (IData)(vlSelf->DotControl__DOT___25706___DOT___1_)))));
        bufp->chgBit(oldp+3375,((1U & (~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)))));
        bufp->chgBit(oldp+3376,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_))))))));
        bufp->chgBit(oldp+3377,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___25710___DOT___1_))))));
        bufp->chgBit(oldp+3378,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25710___DOT___1_))))));
        bufp->chgBit(oldp+3379,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25707___DOT___2_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25636___DOT___1_))))))))));
        bufp->chgBit(oldp+3380,((1U & (~ (IData)(vlSelf->DotControl__DOT___25712___DOT___1_)))));
        bufp->chgBit(oldp+3381,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25712___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___25696___DOT___2_))))));
        bufp->chgBit(oldp+3382,(vlSelf->DotControl__DOT___03975_));
        bufp->chgBit(oldp+3383,((1U & (~ (IData)(vlSelf->DotControl__DOT___25715___DOT___1_)))));
        bufp->chgBit(oldp+3384,((1U & (~ (IData)(vlSelf->DotControl__DOT___25716___DOT___1_)))));
        bufp->chgBit(oldp+3385,((1U & (~ (IData)(vlSelf->DotControl__DOT___25717___DOT___1_)))));
        bufp->chgBit(oldp+3386,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25716___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25717___DOT___1_)))))));
        bufp->chgBit(oldp+3387,(vlSelf->DotControl__DOT___03980_));
        bufp->chgBit(oldp+3388,(vlSelf->DotControl__DOT___03981_));
        bufp->chgBit(oldp+3389,((1U & (~ ((IData)(vlSelf->DotControl__DOT___03980_) 
                                          | (IData)(vlSelf->DotControl__DOT___25720___DOT___1_))))));
        bufp->chgBit(oldp+3390,(vlSelf->DotControl__DOT___03983_));
        bufp->chgBit(oldp+3391,(vlSelf->DotControl__DOT___03984_));
        bufp->chgBit(oldp+3392,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25695___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03984_))))));
        bufp->chgBit(oldp+3393,((1U & (~ (IData)(vlSelf->DotControl__DOT___25725___DOT___1_)))));
        bufp->chgBit(oldp+3394,((1U & (~ (IData)(vlSelf->DotControl__DOT___25726___DOT___1_)))));
        bufp->chgBit(oldp+3395,((1U & (~ (IData)(vlSelf->DotControl__DOT___25727___DOT___1_)))));
        bufp->chgBit(oldp+3396,((1U & (~ (IData)(vlSelf->DotControl__DOT___25728___DOT___1_)))));
        bufp->chgBit(oldp+3397,((1U & (~ (IData)(vlSelf->DotControl__DOT___25729___DOT___2_)))));
        bufp->chgBit(oldp+3398,((1U & (~ (IData)(vlSelf->DotControl__DOT___25730___DOT___1_)))));
        bufp->chgBit(oldp+3399,((1U & (~ (IData)(vlSelf->DotControl__DOT___25761___DOT___1_)))));
        bufp->chgBit(oldp+3400,((1U & (~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)))));
        bufp->chgBit(oldp+3401,((1U & (~ (IData)(vlSelf->DotControl__DOT___25733___DOT___1_)))));
        bufp->chgBit(oldp+3402,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___03754_) 
                                               | (IData)(vlSelf->DotControl__DOT___03759_)) 
                                              | (IData)(vlSelf->DotControl__DOT___03762_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25519___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25555___DOT___1_))))))));
        bufp->chgBit(oldp+3403,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_))))))));
        bufp->chgBit(oldp+3404,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___03757_) 
                                             & (IData)(vlSelf->DotControl__DOT___03760_)))))));
        bufp->chgBit(oldp+3405,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___03758_) 
                                             | (IData)(vlSelf->DotControl__DOT___03759_)))))));
        bufp->chgBit(oldp+3406,((1U & (~ (IData)(vlSelf->DotControl__DOT___25739___DOT___2_)))));
        bufp->chgBit(oldp+3407,((1U & (~ (IData)(vlSelf->DotControl__DOT___25740___DOT___1_)))));
        bufp->chgBit(oldp+3408,(vlSelf->DotControl__DOT___04002_));
        bufp->chgBit(oldp+3409,((1U & (~ (IData)(vlSelf->DotControl__DOT___04002_)))));
        bufp->chgBit(oldp+3410,((1U & (~ (IData)(vlSelf->DotControl__DOT___25743___DOT___1_)))));
        bufp->chgBit(oldp+3411,((1U & (~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)))));
        bufp->chgBit(oldp+3412,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25667___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_))))))));
        bufp->chgBit(oldp+3413,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___25747___DOT___1_))))));
        bufp->chgBit(oldp+3414,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25747___DOT___1_))))));
        bufp->chgBit(oldp+3415,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___2_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25667___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25666___DOT___1_))))))))));
        bufp->chgBit(oldp+3416,((1U & (~ (IData)(vlSelf->DotControl__DOT___25749___DOT___1_)))));
        bufp->chgBit(oldp+3417,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25732___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25749___DOT___1_))))));
        bufp->chgBit(oldp+3418,(vlSelf->DotControl__DOT___04012_));
        bufp->chgBit(oldp+3419,((1U & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))));
        bufp->chgBit(oldp+3420,((1U & (~ (IData)(vlSelf->DotControl__DOT___25753___DOT___1_)))));
        bufp->chgBit(oldp+3421,((1U & (~ (IData)(vlSelf->DotControl__DOT___25754___DOT___1_)))));
        bufp->chgBit(oldp+3422,((1U & (~ (IData)(vlSelf->DotControl__DOT___25755___DOT___1_)))));
        bufp->chgBit(oldp+3423,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25754___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25755___DOT___1_))))));
        bufp->chgBit(oldp+3424,(vlSelf->DotControl__DOT___04018_));
        bufp->chgBit(oldp+3425,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25753___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04018_))))));
        bufp->chgBit(oldp+3426,((1U & (~ (IData)(vlSelf->DotControl__DOT___25759___DOT___1_)))));
        bufp->chgBit(oldp+3427,((1U & (~ (IData)(vlSelf->DotControl__DOT___25760___DOT___1_)))));
        bufp->chgBit(oldp+3428,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25760___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25761___DOT___1_))))));
        bufp->chgBit(oldp+3429,((1U & (~ (IData)(vlSelf->DotControl__DOT___25762___DOT___1_)))));
        bufp->chgBit(oldp+3430,((1U & (~ (IData)(vlSelf->DotControl__DOT___25763___DOT___1_)))));
        bufp->chgBit(oldp+3431,((1U & (~ (IData)(vlSelf->DotControl__DOT___25764___DOT___1_)))));
        bufp->chgBit(oldp+3432,((1U & (~ (IData)(vlSelf->DotControl__DOT___25765___DOT___1_)))));
        bufp->chgBit(oldp+3433,((1U & (~ (IData)(vlSelf->DotControl__DOT___25766___DOT___1_)))));
        bufp->chgBit(oldp+3434,(vlSelf->DotControl__DOT___04028_));
        bufp->chgBit(oldp+3435,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25730___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04028_))))));
        bufp->chgBit(oldp+3436,((1U & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_)))));
        bufp->chgBit(oldp+3437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25694___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25769___DOT___1_))))));
        bufp->chgBit(oldp+3438,((1U & (~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)))));
        bufp->chgBit(oldp+3439,((1U & (~ (IData)(vlSelf->DotControl__DOT___25775___DOT___1_)))));
        bufp->chgBit(oldp+3440,((1U & (~ (IData)(vlSelf->DotControl__DOT___25776___DOT___1_)))));
        bufp->chgBit(oldp+3441,((1U & (~ (IData)(vlSelf->DotControl__DOT___25777___DOT___1_)))));
        bufp->chgBit(oldp+3442,(vlSelf->DotControl__DOT___04038_));
        bufp->chgBit(oldp+3443,(vlSelf->DotControl__DOT___04039_));
        bufp->chgBit(oldp+3444,((1U & (~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)))));
        bufp->chgBit(oldp+3445,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03744_))))));
        bufp->chgBit(oldp+3446,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04039_))));
        bufp->chgBit(oldp+3447,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03743_))))));
        bufp->chgBit(oldp+3448,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___03743_))))))));
        bufp->chgBit(oldp+3449,((1U & (~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)))));
        bufp->chgBit(oldp+3450,((1U & (~ (IData)(vlSelf->DotControl__DOT___25786___DOT___1_)))));
        bufp->chgBit(oldp+3451,((1U & (~ (IData)(vlSelf->DotControl__DOT___25787___DOT___2_)))));
        bufp->chgBit(oldp+3452,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25786___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25787___DOT___2_))))));
        bufp->chgBit(oldp+3453,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25787___DOT___2_) 
                                          & ((IData)(vlSelf->DotControl__DOT___03734_) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___25780___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03743_))))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04039_)))))))));
        bufp->chgBit(oldp+3454,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25786___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25787___DOT___2_))))));
        bufp->chgBit(oldp+3455,(vlSelf->DotControl__DOT___04051_));
        bufp->chgBit(oldp+3456,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25777___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04051_))))));
        bufp->chgBit(oldp+3457,((1U & (~ (IData)(vlSelf->DotControl__DOT___25793___DOT___1_)))));
        bufp->chgBit(oldp+3458,((1U & (~ (IData)(vlSelf->DotControl__DOT___25794___DOT___1_)))));
        bufp->chgBit(oldp+3459,((1U & (~ (IData)(vlSelf->DotControl__DOT___25795___DOT___1_)))));
        bufp->chgBit(oldp+3460,((1U & (~ (IData)(vlSelf->DotControl__DOT___25796___DOT___1_)))));
        bufp->chgBit(oldp+3461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25795___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25796___DOT___1_))))));
        bufp->chgBit(oldp+3462,(vlSelf->DotControl__DOT___04058_));
        bufp->chgBit(oldp+3463,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25794___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04058_))))));
        bufp->chgBit(oldp+3464,((1U & (~ (IData)(vlSelf->DotControl__DOT___04061_)))));
        bufp->chgBit(oldp+3465,(vlSelf->DotControl__DOT___04061_));
        bufp->chgBit(oldp+3466,((1U & (~ (IData)(vlSelf->DotControl__DOT___25802___DOT___1_)))));
        bufp->chgBit(oldp+3467,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25776___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25802___DOT___1_)))))));
        bufp->chgBit(oldp+3468,((1U & (~ (IData)(vlSelf->DotControl__DOT___25804___DOT___1_)))));
        bufp->chgBit(oldp+3469,((1U & (~ (IData)(vlSelf->DotControl__DOT___25805___DOT___1_)))));
        bufp->chgBit(oldp+3470,((1U & (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_)))));
        bufp->chgBit(oldp+3471,((1U & (~ (IData)(vlSelf->DotControl__DOT___25807___DOT___1_)))));
        bufp->chgBit(oldp+3472,(vlSelf->DotControl__DOT___04068_));
        bufp->chgBit(oldp+3473,((1U & (~ (IData)(vlSelf->DotControl__DOT___25809___DOT___1_)))));
        bufp->chgBit(oldp+3474,(vlSelf->DotControl__DOT___04070_));
        bufp->chgBit(oldp+3475,((1U & (~ (IData)(vlSelf->DotControl__DOT___25811___DOT___1_)))));
        bufp->chgBit(oldp+3476,((1U & (~ (IData)(vlSelf->DotControl__DOT___25812___DOT___1_)))));
        bufp->chgBit(oldp+3477,((1U & (~ (IData)(vlSelf->DotControl__DOT___25813___DOT___2_)))));
        bufp->chgBit(oldp+3478,((1U & (~ (IData)(vlSelf->DotControl__DOT___25814___DOT___1_)))));
        bufp->chgBit(oldp+3479,(vlSelf->DotControl__DOT___04075_));
        bufp->chgBit(oldp+3480,((1U & (~ (IData)(vlSelf->DotControl__DOT___04075_)))));
        bufp->chgBit(oldp+3481,((1U & (~ (IData)(vlSelf->DotControl__DOT___25817___DOT___1_)))));
        bufp->chgBit(oldp+3482,((1U & (~ (IData)(vlSelf->DotControl__DOT___25818___DOT___2_)))));
        bufp->chgBit(oldp+3483,((1U & (~ (IData)(vlSelf->DotControl__DOT___25819___DOT___2_)))));
        bufp->chgBit(oldp+3484,((1U & (~ (IData)(vlSelf->DotControl__DOT___25820___DOT___1_)))));
        bufp->chgBit(oldp+3485,(vlSelf->DotControl__DOT___04081_));
        bufp->chgBit(oldp+3486,(vlSelf->DotControl__DOT___04082_));
        bufp->chgBit(oldp+3487,((1U & (~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)))));
        bufp->chgBit(oldp+3488,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03762_))))));
        bufp->chgBit(oldp+3489,(((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04082_))));
        bufp->chgBit(oldp+3490,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03761_))))));
        bufp->chgBit(oldp+3491,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___03761_))))))));
        bufp->chgBit(oldp+3492,((1U & (~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)))));
        bufp->chgBit(oldp+3493,((1U & (~ (IData)(vlSelf->DotControl__DOT___25829___DOT___1_)))));
        bufp->chgBit(oldp+3494,((1U & (~ (IData)(vlSelf->DotControl__DOT___25830___DOT___2_)))));
        bufp->chgBit(oldp+3495,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25829___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25830___DOT___2_))))));
        bufp->chgBit(oldp+3496,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25830___DOT___2_) 
                                          & ((IData)(vlSelf->DotControl__DOT___03753_) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                  | (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___25823___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03761_))))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04082_)))))))));
        bufp->chgBit(oldp+3497,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25829___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25830___DOT___2_))))));
        bufp->chgBit(oldp+3498,(vlSelf->DotControl__DOT___04094_));
        bufp->chgBit(oldp+3499,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25820___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04094_))))));
        bufp->chgBit(oldp+3500,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25820___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04094_))))));
        bufp->chgBit(oldp+3501,((1U ^ ((IData)(vlSelf->DotControl__DOT___25820___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04094_)))));
        bufp->chgBit(oldp+3502,((1U & (~ (IData)(vlSelf->DotControl__DOT___25843___DOT___1_)))));
        bufp->chgBit(oldp+3503,((1U & (~ (IData)(vlSelf->DotControl__DOT___25839___DOT___1_)))));
        bufp->chgBit(oldp+3504,((1U & (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)))));
        bufp->chgBit(oldp+3505,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25839___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)))))));
        bufp->chgBit(oldp+3506,(vlSelf->DotControl__DOT___04102_));
        bufp->chgBit(oldp+3507,(((IData)(vlSelf->DotControl__DOT___25843___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04102_))));
        bufp->chgBit(oldp+3508,((1U & (~ (IData)(vlSelf->DotControl__DOT___04105_)))));
        bufp->chgBit(oldp+3509,(vlSelf->DotControl__DOT___04105_));
        bufp->chgBit(oldp+3510,((1U & (~ (IData)(vlSelf->DotControl__DOT___25846___DOT___1_)))));
        bufp->chgBit(oldp+3511,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25819___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25846___DOT___1_)))))));
        bufp->chgBit(oldp+3512,(vlSelf->DotControl__DOT___04108_));
        bufp->chgBit(oldp+3513,((1U & (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)))));
        bufp->chgBit(oldp+3514,((1U & (~ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_)))));
        bufp->chgBit(oldp+3515,((1U & (~ (IData)(vlSelf->DotControl__DOT___25851___DOT___2_)))));
        bufp->chgBit(oldp+3516,(((~ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25852___DOT___1_))));
        bufp->chgBit(oldp+3517,((1U & (~ (IData)(vlSelf->DotControl__DOT___25853___DOT___1_)))));
        bufp->chgBit(oldp+3518,((1U & (~ (IData)(vlSelf->DotControl__DOT___25854___DOT___1_)))));
        bufp->chgBit(oldp+3519,((1U & (~ (IData)(vlSelf->DotControl__DOT___25855___DOT___1_)))));
        bufp->chgBit(oldp+3520,(vlSelf->DotControl__DOT___04116_));
        bufp->chgBit(oldp+3521,((1U & (~ (IData)(vlSelf->DotControl__DOT___25857___DOT___1_)))));
        bufp->chgBit(oldp+3522,((1U & (~ (IData)(vlSelf->DotControl__DOT___25858___DOT___1_)))));
        bufp->chgBit(oldp+3523,((1U & (~ (IData)(vlSelf->DotControl__DOT___25859___DOT___2_)))));
        bufp->chgBit(oldp+3524,(vlSelf->DotControl__DOT___04120_));
        bufp->chgBit(oldp+3525,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25817___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04120_))))));
        bufp->chgBit(oldp+3526,(vlSelf->DotControl__DOT___04122_));
        bufp->chgBit(oldp+3527,(vlSelf->DotControl__DOT___04123_));
        bufp->chgBit(oldp+3528,((1U & (~ (IData)(vlSelf->DotControl__DOT___04127_)))));
        bufp->chgBit(oldp+3529,(vlSelf->DotControl__DOT___04127_));
        bufp->chgBit(oldp+3530,((1U & (~ (IData)(vlSelf->DotControl__DOT___25869___DOT___1_)))));
        bufp->chgBit(oldp+3531,((1U & (~ (IData)(vlSelf->DotControl__DOT___25870___DOT___1_)))));
        bufp->chgBit(oldp+3532,((1U & (~ (IData)(vlSelf->DotControl__DOT___25871___DOT___2_)))));
        bufp->chgBit(oldp+3533,((1U & (~ (IData)(vlSelf->DotControl__DOT___25872___DOT___2_)))));
        bufp->chgBit(oldp+3534,(vlSelf->DotControl__DOT___04132_));
        bufp->chgBit(oldp+3535,((1U & (~ (IData)(vlSelf->DotControl__DOT___25874___DOT___1_)))));
        bufp->chgBit(oldp+3536,((1U & (~ (IData)(vlSelf->DotControl__DOT___25875___DOT___1_)))));
        bufp->chgBit(oldp+3537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25874___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25875___DOT___1_))))));
        bufp->chgBit(oldp+3538,((1U & (~ (IData)(vlSelf->DotControl__DOT___25877___DOT___1_)))));
        bufp->chgBit(oldp+3539,((1U & (~ (IData)(vlSelf->DotControl__DOT___25878___DOT___1_)))));
        bufp->chgBit(oldp+3540,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25871___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25878___DOT___1_)))))));
        bufp->chgBit(oldp+3541,(vlSelf->DotControl__DOT___04139_));
        bufp->chgBit(oldp+3542,((1U & (~ (IData)(vlSelf->DotControl__DOT___25881___DOT___1_)))));
        bufp->chgBit(oldp+3543,((1U & (~ (IData)(vlSelf->DotControl__DOT___25882___DOT___2_)))));
        bufp->chgBit(oldp+3544,((1U & (~ (IData)(vlSelf->DotControl__DOT___25883___DOT___1_)))));
        bufp->chgBit(oldp+3545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25882___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25883___DOT___1_))))));
        bufp->chgBit(oldp+3546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25882___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25883___DOT___1_))))));
        bufp->chgBit(oldp+3547,(((IData)(vlSelf->DotControl__DOT___25882___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25883___DOT___1_))));
        bufp->chgBit(oldp+3548,((1U & (~ (IData)(vlSelf->DotControl__DOT___25887___DOT___1_)))));
        bufp->chgBit(oldp+3549,((1U & (~ (IData)(vlSelf->DotControl__DOT___04148_)))));
        bufp->chgBit(oldp+3550,(vlSelf->DotControl__DOT___04148_));
        bufp->chgBit(oldp+3551,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25870___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04148_))))));
        bufp->chgBit(oldp+3552,((1U & (~ (IData)(vlSelf->DotControl__DOT___25891___DOT___1_)))));
        bufp->chgBit(oldp+3553,(vlSelf->DotControl__DOT___04151_));
        bufp->chgBit(oldp+3554,((1U & (~ (IData)(vlSelf->DotControl__DOT___04151_)))));
        bufp->chgBit(oldp+3555,((1U & (~ (IData)(vlSelf->DotControl__DOT___25894___DOT___1_)))));
        bufp->chgBit(oldp+3556,((1U & (~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)))));
        bufp->chgBit(oldp+3557,(vlSelf->DotControl__DOT___04155_));
        bufp->chgBit(oldp+3558,((1U & (~ (IData)(vlSelf->DotControl__DOT___04155_)))));
        bufp->chgBit(oldp+3559,((1U & (~ (IData)(vlSelf->DotControl__DOT___25898___DOT___1_)))));
        bufp->chgBit(oldp+3560,((1U & (~ (IData)(vlSelf->DotControl__DOT___25899___DOT___1_)))));
        bufp->chgBit(oldp+3561,((1U & (~ (IData)(vlSelf->DotControl__DOT___25900___DOT___1_)))));
        bufp->chgBit(oldp+3562,(vlSelf->DotControl__DOT___04160_));
        bufp->chgBit(oldp+3563,(vlSelf->DotControl__DOT___04161_));
        bufp->chgBit(oldp+3564,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25869___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04161_))))));
        bufp->chgBit(oldp+3565,((1U & (~ (IData)(vlSelf->DotControl__DOT___25904___DOT___1_)))));
        bufp->chgBit(oldp+3566,((1U & (~ (IData)(vlSelf->DotControl__DOT___25905___DOT___1_)))));
        bufp->chgBit(oldp+3567,((1U & (~ (IData)(vlSelf->DotControl__DOT___25906___DOT___1_)))));
        bufp->chgBit(oldp+3568,(vlSelf->DotControl__DOT___04166_));
        bufp->chgBit(oldp+3569,(vlSelf->DotControl__DOT___04167_));
        bufp->chgBit(oldp+3570,((1U & (~ (IData)(vlSelf->DotControl__DOT___04167_)))));
        bufp->chgBit(oldp+3571,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25813___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04166_))))));
        bufp->chgBit(oldp+3572,(vlSelf->DotControl__DOT___04170_));
        bufp->chgBit(oldp+3573,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04075_) 
                                          & (IData)(vlSelf->DotControl__DOT___04170_))))));
        bufp->chgBit(oldp+3574,((1U & (~ (IData)(vlSelf->DotControl__DOT___25913___DOT___1_)))));
        bufp->chgBit(oldp+3575,((1U & (~ (IData)(vlSelf->DotControl__DOT___25914___DOT___2_)))));
        bufp->chgBit(oldp+3576,((1U & (~ (IData)(vlSelf->DotControl__DOT___25915___DOT___1_)))));
        bufp->chgBit(oldp+3577,((1U & (~ (IData)(vlSelf->DotControl__DOT___25916___DOT___2_)))));
        bufp->chgBit(oldp+3578,((1U & (~ (IData)(vlSelf->DotControl__DOT___25917___DOT___2_)))));
        bufp->chgBit(oldp+3579,(vlSelf->DotControl__DOT___04177_));
        bufp->chgBit(oldp+3580,((1U & (~ (IData)(vlSelf->DotControl__DOT___25919___DOT___1_)))));
        bufp->chgBit(oldp+3581,((1U & (~ (IData)(vlSelf->DotControl__DOT___25920___DOT___1_)))));
        bufp->chgBit(oldp+3582,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25919___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25920___DOT___1_))))));
        bufp->chgBit(oldp+3583,((1U & (~ (IData)(vlSelf->DotControl__DOT___25922___DOT___1_)))));
        bufp->chgBit(oldp+3584,((1U & (~ (IData)(vlSelf->DotControl__DOT___25923___DOT___1_)))));
        bufp->chgBit(oldp+3585,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25916___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25923___DOT___1_)))))));
        bufp->chgBit(oldp+3586,(vlSelf->DotControl__DOT___04184_));
        bufp->chgBit(oldp+3587,((1U & (~ (IData)(vlSelf->DotControl__DOT___25926___DOT___1_)))));
        bufp->chgBit(oldp+3588,((1U & (~ (IData)(vlSelf->DotControl__DOT___25927___DOT___2_)))));
        bufp->chgBit(oldp+3589,((1U & (~ (IData)(vlSelf->DotControl__DOT___25928___DOT___1_)))));
        bufp->chgBit(oldp+3590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25927___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25928___DOT___1_))))));
        bufp->chgBit(oldp+3591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25927___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25928___DOT___1_))))));
        bufp->chgBit(oldp+3592,(((IData)(vlSelf->DotControl__DOT___25927___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25928___DOT___1_))));
        bufp->chgBit(oldp+3593,((1U & (~ (IData)(vlSelf->DotControl__DOT___25932___DOT___1_)))));
        bufp->chgBit(oldp+3594,((1U & (~ (IData)(vlSelf->DotControl__DOT___04193_)))));
        bufp->chgBit(oldp+3595,(vlSelf->DotControl__DOT___04193_));
        bufp->chgBit(oldp+3596,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25915___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04193_))))));
        bufp->chgBit(oldp+3597,((1U & (~ (IData)(vlSelf->DotControl__DOT___25936___DOT___1_)))));
        bufp->chgBit(oldp+3598,((1U & (~ (IData)(vlSelf->DotControl__DOT___25937___DOT___1_)))));
        bufp->chgBit(oldp+3599,((1U & (~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)))));
        bufp->chgBit(oldp+3600,(vlSelf->DotControl__DOT___04198_));
        bufp->chgBit(oldp+3601,((1U & (~ (IData)(vlSelf->DotControl__DOT___04198_)))));
        bufp->chgBit(oldp+3602,((1U & (~ (IData)(vlSelf->DotControl__DOT___25941___DOT___1_)))));
        bufp->chgBit(oldp+3603,((1U & (~ (IData)(vlSelf->DotControl__DOT___25942___DOT___1_)))));
        bufp->chgBit(oldp+3604,((1U & (~ (IData)(vlSelf->DotControl__DOT___25943___DOT___1_)))));
        bufp->chgBit(oldp+3605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25942___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25943___DOT___2_)))));
        bufp->chgBit(oldp+3606,((1U & (~ (IData)(vlSelf->DotControl__DOT___25945___DOT___1_)))));
        bufp->chgBit(oldp+3607,((1U & (~ (IData)(vlSelf->DotControl__DOT___25946___DOT___1_)))));
        bufp->chgBit(oldp+3608,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25914___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25946___DOT___1_)))))));
        bufp->chgBit(oldp+3609,(vlSelf->DotControl__DOT___04207_));
        bufp->chgBit(oldp+3610,(((~ (IData)(vlSelf->DotControl__DOT___25851___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04207_))));
        bufp->chgBit(oldp+3611,(vlSelf->DotControl__DOT___04209_));
        bufp->chgBit(oldp+3612,((1U & (~ (IData)(vlSelf->DotControl__DOT___25951___DOT___1_)))));
        bufp->chgBit(oldp+3613,((1U & (~ (IData)(vlSelf->DotControl__DOT___25952___DOT___1_)))));
        bufp->chgBit(oldp+3614,((1U & (~ (IData)(vlSelf->DotControl__DOT___04213_)))));
        bufp->chgBit(oldp+3615,(vlSelf->DotControl__DOT___04213_));
        bufp->chgBit(oldp+3616,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25857___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25952___DOT___1_)))))));
        bufp->chgBit(oldp+3617,(vlSelf->DotControl__DOT___04215_));
        bufp->chgBit(oldp+3618,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25859___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04215_))))));
        bufp->chgBit(oldp+3619,((1U & (~ (IData)(vlSelf->DotControl__DOT___25958___DOT___1_)))));
        bufp->chgBit(oldp+3620,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25913___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25958___DOT___1_)))))));
        bufp->chgBit(oldp+3621,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25913___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25958___DOT___1_)))))));
        bufp->chgBit(oldp+3622,((1U & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_)))));
        bufp->chgBit(oldp+3623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04127_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25961___DOT___1_))))));
        bufp->chgBit(oldp+3624,((1U & (~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)))));
        bufp->chgBit(oldp+3625,((1U & (~ (IData)(vlSelf->DotControl__DOT___25967___DOT___1_)))));
        bufp->chgBit(oldp+3626,((1U & (~ (IData)(vlSelf->DotControl__DOT___25968___DOT___1_)))));
        bufp->chgBit(oldp+3627,((1U & (~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)))));
        bufp->chgBit(oldp+3628,((1U & (~ (IData)(vlSelf->DotControl__DOT___25970___DOT___1_)))));
        bufp->chgBit(oldp+3629,((1U & (~ (IData)(vlSelf->DotControl__DOT___25971___DOT___1_)))));
        bufp->chgBit(oldp+3630,(vlSelf->DotControl__DOT___04230_));
        bufp->chgBit(oldp+3631,((1U & (~ (IData)(vlSelf->DotControl__DOT___04230_)))));
        bufp->chgBit(oldp+3632,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04132_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___03779_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___03734_))))))));
        bufp->chgBit(oldp+3633,(vlSelf->DotControl__DOT___04233_));
        bufp->chgBit(oldp+3634,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25971___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04233_))))));
        bufp->chgBit(oldp+3635,(vlSelf->DotControl__DOT___04235_));
        bufp->chgBit(oldp+3636,(((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04235_))));
        bufp->chgBit(oldp+3637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04235_)))));
        bufp->chgBit(oldp+3638,((1U ^ ((IData)(vlSelf->DotControl__DOT___25970___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04235_)))));
        bufp->chgBit(oldp+3639,((1U & (~ (IData)(vlSelf->DotControl__DOT___25981___DOT___1_)))));
        bufp->chgBit(oldp+3640,((1U & (~ (IData)(vlSelf->DotControl__DOT___25982___DOT___2_)))));
        bufp->chgBit(oldp+3641,((1U & (~ (IData)(vlSelf->DotControl__DOT___25983___DOT___2_)))));
        bufp->chgBit(oldp+3642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25982___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25983___DOT___2_))))));
        bufp->chgBit(oldp+3643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25982___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25983___DOT___2_))))));
        bufp->chgBit(oldp+3644,(((IData)(vlSelf->DotControl__DOT___25982___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25983___DOT___2_))));
        bufp->chgBit(oldp+3645,((1U & (~ (IData)(vlSelf->DotControl__DOT___25987___DOT___1_)))));
        bufp->chgBit(oldp+3646,((1U & (~ (IData)(vlSelf->DotControl__DOT___25988___DOT___1_)))));
        bufp->chgBit(oldp+3647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25988___DOT___1_))))));
        bufp->chgBit(oldp+3648,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25988___DOT___1_))))));
        bufp->chgBit(oldp+3649,((1U & (~ ((IData)(vlSelf->DotControl__DOT___25969___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25988___DOT___1_))))));
        bufp->chgBit(oldp+3650,((1U & (~ (IData)(vlSelf->DotControl__DOT___25992___DOT___1_)))));
        bufp->chgBit(oldp+3651,((1U & (~ (IData)(vlSelf->DotControl__DOT___25993___DOT___1_)))));
        bufp->chgBit(oldp+3652,((1U & (~ (IData)(vlSelf->DotControl__DOT___04253_)))));
        bufp->chgBit(oldp+3653,(vlSelf->DotControl__DOT___04253_));
        bufp->chgBit(oldp+3654,(vlSelf->DotControl__DOT___04254_));
        bufp->chgBit(oldp+3655,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04155_) 
                                          & (IData)(vlSelf->DotControl__DOT___04254_))))));
        bufp->chgBit(oldp+3656,((1U & (~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)))));
        bufp->chgBit(oldp+3657,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25992___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_))))));
        bufp->chgBit(oldp+3658,((1U & (~ (IData)(vlSelf->DotControl__DOT___26000___DOT___1_)))));
        bufp->chgBit(oldp+3659,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26000___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___25898___DOT___1_))))));
        bufp->chgBit(oldp+3660,(vlSelf->DotControl__DOT___04260_));
        bufp->chgBit(oldp+3661,((1U & (~ (IData)(vlSelf->DotControl__DOT___04262_)))));
        bufp->chgBit(oldp+3662,(vlSelf->DotControl__DOT___04262_));
        bufp->chgBit(oldp+3663,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25968___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04262_))))));
        bufp->chgBit(oldp+3664,((1U & (~ (IData)(vlSelf->DotControl__DOT___26006___DOT___1_)))));
        bufp->chgBit(oldp+3665,(vlSelf->DotControl__DOT___04265_));
        bufp->chgBit(oldp+3666,((1U & (~ (IData)(vlSelf->DotControl__DOT___26008___DOT___1_)))));
        bufp->chgBit(oldp+3667,((1U & (~ (IData)(vlSelf->DotControl__DOT___26009___DOT___1_)))));
        bufp->chgBit(oldp+3668,((1U & (~ (IData)(vlSelf->DotControl__DOT___26010___DOT___2_)))));
        bufp->chgBit(oldp+3669,(vlSelf->DotControl__DOT___04269_));
        bufp->chgBit(oldp+3670,(vlSelf->DotControl__DOT___04270_));
        bufp->chgBit(oldp+3671,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04167_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04269_))))));
        bufp->chgBit(oldp+3672,(vlSelf->DotControl__DOT___04272_));
        bufp->chgBit(oldp+3673,((1U & (~ (IData)(vlSelf->DotControl__DOT___26015___DOT___1_)))));
        bufp->chgBit(oldp+3674,((1U & (~ (IData)(vlSelf->DotControl__DOT___26016___DOT___2_)))));
        bufp->chgBit(oldp+3675,((1U & (~ (IData)(vlSelf->DotControl__DOT___26017___DOT___1_)))));
        bufp->chgBit(oldp+3676,((1U & (~ (IData)(vlSelf->DotControl__DOT___26018___DOT___2_)))));
        bufp->chgBit(oldp+3677,((1U & (~ (IData)(vlSelf->DotControl__DOT___26019___DOT___1_)))));
        bufp->chgBit(oldp+3678,((1U & (~ (IData)(vlSelf->DotControl__DOT___26020___DOT___1_)))));
        bufp->chgBit(oldp+3679,(vlSelf->DotControl__DOT___04279_));
        bufp->chgBit(oldp+3680,((1U & (~ (IData)(vlSelf->DotControl__DOT___04279_)))));
        bufp->chgBit(oldp+3681,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04177_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___03790_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___03753_))))))));
        bufp->chgBit(oldp+3682,(vlSelf->DotControl__DOT___04282_));
        bufp->chgBit(oldp+3683,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26020___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04282_))))));
        bufp->chgBit(oldp+3684,(vlSelf->DotControl__DOT___04284_));
        bufp->chgBit(oldp+3685,(((~ (IData)(vlSelf->DotControl__DOT___26019___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04284_))));
        bufp->chgBit(oldp+3686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26019___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04284_)))));
        bufp->chgBit(oldp+3687,((1U ^ ((IData)(vlSelf->DotControl__DOT___26019___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04284_)))));
        bufp->chgBit(oldp+3688,((1U & (~ (IData)(vlSelf->DotControl__DOT___04289_)))));
        bufp->chgBit(oldp+3689,(vlSelf->DotControl__DOT___04289_));
        bufp->chgBit(oldp+3690,((1U & (~ (IData)(vlSelf->DotControl__DOT___26032___DOT___2_)))));
        bufp->chgBit(oldp+3691,((1U & (~ (IData)(vlSelf->DotControl__DOT___26033___DOT___2_)))));
        bufp->chgBit(oldp+3692,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26032___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26033___DOT___2_)))))));
        bufp->chgBit(oldp+3693,(vlSelf->DotControl__DOT___04293_));
        bufp->chgBit(oldp+3694,((1U & (~ (IData)(vlSelf->DotControl__DOT___26036___DOT___1_)))));
        bufp->chgBit(oldp+3695,((1U & (~ (IData)(vlSelf->DotControl__DOT___26037___DOT___1_)))));
        bufp->chgBit(oldp+3696,(vlSelf->DotControl__DOT___04296_));
        bufp->chgBit(oldp+3697,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26018___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26037___DOT___1_))))));
        bufp->chgBit(oldp+3698,(vlSelf->DotControl__DOT___04298_));
        bufp->chgBit(oldp+3699,((1U & (~ (IData)(vlSelf->DotControl__DOT___26041___DOT___1_)))));
        bufp->chgBit(oldp+3700,((1U & (~ (IData)(vlSelf->DotControl__DOT___26042___DOT___1_)))));
        bufp->chgBit(oldp+3701,(vlSelf->DotControl__DOT___04301_));
        bufp->chgBit(oldp+3702,((1U & (~ (IData)(vlSelf->DotControl__DOT___04301_)))));
        bufp->chgBit(oldp+3703,((1U & (~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)))));
        bufp->chgBit(oldp+3704,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04198_))))));
        bufp->chgBit(oldp+3705,((1U & (~ (IData)(vlSelf->DotControl__DOT___26047___DOT___1_)))));
        bufp->chgBit(oldp+3706,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26041___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26047___DOT___1_)))))));
        bufp->chgBit(oldp+3707,(vlSelf->DotControl__DOT___04307_));
        bufp->chgBit(oldp+3708,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25941___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04307_))))));
        bufp->chgBit(oldp+3709,((1U & (~ (IData)(vlSelf->DotControl__DOT___04310_)))));
        bufp->chgBit(oldp+3710,(vlSelf->DotControl__DOT___04310_));
        bufp->chgBit(oldp+3711,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04310_) 
                                          & (IData)(vlSelf->DotControl__DOT___04298_))))));
        bufp->chgBit(oldp+3712,(vlSelf->DotControl__DOT___04312_));
        bufp->chgBit(oldp+3713,((1U & (~ (IData)(vlSelf->DotControl__DOT___04312_)))));
        bufp->chgBit(oldp+3714,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26017___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___04312_)))))));
        bufp->chgBit(oldp+3715,((1U & (~ (IData)(vlSelf->DotControl__DOT___26057___DOT___1_)))));
        bufp->chgBit(oldp+3716,(vlSelf->DotControl__DOT___04316_));
        bufp->chgBit(oldp+3717,((1U & (~ (IData)(vlSelf->DotControl__DOT___26059___DOT___1_)))));
        bufp->chgBit(oldp+3718,((1U & (~ (IData)(vlSelf->DotControl__DOT___26060___DOT___1_)))));
        bufp->chgBit(oldp+3719,((1U & (~ (IData)(vlSelf->DotControl__DOT___26061___DOT___2_)))));
        bufp->chgBit(oldp+3720,((1U & (~ (IData)(vlSelf->DotControl__DOT___26062___DOT___1_)))));
        bufp->chgBit(oldp+3721,((1U & (~ (IData)(vlSelf->DotControl__DOT___26063___DOT___1_)))));
        bufp->chgBit(oldp+3722,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26062___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04213_))))));
        bufp->chgBit(oldp+3723,((1U & (~ (IData)(vlSelf->DotControl__DOT___26065___DOT___3_)))));
        bufp->chgBit(oldp+3724,((1U & (~ (IData)(vlSelf->DotControl__DOT___26066___DOT___1_)))));
        bufp->chgBit(oldp+3725,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26015___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26066___DOT___1_)))))));
        bufp->chgBit(oldp+3726,((1U & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_)))));
        bufp->chgBit(oldp+3727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26068___DOT___1_))))));
        bufp->chgBit(oldp+3728,((1U & (~ (IData)(vlSelf->DotControl__DOT___26073___DOT___1_)))));
        bufp->chgBit(oldp+3729,((1U & (~ (IData)(vlSelf->DotControl__DOT___26074___DOT___1_)))));
        bufp->chgBit(oldp+3730,((1U & (~ (IData)(vlSelf->DotControl__DOT___26075___DOT___1_)))));
        bufp->chgBit(oldp+3731,((1U & (~ (IData)(vlSelf->DotControl__DOT___26076___DOT___2_)))));
        bufp->chgBit(oldp+3732,((1U & (~ (IData)(vlSelf->DotControl__DOT___26077___DOT___1_)))));
        bufp->chgBit(oldp+3733,((1U & (~ (IData)(vlSelf->DotControl__DOT___26078___DOT___1_)))));
        bufp->chgBit(oldp+3734,(vlSelf->DotControl__DOT___04336_));
        bufp->chgBit(oldp+3735,((1U & (~ (IData)(vlSelf->DotControl__DOT___26080___DOT___1_)))));
        bufp->chgBit(oldp+3736,((1U & (~ (IData)(vlSelf->DotControl__DOT___26081___DOT___1_)))));
        bufp->chgBit(oldp+3737,((1U & (~ (IData)(vlSelf->DotControl__DOT___26082___DOT___1_)))));
        bufp->chgBit(oldp+3738,((1U & (~ (IData)(vlSelf->DotControl__DOT___26083___DOT___1_)))));
        bufp->chgBit(oldp+3739,(vlSelf->DotControl__DOT___04341_));
        bufp->chgBit(oldp+3740,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26081___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04341_))))));
        bufp->chgBit(oldp+3741,((1U & (~ (IData)(vlSelf->DotControl__DOT___26086___DOT___1_)))));
        bufp->chgBit(oldp+3742,((1U & (~ (IData)(vlSelf->DotControl__DOT___26087___DOT___1_)))));
        bufp->chgBit(oldp+3743,((1U & (~ (IData)(vlSelf->DotControl__DOT___26088___DOT___1_)))));
        bufp->chgBit(oldp+3744,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26076___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26088___DOT___1_)))))));
        bufp->chgBit(oldp+3745,(vlSelf->DotControl__DOT___04347_));
        bufp->chgBit(oldp+3746,((1U & (~ (IData)(vlSelf->DotControl__DOT___26091___DOT___1_)))));
        bufp->chgBit(oldp+3747,((1U & (~ (IData)(vlSelf->DotControl__DOT___26092___DOT___1_)))));
        bufp->chgBit(oldp+3748,((1U & (~ (IData)(vlSelf->DotControl__DOT___26093___DOT___1_)))));
        bufp->chgBit(oldp+3749,((1U & (~ (IData)(vlSelf->DotControl__DOT___04352_)))));
        bufp->chgBit(oldp+3750,(vlSelf->DotControl__DOT___04352_));
        bufp->chgBit(oldp+3751,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26093___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04352_)))))));
        bufp->chgBit(oldp+3752,(vlSelf->DotControl__DOT___04354_));
        bufp->chgBit(oldp+3753,((1U & (~ (IData)(vlSelf->DotControl__DOT___26098___DOT___1_)))));
        bufp->chgBit(oldp+3754,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26092___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26098___DOT___1_)))))));
        bufp->chgBit(oldp+3755,(vlSelf->DotControl__DOT___04357_));
        bufp->chgBit(oldp+3756,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26091___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04357_))))));
        bufp->chgBit(oldp+3757,(vlSelf->DotControl__DOT___04359_));
        bufp->chgBit(oldp+3758,(vlSelf->DotControl__DOT___04360_));
        bufp->chgBit(oldp+3759,((1U & (~ (IData)(vlSelf->DotControl__DOT___26104___DOT___1_)))));
        bufp->chgBit(oldp+3760,((1U & (~ (IData)(vlSelf->DotControl__DOT___04363_)))));
        bufp->chgBit(oldp+3761,(vlSelf->DotControl__DOT___04363_));
        bufp->chgBit(oldp+3762,((1U & (~ (IData)(vlSelf->DotControl__DOT___26107___DOT___2_)))));
        bufp->chgBit(oldp+3763,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26107___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04363_))))));
        bufp->chgBit(oldp+3764,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26107___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26104___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04363_)))))));
        bufp->chgBit(oldp+3765,((1U & (~ (IData)(vlSelf->DotControl__DOT___26110___DOT___1_)))));
        bufp->chgBit(oldp+3766,((1U & (~ (IData)(vlSelf->DotControl__DOT___26111___DOT___1_)))));
        bufp->chgBit(oldp+3767,((1U & (~ (IData)(vlSelf->DotControl__DOT___26112___DOT___1_)))));
        bufp->chgBit(oldp+3768,((1U & (~ (IData)(vlSelf->DotControl__DOT___26113___DOT___1_)))));
        bufp->chgBit(oldp+3769,(vlSelf->DotControl__DOT___04371_));
        bufp->chgBit(oldp+3770,((1U & (~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)))));
        bufp->chgBit(oldp+3771,((1U & (~ (IData)(vlSelf->DotControl__DOT___26116___DOT___2_)))));
        bufp->chgBit(oldp+3772,(((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___04270_) 
                                    & (IData)(vlSelf->DotControl__DOT___04272_)))));
        bufp->chgBit(oldp+3773,(vlSelf->DotControl__DOT___04375_));
        bufp->chgBit(oldp+3774,((1U & (~ (IData)(vlSelf->DotControl__DOT___26119___DOT___1_)))));
        bufp->chgBit(oldp+3775,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04296_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___04310_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26018___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___26037___DOT___1_)))))))));
        bufp->chgBit(oldp+3776,((1U & (~ (IData)(vlSelf->DotControl__DOT___26121___DOT___2_)))));
        bufp->chgBit(oldp+3777,((1U & (~ (IData)(vlSelf->DotControl__DOT___26122___DOT___1_)))));
        bufp->chgBit(oldp+3778,((1U & (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___1_)))));
        bufp->chgBit(oldp+3779,(vlSelf->DotControl__DOT___04381_));
        bufp->chgBit(oldp+3780,((1U & (~ (IData)(vlSelf->DotControl__DOT___26125___DOT___1_)))));
        bufp->chgBit(oldp+3781,((1U & (~ (IData)(vlSelf->DotControl__DOT___26126___DOT___1_)))));
        bufp->chgBit(oldp+3782,((1U & (~ (IData)(vlSelf->DotControl__DOT___26127___DOT___1_)))));
        bufp->chgBit(oldp+3783,((1U & (~ (IData)(vlSelf->DotControl__DOT___26128___DOT___2_)))));
        bufp->chgBit(oldp+3784,(vlSelf->DotControl__DOT___04386_));
        bufp->chgBit(oldp+3785,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26126___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04386_))))));
        bufp->chgBit(oldp+3786,((1U & (~ (IData)(vlSelf->DotControl__DOT___26131___DOT___1_)))));
        bufp->chgBit(oldp+3787,(vlSelf->DotControl__DOT___04389_));
        bufp->chgBit(oldp+3788,((1U & (~ (IData)(vlSelf->DotControl__DOT___04389_)))));
        bufp->chgBit(oldp+3789,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26121___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04389_)))))));
        bufp->chgBit(oldp+3790,(vlSelf->DotControl__DOT___04392_));
        bufp->chgBit(oldp+3791,((1U & (~ (IData)(vlSelf->DotControl__DOT___26136___DOT___1_)))));
        bufp->chgBit(oldp+3792,((1U & (~ (IData)(vlSelf->DotControl__DOT___26137___DOT___2_)))));
        bufp->chgBit(oldp+3793,((1U & (~ (IData)(vlSelf->DotControl__DOT___26138___DOT___1_)))));
        bufp->chgBit(oldp+3794,(vlSelf->DotControl__DOT___04396_));
        bufp->chgBit(oldp+3795,((1U & (~ (IData)(vlSelf->DotControl__DOT___04396_)))));
        bufp->chgBit(oldp+3796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26138___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04396_))))));
        bufp->chgBit(oldp+3797,((1U & (~ (IData)(vlSelf->DotControl__DOT___26142___DOT___1_)))));
        bufp->chgBit(oldp+3798,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26142___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04301_))))));
        bufp->chgBit(oldp+3799,((1U & (~ (IData)(vlSelf->DotControl__DOT___04402_)))));
        bufp->chgBit(oldp+3800,(vlSelf->DotControl__DOT___04402_));
        bufp->chgBit(oldp+3801,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26137___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04402_))))));
        bufp->chgBit(oldp+3802,((1U & (~ (IData)(vlSelf->DotControl__DOT___26147___DOT___1_)))));
        bufp->chgBit(oldp+3803,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26136___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26147___DOT___1_))))));
        bufp->chgBit(oldp+3804,((1U & (~ (IData)(vlSelf->DotControl__DOT___26149___DOT___1_)))));
        bufp->chgBit(oldp+3805,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26149___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04392_))))));
        bufp->chgBit(oldp+3806,((1U & (~ (IData)(vlSelf->DotControl__DOT___26151___DOT___1_)))));
        bufp->chgBit(oldp+3807,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___1_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___04310_) 
                                                 & (IData)(vlSelf->DotControl__DOT___04298_))) 
                                             & (IData)(vlSelf->DotControl__DOT___04296_)))))));
        bufp->chgBit(oldp+3808,(vlSelf->DotControl__DOT___04410_));
        bufp->chgBit(oldp+3809,((1U & (~ (IData)(vlSelf->DotControl__DOT___26154___DOT___1_)))));
        bufp->chgBit(oldp+3810,((1U & (~ (IData)(vlSelf->DotControl__DOT___26155___DOT___1_)))));
        bufp->chgBit(oldp+3811,((1U & (~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)))));
        bufp->chgBit(oldp+3812,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04410_))))));
        bufp->chgBit(oldp+3813,(vlSelf->DotControl__DOT___04415_));
        bufp->chgBit(oldp+3814,((1U & (~ (IData)(vlSelf->DotControl__DOT___26159___DOT___1_)))));
        bufp->chgBit(oldp+3815,((1U & (~ (IData)(vlSelf->DotControl__DOT___26160___DOT___1_)))));
        bufp->chgBit(oldp+3816,((1U & (~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)))));
        bufp->chgBit(oldp+3817,((1U & (~ (IData)(vlSelf->DotControl__DOT___26162___DOT___1_)))));
        bufp->chgBit(oldp+3818,((1U & (~ (IData)(vlSelf->DotControl__DOT___26163___DOT___1_)))));
        bufp->chgBit(oldp+3819,((1U & (~ (IData)(vlSelf->DotControl__DOT___26164___DOT___1_)))));
        bufp->chgBit(oldp+3820,((1U & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___2_)))));
        bufp->chgBit(oldp+3821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26164___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26063___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26065___DOT___3_)))))));
        bufp->chgBit(oldp+3822,(vlSelf->DotControl__DOT___04424_));
        bufp->chgBit(oldp+3823,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04375_) 
                                          | (IData)(vlSelf->DotControl__DOT___04424_))))));
        bufp->chgBit(oldp+3824,(vlSelf->DotControl__DOT___04426_));
        bufp->chgBit(oldp+3825,(vlSelf->DotControl__DOT___04427_));
        bufp->chgBit(oldp+3826,((1U & (~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)))));
        bufp->chgBit(oldp+3827,((1U & (~ (IData)(vlSelf->DotControl__DOT___26175___DOT___2_)))));
        bufp->chgBit(oldp+3828,((1U & (~ (IData)(vlSelf->DotControl__DOT___26176___DOT___2_)))));
        bufp->chgBit(oldp+3829,((1U & (~ (IData)(vlSelf->DotControl__DOT___26177___DOT___2_)))));
        bufp->chgBit(oldp+3830,((1U & (~ (IData)(vlSelf->DotControl__DOT___04435_)))));
        bufp->chgBit(oldp+3831,(vlSelf->DotControl__DOT___04435_));
        bufp->chgBit(oldp+3832,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04230_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26078___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04233_)))))));
        bufp->chgBit(oldp+3833,(vlSelf->DotControl__DOT___04437_));
        bufp->chgBit(oldp+3834,((1U & (~ (IData)(vlSelf->DotControl__DOT___26182___DOT___1_)))));
        bufp->chgBit(oldp+3835,((1U & (~ (IData)(vlSelf->DotControl__DOT___26183___DOT___1_)))));
        bufp->chgBit(oldp+3836,((1U & (~ (IData)(vlSelf->DotControl__DOT___26184___DOT___1_)))));
        bufp->chgBit(oldp+3837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26183___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26184___DOT___1_))))));
        bufp->chgBit(oldp+3838,((1U & (~ (IData)(vlSelf->DotControl__DOT___26186___DOT___1_)))));
        bufp->chgBit(oldp+3839,(vlSelf->DotControl__DOT___04443_));
        bufp->chgBit(oldp+3840,((1U & (~ (IData)(vlSelf->DotControl__DOT___26188___DOT___1_)))));
        bufp->chgBit(oldp+3841,((1U & (~ (IData)(vlSelf->DotControl__DOT___26189___DOT___2_)))));
        bufp->chgBit(oldp+3842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26188___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26087___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___04435_)))))));
        bufp->chgBit(oldp+3843,((1U & (~ (IData)(vlSelf->DotControl__DOT___26191___DOT___1_)))));
        bufp->chgBit(oldp+3844,((1U & (~ (IData)(vlSelf->DotControl__DOT___26192___DOT___2_)))));
        bufp->chgBit(oldp+3845,((1U & (~ (IData)(vlSelf->DotControl__DOT___26193___DOT___1_)))));
        bufp->chgBit(oldp+3846,((1U & (~ (IData)(vlSelf->DotControl__DOT___26194___DOT___1_)))));
        bufp->chgBit(oldp+3847,(vlSelf->DotControl__DOT___04451_));
        bufp->chgBit(oldp+3848,((1U & (~ (IData)(vlSelf->DotControl__DOT___04451_)))));
        bufp->chgBit(oldp+3849,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26194___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04451_))))));
        bufp->chgBit(oldp+3850,((1U & (~ (IData)(vlSelf->DotControl__DOT___26198___DOT___1_)))));
        bufp->chgBit(oldp+3851,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26198___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04352_))))));
        bufp->chgBit(oldp+3852,((1U & (~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)))));
        bufp->chgBit(oldp+3853,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26193___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)))))));
        bufp->chgBit(oldp+3854,((1U & (~ (IData)(vlSelf->DotControl__DOT___26202___DOT___1_)))));
        bufp->chgBit(oldp+3855,(vlSelf->DotControl__DOT___04459_));
        bufp->chgBit(oldp+3856,((1U & (~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)))));
        bufp->chgBit(oldp+3857,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26177___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)))))));
        bufp->chgBit(oldp+3858,(vlSelf->DotControl__DOT___04462_));
        bufp->chgBit(oldp+3859,((1U & (~ (IData)(vlSelf->DotControl__DOT___26207___DOT___1_)))));
        bufp->chgBit(oldp+3860,((1U & (~ (IData)(vlSelf->DotControl__DOT___26208___DOT___1_)))));
        bufp->chgBit(oldp+3861,((1U & (~ (IData)(vlSelf->DotControl__DOT___26209___DOT___1_)))));
        bufp->chgBit(oldp+3862,((1U & (~ (IData)(vlSelf->DotControl__DOT___26210___DOT___1_)))));
        bufp->chgBit(oldp+3863,(vlSelf->DotControl__DOT___04467_));
        bufp->chgBit(oldp+3864,((1U & (~ (IData)(vlSelf->DotControl__DOT___26212___DOT___1_)))));
        bufp->chgBit(oldp+3865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26176___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26212___DOT___1_))))));
        bufp->chgBit(oldp+3866,((1U & (~ (IData)(vlSelf->DotControl__DOT___26214___DOT___1_)))));
        bufp->chgBit(oldp+3867,((1U & (~ (IData)(vlSelf->DotControl__DOT___26215___DOT___1_)))));
        bufp->chgBit(oldp+3868,((1U & (~ (IData)(vlSelf->DotControl__DOT___04473_)))));
        bufp->chgBit(oldp+3869,(vlSelf->DotControl__DOT___04473_));
        bufp->chgBit(oldp+3870,(vlSelf->DotControl__DOT___04474_));
        bufp->chgBit(oldp+3871,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26113___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04474_))))));
        bufp->chgBit(oldp+3872,((1U & (~ (IData)(vlSelf->DotControl__DOT___26220___DOT___1_)))));
        bufp->chgBit(oldp+3873,(vlSelf->DotControl__DOT___04477_));
        bufp->chgBit(oldp+3874,((1U & (~ (IData)(vlSelf->DotControl__DOT___26222___DOT___1_)))));
        bufp->chgBit(oldp+3875,((1U & (~ (IData)(vlSelf->DotControl__DOT___26223___DOT___1_)))));
        bufp->chgBit(oldp+3876,(vlSelf->DotControl__DOT___04480_));
        bufp->chgBit(oldp+3877,((1U & (~ (IData)(vlSelf->DotControl__DOT___26225___DOT___1_)))));
        bufp->chgBit(oldp+3878,((1U & (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___2_)))));
        bufp->chgBit(oldp+3879,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04279_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26123___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04282_)))))));
        bufp->chgBit(oldp+3880,(vlSelf->DotControl__DOT___04484_));
        bufp->chgBit(oldp+3881,((1U & (~ (IData)(vlSelf->DotControl__DOT___26229___DOT___1_)))));
        bufp->chgBit(oldp+3882,((1U & (~ (IData)(vlSelf->DotControl__DOT___26230___DOT___1_)))));
        bufp->chgBit(oldp+3883,((1U & (~ (IData)(vlSelf->DotControl__DOT___26231___DOT___1_)))));
        bufp->chgBit(oldp+3884,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26230___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26231___DOT___1_)))))));
        bufp->chgBit(oldp+3885,((1U & (~ (IData)(vlSelf->DotControl__DOT___26233___DOT___1_)))));
        bufp->chgBit(oldp+3886,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26229___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26233___DOT___1_)))))));
        bufp->chgBit(oldp+3887,(vlSelf->DotControl__DOT___04491_));
        bufp->chgBit(oldp+3888,((1U & (~ (IData)(vlSelf->DotControl__DOT___26236___DOT___1_)))));
        bufp->chgBit(oldp+3889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26236___DOT___1_))))));
        bufp->chgBit(oldp+3890,(vlSelf->DotControl__DOT___04494_));
        bufp->chgBit(oldp+3891,((1U & (~ (IData)(vlSelf->DotControl__DOT___26248___DOT___1_)))));
        bufp->chgBit(oldp+3892,((1U & (~ (IData)(vlSelf->DotControl__DOT___26240___DOT___1_)))));
        bufp->chgBit(oldp+3893,((1U & (~ (IData)(vlSelf->DotControl__DOT___26241___DOT___1_)))));
        bufp->chgBit(oldp+3894,((1U & (~ (IData)(vlSelf->DotControl__DOT___04499_)))));
        bufp->chgBit(oldp+3895,(vlSelf->DotControl__DOT___04499_));
        bufp->chgBit(oldp+3896,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26241___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04499_)))))));
        bufp->chgBit(oldp+3897,((1U & (~ (IData)(vlSelf->DotControl__DOT___26245___DOT___1_)))));
        bufp->chgBit(oldp+3898,((1U & (~ (IData)(vlSelf->DotControl__DOT___26246___DOT___1_)))));
        bufp->chgBit(oldp+3899,((1U & (~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)))));
        bufp->chgBit(oldp+3900,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___26248___DOT___1_))))));
        bufp->chgBit(oldp+3901,(vlSelf->DotControl__DOT___04505_));
        bufp->chgBit(oldp+3902,((1U & (~ (IData)(vlSelf->DotControl__DOT___04505_)))));
        bufp->chgBit(oldp+3903,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04505_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04494_))))));
        bufp->chgBit(oldp+3904,(vlSelf->DotControl__DOT___04508_));
        bufp->chgBit(oldp+3905,(vlSelf->DotControl__DOT___04509_));
        bufp->chgBit(oldp+3906,((1U & (~ (IData)(vlSelf->DotControl__DOT___26254___DOT___1_)))));
        bufp->chgBit(oldp+3907,((1U & (~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)))));
        bufp->chgBit(oldp+3908,((1U & (~ (IData)(vlSelf->DotControl__DOT___04513_)))));
        bufp->chgBit(oldp+3909,(vlSelf->DotControl__DOT___04513_));
        bufp->chgBit(oldp+3910,((1U & (~ (IData)(vlSelf->DotControl__DOT___26258___DOT___1_)))));
        bufp->chgBit(oldp+3911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04513_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26258___DOT___2_)))));
        bufp->chgBit(oldp+3912,((1U & (~ (IData)(vlSelf->DotControl__DOT___26260___DOT___1_)))));
        bufp->chgBit(oldp+3913,(vlSelf->DotControl__DOT___04517_));
        bufp->chgBit(oldp+3914,((1U & (~ (IData)(vlSelf->DotControl__DOT___26262___DOT___1_)))));
        bufp->chgBit(oldp+3915,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26222___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26262___DOT___1_))))));
        bufp->chgBit(oldp+3916,((1U & (~ (IData)(vlSelf->DotControl__DOT___26264___DOT___1_)))));
        bufp->chgBit(oldp+3917,((1U & (~ (IData)(vlSelf->DotControl__DOT___26265___DOT___1_)))));
        bufp->chgBit(oldp+3918,((1U & (~ (IData)(vlSelf->DotControl__DOT___04523_)))));
        bufp->chgBit(oldp+3919,(vlSelf->DotControl__DOT___04523_));
        bufp->chgBit(oldp+3920,(vlSelf->DotControl__DOT___04524_));
        bufp->chgBit(oldp+3921,((1U & (~ (IData)(vlSelf->DotControl__DOT___26269___DOT___1_)))));
        bufp->chgBit(oldp+3922,(vlSelf->DotControl__DOT___04526_));
        bufp->chgBit(oldp+3923,((1U & (~ (IData)(vlSelf->DotControl__DOT___26271___DOT___1_)))));
        bufp->chgBit(oldp+3924,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26163___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04526_)))));
        bufp->chgBit(oldp+3925,(vlSelf->DotControl__DOT___04529_));
        bufp->chgBit(oldp+3926,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04477_) 
                                          & (IData)(vlSelf->DotControl__DOT___04529_))))));
        bufp->chgBit(oldp+3927,((1U & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_)))));
        bufp->chgBit(oldp+3928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26174___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26275___DOT___1_))))));
        bufp->chgBit(oldp+3929,((1U & (~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)))));
        bufp->chgBit(oldp+3930,((1U & (~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)))));
        bufp->chgBit(oldp+3931,((1U & (~ (IData)(vlSelf->DotControl__DOT___26282___DOT___1_)))));
        bufp->chgBit(oldp+3932,((1U & (~ (IData)(vlSelf->DotControl__DOT___26283___DOT___2_)))));
        bufp->chgBit(oldp+3933,((1U & (~ (IData)(vlSelf->DotControl__DOT___26284___DOT___2_)))));
        bufp->chgBit(oldp+3934,((1U & (~ (IData)(vlSelf->DotControl__DOT___26285___DOT___2_)))));
        bufp->chgBit(oldp+3935,((1U & (~ (IData)(vlSelf->DotControl__DOT___26286___DOT___1_)))));
        bufp->chgBit(oldp+3936,((1U & (~ (IData)(vlSelf->DotControl__DOT___04543_)))));
        bufp->chgBit(oldp+3937,(vlSelf->DotControl__DOT___04543_));
        bufp->chgBit(oldp+3938,((1U & (~ (IData)(vlSelf->DotControl__DOT___26289___DOT___1_)))));
        bufp->chgBit(oldp+3939,((1U & (~ (IData)(vlSelf->DotControl__DOT___26290___DOT___1_)))));
        bufp->chgBit(oldp+3940,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26289___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26286___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04543_)))))));
        bufp->chgBit(oldp+3941,((1U & (~ (IData)(vlSelf->DotControl__DOT___26292___DOT___1_)))));
        bufp->chgBit(oldp+3942,((1U & (~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_)))));
        bufp->chgBit(oldp+3943,(vlSelf->DotControl__DOT___04549_));
        bufp->chgBit(oldp+3944,((1U & (~ (IData)(vlSelf->DotControl__DOT___04549_)))));
        bufp->chgBit(oldp+3945,((1U & (~ (IData)(vlSelf->DotControl__DOT___26296___DOT___1_)))));
        bufp->chgBit(oldp+3946,(vlSelf->DotControl__DOT___04552_));
        bufp->chgBit(oldp+3947,(vlSelf->DotControl__DOT___04553_));
        bufp->chgBit(oldp+3948,((1U & (~ (IData)(vlSelf->DotControl__DOT___26299___DOT___1_)))));
        bufp->chgBit(oldp+3949,((1U & (~ (IData)(vlSelf->DotControl__DOT___26300___DOT___1_)))));
        bufp->chgBit(oldp+3950,((1U & (~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)))));
        bufp->chgBit(oldp+3951,(vlSelf->DotControl__DOT___04557_));
        bufp->chgBit(oldp+3952,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04451_) 
                                          & (IData)(vlSelf->DotControl__DOT___04557_))))));
        bufp->chgBit(oldp+3953,((1U & (~ (IData)(vlSelf->DotControl__DOT___26304___DOT___1_)))));
        bufp->chgBit(oldp+3954,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26299___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26304___DOT___1_)))))));
        bufp->chgBit(oldp+3955,((1U & (~ (IData)(vlSelf->DotControl__DOT___26306___DOT___1_)))));
        bufp->chgBit(oldp+3956,((1U & (~ (IData)(vlSelf->DotControl__DOT___26307___DOT___1_)))));
        bufp->chgBit(oldp+3957,((1U & (~ (IData)(vlSelf->DotControl__DOT___26308___DOT___1_)))));
        bufp->chgBit(oldp+3958,((1U & (~ (IData)(vlSelf->DotControl__DOT___26309___DOT___1_)))));
        bufp->chgBit(oldp+3959,((1U & (~ (IData)(vlSelf->DotControl__DOT___26310___DOT___1_)))));
        bufp->chgBit(oldp+3960,(vlSelf->DotControl__DOT___04566_));
        bufp->chgBit(oldp+3961,((1U & (~ (IData)(vlSelf->DotControl__DOT___04566_)))));
        bufp->chgBit(oldp+3962,((1U & (~ (IData)(vlSelf->DotControl__DOT___04569_)))));
        bufp->chgBit(oldp+3963,(vlSelf->DotControl__DOT___04569_));
        bufp->chgBit(oldp+3964,(vlSelf->DotControl__DOT___04570_));
        bufp->chgBit(oldp+3965,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04155_) 
                                          & (IData)(vlSelf->DotControl__DOT___04570_))))));
        bufp->chgBit(oldp+3966,((1U & (~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)))));
        bufp->chgBit(oldp+3967,((1U & (~ (IData)(vlSelf->DotControl__DOT___26318___DOT___1_)))));
        bufp->chgBit(oldp+3968,((1U & (~ (IData)(vlSelf->DotControl__DOT___26319___DOT___1_)))));
        bufp->chgBit(oldp+3969,((1U & (~ (IData)(vlSelf->DotControl__DOT___26320___DOT___1_)))));
        bufp->chgBit(oldp+3970,(vlSelf->DotControl__DOT___04576_));
        bufp->chgBit(oldp+3971,((1U & (~ (IData)(vlSelf->DotControl__DOT___26322___DOT___1_)))));
        bufp->chgBit(oldp+3972,(vlSelf->DotControl__DOT___04578_));
        bufp->chgBit(oldp+3973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04578_)))));
        bufp->chgBit(oldp+3974,(vlSelf->DotControl__DOT___04580_));
        bufp->chgBit(oldp+3975,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26210___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04580_))))));
        bufp->chgBit(oldp+3976,((1U & (~ (IData)(vlSelf->DotControl__DOT___26327___DOT___1_)))));
        bufp->chgBit(oldp+3977,((1U & (~ (IData)(vlSelf->DotControl__DOT___26328___DOT___1_)))));
        bufp->chgBit(oldp+3978,((1U & (~ (IData)(vlSelf->DotControl__DOT___26329___DOT___1_)))));
        bufp->chgBit(oldp+3979,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26329___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04473_))))));
        bufp->chgBit(oldp+3980,((1U & (~ (IData)(vlSelf->DotControl__DOT___04587_)))));
        bufp->chgBit(oldp+3981,(vlSelf->DotControl__DOT___04587_));
        bufp->chgBit(oldp+3982,((1U & (~ (IData)(vlSelf->DotControl__DOT___26333___DOT___1_)))));
        bufp->chgBit(oldp+3983,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26269___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26271___DOT___1_)))))));
        bufp->chgBit(oldp+3984,((1U & (~ (IData)(vlSelf->DotControl__DOT___26335___DOT___1_)))));
        bufp->chgBit(oldp+3985,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04509_) 
                                          & (IData)(vlSelf->DotControl__DOT___04517_))))));
        bufp->chgBit(oldp+3986,((1U & (~ (IData)(vlSelf->DotControl__DOT___26337___DOT___2_)))));
        bufp->chgBit(oldp+3987,(vlSelf->DotControl__DOT___04593_));
        bufp->chgBit(oldp+3988,((1U & (~ (IData)(vlSelf->DotControl__DOT___04595_)))));
        bufp->chgBit(oldp+3989,(vlSelf->DotControl__DOT___04595_));
        bufp->chgBit(oldp+3990,((1U & (~ (IData)(vlSelf->DotControl__DOT___26341___DOT___1_)))));
        bufp->chgBit(oldp+3991,((1U & (~ (IData)(vlSelf->DotControl__DOT___26342___DOT___1_)))));
        bufp->chgBit(oldp+3992,(vlSelf->DotControl__DOT___04598_));
        bufp->chgBit(oldp+3993,((1U & (~ (IData)(vlSelf->DotControl__DOT___26344___DOT___1_)))));
        bufp->chgBit(oldp+3994,(vlSelf->DotControl__DOT___04600_));
        bufp->chgBit(oldp+3995,((1U & (~ (IData)(vlSelf->DotControl__DOT___04600_)))));
        bufp->chgBit(oldp+3996,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26337___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04600_)))))));
        bufp->chgBit(oldp+3997,((1U & (~ (IData)(vlSelf->DotControl__DOT___26348___DOT___1_)))));
        bufp->chgBit(oldp+3998,((1U & (~ (IData)(vlSelf->DotControl__DOT___26349___DOT___2_)))));
        bufp->chgBit(oldp+3999,(vlSelf->DotControl__DOT___04605_));
        bufp->chgBit(oldp+4000,((1U & (~ (IData)(vlSelf->DotControl__DOT___26351___DOT___1_)))));
        bufp->chgBit(oldp+4001,((1U & (~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)))));
        bufp->chgBit(oldp+4002,(vlSelf->DotControl__DOT___04608_));
        bufp->chgBit(oldp+4003,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04499_) 
                                          & (IData)(vlSelf->DotControl__DOT___04608_))))));
        bufp->chgBit(oldp+4004,((1U & (~ (IData)(vlSelf->DotControl__DOT___26355___DOT___1_)))));
        bufp->chgBit(oldp+4005,(((~ (IData)(vlSelf->DotControl__DOT___26355___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04605_))));
        bufp->chgBit(oldp+4006,((1U & (~ (IData)(vlSelf->DotControl__DOT___26357___DOT___1_)))));
        bufp->chgBit(oldp+4007,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26349___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26357___DOT___1_)))))));
        bufp->chgBit(oldp+4008,(vlSelf->DotControl__DOT___04614_));
        bufp->chgBit(oldp+4009,((1U & (~ (IData)(vlSelf->DotControl__DOT___26360___DOT___1_)))));
        bufp->chgBit(oldp+4010,((1U & (~ (IData)(vlSelf->DotControl__DOT___26361___DOT___2_)))));
        bufp->chgBit(oldp+4011,(((~ (IData)(vlSelf->DotControl__DOT___26360___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26362___DOT___1_))));
        bufp->chgBit(oldp+4012,(vlSelf->DotControl__DOT___04618_));
        bufp->chgBit(oldp+4013,((1U & (~ (IData)(vlSelf->DotControl__DOT___26364___DOT___2_)))));
        bufp->chgBit(oldp+4014,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04301_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04396_)))))));
        bufp->chgBit(oldp+4015,((1U & (~ (IData)(vlSelf->DotControl__DOT___26366___DOT___1_)))));
        bufp->chgBit(oldp+4016,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04198_) 
                                          & (IData)(vlSelf->DotControl__DOT___04396_))))));
        bufp->chgBit(oldp+4017,((1U & (~ (IData)(vlSelf->DotControl__DOT___26368___DOT___1_)))));
        bufp->chgBit(oldp+4018,(vlSelf->DotControl__DOT___04624_));
        bufp->chgBit(oldp+4019,((1U & (~ (IData)(vlSelf->DotControl__DOT___26370___DOT___1_)))));
        bufp->chgBit(oldp+4020,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26370___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04618_))))));
        bufp->chgBit(oldp+4021,((1U & (~ (IData)(vlSelf->DotControl__DOT___26372___DOT___1_)))));
        bufp->chgBit(oldp+4022,((1U & (~ (IData)(vlSelf->DotControl__DOT___26373___DOT___2_)))));
        bufp->chgBit(oldp+4023,(vlSelf->DotControl__DOT___04629_));
        bufp->chgBit(oldp+4024,((1U & (~ (IData)(vlSelf->DotControl__DOT___26375___DOT___1_)))));
        bufp->chgBit(oldp+4025,(vlSelf->DotControl__DOT___04631_));
        bufp->chgBit(oldp+4026,((1U & (~ (IData)(vlSelf->DotControl__DOT___26377___DOT___1_)))));
        bufp->chgBit(oldp+4027,((1U & (~ (IData)(vlSelf->DotControl__DOT___26378___DOT___1_)))));
        bufp->chgBit(oldp+4028,((1U & (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___1_)))));
        bufp->chgBit(oldp+4029,((1U & (~ (IData)(vlSelf->DotControl__DOT___26380___DOT___1_)))));
        bufp->chgBit(oldp+4030,((1U & (~ (IData)(vlSelf->DotControl__DOT___26381___DOT___2_)))));
        bufp->chgBit(oldp+4031,((1U & (~ (IData)(vlSelf->DotControl__DOT___26382___DOT___1_)))));
        bufp->chgBit(oldp+4032,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26333___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26382___DOT___1_)))))));
        bufp->chgBit(oldp+4033,(vlSelf->DotControl__DOT___04639_));
        bufp->chgBit(oldp+4034,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26280___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04639_))))));
        bufp->chgBit(oldp+4035,((1U & (~ (IData)(vlSelf->DotControl__DOT___26386___DOT___1_)))));
        bufp->chgBit(oldp+4036,(vlSelf->DotControl__DOT___04644_));
        bufp->chgBit(oldp+4037,((1U & (~ (IData)(vlSelf->DotControl__DOT___26391___DOT___2_)))));
        bufp->chgBit(oldp+4038,((1U & (~ (IData)(vlSelf->DotControl__DOT___26392___DOT___1_)))));
        bufp->chgBit(oldp+4039,((1U & (~ (IData)(vlSelf->DotControl__DOT___26393___DOT___1_)))));
        bufp->chgBit(oldp+4040,((1U & (~ (IData)(vlSelf->DotControl__DOT___26394___DOT___1_)))));
        bufp->chgBit(oldp+4041,((1U & (~ (IData)(vlSelf->DotControl__DOT___26395___DOT___1_)))));
        bufp->chgBit(oldp+4042,((1U & (~ (IData)(vlSelf->DotControl__DOT___26396___DOT___2_)))));
        bufp->chgBit(oldp+4043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26395___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___04435_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_)))))));
        bufp->chgBit(oldp+4044,(vlSelf->DotControl__DOT___04652_));
        bufp->chgBit(oldp+4045,((1U & (~ (IData)(vlSelf->DotControl__DOT___26399___DOT___1_)))));
        bufp->chgBit(oldp+4046,((1U & (~ (IData)(vlSelf->DotControl__DOT___26400___DOT___1_)))));
        bufp->chgBit(oldp+4047,((1U & (~ (IData)(vlSelf->DotControl__DOT___26401___DOT___1_)))));
        bufp->chgBit(oldp+4048,((1U & (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))));
        bufp->chgBit(oldp+4049,(vlSelf->DotControl__DOT___04657_));
        bufp->chgBit(oldp+4050,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26301___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04657_))))));
        bufp->chgBit(oldp+4051,(vlSelf->DotControl__DOT___04659_));
        bufp->chgBit(oldp+4052,(vlSelf->DotControl__DOT___04660_));
        bufp->chgBit(oldp+4053,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26399___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04660_))))));
        bufp->chgBit(oldp+4054,((1U & (~ (IData)(vlSelf->DotControl__DOT___26408___DOT___1_)))));
        bufp->chgBit(oldp+4055,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26408___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04652_))))));
        bufp->chgBit(oldp+4056,(vlSelf->DotControl__DOT___04664_));
        bufp->chgBit(oldp+4057,((1U & (~ (IData)(vlSelf->DotControl__DOT___26411___DOT___1_)))));
        bufp->chgBit(oldp+4058,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26296___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26308___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04664_)))));
        bufp->chgBit(oldp+4059,((1U & (~ (IData)(vlSelf->DotControl__DOT___26413___DOT___1_)))));
        bufp->chgBit(oldp+4060,((1U & (~ (IData)(vlSelf->DotControl__DOT___26414___DOT___1_)))));
        bufp->chgBit(oldp+4061,((1U & (~ (IData)(vlSelf->DotControl__DOT___26415___DOT___1_)))));
        bufp->chgBit(oldp+4062,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04352_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04451_)))))));
        bufp->chgBit(oldp+4063,((1U & (~ (IData)(vlSelf->DotControl__DOT___26417___DOT___1_)))));
        bufp->chgBit(oldp+4064,(((~ (IData)(vlSelf->DotControl__DOT___26417___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04253_))));
        bufp->chgBit(oldp+4065,((1U & (~ (IData)(vlSelf->DotControl__DOT___26419___DOT___1_)))));
        bufp->chgBit(oldp+4066,((1U & (~ (IData)(vlSelf->DotControl__DOT___26420___DOT___1_)))));
        bufp->chgBit(oldp+4067,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04155_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26420___DOT___1_)))))));
        bufp->chgBit(oldp+4068,((1U & (~ (IData)(vlSelf->DotControl__DOT___26422___DOT___1_)))));
        bufp->chgBit(oldp+4069,((1U & (~ (IData)(vlSelf->DotControl__DOT___26423___DOT___1_)))));
        bufp->chgBit(oldp+4070,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26318___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26423___DOT___1_)))))));
        bufp->chgBit(oldp+4071,((1U & (~ (IData)(vlSelf->DotControl__DOT___26425___DOT___1_)))));
        bufp->chgBit(oldp+4072,(vlSelf->DotControl__DOT___04680_));
        bufp->chgBit(oldp+4073,((1U & (~ (IData)(vlSelf->DotControl__DOT___26427___DOT___1_)))));
        bufp->chgBit(oldp+4074,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26310___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26322___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04680_)))));
        bufp->chgBit(oldp+4075,(vlSelf->DotControl__DOT___04683_));
        bufp->chgBit(oldp+4076,((1U & (~ (IData)(vlSelf->DotControl__DOT___26430___DOT___1_)))));
        bufp->chgBit(oldp+4077,((1U & (~ (IData)(vlSelf->DotControl__DOT___26431___DOT___1_)))));
        bufp->chgBit(oldp+4078,((1U & (~ (IData)(vlSelf->DotControl__DOT___26432___DOT___2_)))));
        bufp->chgBit(oldp+4079,(((~ (IData)(vlSelf->DotControl__DOT___26431___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26433___DOT___1_))));
        bufp->chgBit(oldp+4080,((1U & (~ (IData)(vlSelf->DotControl__DOT___26434___DOT___1_)))));
        bufp->chgBit(oldp+4081,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26434___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___26328___DOT___1_))))));
        bufp->chgBit(oldp+4082,((1U & (~ (IData)(vlSelf->DotControl__DOT___04691_)))));
        bufp->chgBit(oldp+4083,(vlSelf->DotControl__DOT___04691_));
        bufp->chgBit(oldp+4084,((1U & (~ (IData)(vlSelf->DotControl__DOT___26438___DOT___1_)))));
        bufp->chgBit(oldp+4085,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26379___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26381___DOT___2_)))))));
        bufp->chgBit(oldp+4086,((1U & (~ (IData)(vlSelf->DotControl__DOT___26440___DOT___1_)))));
        bufp->chgBit(oldp+4087,((1U & (~ (IData)(vlSelf->DotControl__DOT___26441___DOT___2_)))));
        bufp->chgBit(oldp+4088,((1U & (~ (IData)(vlSelf->DotControl__DOT___26442___DOT___1_)))));
        bufp->chgBit(oldp+4089,((1U & (~ (IData)(vlSelf->DotControl__DOT___26443___DOT___1_)))));
        bufp->chgBit(oldp+4090,((1U & (~ (IData)(vlSelf->DotControl__DOT___26444___DOT___1_)))));
        bufp->chgBit(oldp+4091,((1U & (~ (IData)(vlSelf->DotControl__DOT___26445___DOT___2_)))));
        bufp->chgBit(oldp+4092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26444___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26225___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26344___DOT___1_)))))));
        bufp->chgBit(oldp+4093,(vlSelf->DotControl__DOT___04701_));
        bufp->chgBit(oldp+4094,((1U & (~ (IData)(vlSelf->DotControl__DOT___26448___DOT___1_)))));
        bufp->chgBit(oldp+4095,((1U & (~ (IData)(vlSelf->DotControl__DOT___26449___DOT___2_)))));
        bufp->chgBit(oldp+4096,((1U & (~ (IData)(vlSelf->DotControl__DOT___26450___DOT___1_)))));
        bufp->chgBit(oldp+4097,((1U & (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))));
        bufp->chgBit(oldp+4098,(vlSelf->DotControl__DOT___04706_));
        bufp->chgBit(oldp+4099,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26352___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___04706_))))));
        bufp->chgBit(oldp+4100,(vlSelf->DotControl__DOT___04708_));
        bufp->chgBit(oldp+4101,(vlSelf->DotControl__DOT___04709_));
        bufp->chgBit(oldp+4102,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26448___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04709_))))));
        bufp->chgBit(oldp+4103,((1U & (~ (IData)(vlSelf->DotControl__DOT___26457___DOT___1_)))));
        bufp->chgBit(oldp+4104,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26457___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04701_))))));
        bufp->chgBit(oldp+4105,((1U & (~ (IData)(vlSelf->DotControl__DOT___26459___DOT___1_)))));
        bufp->chgBit(oldp+4106,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26441___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26459___DOT___1_)))))));
        bufp->chgBit(oldp+4107,(vlSelf->DotControl__DOT___04715_));
        bufp->chgBit(oldp+4108,((1U & (~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)))));
        bufp->chgBit(oldp+4109,((1U & (~ (IData)(vlSelf->DotControl__DOT___26463___DOT___2_)))));
        bufp->chgBit(oldp+4110,((1U & (~ (IData)(vlSelf->DotControl__DOT___26464___DOT___2_)))));
        bufp->chgBit(oldp+4111,((1U & (~ (IData)(vlSelf->DotControl__DOT___26465___DOT___1_)))));
        bufp->chgBit(oldp+4112,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26465___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04301_))))));
        bufp->chgBit(oldp+4113,((1U & (~ (IData)(vlSelf->DotControl__DOT___04722_)))));
        bufp->chgBit(oldp+4114,(vlSelf->DotControl__DOT___04722_));
        bufp->chgBit(oldp+4115,((1U & (~ (IData)(vlSelf->DotControl__DOT___26469___DOT___1_)))));
        bufp->chgBit(oldp+4116,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26469___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04198_))))));
        bufp->chgBit(oldp+4117,((1U & (~ (IData)(vlSelf->DotControl__DOT___26471___DOT___1_)))));
        bufp->chgBit(oldp+4118,((1U & (~ (IData)(vlSelf->DotControl__DOT___26472___DOT___1_)))));
        bufp->chgBit(oldp+4119,(vlSelf->DotControl__DOT___04727_));
        bufp->chgBit(oldp+4120,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26472___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04727_))))));
        bufp->chgBit(oldp+4121,((1U & (~ (IData)(vlSelf->DotControl__DOT___26475___DOT___2_)))));
        bufp->chgBit(oldp+4122,((1U & (~ (IData)(vlSelf->DotControl__DOT___26476___DOT___1_)))));
        bufp->chgBit(oldp+4123,((1U & (~ (IData)(vlSelf->DotControl__DOT___26477___DOT___1_)))));
        bufp->chgBit(oldp+4124,((1U & (~ (IData)(vlSelf->DotControl__DOT___26478___DOT___1_)))));
        bufp->chgBit(oldp+4125,((1U & (~ (IData)(vlSelf->DotControl__DOT___26479___DOT___1_)))));
        bufp->chgBit(oldp+4126,((1U & (~ (IData)(vlSelf->DotControl__DOT___26480___DOT___1_)))));
        bufp->chgBit(oldp+4127,(vlSelf->DotControl__DOT___04735_));
        bufp->chgBit(oldp+4128,((1U & (~ (IData)(vlSelf->DotControl__DOT___26482___DOT___1_)))));
        bufp->chgBit(oldp+4129,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26373___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26375___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04735_)))));
        bufp->chgBit(oldp+4130,((1U & (~ (IData)(vlSelf->DotControl__DOT___26484___DOT___1_)))));
        bufp->chgBit(oldp+4131,(vlSelf->DotControl__DOT___04739_));
        bufp->chgBit(oldp+4132,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04739_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26381___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___1_))))))));
        bufp->chgBit(oldp+4133,((1U & (~ (IData)(vlSelf->DotControl__DOT___26487___DOT___1_)))));
        bufp->chgBit(oldp+4134,((1U & (~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)))));
        bufp->chgBit(oldp+4135,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04644_))))));
        bufp->chgBit(oldp+4136,((1U & (~ (IData)(vlSelf->DotControl__DOT___26490___DOT___1_)))));
        bufp->chgBit(oldp+4137,((1U & (~ (IData)(vlSelf->DotControl__DOT___26493___DOT___2_)))));
        bufp->chgBit(oldp+4138,((1U & (~ (IData)(vlSelf->DotControl__DOT___26494___DOT___1_)))));
        bufp->chgBit(oldp+4139,((1U & (~ (IData)(vlSelf->DotControl__DOT___26495___DOT___2_)))));
        bufp->chgBit(oldp+4140,((1U & (~ (IData)(vlSelf->DotControl__DOT___26496___DOT___1_)))));
        bufp->chgBit(oldp+4141,((1U & (~ (IData)(vlSelf->DotControl__DOT___26497___DOT___1_)))));
        bufp->chgBit(oldp+4142,((1U & (~ (IData)(vlSelf->DotControl__DOT___26498___DOT___1_)))));
        bufp->chgBit(oldp+4143,((1U & (~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)))));
        bufp->chgBit(oldp+4144,(vlSelf->DotControl__DOT___04753_));
        bufp->chgBit(oldp+4145,((1U & (~ (IData)(vlSelf->DotControl__DOT___04755_)))));
        bufp->chgBit(oldp+4146,(vlSelf->DotControl__DOT___04755_));
        bufp->chgBit(oldp+4147,(vlSelf->DotControl__DOT___04756_));
        bufp->chgBit(oldp+4148,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04756_))))));
        bufp->chgBit(oldp+4149,(vlSelf->DotControl__DOT___04758_));
        bufp->chgBit(oldp+4150,((1U & (~ (IData)(vlSelf->DotControl__DOT___26506___DOT___1_)))));
        bufp->chgBit(oldp+4151,(vlSelf->DotControl__DOT___04760_));
        bufp->chgBit(oldp+4152,((1U & (~ (IData)(vlSelf->DotControl__DOT___26508___DOT___1_)))));
        bufp->chgBit(oldp+4153,((1U & (~ (IData)(vlSelf->DotControl__DOT___26509___DOT___1_)))));
        bufp->chgBit(oldp+4154,((1U & (~ (IData)(vlSelf->DotControl__DOT___04764_)))));
        bufp->chgBit(oldp+4155,(vlSelf->DotControl__DOT___04764_));
        bufp->chgBit(oldp+4156,((1U & (~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)))));
        bufp->chgBit(oldp+4157,((1U & (~ (IData)(vlSelf->DotControl__DOT___26513___DOT___1_)))));
        bufp->chgBit(oldp+4158,((1U & (~ (IData)(vlSelf->DotControl__DOT___26514___DOT___1_)))));
        bufp->chgBit(oldp+4159,((1U & (~ (IData)(vlSelf->DotControl__DOT___26515___DOT___1_)))));
        bufp->chgBit(oldp+4160,((1U & (~ (IData)(vlSelf->DotControl__DOT___26516___DOT___1_)))));
        bufp->chgBit(oldp+4161,((1U & (~ (IData)(vlSelf->DotControl__DOT___26517___DOT___1_)))));
        bufp->chgBit(oldp+4162,((1U & (~ (IData)(vlSelf->DotControl__DOT___26518___DOT___2_)))));
        bufp->chgBit(oldp+4163,((1U & (~ (IData)(vlSelf->DotControl__DOT___26519___DOT___1_)))));
        bufp->chgBit(oldp+4164,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04451_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)))))));
        bufp->chgBit(oldp+4165,((1U & (~ (IData)(vlSelf->DotControl__DOT___26521___DOT___1_)))));
        bufp->chgBit(oldp+4166,(((~ (IData)(vlSelf->DotControl__DOT___26521___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04352_))));
        bufp->chgBit(oldp+4167,((1U & (~ (IData)(vlSelf->DotControl__DOT___26523___DOT___1_)))));
        bufp->chgBit(oldp+4168,((1U & (~ (IData)(vlSelf->DotControl__DOT___04778_)))));
        bufp->chgBit(oldp+4169,(vlSelf->DotControl__DOT___04778_));
        bufp->chgBit(oldp+4170,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26523___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___26526___DOT___1_))))));
        bufp->chgBit(oldp+4171,((1U & (~ (IData)(vlSelf->DotControl__DOT___26527___DOT___1_)))));
        bufp->chgBit(oldp+4172,(vlSelf->DotControl__DOT___04781_));
        bufp->chgBit(oldp+4173,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26519___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04781_))))));
        bufp->chgBit(oldp+4174,((1U & (~ (IData)(vlSelf->DotControl__DOT___26530___DOT___1_)))));
        bufp->chgBit(oldp+4175,((1U & (~ (IData)(vlSelf->DotControl__DOT___26531___DOT___1_)))));
        bufp->chgBit(oldp+4176,((1U & (~ (IData)(vlSelf->DotControl__DOT___26532___DOT___1_)))));
        bufp->chgBit(oldp+4177,(vlSelf->DotControl__DOT___04786_));
        bufp->chgBit(oldp+4178,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26496___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04786_))))));
        bufp->chgBit(oldp+4179,((1U & (~ (IData)(vlSelf->DotControl__DOT___26535___DOT___1_)))));
        bufp->chgBit(oldp+4180,((1U & (~ (IData)(vlSelf->DotControl__DOT___26536___DOT___1_)))));
        bufp->chgBit(oldp+4181,((1U & (~ (IData)(vlSelf->DotControl__DOT___26537___DOT___2_)))));
        bufp->chgBit(oldp+4182,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26536___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26427___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26430___DOT___1_)))))));
        bufp->chgBit(oldp+4183,((1U & (~ (IData)(vlSelf->DotControl__DOT___26539___DOT___1_)))));
        bufp->chgBit(oldp+4184,((1U & (~ (IData)(vlSelf->DotControl__DOT___04794_)))));
        bufp->chgBit(oldp+4185,(vlSelf->DotControl__DOT___04794_));
        bufp->chgBit(oldp+4186,(vlSelf->DotControl__DOT___04795_));
        bufp->chgBit(oldp+4187,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04794_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04795_))))));
        bufp->chgBit(oldp+4188,(vlSelf->DotControl__DOT___04797_));
        bufp->chgBit(oldp+4189,((1U & (~ (IData)(vlSelf->DotControl__DOT___26545___DOT___1_)))));
        bufp->chgBit(oldp+4190,((1U & (~ (IData)(vlSelf->DotControl__DOT___04800_)))));
        bufp->chgBit(oldp+4191,(vlSelf->DotControl__DOT___04800_));
        bufp->chgBit(oldp+4192,((1U & (~ (IData)(vlSelf->DotControl__DOT___26548___DOT___1_)))));
        bufp->chgBit(oldp+4193,((1U & (~ (IData)(vlSelf->DotControl__DOT___26549___DOT___2_)))));
        bufp->chgBit(oldp+4194,((1U & (~ (IData)(vlSelf->DotControl__DOT___26550___DOT___1_)))));
        bufp->chgBit(oldp+4195,((1U & (~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)))));
        bufp->chgBit(oldp+4196,((1U & (~ (IData)(vlSelf->DotControl__DOT___04806_)))));
        bufp->chgBit(oldp+4197,(vlSelf->DotControl__DOT___04806_));
        bufp->chgBit(oldp+4198,((1U & (~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)))));
        bufp->chgBit(oldp+4199,(vlSelf->DotControl__DOT___04808_));
        bufp->chgBit(oldp+4200,((1U & (~ (IData)(vlSelf->DotControl__DOT___04810_)))));
        bufp->chgBit(oldp+4201,(vlSelf->DotControl__DOT___04810_));
        bufp->chgBit(oldp+4202,(vlSelf->DotControl__DOT___04811_));
        bufp->chgBit(oldp+4203,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04811_))))));
        bufp->chgBit(oldp+4204,(vlSelf->DotControl__DOT___04813_));
        bufp->chgBit(oldp+4205,((1U & (~ (IData)(vlSelf->DotControl__DOT___26561___DOT___1_)))));
        bufp->chgBit(oldp+4206,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26561___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04806_))))));
        bufp->chgBit(oldp+4207,(vlSelf->DotControl__DOT___04816_));
        bufp->chgBit(oldp+4208,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04816_))))));
        bufp->chgBit(oldp+4209,(vlSelf->DotControl__DOT___04818_));
        bufp->chgBit(oldp+4210,((1U & (~ (IData)(vlSelf->DotControl__DOT___04818_)))));
        bufp->chgBit(oldp+4211,((1U & (~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_)))));
        bufp->chgBit(oldp+4212,((1U & (~ (IData)(vlSelf->DotControl__DOT___26568___DOT___1_)))));
        bufp->chgBit(oldp+4213,((1U & (~ (IData)(vlSelf->DotControl__DOT___04823_)))));
        bufp->chgBit(oldp+4214,(vlSelf->DotControl__DOT___04823_));
        bufp->chgBit(oldp+4215,((1U & (~ (IData)(vlSelf->DotControl__DOT___26571___DOT___1_)))));
        bufp->chgBit(oldp+4216,((1U & (~ (IData)(vlSelf->DotControl__DOT___26572___DOT___1_)))));
        bufp->chgBit(oldp+4217,((1U & (~ (IData)(vlSelf->DotControl__DOT___26573___DOT___1_)))));
        bufp->chgBit(oldp+4218,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26573___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04396_))))));
        bufp->chgBit(oldp+4219,((1U & (~ (IData)(vlSelf->DotControl__DOT___26575___DOT___1_)))));
        bufp->chgBit(oldp+4220,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26572___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26575___DOT___1_))))));
        bufp->chgBit(oldp+4221,((1U & (~ (IData)(vlSelf->DotControl__DOT___26577___DOT___1_)))));
        bufp->chgBit(oldp+4222,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26577___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04513_))))));
        bufp->chgBit(oldp+4223,((1U & (~ (IData)(vlSelf->DotControl__DOT___26579___DOT___1_)))));
        bufp->chgBit(oldp+4224,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26571___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26579___DOT___1_)))))));
        bufp->chgBit(oldp+4225,((1U & (~ (IData)(vlSelf->DotControl__DOT___26581___DOT___1_)))));
        bufp->chgBit(oldp+4226,((1U & (~ (IData)(vlSelf->DotControl__DOT___26582___DOT___1_)))));
        bufp->chgBit(oldp+4227,((1U & (~ (IData)(vlSelf->DotControl__DOT___26583___DOT___1_)))));
        bufp->chgBit(oldp+4228,(vlSelf->DotControl__DOT___04837_));
        bufp->chgBit(oldp+4229,(vlSelf->DotControl__DOT___04838_));
        bufp->chgBit(oldp+4230,((1U & (~ (IData)(vlSelf->DotControl__DOT___26586___DOT___2_)))));
        bufp->chgBit(oldp+4231,((((~ (IData)(vlSelf->DotControl__DOT___26472___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___26475___DOT___2_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04838_))));
        bufp->chgBit(oldp+4232,((1U & (~ (IData)(vlSelf->DotControl__DOT___26588___DOT___1_)))));
        bufp->chgBit(oldp+4233,((1U & (~ (IData)(vlSelf->DotControl__DOT___26589___DOT___1_)))));
        bufp->chgBit(oldp+4234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26588___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26478___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26480___DOT___1_)))))));
        bufp->chgBit(oldp+4235,((1U & (~ (IData)(vlSelf->DotControl__DOT___26591___DOT___1_)))));
        bufp->chgBit(oldp+4236,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26482___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26591___DOT___1_)))))));
        bufp->chgBit(oldp+4237,(vlSelf->DotControl__DOT___04846_));
        bufp->chgBit(oldp+4238,((1U & (~ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)))));
        bufp->chgBit(oldp+4239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04797_)))));
        bufp->chgBit(oldp+4240,(((~ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04797_))));
        bufp->chgBit(oldp+4241,((1U ^ ((IData)(vlSelf->DotControl__DOT___26594___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04797_)))));
        bufp->chgBit(oldp+4242,((1U & (~ (((IData)(vlSelf->DotControl__DOT___26493___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04797_))))));
        bufp->chgBit(oldp+4243,((1U & (~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)))));
        bufp->chgBit(oldp+4244,((1U & (~ (IData)(vlSelf->DotControl__DOT___26602___DOT___2_)))));
        bufp->chgBit(oldp+4245,((1U & (~ (IData)(vlSelf->DotControl__DOT___26603___DOT___1_)))));
        bufp->chgBit(oldp+4246,((1U & (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_)))));
        bufp->chgBit(oldp+4247,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04132_))))));
        bufp->chgBit(oldp+4248,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___04132_))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04753_))))));
        bufp->chgBit(oldp+4249,((1U & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))));
        bufp->chgBit(oldp+4250,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))))));
        bufp->chgBit(oldp+4251,((1U & (~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)))));
        bufp->chgBit(oldp+4252,((1U & (~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)))));
        bufp->chgBit(oldp+4253,(vlSelf->DotControl__DOT___04863_));
        bufp->chgBit(oldp+4254,((1U & (~ (IData)(vlSelf->DotControl__DOT___26612___DOT___1_)))));
        bufp->chgBit(oldp+4255,((1U & (((~ (IData)(vlSelf->DotControl__DOT___04764_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26514___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04863_)))));
        bufp->chgBit(oldp+4256,((1U & (~ (IData)(vlSelf->DotControl__DOT___26614___DOT___1_)))));
        bufp->chgBit(oldp+4257,((1U & (~ (IData)(vlSelf->DotControl__DOT___04868_)))));
        bufp->chgBit(oldp+4258,(vlSelf->DotControl__DOT___04868_));
        bufp->chgBit(oldp+4259,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))))));
        bufp->chgBit(oldp+4260,(vlSelf->DotControl__DOT___04870_));
        bufp->chgBit(oldp+4261,((1U & (~ (IData)(vlSelf->DotControl__DOT___26619___DOT___1_)))));
        bufp->chgBit(oldp+4262,((1U & (~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)))));
        bufp->chgBit(oldp+4263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26619___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26620___DOT___2_)))));
        bufp->chgBit(oldp+4264,(vlSelf->DotControl__DOT___04874_));
        bufp->chgBit(oldp+4265,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04874_))))));
        bufp->chgBit(oldp+4266,((1U & (~ (IData)(vlSelf->DotControl__DOT___26624___DOT___1_)))));
        bufp->chgBit(oldp+4267,((1U & (~ (IData)(vlSelf->DotControl__DOT___26625___DOT___2_)))));
        bufp->chgBit(oldp+4268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26624___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26506___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26508___DOT___1_)))))));
        bufp->chgBit(oldp+4269,((1U & (~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_)))));
        bufp->chgBit(oldp+4270,(vlSelf->DotControl__DOT___04880_));
        bufp->chgBit(oldp+4271,(vlSelf->DotControl__DOT___04881_));
        bufp->chgBit(oldp+4272,((1U & (~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)))));
        bufp->chgBit(oldp+4273,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26516___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26532___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04881_)))));
        bufp->chgBit(oldp+4274,((1U & (~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)))));
        bufp->chgBit(oldp+4275,((1U & (~ (IData)(vlSelf->DotControl__DOT___26633___DOT___1_)))));
        bufp->chgBit(oldp+4276,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26208___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26633___DOT___1_)))))));
        bufp->chgBit(oldp+4277,(vlSelf->DotControl__DOT___04887_));
        bufp->chgBit(oldp+4278,((1U & (~ (IData)(vlSelf->DotControl__DOT___04887_)))));
        bufp->chgBit(oldp+4279,((1U & (~ (IData)(vlSelf->DotControl__DOT___26637___DOT___1_)))));
        bufp->chgBit(oldp+4280,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26603___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26637___DOT___1_)))))));
        bufp->chgBit(oldp+4281,(vlSelf->DotControl__DOT___04891_));
        bufp->chgBit(oldp+4282,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26537___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04891_))))));
        bufp->chgBit(oldp+4283,((1U & (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_)))));
        bufp->chgBit(oldp+4284,((1U & (~ (IData)(vlSelf->DotControl__DOT___26642___DOT___1_)))));
        bufp->chgBit(oldp+4285,(vlSelf->DotControl__DOT___04895_));
        bufp->chgBit(oldp+4286,((1U & (~ (IData)(vlSelf->DotControl__DOT___26644___DOT___2_)))));
        bufp->chgBit(oldp+4287,((1U & (~ (IData)(vlSelf->DotControl__DOT___04898_)))));
        bufp->chgBit(oldp+4288,(vlSelf->DotControl__DOT___04898_));
        bufp->chgBit(oldp+4289,((1U & (~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)))));
        bufp->chgBit(oldp+4290,((1U & (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_)))));
        bufp->chgBit(oldp+4291,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04177_))))));
        bufp->chgBit(oldp+4292,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___04177_))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04808_))))));
        bufp->chgBit(oldp+4293,((1U & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))));
        bufp->chgBit(oldp+4294,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))))));
        bufp->chgBit(oldp+4295,((1U & (~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)))));
        bufp->chgBit(oldp+4296,((1U & (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_)))));
        bufp->chgBit(oldp+4297,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_)))))));
        bufp->chgBit(oldp+4298,((1U & (~ (IData)(vlSelf->DotControl__DOT___26656___DOT___1_)))));
        bufp->chgBit(oldp+4299,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26656___DOT___1_)))))));
        bufp->chgBit(oldp+4300,((1U & (~ (IData)(vlSelf->DotControl__DOT___26658___DOT___1_)))));
        bufp->chgBit(oldp+4301,((1U & (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___2_)))));
        bufp->chgBit(oldp+4302,((1U & (~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)))));
        bufp->chgBit(oldp+4303,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))))));
        bufp->chgBit(oldp+4304,(vlSelf->DotControl__DOT___04914_));
        bufp->chgBit(oldp+4305,((1U & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_)))));
        bufp->chgBit(oldp+4306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))))));
        bufp->chgBit(oldp+4307,(vlSelf->DotControl__DOT___04917_));
        bufp->chgBit(oldp+4308,(vlSelf->DotControl__DOT___04918_));
        bufp->chgBit(oldp+4309,((1U & (~ (IData)(vlSelf->DotControl__DOT___04918_)))));
        bufp->chgBit(oldp+4310,((1U & (~ (IData)(vlSelf->DotControl__DOT___26668___DOT___1_)))));
        bufp->chgBit(oldp+4311,((1U & (~ (IData)(vlSelf->DotControl__DOT___26669___DOT___1_)))));
        bufp->chgBit(oldp+4312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26668___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26669___DOT___2_)))));
        bufp->chgBit(oldp+4313,((1U & (~ (IData)(vlSelf->DotControl__DOT___26671___DOT___1_)))));
        bufp->chgBit(oldp+4314,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26658___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26671___DOT___1_)))))));
        bufp->chgBit(oldp+4315,(vlSelf->DotControl__DOT___04926_));
        bufp->chgBit(oldp+4316,((1U & (~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)))));
        bufp->chgBit(oldp+4317,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26583___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04926_)))));
        bufp->chgBit(oldp+4318,((1U & (~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)))));
        bufp->chgBit(oldp+4319,((1U & (~ (IData)(vlSelf->DotControl__DOT___26677___DOT___1_)))));
        bufp->chgBit(oldp+4320,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26677___DOT___1_)))))));
        bufp->chgBit(oldp+4321,((1U & (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_)))));
        bufp->chgBit(oldp+4322,(vlSelf->DotControl__DOT___04934_));
        bufp->chgBit(oldp+4323,(vlSelf->DotControl__DOT___04935_));
        bufp->chgBit(oldp+4324,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26589___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04935_))))));
        bufp->chgBit(oldp+4325,((1U & (~ (IData)(vlSelf->DotControl__DOT___26683___DOT___1_)))));
        bufp->chgBit(oldp+4326,(vlSelf->DotControl__DOT___04938_));
        bufp->chgBit(oldp+4327,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04895_) 
                                          & (IData)(vlSelf->DotControl__DOT___04938_))))));
        bufp->chgBit(oldp+4328,(vlSelf->DotControl__DOT___04940_));
        bufp->chgBit(oldp+4329,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04940_))))));
        bufp->chgBit(oldp+4330,((1U & (~ (IData)(vlSelf->DotControl__DOT___26688___DOT___1_)))));
        bufp->chgBit(oldp+4331,((1U & (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_)))));
        bufp->chgBit(oldp+4332,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___04132_)))))));
        bufp->chgBit(oldp+4333,((1U ^ ((IData)(vlSelf->DotControl__DOT___26499___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04753_)))));
        bufp->chgBit(oldp+4334,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___04753_)))))));
        bufp->chgBit(oldp+4335,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___04764_))))))));
        bufp->chgBit(oldp+4336,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___26499___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04753_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___04764_))))))))))));
        bufp->chgBit(oldp+4337,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_))))))));
        bufp->chgBit(oldp+4338,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                             & (IData)(vlSelf->DotControl__DOT___04451_)))))));
        bufp->chgBit(oldp+4339,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04870_))))));
        bufp->chgBit(oldp+4340,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___04755_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                       & (IData)(vlSelf->DotControl__DOT___04451_))))))))));
        bufp->chgBit(oldp+4341,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___26419___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                       & (IData)(vlSelf->DotControl__DOT___04451_))))))))));
        bufp->chgBit(oldp+4342,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_))))) 
                                          ^ (~ (1U 
                                                & ((((IData)(vlSelf->DotControl__DOT___26419___DOT___1_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                        & (IData)(vlSelf->DotControl__DOT___04451_))))))))))));
        bufp->chgBit(oldp+4343,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04874_))))))));
        bufp->chgBit(oldp+4344,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___26419___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                                ^ (
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                      | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                         & (IData)(vlSelf->DotControl__DOT___04451_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___04874_))))))))))));
        bufp->chgBit(oldp+4345,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___26499___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___04753_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___26419___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                                ^ (
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___04764_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                      | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                         & (IData)(vlSelf->DotControl__DOT___04451_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___04874_))))))))))));
        bufp->chgBit(oldp+4346,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26612___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26614___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04880_)))))));
        bufp->chgBit(oldp+4347,((1U & (~ ((~ (1U & 
                                              ((((((IData)(vlSelf->DotControl__DOT___26499___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___04753_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___26419___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04755_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___04870_)) 
                                               ^ ((
                                                   (((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_)) 
                                                       & (((~ (IData)(vlSelf->DotControl__DOT___25785___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___25806___DOT___1_))) 
                                                          & (IData)(vlSelf->DotControl__DOT___04132_)))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26512___DOT___2_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___04764_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26607___DOT___1_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___26604___DOT___2_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26301___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26402___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___04870_) 
                                                        & (IData)(vlSelf->DotControl__DOT___04451_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26620___DOT___1_)) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26317___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___04874_))))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26612___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26614___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___04880_)))))))));
        bufp->chgBit(oldp+4348,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26625___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04868_)))))));
        bufp->chgBit(oldp+4349,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26415___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26625___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04868_))))))));
        bufp->chgBit(oldp+4350,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___04155_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___26415___DOT___1_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26625___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___04868_))))))))));
        bufp->chgBit(oldp+4351,((1U & (~ (IData)(vlSelf->DotControl__DOT___26711___DOT___1_)))));
        bufp->chgBit(oldp+4352,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___04887_))))))));
        bufp->chgBit(oldp+4353,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26711___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___04887_))))))))));
        bufp->chgBit(oldp+4354,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___26711___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26208___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___26633___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___26632___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___04887_))))))))))));
        bufp->chgBit(oldp+4355,((1U & (~ (IData)(vlSelf->DotControl__DOT___26715___DOT___2_)))));
        bufp->chgBit(oldp+4356,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___04177_)))))));
        bufp->chgBit(oldp+4357,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04808_))))));
        bufp->chgBit(oldp+4358,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___26554___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                                    & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                       & (IData)(vlSelf->DotControl__DOT___04177_))))))))));
        bufp->chgBit(oldp+4359,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                                    & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                       & (IData)(vlSelf->DotControl__DOT___04177_))))))))));
        bufp->chgBit(oldp+4360,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26550___DOT___1_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_)))))))));
        bufp->chgBit(oldp+4361,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___25828___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___04177_))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26550___DOT___1_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___26654___DOT___1_)))))))))));
        bufp->chgBit(oldp+4362,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_))))))));
        bufp->chgBit(oldp+4363,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                          | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                             & (IData)(vlSelf->DotControl__DOT___04914_)))))));
        bufp->chgBit(oldp+4364,((1U & (~ ((IData)(vlSelf->DotControl__DOT___04810_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___04914_))))));
        bufp->chgBit(oldp+4365,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                              | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                 & (IData)(vlSelf->DotControl__DOT___04914_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___04810_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___04914_))))))));
        bufp->chgBit(oldp+4366,((1U & (~ (1U & (~ (
                                                   (((IData)(vlSelf->DotControl__DOT___04722_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                        & (IData)(vlSelf->DotControl__DOT___04914_)))))))))));
        bufp->chgBit(oldp+4367,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___04722_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                        & (IData)(vlSelf->DotControl__DOT___04914_)))))))))));
        bufp->chgBit(oldp+4368,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04917_)))))));
        bufp->chgBit(oldp+4369,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___04722_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                    | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                       & (IData)(vlSelf->DotControl__DOT___04914_)))))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04917_)))))))));
        bufp->chgBit(oldp+4370,((1U & (~ (1U & ((((
                                                   (((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___04722_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                                ^ (
                                                   ((((~ 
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
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                      | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                         & (IData)(vlSelf->DotControl__DOT___04914_))))) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___04917_)))))))))));
        bufp->chgBit(oldp+4371,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26656___DOT___1_)))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___26658___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26671___DOT___1_)))))))));
        bufp->chgBit(oldp+4372,((1U & (~ ((~ (1U & 
                                              (((((((IData)(vlSelf->DotControl__DOT___26551___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___04808_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___04722_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___04810_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___04914_)) 
                                               ^ ((
                                                   (((~ 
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
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___26554___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___26651___DOT___1_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___26648___DOT___2_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___26352___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))) 
                                                     | ((IData)(vlSelf->DotControl__DOT___04499_) 
                                                        & (IData)(vlSelf->DotControl__DOT___04914_))))) 
                                                  ^ 
                                                  (~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___26462___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___04917_)))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26656___DOT___1_)))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26658___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___26671___DOT___1_)))))))))));
        bufp->chgBit(oldp+4373,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26669___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___04918_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___2_))))))));
        bufp->chgBit(oldp+4374,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26464___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26669___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___04918_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___2_)))))))));
        bufp->chgBit(oldp+4375,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___04198_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___26464___DOT___2_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26669___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___04918_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___2_)))))))))));
        bufp->chgBit(oldp+4376,((1U & (~ (IData)(vlSelf->DotControl__DOT___26736___DOT___1_)))));
        bufp->chgBit(oldp+4377,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_))))))));
        bufp->chgBit(oldp+4378,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26736___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_))))))))));
        bufp->chgBit(oldp+4379,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___26736___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26255___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___26677___DOT___1_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26674___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26679___DOT___1_))))))))))));
        bufp->chgBit(oldp+4380,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26589___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___04935_))) 
                                          | ((IData)(vlSelf->DotControl__DOT___04898_) 
                                             & (IData)(vlSelf->DotControl__DOT___04934_)))))));
        bufp->chgBit(oldp+4381,((1U & (~ (IData)(vlSelf->DotControl__DOT___26741___DOT___2_)))));
        bufp->chgBit(oldp+4382,(vlSelf->DotControl__DOT___05001_));
        bufp->chgBit(oldp+4383,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___26741___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26715___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26642___DOT___1_))))))));
    }
}
