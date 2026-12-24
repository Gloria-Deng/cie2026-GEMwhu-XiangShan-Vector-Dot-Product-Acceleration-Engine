// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_4(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_4\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 16898);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,(vlSelf->DotControl__DOT___23685___DOT___2_));
        bufp->chgBit(oldp+1,(vlSelf->DotControl__DOT___23686___DOT___1_));
        bufp->chgBit(oldp+2,(((~ (IData)(vlSelf->DotControl__DOT___23685___DOT___2_)) 
                              & (IData)(vlSelf->DotControl__DOT___23686___DOT___1_))));
        bufp->chgBit(oldp+3,(((IData)(vlSelf->DotControl__DOT___01644_) 
                              & (IData)(vlSelf->DotControl__DOT___23691___DOT___1_))));
        bufp->chgBit(oldp+4,(vlSelf->DotControl__DOT___23691___DOT___1_));
        bufp->chgBit(oldp+5,(((IData)(vlSelf->DotControl__DOT___23691___DOT___1_) 
                              | (IData)(vlSelf->DotControl__DOT___01644_))));
        bufp->chgBit(oldp+6,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23631___DOT___1_)) 
                                        | ((IData)(vlSelf->DotControl__DOT___01588_) 
                                           & (IData)(vlSelf->DotControl__DOT___01576_)))) 
                                    ^ (IData)(vlSelf->DotControl__DOT___01644_)))));
        bufp->chgBit(oldp+7,(((~ (IData)(vlSelf->DotControl__DOT___01650_)) 
                              & (IData)(vlSelf->DotControl__DOT___01473_))));
        bufp->chgBit(oldp+8,(((IData)(vlSelf->DotControl__DOT___01473_) 
                              & (IData)(vlSelf->DotControl__DOT___01648_))));
        bufp->chgBit(oldp+9,(vlSelf->DotControl__DOT___23697___DOT___2_));
        bufp->chgBit(oldp+10,(vlSelf->DotControl__DOT___23700___DOT___1_));
        bufp->chgBit(oldp+11,(vlSelf->DotControl__DOT___23701___DOT___1_));
        bufp->chgBit(oldp+12,(vlSelf->DotControl__DOT___23703___DOT___1_));
        bufp->chgBit(oldp+13,(vlSelf->DotControl__DOT___23704___DOT___1_));
        bufp->chgBit(oldp+14,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23704___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___01631_)))));
        bufp->chgBit(oldp+15,(vlSelf->DotControl__DOT___23706___DOT___1_));
        bufp->chgBit(oldp+16,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23647___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23706___DOT___1_))))));
        bufp->chgBit(oldp+17,(vlSelf->DotControl__DOT___23708___DOT___1_));
        bufp->chgBit(oldp+18,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23664___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23671___DOT___1_))))));
        bufp->chgBit(oldp+19,(vlSelf->DotControl__DOT___23713___DOT___2_));
        bufp->chgBit(oldp+20,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23657___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___23658___DOT___1_))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23650___DOT___2_))))));
        bufp->chgBit(oldp+21,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23658___DOT___2_)) 
                                     | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23657___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___23658___DOT___1_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___23650___DOT___2_)))))));
        bufp->chgBit(oldp+22,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_))))))));
        bufp->chgBit(oldp+23,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)))));
        bufp->chgBit(oldp+24,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_))))));
        bufp->chgBit(oldp+25,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_)))))));
        bufp->chgBit(oldp+26,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_)))))));
        bufp->chgBit(oldp+27,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23465___DOT___2_))))));
        bufp->chgBit(oldp+28,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___23476___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23464___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23475___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___23547___DOT___3_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23466___DOT___3_)))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_))))));
        bufp->chgBit(oldp+29,(vlSelf->DotControl__DOT___23718___DOT___2_));
        bufp->chgBit(oldp+30,(vlSelf->DotControl__DOT___23719___DOT___3_));
        bufp->chgBit(oldp+31,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23718___DOT___2_))))));
        bufp->chgBit(oldp+32,(vlSelf->DotControl__DOT___23721___DOT___2_));
        bufp->chgBit(oldp+33,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23653___DOT___3_))))));
        bufp->chgBit(oldp+34,(vlSelf->DotControl__DOT___23722___DOT___2_));
        bufp->chgBit(oldp+35,(((IData)(vlSelf->DotControl__DOT___23721___DOT___2_) 
                               ^ (IData)(vlSelf->DotControl__DOT___23722___DOT___2_))));
        bufp->chgBit(oldp+36,(vlSelf->DotControl__DOT___23726___DOT___1_));
        bufp->chgBit(oldp+37,(vlSelf->DotControl__DOT___23727___DOT___1_));
        bufp->chgBit(oldp+38,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23661___DOT___3_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23658___DOT___2_))))));
        bufp->chgBit(oldp+39,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23658___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23661___DOT___3_))))));
        bufp->chgBit(oldp+40,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23726___DOT___1_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23658___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23661___DOT___3_)))))));
        bufp->chgBit(oldp+41,(vlSelf->DotControl__DOT___23729___DOT___1_));
        bufp->chgBit(oldp+42,(vlSelf->DotControl__DOT___23730___DOT___2_));
        bufp->chgBit(oldp+43,(vlSelf->DotControl__DOT___23731___DOT___1_));
        bufp->chgBit(oldp+44,(vlSelf->DotControl__DOT___23732___DOT___1_));
        bufp->chgBit(oldp+45,(vlSelf->DotControl__DOT___23733___DOT___1_));
        bufp->chgBit(oldp+46,(vlSelf->DotControl__DOT___23734___DOT___1_));
        bufp->chgBit(oldp+47,(vlSelf->DotControl__DOT___23736___DOT___1_));
        bufp->chgBit(oldp+48,(((~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___01691_))));
        bufp->chgBit(oldp+49,(vlSelf->DotControl__DOT___23740___DOT___1_));
        bufp->chgBit(oldp+50,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23713___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23740___DOT___1_))))));
        bufp->chgBit(oldp+51,(vlSelf->DotControl__DOT___23743___DOT___1_));
        bufp->chgBit(oldp+52,(vlSelf->DotControl__DOT___23744___DOT___1_));
        bufp->chgBit(oldp+53,(vlSelf->DotControl__DOT___23747___DOT___1_));
        bufp->chgBit(oldp+54,(vlSelf->DotControl__DOT___23748___DOT___1_));
        bufp->chgBit(oldp+55,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___23691___DOT___1_) 
                                         | (IData)(vlSelf->DotControl__DOT___01644_))) 
                                     | (IData)(vlSelf->DotControl__DOT___01654_)))));
        bufp->chgBit(oldp+56,(vlSelf->DotControl__DOT___23749___DOT___1_));
        bufp->chgBit(oldp+57,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23679___DOT___1_)) 
                                     | (IData)(vlSelf->DotControl__DOT___01643_)))));
        bufp->chgBit(oldp+58,(vlSelf->DotControl__DOT___23750___DOT___1_));
        bufp->chgBit(oldp+59,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                     & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_))))))));
        bufp->chgBit(oldp+60,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                     | (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)))));
        bufp->chgBit(oldp+61,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_))))));
        bufp->chgBit(oldp+62,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                     | ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))))));
        bufp->chgBit(oldp+63,(vlSelf->DotControl__DOT___23752___DOT___3_));
        bufp->chgBit(oldp+64,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))))) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_))))));
        bufp->chgBit(oldp+65,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___23511___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___23499___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23680___DOT___0_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___23624___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___23501___DOT___3_)))))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_))) 
                                     | (IData)(vlSelf->DotControl__DOT___01526_)))));
        bufp->chgBit(oldp+66,(vlSelf->DotControl__DOT___23753___DOT___3_));
        bufp->chgBit(oldp+67,(vlSelf->DotControl__DOT___23754___DOT___1_));
        bufp->chgBit(oldp+68,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23481___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23752___DOT___3_))))));
        bufp->chgBit(oldp+69,(vlSelf->DotControl__DOT___23755___DOT___2_));
        bufp->chgBit(oldp+70,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23533___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23682___DOT___3_))))));
        bufp->chgBit(oldp+71,(vlSelf->DotControl__DOT___23756___DOT___2_));
        bufp->chgBit(oldp+72,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23755___DOT___2_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23756___DOT___2_))))));
        bufp->chgBit(oldp+73,(vlSelf->DotControl__DOT___23758___DOT___1_));
        bufp->chgBit(oldp+74,(((~ (IData)(vlSelf->DotControl__DOT___23749___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___01713_))));
        bufp->chgBit(oldp+75,(vlSelf->DotControl__DOT___23761___DOT___1_));
        bufp->chgBit(oldp+76,(vlSelf->DotControl__DOT___23762___DOT___1_));
        bufp->chgBit(oldp+77,(vlSelf->DotControl__DOT___23763___DOT___1_));
        bufp->chgBit(oldp+78,(vlSelf->DotControl__DOT___23764___DOT___1_));
        bufp->chgBit(oldp+79,(vlSelf->DotControl__DOT___23765___DOT___1_));
        bufp->chgBit(oldp+80,(((IData)(vlSelf->DotControl__DOT___23763___DOT___1_) 
                               & (IData)(vlSelf->DotControl__DOT___01720_))));
        bufp->chgBit(oldp+81,(((~ (IData)(vlSelf->DotControl__DOT___23748___DOT___1_)) 
                               & (IData)(vlSelf->DotControl__DOT___01723_))));
        bufp->chgBit(oldp+82,(vlSelf->DotControl__DOT___23771___DOT___1_));
        bufp->chgBit(oldp+83,(vlSelf->DotControl__DOT___23773___DOT___1_));
        bufp->chgBit(oldp+84,(vlSelf->DotControl__DOT___23774___DOT___1_));
        bufp->chgBit(oldp+85,(vlSelf->DotControl__DOT___23776___DOT___1_));
        bufp->chgBit(oldp+86,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23747___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23776___DOT___1_))))));
        bufp->chgBit(oldp+87,(((IData)(vlSelf->DotControl__DOT___01666_) 
                               | (IData)(vlSelf->DotControl__DOT___01732_))));
        bufp->chgBit(oldp+88,(((IData)(vlSelf->DotControl__DOT___01732_) 
                               & (IData)(vlSelf->DotControl__DOT___01666_))));
        bufp->chgBit(oldp+89,(vlSelf->DotControl__DOT___23783___DOT___2_));
        bufp->chgBit(oldp+90,(((IData)(vlSelf->DotControl__DOT___01624_) 
                               & (IData)(vlSelf->DotControl__DOT___01696_))));
        bufp->chgBit(oldp+91,(vlSelf->DotControl__DOT___23784___DOT___2_));
        bufp->chgBit(oldp+92,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_)) 
                                     & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23726___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___23658___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___23661___DOT___3_))))) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___01691_)))))));
        bufp->chgBit(oldp+93,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23726___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___23658___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___23661___DOT___3_))))) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___01691_))))));
        bufp->chgBit(oldp+94,((((~ (IData)(vlSelf->DotControl__DOT___23721___DOT___2_)) 
                                | (~ (IData)(vlSelf->DotControl__DOT___23722___DOT___2_))) 
                               & (IData)(vlSelf->DotControl__DOT___01669_))));
        bufp->chgBit(oldp+95,(vlSelf->DotControl__DOT___23786___DOT___2_));
        bufp->chgBit(oldp+96,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23544___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___23653___DOT___3_))))));
        bufp->chgBit(oldp+97,(vlSelf->DotControl__DOT___23787___DOT___2_));
        bufp->chgBit(oldp+98,(vlSelf->DotControl__DOT___23788___DOT___1_));
        bufp->chgBit(oldp+99,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23598___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___23788___DOT___1_))))));
        bufp->chgBit(oldp+100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23598___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23788___DOT___1_)))))));
        bufp->chgBit(oldp+101,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___23547___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___23465___DOT___2_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_))))));
        bufp->chgBit(oldp+102,(vlSelf->DotControl__DOT___23790___DOT___2_));
        bufp->chgBit(oldp+103,(((IData)(vlSelf->DotControl__DOT___23790___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+104,(((~ (IData)(vlSelf->DotControl__DOT___23598___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23790___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+106,(vlSelf->DotControl__DOT___23794___DOT___1_));
        bufp->chgBit(oldp+107,(vlSelf->DotControl__DOT___23795___DOT___1_));
        bufp->chgBit(oldp+108,(vlSelf->DotControl__DOT___23796___DOT___1_));
        bufp->chgBit(oldp+109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23718___DOT___2_))))));
        bufp->chgBit(oldp+110,(vlSelf->DotControl__DOT___23797___DOT___2_));
        bufp->chgBit(oldp+111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23796___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___23797___DOT___2_)))));
        bufp->chgBit(oldp+112,(((IData)(vlSelf->DotControl__DOT___23797___DOT___2_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                   | (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)))));
        bufp->chgBit(oldp+113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)))));
        bufp->chgBit(oldp+114,(((IData)(vlSelf->DotControl__DOT___23796___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___23797___DOT___2_))));
        bufp->chgBit(oldp+115,(vlSelf->DotControl__DOT___23801___DOT___1_));
        bufp->chgBit(oldp+116,(vlSelf->DotControl__DOT___23803___DOT___1_));
        bufp->chgBit(oldp+117,(vlSelf->DotControl__DOT___23804___DOT___1_));
        bufp->chgBit(oldp+118,(vlSelf->DotControl__DOT___23805___DOT___1_));
        bufp->chgBit(oldp+119,(vlSelf->DotControl__DOT___23806___DOT___2_));
        bufp->chgBit(oldp+120,(((~ (IData)(vlSelf->DotControl__DOT___23806___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___23805___DOT___1_))));
        bufp->chgBit(oldp+121,(vlSelf->DotControl__DOT___23808___DOT___1_));
        bufp->chgBit(oldp+122,(((~ (IData)(vlSelf->DotControl__DOT___23808___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___23804___DOT___1_))));
        bufp->chgBit(oldp+123,(vlSelf->DotControl__DOT___23811___DOT___1_));
        bufp->chgBit(oldp+124,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___01691_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_))))));
        bufp->chgBit(oldp+125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23811___DOT___1_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___23729___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___01691_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23727___DOT___1_)))))));
        bufp->chgBit(oldp+126,(vlSelf->DotControl__DOT___23813___DOT___1_));
        bufp->chgBit(oldp+127,(vlSelf->DotControl__DOT___23814___DOT___1_));
        bufp->chgBit(oldp+128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23736___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23732___DOT___1_))))));
        bufp->chgBit(oldp+129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23814___DOT___1_))))));
        bufp->chgBit(oldp+130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01769_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_))))));
        bufp->chgBit(oldp+131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23814___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___01769_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23480___DOT___1_)))))));
        bufp->chgBit(oldp+132,(vlSelf->DotControl__DOT___23820___DOT___1_));
        bufp->chgBit(oldp+133,(vlSelf->DotControl__DOT___23821___DOT___1_));
        bufp->chgBit(oldp+134,(vlSelf->DotControl__DOT___23822___DOT___1_));
        bufp->chgBit(oldp+135,(vlSelf->DotControl__DOT___23824___DOT___1_));
        bufp->chgBit(oldp+136,(vlSelf->DotControl__DOT___23827___DOT___1_));
        bufp->chgBit(oldp+137,(vlSelf->DotControl__DOT___23829___DOT___1_));
        bufp->chgBit(oldp+138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23771___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23697___DOT___2_))))));
        bufp->chgBit(oldp+139,(vlSelf->DotControl__DOT___23830___DOT___1_));
        bufp->chgBit(oldp+140,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23761___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01722_)))));
        bufp->chgBit(oldp+141,(vlSelf->DotControl__DOT___23831___DOT___1_));
        bufp->chgBit(oldp+142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23758___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23750___DOT___1_))))));
        bufp->chgBit(oldp+143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23563___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23682___DOT___3_))))));
        bufp->chgBit(oldp+144,(vlSelf->DotControl__DOT___23832___DOT___2_));
        bufp->chgBit(oldp+145,(vlSelf->DotControl__DOT___23833___DOT___1_));
        bufp->chgBit(oldp+146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23622___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23833___DOT___1_))))));
        bufp->chgBit(oldp+147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23622___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23833___DOT___1_)))))));
        bufp->chgBit(oldp+148,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___23624___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___23501___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23569___DOT___0_))))));
        bufp->chgBit(oldp+149,(vlSelf->DotControl__DOT___23835___DOT___2_));
        bufp->chgBit(oldp+150,(((IData)(vlSelf->DotControl__DOT___23835___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+151,(((~ (IData)(vlSelf->DotControl__DOT___23622___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23835___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+153,(vlSelf->DotControl__DOT___23839___DOT___1_));
        bufp->chgBit(oldp+154,(vlSelf->DotControl__DOT___23840___DOT___1_));
        bufp->chgBit(oldp+155,(((~ (IData)(vlSelf->DotControl__DOT___23482___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___23839___DOT___1_))));
        bufp->chgBit(oldp+156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23533___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23752___DOT___3_))))));
        bufp->chgBit(oldp+157,(vlSelf->DotControl__DOT___23843___DOT___03_));
        bufp->chgBit(oldp+158,(vlSelf->DotControl__DOT___23843___DOT___01_));
        bufp->chgBit(oldp+159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23481___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)))));
        bufp->chgBit(oldp+160,(((~ (IData)(vlSelf->DotControl__DOT___23832___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___01795_))));
        bufp->chgBit(oldp+161,(((~ (IData)(vlSelf->DotControl__DOT___23843___DOT___01_)) 
                                & (IData)(vlSelf->DotControl__DOT___01795_))));
        bufp->chgBit(oldp+162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23832___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23843___DOT___01_)) 
                                         & (IData)(vlSelf->DotControl__DOT___01795_))))));
        bufp->chgBit(oldp+163,(vlSelf->DotControl__DOT___23847___DOT___1_));
        bufp->chgBit(oldp+164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23831___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23847___DOT___1_))))));
        bufp->chgBit(oldp+165,(vlSelf->DotControl__DOT___23849___DOT___1_));
        bufp->chgBit(oldp+166,(vlSelf->DotControl__DOT___23850___DOT___1_));
        bufp->chgBit(oldp+167,(vlSelf->DotControl__DOT___23851___DOT___1_));
        bufp->chgBit(oldp+168,(vlSelf->DotControl__DOT___23852___DOT___1_));
        bufp->chgBit(oldp+169,(((IData)(vlSelf->DotControl__DOT___23850___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___01807_))));
        bufp->chgBit(oldp+170,(((~ (IData)(vlSelf->DotControl__DOT___23830___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01810_))));
        bufp->chgBit(oldp+171,(vlSelf->DotControl__DOT___23859___DOT___1_));
        bufp->chgBit(oldp+172,(vlSelf->DotControl__DOT___23860___DOT___1_));
        bufp->chgBit(oldp+173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23765___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23764___DOT___1_))))));
        bufp->chgBit(oldp+174,(vlSelf->DotControl__DOT___23861___DOT___1_));
        bufp->chgBit(oldp+175,(((~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01473_))));
        bufp->chgBit(oldp+176,(((~ (IData)(vlSelf->DotControl__DOT___23860___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01473_))));
        bufp->chgBit(oldp+177,(vlSelf->DotControl__DOT___23863___DOT___2_));
        bufp->chgBit(oldp+178,(vlSelf->DotControl__DOT___23866___DOT___1_));
        bufp->chgBit(oldp+179,(vlSelf->DotControl__DOT___23867___DOT___1_));
        bufp->chgBit(oldp+180,(vlSelf->DotControl__DOT___23868___DOT___1_));
        bufp->chgBit(oldp+181,(vlSelf->DotControl__DOT___23871___DOT___1_));
        bufp->chgBit(oldp+182,(((IData)(vlSelf->DotControl__DOT___01781_) 
                                | (IData)(vlSelf->DotControl__DOT___01825_))));
        bufp->chgBit(oldp+183,(vlSelf->DotControl__DOT___23874___DOT___1_));
        bufp->chgBit(oldp+184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23783___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23874___DOT___1_))))));
        bufp->chgBit(oldp+185,(vlSelf->DotControl__DOT___23876___DOT___1_));
        bufp->chgBit(oldp+186,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23813___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23820___DOT___1_))))));
        bufp->chgBit(oldp+187,(vlSelf->DotControl__DOT___23882___DOT___2_));
        bufp->chgBit(oldp+188,(vlSelf->DotControl__DOT___23883___DOT___1_));
        bufp->chgBit(oldp+189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23803___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01763_)))));
        bufp->chgBit(oldp+190,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___23797___DOT___2_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23787___DOT___2_))))));
        bufp->chgBit(oldp+191,(vlSelf->DotControl__DOT___23884___DOT___2_));
        bufp->chgBit(oldp+192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23544___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23718___DOT___2_))))));
        bufp->chgBit(oldp+193,(vlSelf->DotControl__DOT___23885___DOT___2_));
        bufp->chgBit(oldp+194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23458___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23549___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+196,(vlSelf->DotControl__DOT___23888___DOT___1_));
        bufp->chgBit(oldp+197,(vlSelf->DotControl__DOT___23889___DOT___1_));
        bufp->chgBit(oldp+198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23888___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23889___DOT___1_))))));
        bufp->chgBit(oldp+199,(vlSelf->DotControl__DOT___23892___DOT___1_));
        bufp->chgBit(oldp+200,(vlSelf->DotControl__DOT___23894___DOT___1_));
        bufp->chgBit(oldp+201,(vlSelf->DotControl__DOT___23895___DOT___2_));
        bufp->chgBit(oldp+202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23653___DOT___3_))))));
        bufp->chgBit(oldp+203,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23654___DOT___3_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23653___DOT___3_)))))));
        bufp->chgBit(oldp+204,(vlSelf->DotControl__DOT___23897___DOT___1_));
        bufp->chgBit(oldp+205,(vlSelf->DotControl__DOT___23897___DOT___2_));
        bufp->chgBit(oldp+206,(vlSelf->DotControl__DOT___23898___DOT___1_));
        bufp->chgBit(oldp+207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23897___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___23898___DOT___1_)))));
        bufp->chgBit(oldp+208,(((~ (IData)(vlSelf->DotControl__DOT___23897___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___23898___DOT___1_))));
        bufp->chgBit(oldp+209,(((~ (IData)(vlSelf->DotControl__DOT___23883___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01854_))));
        bufp->chgBit(oldp+210,(vlSelf->DotControl__DOT___23904___DOT___1_));
        bufp->chgBit(oldp+211,(vlSelf->DotControl__DOT___23906___DOT___1_));
        bufp->chgBit(oldp+212,(vlSelf->DotControl__DOT___23907___DOT___2_));
        bufp->chgBit(oldp+213,(vlSelf->DotControl__DOT___23908___DOT___1_));
        bufp->chgBit(oldp+214,(vlSelf->DotControl__DOT___23912___DOT___1_));
        bufp->chgBit(oldp+215,(vlSelf->DotControl__DOT___23914___DOT___1_));
        bufp->chgBit(oldp+216,(vlSelf->DotControl__DOT___23915___DOT___1_));
        bufp->chgBit(oldp+217,(vlSelf->DotControl__DOT___23917___DOT___1_));
        bufp->chgBit(oldp+218,(vlSelf->DotControl__DOT___23918___DOT___1_));
        bufp->chgBit(oldp+219,(vlSelf->DotControl__DOT___23919___DOT___1_));
        bufp->chgBit(oldp+220,(vlSelf->DotControl__DOT___23920___DOT___1_));
        bufp->chgBit(oldp+221,(vlSelf->DotControl__DOT___23924___DOT___1_));
        bufp->chgBit(oldp+222,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23827___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23924___DOT___1_))))));
        bufp->chgBit(oldp+223,(vlSelf->DotControl__DOT___23926___DOT___1_));
        bufp->chgBit(oldp+224,(vlSelf->DotControl__DOT___23927___DOT___1_));
        bufp->chgBit(oldp+225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23859___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01817_)))));
        bufp->chgBit(oldp+226,(vlSelf->DotControl__DOT___23928___DOT___1_));
        bufp->chgBit(oldp+227,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23849___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01809_)))));
        bufp->chgBit(oldp+228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23563___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23752___DOT___3_))))));
        bufp->chgBit(oldp+229,(vlSelf->DotControl__DOT___23929___DOT___2_));
        bufp->chgBit(oldp+230,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                & (IData)(vlSelf->DotControl__DOT___23626___DOT___1_))));
        bufp->chgBit(oldp+231,(vlSelf->DotControl__DOT___24032___DOT___2_));
        bufp->chgBit(oldp+232,(vlSelf->DotControl__DOT___23933___DOT___1_));
        bufp->chgBit(oldp+233,(vlSelf->DotControl__DOT___23934___DOT___1_));
        bufp->chgBit(oldp+234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23933___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23934___DOT___1_))))));
        bufp->chgBit(oldp+235,(vlSelf->DotControl__DOT___23937___DOT___1_));
        bufp->chgBit(oldp+236,(vlSelf->DotControl__DOT___23939___DOT___1_));
        bufp->chgBit(oldp+237,(vlSelf->DotControl__DOT___23938___DOT___2_));
        bufp->chgBit(oldp+238,(vlSelf->DotControl__DOT___23942___DOT___1_));
        bufp->chgBit(oldp+239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23682___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01573_)))));
        bufp->chgBit(oldp+240,(vlSelf->DotControl__DOT___23943___DOT___2_));
        bufp->chgBit(oldp+241,(vlSelf->DotControl__DOT___23946___DOT___1_));
        bufp->chgBit(oldp+242,(((~ (IData)(vlSelf->DotControl__DOT___23943___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___23946___DOT___1_))));
        bufp->chgBit(oldp+243,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23943___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___23946___DOT___1_)))));
        bufp->chgBit(oldp+244,(((IData)(vlSelf->DotControl__DOT___23943___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___23946___DOT___1_))));
        bufp->chgBit(oldp+245,(vlSelf->DotControl__DOT___23948___DOT___1_));
        bufp->chgBit(oldp+246,(vlSelf->DotControl__DOT___23949___DOT___1_));
        bufp->chgBit(oldp+247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23928___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23949___DOT___1_))))));
        bufp->chgBit(oldp+248,(vlSelf->DotControl__DOT___23951___DOT___1_));
        bufp->chgBit(oldp+249,(vlSelf->DotControl__DOT___23953___DOT___1_));
        bufp->chgBit(oldp+250,(vlSelf->DotControl__DOT___23954___DOT___1_));
        bufp->chgBit(oldp+251,(vlSelf->DotControl__DOT___23957___DOT___2_));
        bufp->chgBit(oldp+252,(vlSelf->DotControl__DOT___23960___DOT___1_));
        bufp->chgBit(oldp+253,(((~ (IData)(vlSelf->DotControl__DOT___23927___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01913_))));
        bufp->chgBit(oldp+254,(vlSelf->DotControl__DOT___23963___DOT___1_));
        bufp->chgBit(oldp+255,(vlSelf->DotControl__DOT___23964___DOT___1_));
        bufp->chgBit(oldp+256,(vlSelf->DotControl__DOT___23965___DOT___1_));
        bufp->chgBit(oldp+257,(vlSelf->DotControl__DOT___23967___DOT___1_));
        bufp->chgBit(oldp+258,(((~ (IData)(vlSelf->DotControl__DOT___23871___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01921_))));
        bufp->chgBit(oldp+259,(vlSelf->DotControl__DOT___23971___DOT___1_));
        bufp->chgBit(oldp+260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23926___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_))))));
        bufp->chgBit(oldp+261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23926___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_))))));
        bufp->chgBit(oldp+262,(vlSelf->DotControl__DOT___23974___DOT___1_));
        bufp->chgBit(oldp+263,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01833_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23974___DOT___1_))))));
        bufp->chgBit(oldp+264,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23926___DOT___1_)) 
                                    & (~ (IData)(vlSelf->DotControl__DOT___23971___DOT___1_)))) 
                                & (IData)(vlSelf->DotControl__DOT___01833_))));
        bufp->chgBit(oldp+265,(vlSelf->DotControl__DOT___23979___DOT___2_));
        bufp->chgBit(oldp+266,(vlSelf->DotControl__DOT___23980___DOT___1_));
        bufp->chgBit(oldp+267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23917___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___01770_))))));
        bufp->chgBit(oldp+268,(vlSelf->DotControl__DOT___23981___DOT___1_));
        bufp->chgBit(oldp+269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23904___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23914___DOT___1_))))));
        bufp->chgBit(oldp+270,(vlSelf->DotControl__DOT___23982___DOT___1_));
        bufp->chgBit(oldp+271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23894___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01853_)))));
        bufp->chgBit(oldp+272,(((~ (IData)(vlSelf->DotControl__DOT___23885___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___01843_))));
        bufp->chgBit(oldp+273,(vlSelf->DotControl__DOT___23983___DOT___2_));
        bufp->chgBit(oldp+274,(vlSelf->DotControl__DOT___23984___DOT___1_));
        bufp->chgBit(oldp+275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23445___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23525___DOT___1_))))));
        bufp->chgBit(oldp+276,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_))))));
        bufp->chgBit(oldp+277,(vlSelf->DotControl__DOT___23987___DOT___2_));
        bufp->chgBit(oldp+278,(vlSelf->DotControl__DOT___23988___DOT___1_));
        bufp->chgBit(oldp+279,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23983___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01940_)))));
        bufp->chgBit(oldp+280,(((~ (IData)(vlSelf->DotControl__DOT___23983___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___01940_))));
        bufp->chgBit(oldp+281,((1U ^ ((IData)(vlSelf->DotControl__DOT___23983___DOT___2_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___01940_)))));
        bufp->chgBit(oldp+282,(vlSelf->DotControl__DOT___23993___DOT___1_));
        bufp->chgBit(oldp+283,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23718___DOT___2_))))));
        bufp->chgBit(oldp+284,(vlSelf->DotControl__DOT___23994___DOT___2_));
        bufp->chgBit(oldp+285,(vlSelf->DotControl__DOT___23995___DOT___2_));
        bufp->chgBit(oldp+286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23994___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23995___DOT___2_))))));
        bufp->chgBit(oldp+287,(vlSelf->DotControl__DOT___23997___DOT___1_));
        bufp->chgBit(oldp+288,(vlSelf->DotControl__DOT___23999___DOT___1_));
        bufp->chgBit(oldp+289,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23982___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23999___DOT___1_))))));
        bufp->chgBit(oldp+290,(vlSelf->DotControl__DOT___24001___DOT___1_));
        bufp->chgBit(oldp+291,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23897___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___23898___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23895___DOT___2_))))));
        bufp->chgBit(oldp+292,(vlSelf->DotControl__DOT___24002___DOT___2_));
        bufp->chgBit(oldp+293,(vlSelf->DotControl__DOT___24003___DOT___2_));
        bufp->chgBit(oldp+294,(((~ (IData)(vlSelf->DotControl__DOT___24003___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___01955_))));
        bufp->chgBit(oldp+295,(vlSelf->DotControl__DOT___24006___DOT___1_));
        bufp->chgBit(oldp+296,(vlSelf->DotControl__DOT___24007___DOT___1_));
        bufp->chgBit(oldp+297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24002___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_))))));
        bufp->chgBit(oldp+298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01960_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01863_)))));
        bufp->chgBit(oldp+299,(((~ (IData)(vlSelf->DotControl__DOT___23981___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01964_))));
        bufp->chgBit(oldp+300,(vlSelf->DotControl__DOT___24015___DOT___1_));
        bufp->chgBit(oldp+301,(vlSelf->DotControl__DOT___24017___DOT___1_));
        bufp->chgBit(oldp+302,(vlSelf->DotControl__DOT___24018___DOT___1_));
        bufp->chgBit(oldp+303,(vlSelf->DotControl__DOT___24019___DOT___1_));
        bufp->chgBit(oldp+304,(vlSelf->DotControl__DOT___24020___DOT___1_));
        bufp->chgBit(oldp+305,((1U ^ ((IData)(vlSelf->DotControl__DOT___24020___DOT___1_) 
                                      ^ (IData)(vlSelf->DotControl__DOT___01874_)))));
        bufp->chgBit(oldp+306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23827___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___01874_))))));
        bufp->chgBit(oldp+307,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23827___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___01874_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23824___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___23920___DOT___1_)))))));
        bufp->chgBit(oldp+308,(vlSelf->DotControl__DOT___24024___DOT___1_));
        bufp->chgBit(oldp+309,(vlSelf->DotControl__DOT___24025___DOT___1_));
        bufp->chgBit(oldp+310,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23963___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23863___DOT___2_))))));
        bufp->chgBit(oldp+311,(vlSelf->DotControl__DOT___24026___DOT___1_));
        bufp->chgBit(oldp+312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23951___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23960___DOT___1_))))));
        bufp->chgBit(oldp+313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01891_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23948___DOT___1_))))));
        bufp->chgBit(oldp+314,(vlSelf->DotControl__DOT___24027___DOT___2_));
        bufp->chgBit(oldp+315,(((~ (IData)(vlSelf->DotControl__DOT___23929___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___01888_))));
        bufp->chgBit(oldp+316,(vlSelf->DotControl__DOT___24028___DOT___2_));
        bufp->chgBit(oldp+317,(vlSelf->DotControl__DOT___24029___DOT___1_));
        bufp->chgBit(oldp+318,(vlSelf->DotControl__DOT___24237___DOT___0_));
        bufp->chgBit(oldp+319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23481___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23533___DOT___2_))))));
        bufp->chgBit(oldp+320,(vlSelf->DotControl__DOT___24032___DOT___3_));
        bufp->chgBit(oldp+321,(vlSelf->DotControl__DOT___24033___DOT___1_));
        bufp->chgBit(oldp+322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24028___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01985_)))));
        bufp->chgBit(oldp+323,(vlSelf->DotControl__DOT___24038___DOT___1_));
        bufp->chgBit(oldp+324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23752___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01573_)))));
        bufp->chgBit(oldp+325,(vlSelf->DotControl__DOT___24039___DOT___2_));
        bufp->chgBit(oldp+326,(vlSelf->DotControl__DOT___24040___DOT___2_));
        bufp->chgBit(oldp+327,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24039___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24040___DOT___2_))))));
        bufp->chgBit(oldp+328,(vlSelf->DotControl__DOT___24042___DOT___1_));
        bufp->chgBit(oldp+329,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24027___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01995_)))));
        bufp->chgBit(oldp+330,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23943___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___23946___DOT___1_))) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23942___DOT___1_))))));
        bufp->chgBit(oldp+331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23573___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23568___DOT___2_)))))));
        bufp->chgBit(oldp+332,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23573___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23568___DOT___2_))))));
        bufp->chgBit(oldp+333,(((~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01531_))));
        bufp->chgBit(oldp+334,(vlSelf->DotControl__DOT___24052___DOT___2_));
        bufp->chgBit(oldp+335,(vlSelf->DotControl__DOT___24053___DOT___1_));
        bufp->chgBit(oldp+336,(vlSelf->DotControl__DOT___24054___DOT___1_));
        bufp->chgBit(oldp+337,(vlSelf->DotControl__DOT___24055___DOT___1_));
        bufp->chgBit(oldp+338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24055___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01999_)))));
        bufp->chgBit(oldp+339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23957___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02008_)))));
        bufp->chgBit(oldp+340,(((~ (IData)(vlSelf->DotControl__DOT___24026___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02012_))));
        bufp->chgBit(oldp+341,(vlSelf->DotControl__DOT___24063___DOT___1_));
        bufp->chgBit(oldp+342,(vlSelf->DotControl__DOT___24065___DOT___1_));
        bufp->chgBit(oldp+343,(vlSelf->DotControl__DOT___24066___DOT___1_));
        bufp->chgBit(oldp+344,(vlSelf->DotControl__DOT___24067___DOT___2_));
        bufp->chgBit(oldp+345,(vlSelf->DotControl__DOT___24068___DOT___1_));
        bufp->chgBit(oldp+346,(vlSelf->DotControl__DOT___24069___DOT___2_));
        bufp->chgBit(oldp+347,(((IData)(vlSelf->DotControl__DOT___23967___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___24068___DOT___1_))));
        bufp->chgBit(oldp+348,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23871___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23967___DOT___1_))))));
        bufp->chgBit(oldp+349,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23871___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___23967___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23868___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01918_))))));
        bufp->chgBit(oldp+350,(vlSelf->DotControl__DOT___24071___DOT___3_));
        bufp->chgBit(oldp+351,(vlSelf->DotControl__DOT___24072___DOT___1_));
        bufp->chgBit(oldp+352,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24024___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24072___DOT___1_))))));
        bufp->chgBit(oldp+353,(vlSelf->DotControl__DOT___24074___DOT___1_));
        bufp->chgBit(oldp+354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_))))));
        bufp->chgBit(oldp+355,(vlSelf->DotControl__DOT___24079___DOT___1_));
        bufp->chgBit(oldp+356,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24074___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23979___DOT___2_))))));
        bufp->chgBit(oldp+357,(vlSelf->DotControl__DOT___24080___DOT___1_));
        bufp->chgBit(oldp+358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24015___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01865_)))));
        bufp->chgBit(oldp+359,(vlSelf->DotControl__DOT___24081___DOT___1_));
        bufp->chgBit(oldp+360,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24001___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01963_)))));
        bufp->chgBit(oldp+361,(((~ ((~ (IData)(vlSelf->DotControl__DOT___23983___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___01940_))) 
                                & (IData)(vlSelf->DotControl__DOT___01949_))));
        bufp->chgBit(oldp+362,(vlSelf->DotControl__DOT___24082___DOT___2_));
        bufp->chgBit(oldp+363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23987___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23984___DOT___1_))))));
        bufp->chgBit(oldp+364,(vlSelf->DotControl__DOT___24083___DOT___2_));
        bufp->chgBit(oldp+365,(vlSelf->DotControl__DOT___24084___DOT___1_));
        bufp->chgBit(oldp+366,(((~ (IData)(vlSelf->DotControl__DOT___24084___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___23988___DOT___1_))));
        bufp->chgBit(oldp+367,(vlSelf->DotControl__DOT___24086___DOT___1_));
        bufp->chgBit(oldp+368,(vlSelf->DotControl__DOT___24087___DOT___1_));
        bufp->chgBit(oldp+369,(vlSelf->DotControl__DOT___24088___DOT___1_));
        bufp->chgBit(oldp+370,(vlSelf->DotControl__DOT___24089___DOT___1_));
        bufp->chgBit(oldp+371,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23666___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23718___DOT___2_))))));
        bufp->chgBit(oldp+372,(vlSelf->DotControl__DOT___24090___DOT___2_));
        bufp->chgBit(oldp+373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24089___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24090___DOT___2_))))));
        bufp->chgBit(oldp+374,(vlSelf->DotControl__DOT___24092___DOT___1_));
        bufp->chgBit(oldp+375,(vlSelf->DotControl__DOT___24094___DOT___1_));
        bufp->chgBit(oldp+376,(vlSelf->DotControl__DOT___24095___DOT___1_));
        bufp->chgBit(oldp+377,(vlSelf->DotControl__DOT___24097___DOT___1_));
        bufp->chgBit(oldp+378,(vlSelf->DotControl__DOT___24098___DOT___1_));
        bufp->chgBit(oldp+379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24006___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___01861_))))));
        bufp->chgBit(oldp+380,(vlSelf->DotControl__DOT___24099___DOT___1_));
        bufp->chgBit(oldp+381,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23997___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23993___DOT___1_))))));
        bufp->chgBit(oldp+382,(((~ (IData)(vlSelf->DotControl__DOT___01769_)) 
                                & (IData)(vlSelf->DotControl__DOT___23897___DOT___2_))));
        bufp->chgBit(oldp+383,(vlSelf->DotControl__DOT___24101___DOT___2_));
        bufp->chgBit(oldp+384,(vlSelf->DotControl__DOT___24102___DOT___1_));
        bufp->chgBit(oldp+385,(((~ (IData)(vlSelf->DotControl__DOT___01769_)) 
                                & (IData)(vlSelf->DotControl__DOT___01559_))));
        bufp->chgBit(oldp+386,(vlSelf->DotControl__DOT___24103___DOT___2_));
        bufp->chgBit(oldp+387,(vlSelf->DotControl__DOT___24104___DOT___1_));
        bufp->chgBit(oldp+388,(vlSelf->DotControl__DOT___24105___DOT___1_));
        bufp->chgBit(oldp+389,(vlSelf->DotControl__DOT___24107___DOT___1_));
        bufp->chgBit(oldp+390,(vlSelf->DotControl__DOT___24109___DOT___1_));
        bufp->chgBit(oldp+391,(vlSelf->DotControl__DOT___24110___DOT___1_));
        bufp->chgBit(oldp+392,(vlSelf->DotControl__DOT___24113___DOT___1_));
        bufp->chgBit(oldp+393,(vlSelf->DotControl__DOT___24114___DOT___1_));
        bufp->chgBit(oldp+394,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24002___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24007___DOT___1_)))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___01960_)) 
                                            | (IData)(vlSelf->DotControl__DOT___01863_)))))));
        bufp->chgBit(oldp+395,(vlSelf->DotControl__DOT___24115___DOT___1_));
        bufp->chgBit(oldp+396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24002___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24006___DOT___1_))))));
        bufp->chgBit(oldp+397,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24113___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24114___DOT___1_))))));
        bufp->chgBit(oldp+398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24114___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_))))));
        bufp->chgBit(oldp+399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24113___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24114___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24115___DOT___1_)))))));
        bufp->chgBit(oldp+400,(vlSelf->DotControl__DOT___24118___DOT___1_));
        bufp->chgBit(oldp+401,(vlSelf->DotControl__DOT___24119___DOT___1_));
        bufp->chgBit(oldp+402,(vlSelf->DotControl__DOT___24120___DOT___1_));
        bufp->chgBit(oldp+403,(vlSelf->DotControl__DOT___24121___DOT___1_));
        bufp->chgBit(oldp+404,(vlSelf->DotControl__DOT___24123___DOT___1_));
        bufp->chgBit(oldp+405,(((IData)(vlSelf->DotControl__DOT___01974_) 
                                & (IData)(vlSelf->DotControl__DOT___01972_))));
        bufp->chgBit(oldp+406,(vlSelf->DotControl__DOT___24124___DOT___2_));
        bufp->chgBit(oldp+407,(((IData)(vlSelf->DotControl__DOT___01972_) 
                                & (IData)(vlSelf->DotControl__DOT___01974_))));
        bufp->chgBit(oldp+408,(vlSelf->DotControl__DOT___24127___DOT___1_));
        bufp->chgBit(oldp+409,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24063___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01911_)))));
        bufp->chgBit(oldp+410,(((IData)(vlSelf->DotControl__DOT___01997_) 
                                & (IData)(vlSelf->DotControl__DOT___02010_))));
        bufp->chgBit(oldp+411,(vlSelf->DotControl__DOT___24128___DOT___2_));
        bufp->chgBit(oldp+412,(((IData)(vlSelf->DotControl__DOT___01988_) 
                                & (IData)(vlSelf->DotControl__DOT___01994_))));
        bufp->chgBit(oldp+413,(vlSelf->DotControl__DOT___24129___DOT___2_));
        bufp->chgBit(oldp+414,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24029___DOT___1_))))));
        bufp->chgBit(oldp+415,(vlSelf->DotControl__DOT___24130___DOT___2_));
        bufp->chgBit(oldp+416,(vlSelf->DotControl__DOT___24131___DOT___1_));
        bufp->chgBit(oldp+417,(vlSelf->DotControl__DOT___24134___DOT___1_));
        bufp->chgBit(oldp+418,(vlSelf->DotControl__DOT___24135___DOT___1_));
        bufp->chgBit(oldp+419,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23752___DOT___3_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01650_)))));
        bufp->chgBit(oldp+420,(vlSelf->DotControl__DOT___24136___DOT___2_));
        bufp->chgBit(oldp+421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01573_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_))))));
        bufp->chgBit(oldp+422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___01573_))))));
        bufp->chgBit(oldp+423,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24136___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___01573_)))))));
        bufp->chgBit(oldp+424,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24135___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02089_)))));
        bufp->chgBit(oldp+425,(vlSelf->DotControl__DOT___24142___DOT___1_));
        bufp->chgBit(oldp+426,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24129___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24142___DOT___1_))))));
        bufp->chgBit(oldp+427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24052___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24054___DOT___1_))))));
        bufp->chgBit(oldp+428,(vlSelf->DotControl__DOT___24146___DOT___1_));
        bufp->chgBit(oldp+429,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24042___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24038___DOT___1_))))));
        bufp->chgBit(oldp+430,(vlSelf->DotControl__DOT___24147___DOT___1_));
        bufp->chgBit(oldp+431,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24147___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02098_))))));
        bufp->chgBit(oldp+432,(vlSelf->DotControl__DOT___24151___DOT___1_));
        bufp->chgBit(oldp+433,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24054___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24052___DOT___2_))))));
        bufp->chgBit(oldp+434,((1U & ((IData)(vlSelf->DotControl__DOT___02104_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24054___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24052___DOT___2_)))))));
        bufp->chgBit(oldp+435,(vlSelf->DotControl__DOT___24156___DOT___1_));
        bufp->chgBit(oldp+436,(vlSelf->DotControl__DOT___24157___DOT___1_));
        bufp->chgBit(oldp+437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24128___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24157___DOT___1_))))));
        bufp->chgBit(oldp+438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24128___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24157___DOT___1_))))));
        bufp->chgBit(oldp+439,(((IData)(vlSelf->DotControl__DOT___24128___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___24157___DOT___1_))));
        bufp->chgBit(oldp+440,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24055___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___01999_))) 
                                      | (~ ((~ (IData)(vlSelf->DotControl__DOT___23957___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___02008_)))))));
        bufp->chgBit(oldp+441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01999_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24053___DOT___1_))))));
        bufp->chgBit(oldp+442,((1U & ((IData)(vlSelf->DotControl__DOT___01907_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___01999_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24053___DOT___1_)))))));
        bufp->chgBit(oldp+443,(vlSelf->DotControl__DOT___24164___DOT___1_));
        bufp->chgBit(oldp+444,(vlSelf->DotControl__DOT___24165___DOT___1_));
        bufp->chgBit(oldp+445,(vlSelf->DotControl__DOT___24166___DOT___1_));
        bufp->chgBit(oldp+446,(vlSelf->DotControl__DOT___24167___DOT___1_));
        bufp->chgBit(oldp+447,(vlSelf->DotControl__DOT___24168___DOT___1_));
        bufp->chgBit(oldp+448,(vlSelf->DotControl__DOT___24170___DOT___1_));
        bufp->chgBit(oldp+449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24071___DOT___3_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24069___DOT___2_))))));
        bufp->chgBit(oldp+450,(vlSelf->DotControl__DOT___24171___DOT___2_));
        bufp->chgBit(oldp+451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24069___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24071___DOT___3_))))));
        bufp->chgBit(oldp+452,(((IData)(vlSelf->DotControl__DOT___02076_) 
                                | (IData)(vlSelf->DotControl__DOT___02123_))));
        bufp->chgBit(oldp+453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24079___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02125_)))));
        bufp->chgBit(oldp+454,(vlSelf->DotControl__DOT___24180___DOT___2_));
        bufp->chgBit(oldp+455,(((~ (IData)(vlSelf->DotControl__DOT___24019___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02072_))));
        bufp->chgBit(oldp+456,(vlSelf->DotControl__DOT___24181___DOT___2_));
        bufp->chgBit(oldp+457,(((~ (IData)(vlSelf->DotControl__DOT___24081___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02062_))));
        bufp->chgBit(oldp+458,(vlSelf->DotControl__DOT___24182___DOT___2_));
        bufp->chgBit(oldp+459,(vlSelf->DotControl__DOT___24183___DOT___1_));
        bufp->chgBit(oldp+460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24097___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24110___DOT___1_))))));
        bufp->chgBit(oldp+461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_))))));
        bufp->chgBit(oldp+462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23544___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___23444___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23524___DOT___2_)))))));
        bufp->chgBit(oldp+463,(vlSelf->DotControl__DOT___24184___DOT___3_));
        bufp->chgBit(oldp+464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24094___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24087___DOT___1_))))));
        bufp->chgBit(oldp+465,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24084___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___23988___DOT___1_))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___01937_))))));
        bufp->chgBit(oldp+466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24086___DOT___1_)) 
                                      | ((~ ((~ (IData)(vlSelf->DotControl__DOT___24084___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___23988___DOT___1_))) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___01937_)))))));
        bufp->chgBit(oldp+467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24086___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24083___DOT___2_))))));
        bufp->chgBit(oldp+468,(vlSelf->DotControl__DOT___24188___DOT___2_));
        bufp->chgBit(oldp+469,(vlSelf->DotControl__DOT___24296___DOT___1_));
        bufp->chgBit(oldp+470,(((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24296___DOT___1_))));
        bufp->chgBit(oldp+471,(vlSelf->DotControl__DOT___24190___DOT___3_));
        bufp->chgBit(oldp+472,((1U & (((~ (IData)(vlSelf->DotControl__DOT___23666___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___23794___DOT___1_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___01838_))))));
        bufp->chgBit(oldp+473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23666___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23794___DOT___1_))))));
        bufp->chgBit(oldp+474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___01838_)))));
        bufp->chgBit(oldp+475,(vlSelf->DotControl__DOT___24192___DOT___1_));
        bufp->chgBit(oldp+476,(vlSelf->DotControl__DOT___24193___DOT___1_));
        bufp->chgBit(oldp+477,(vlSelf->DotControl__DOT___24194___DOT___1_));
        bufp->chgBit(oldp+478,(vlSelf->DotControl__DOT___24197___DOT___1_));
        bufp->chgBit(oldp+479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24103___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_))))));
        bufp->chgBit(oldp+480,(vlSelf->DotControl__DOT___24206___DOT___1_));
        bufp->chgBit(oldp+481,(vlSelf->DotControl__DOT___24200___DOT___1_));
        bufp->chgBit(oldp+482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24102___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02152_)))));
        bufp->chgBit(oldp+483,(vlSelf->DotControl__DOT___24205___DOT___1_));
        bufp->chgBit(oldp+484,(vlSelf->DotControl__DOT___24206___DOT___2_));
        bufp->chgBit(oldp+485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24105___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24103___DOT___2_))))));
        bufp->chgBit(oldp+486,(vlSelf->DotControl__DOT___24208___DOT___2_));
        bufp->chgBit(oldp+487,(vlSelf->DotControl__DOT___24209___DOT___1_));
        bufp->chgBit(oldp+488,(((~ (IData)(vlSelf->DotControl__DOT___24183___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02159_))));
        bufp->chgBit(oldp+489,(vlSelf->DotControl__DOT___24212___DOT___1_));
        bufp->chgBit(oldp+490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24109___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24107___DOT___1_))))));
        bufp->chgBit(oldp+491,(vlSelf->DotControl__DOT___24217___DOT___2_));
        bufp->chgBit(oldp+492,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24107___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24109___DOT___1_))))));
        bufp->chgBit(oldp+493,(vlSelf->DotControl__DOT___24223___DOT___1_));
        bufp->chgBit(oldp+494,(vlSelf->DotControl__DOT___24226___DOT___1_));
        bufp->chgBit(oldp+495,(((~ (IData)(vlSelf->DotControl__DOT___24121___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02179_))));
        bufp->chgBit(oldp+496,(vlSelf->DotControl__DOT___24232___DOT___1_));
        bufp->chgBit(oldp+497,(((~ (IData)(vlSelf->DotControl__DOT___24067___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___02119_))));
        bufp->chgBit(oldp+498,(vlSelf->DotControl__DOT___24234___DOT___2_));
        bufp->chgBit(oldp+499,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24128___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24157___DOT___1_)))) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24164___DOT___1_))))));
        bufp->chgBit(oldp+500,(vlSelf->DotControl__DOT___24235___DOT___2_));
        bufp->chgBit(oldp+501,(((~ (IData)(vlSelf->DotControl__DOT___24156___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02094_))));
        bufp->chgBit(oldp+502,(vlSelf->DotControl__DOT___24236___DOT___2_));
        bufp->chgBit(oldp+503,(((~ (IData)(vlSelf->DotControl__DOT___23564___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24237___DOT___0_))));
        bufp->chgBit(oldp+504,(((~ (IData)(vlSelf->DotControl__DOT___24134___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02091_))));
        bufp->chgBit(oldp+505,(vlSelf->DotControl__DOT___24239___DOT___2_));
        bufp->chgBit(oldp+506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01982_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24131___DOT___1_)))))));
        bufp->chgBit(oldp+507,((1U & ((IData)(vlSelf->DotControl__DOT___02083_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___01982_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24033___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___24131___DOT___1_))))))));
        bufp->chgBit(oldp+508,(((~ (IData)(vlSelf->DotControl__DOT___24130___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___02083_))));
        bufp->chgBit(oldp+509,(vlSelf->DotControl__DOT___24241___DOT___2_));
        bufp->chgBit(oldp+510,(vlSelf->DotControl__DOT___24242___DOT___1_));
        bufp->chgBit(oldp+511,(vlSelf->DotControl__DOT___24243___DOT___1_));
        bufp->chgBit(oldp+512,(vlSelf->DotControl__DOT___24245___DOT___2_));
        bufp->chgBit(oldp+513,(((~ (IData)(vlSelf->DotControl__DOT___24243___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24245___DOT___2_))));
        bufp->chgBit(oldp+514,(vlSelf->DotControl__DOT___24246___DOT___1_));
        bufp->chgBit(oldp+515,(vlSelf->DotControl__DOT___24247___DOT___1_));
        bufp->chgBit(oldp+516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24239___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02197_))))));
        bufp->chgBit(oldp+517,(vlSelf->DotControl__DOT___24251___DOT___1_));
        bufp->chgBit(oldp+518,(((~ (IData)(vlSelf->DotControl__DOT___24151___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02001_))));
        bufp->chgBit(oldp+519,(vlSelf->DotControl__DOT___24252___DOT___2_));
        bufp->chgBit(oldp+520,(vlSelf->DotControl__DOT___24256___DOT___1_));
        bufp->chgBit(oldp+521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02098_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24256___DOT___1_))))));
        bufp->chgBit(oldp+522,(vlSelf->DotControl__DOT___24258___DOT___1_));
        bufp->chgBit(oldp+523,(vlSelf->DotControl__DOT___24259___DOT___1_));
        bufp->chgBit(oldp+524,(vlSelf->DotControl__DOT___24259___DOT___2_));
        bufp->chgBit(oldp+525,(vlSelf->DotControl__DOT___24261___DOT___1_));
        bufp->chgBit(oldp+526,(vlSelf->DotControl__DOT___24264___DOT___1_));
        bufp->chgBit(oldp+527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24236___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24264___DOT___1_))))));
        bufp->chgBit(oldp+528,(((~ (IData)(vlSelf->DotControl__DOT___24146___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02103_))));
        bufp->chgBit(oldp+529,(vlSelf->DotControl__DOT___24267___DOT___2_));
        bufp->chgBit(oldp+530,(vlSelf->DotControl__DOT___24268___DOT___1_));
        bufp->chgBit(oldp+531,(vlSelf->DotControl__DOT___24269___DOT___1_));
        bufp->chgBit(oldp+532,(vlSelf->DotControl__DOT___24270___DOT___1_));
        bufp->chgBit(oldp+533,(vlSelf->DotControl__DOT___24272___DOT___1_));
        bufp->chgBit(oldp+534,(vlSelf->DotControl__DOT___24274___DOT___1_));
        bufp->chgBit(oldp+535,(vlSelf->DotControl__DOT___24275___DOT___1_));
        bufp->chgBit(oldp+536,(((~ (IData)(vlSelf->DotControl__DOT___24168___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02227_))));
        bufp->chgBit(oldp+537,(vlSelf->DotControl__DOT___24280___DOT___1_));
        bufp->chgBit(oldp+538,(((IData)(vlSelf->DotControl__DOT___02182_) 
                                & (IData)(vlSelf->DotControl__DOT___02230_))));
        bufp->chgBit(oldp+539,(vlSelf->DotControl__DOT___24283___DOT___1_));
        bufp->chgBit(oldp+540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_))))));
        bufp->chgBit(oldp+541,(vlSelf->DotControl__DOT___24288___DOT___1_));
        bufp->chgBit(oldp+542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24283___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24180___DOT___2_))))));
        bufp->chgBit(oldp+543,(vlSelf->DotControl__DOT___24289___DOT___1_));
        bufp->chgBit(oldp+544,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24232___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24181___DOT___2_))))));
        bufp->chgBit(oldp+545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24212___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02169_)))));
        bufp->chgBit(oldp+546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24197___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24209___DOT___1_))))));
        bufp->chgBit(oldp+547,(vlSelf->DotControl__DOT___24294___DOT___1_));
        bufp->chgBit(oldp+548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23666___DOT___2_))))));
        bufp->chgBit(oldp+549,(vlSelf->DotControl__DOT___24295___DOT___2_));
        bufp->chgBit(oldp+550,(((IData)(vlSelf->DotControl__DOT___24296___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___01839_))));
        bufp->chgBit(oldp+551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23666___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23590___DOT___2_))))));
        bufp->chgBit(oldp+552,(vlSelf->DotControl__DOT___24297___DOT___2_));
        bufp->chgBit(oldp+553,(vlSelf->DotControl__DOT___24298___DOT___1_));
        bufp->chgBit(oldp+554,(vlSelf->DotControl__DOT___24300___DOT___1_));
        bufp->chgBit(oldp+555,(vlSelf->DotControl__DOT___24302___DOT___1_));
        bufp->chgBit(oldp+556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24194___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24184___DOT___3_))))));
        bufp->chgBit(oldp+557,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24194___DOT___1_))))));
        bufp->chgBit(oldp+558,(vlSelf->DotControl__DOT___24304___DOT___1_));
        bufp->chgBit(oldp+559,(((~ (IData)(vlSelf->DotControl__DOT___24200___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02151_))));
        bufp->chgBit(oldp+560,(vlSelf->DotControl__DOT___24305___DOT___2_));
        bufp->chgBit(oldp+561,(vlSelf->DotControl__DOT___24306___DOT___1_));
        bufp->chgBit(oldp+562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24192___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02138_)))));
        bufp->chgBit(oldp+563,(vlSelf->DotControl__DOT___24307___DOT___1_));
        bufp->chgBit(oldp+564,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24307___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___02257_))))));
        bufp->chgBit(oldp+565,(vlSelf->DotControl__DOT___24311___DOT___1_));
        bufp->chgBit(oldp+566,(vlSelf->DotControl__DOT___24312___DOT___1_));
        bufp->chgBit(oldp+567,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24306___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24312___DOT___1_))))));
        bufp->chgBit(oldp+568,(vlSelf->DotControl__DOT___24314___DOT___1_));
        bufp->chgBit(oldp+569,(vlSelf->DotControl__DOT___24318___DOT___1_));
        bufp->chgBit(oldp+570,(((~ (IData)(vlSelf->DotControl__DOT___24101___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___01955_))));
        bufp->chgBit(oldp+571,(vlSelf->DotControl__DOT___24321___DOT___1_));
        bufp->chgBit(oldp+572,(vlSelf->DotControl__DOT___24324___DOT___1_));
        bufp->chgBit(oldp+573,(vlSelf->DotControl__DOT___24325___DOT___1_));
        bufp->chgBit(oldp+574,(vlSelf->DotControl__DOT___24326___DOT___1_));
        bufp->chgBit(oldp+575,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24208___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24206___DOT___2_))))));
        bufp->chgBit(oldp+576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24206___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24208___DOT___2_))))));
        bufp->chgBit(oldp+577,(vlSelf->DotControl__DOT___24328___DOT___1_));
        bufp->chgBit(oldp+578,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24328___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02267_)))));
        bufp->chgBit(oldp+579,(vlSelf->DotControl__DOT___24330___DOT___1_));
        bufp->chgBit(oldp+580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24330___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02239_)))));
        bufp->chgBit(oldp+581,(vlSelf->DotControl__DOT___24332___DOT___1_));
        bufp->chgBit(oldp+582,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24226___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24223___DOT___1_))))));
        bufp->chgBit(oldp+583,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24223___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24226___DOT___1_))))));
        bufp->chgBit(oldp+584,(vlSelf->DotControl__DOT___24337___DOT___1_));
        bufp->chgBit(oldp+585,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24337___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02178_)))));
        bufp->chgBit(oldp+586,(vlSelf->DotControl__DOT___24341___DOT___1_));
        bufp->chgBit(oldp+587,(vlSelf->DotControl__DOT___24342___DOT___1_));
        bufp->chgBit(oldp+588,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24280___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24234___DOT___2_))))));
        bufp->chgBit(oldp+589,(vlSelf->DotControl__DOT___24343___DOT___1_));
        bufp->chgBit(oldp+590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24274___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02112_))))));
        bufp->chgBit(oldp+591,(((IData)(vlSelf->DotControl__DOT___02215_) 
                                & (IData)(vlSelf->DotControl__DOT___02220_))));
        bufp->chgBit(oldp+592,(vlSelf->DotControl__DOT___24344___DOT___2_));
        bufp->chgBit(oldp+593,(vlSelf->DotControl__DOT___24345___DOT___1_));
        bufp->chgBit(oldp+594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24241___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24247___DOT___1_))))));
        bufp->chgBit(oldp+595,(vlSelf->DotControl__DOT___24346___DOT___1_));
        bufp->chgBit(oldp+596,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01650_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_))))));
        bufp->chgBit(oldp+597,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01573_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___01650_))))));
        bufp->chgBit(oldp+598,(vlSelf->DotControl__DOT___24348___DOT___2_));
        bufp->chgBit(oldp+599,(vlSelf->DotControl__DOT___24349___DOT___1_));
        bufp->chgBit(oldp+600,(vlSelf->DotControl__DOT___24351___DOT___1_));
        bufp->chgBit(oldp+601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24241___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24351___DOT___1_))))));
        bufp->chgBit(oldp+602,(vlSelf->DotControl__DOT___24355___DOT___1_));
        bufp->chgBit(oldp+603,(((IData)(vlSelf->DotControl__DOT___02204_) 
                                & (IData)(vlSelf->DotControl__DOT___02202_))));
        bufp->chgBit(oldp+604,(vlSelf->DotControl__DOT___24356___DOT___2_));
        bufp->chgBit(oldp+605,(vlSelf->DotControl__DOT___24357___DOT___1_));
        bufp->chgBit(oldp+606,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24246___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24242___DOT___1_))))));
        bufp->chgBit(oldp+607,(vlSelf->DotControl__DOT___24358___DOT___1_));
        bufp->chgBit(oldp+608,(((IData)(vlSelf->DotControl__DOT___24358___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___02307_))));
        bufp->chgBit(oldp+609,(vlSelf->DotControl__DOT___24363___DOT___1_));
        bufp->chgBit(oldp+610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24357___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24363___DOT___1_))))));
        bufp->chgBit(oldp+611,(vlSelf->DotControl__DOT___24365___DOT___1_));
        bufp->chgBit(oldp+612,(vlSelf->DotControl__DOT___24367___DOT___1_));
        bufp->chgBit(oldp+613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24355___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24367___DOT___1_))))));
        bufp->chgBit(oldp+614,(vlSelf->DotControl__DOT___24370___DOT___1_));
        bufp->chgBit(oldp+615,(vlSelf->DotControl__DOT___24370___DOT___2_));
        bufp->chgBit(oldp+616,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24261___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24252___DOT___2_))))));
        bufp->chgBit(oldp+617,(((IData)(vlSelf->DotControl__DOT___02001_) 
                                & (IData)(vlSelf->DotControl__DOT___02098_))));
        bufp->chgBit(oldp+618,(vlSelf->DotControl__DOT___24376___DOT___1_));
        bufp->chgBit(oldp+619,(vlSelf->DotControl__DOT___24491___DOT___1_));
        bufp->chgBit(oldp+620,(vlSelf->DotControl__DOT___24381___DOT___1_));
        bufp->chgBit(oldp+621,(vlSelf->DotControl__DOT___24382___DOT___1_));
        bufp->chgBit(oldp+622,(((~ (IData)(vlSelf->DotControl__DOT___24382___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02320_))));
        bufp->chgBit(oldp+623,(vlSelf->DotControl__DOT___24384___DOT___1_));
        bufp->chgBit(oldp+624,(((~ (IData)(vlSelf->DotControl__DOT___24270___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02334_))));
        bufp->chgBit(oldp+625,(vlSelf->DotControl__DOT___24390___DOT___1_));
        bufp->chgBit(oldp+626,(((IData)(vlSelf->DotControl__DOT___02226_) 
                                | (IData)(vlSelf->DotControl__DOT___02339_))));
        bufp->chgBit(oldp+627,(vlSelf->DotControl__DOT___24395___DOT___1_));
        bufp->chgBit(oldp+628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24341___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24395___DOT___1_))))));
        bufp->chgBit(oldp+629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24288___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02345_)))));
        bufp->chgBit(oldp+630,(vlSelf->DotControl__DOT___24399___DOT___1_));
        bufp->chgBit(oldp+631,(((~ (IData)(vlSelf->DotControl__DOT___24289___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02288_))));
        bufp->chgBit(oldp+632,(vlSelf->DotControl__DOT___24404___DOT___2_));
        bufp->chgBit(oldp+633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24332___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24217___DOT___2_))))));
        bufp->chgBit(oldp+634,(((~ (IData)(vlSelf->DotControl__DOT___24318___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02241_))));
        bufp->chgBit(oldp+635,(vlSelf->DotControl__DOT___24407___DOT___2_));
        bufp->chgBit(oldp+636,(vlSelf->DotControl__DOT___24408___DOT___1_));
        bufp->chgBit(oldp+637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24304___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02264_))))));
        bufp->chgBit(oldp+638,(vlSelf->DotControl__DOT___24409___DOT___1_));
        bufp->chgBit(oldp+639,(vlSelf->DotControl__DOT___24411___DOT___1_));
        bufp->chgBit(oldp+640,(vlSelf->DotControl__DOT___24413___DOT___1_));
        bufp->chgBit(oldp+641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24300___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24184___DOT___3_))))));
        bufp->chgBit(oldp+642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24300___DOT___1_))))));
        bufp->chgBit(oldp+643,(vlSelf->DotControl__DOT___24415___DOT___1_));
        bufp->chgBit(oldp+644,(vlSelf->DotControl__DOT___24416___DOT___1_));
        bufp->chgBit(oldp+645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24311___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02151_))))));
        bufp->chgBit(oldp+646,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24297___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24294___DOT___1_))))));
        bufp->chgBit(oldp+647,(vlSelf->DotControl__DOT___24417___DOT___2_));
        bufp->chgBit(oldp+648,(vlSelf->DotControl__DOT___24418___DOT___1_));
        bufp->chgBit(oldp+649,(vlSelf->DotControl__DOT___24419___DOT___1_));
        bufp->chgBit(oldp+650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24418___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_))))));
        bufp->chgBit(oldp+651,(vlSelf->DotControl__DOT___24421___DOT___1_));
        bufp->chgBit(oldp+652,(vlSelf->DotControl__DOT___24422___DOT___1_));
        bufp->chgBit(oldp+653,(((~ (IData)(vlSelf->DotControl__DOT___24416___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02370_))));
        bufp->chgBit(oldp+654,(vlSelf->DotControl__DOT___24425___DOT___1_));
        bufp->chgBit(oldp+655,(((~ (IData)(vlSelf->DotControl__DOT___24408___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02374_))));
        bufp->chgBit(oldp+656,(vlSelf->DotControl__DOT___24429___DOT___1_));
        bufp->chgBit(oldp+657,(vlSelf->DotControl__DOT___24430___DOT___1_));
        bufp->chgBit(oldp+658,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24321___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___01861_))))));
        bufp->chgBit(oldp+659,(vlSelf->DotControl__DOT___24431___DOT___1_));
        bufp->chgBit(oldp+660,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01861_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02382_)))));
        bufp->chgBit(oldp+661,(vlSelf->DotControl__DOT___24437___DOT___1_));
        bufp->chgBit(oldp+662,(vlSelf->DotControl__DOT___24438___DOT___1_));
        bufp->chgBit(oldp+663,(((~ (IData)(vlSelf->DotControl__DOT___24437___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24438___DOT___1_))));
        bufp->chgBit(oldp+664,(vlSelf->DotControl__DOT___24441___DOT___1_));
        bufp->chgBit(oldp+665,(vlSelf->DotControl__DOT___24442___DOT___1_));
        bufp->chgBit(oldp+666,(vlSelf->DotControl__DOT___24443___DOT___1_));
        bufp->chgBit(oldp+667,(vlSelf->DotControl__DOT___24444___DOT___1_));
        bufp->chgBit(oldp+668,(vlSelf->DotControl__DOT___24445___DOT___1_));
        bufp->chgBit(oldp+669,(vlSelf->DotControl__DOT___24446___DOT___1_));
        bufp->chgBit(oldp+670,(vlSelf->DotControl__DOT___24448___DOT___1_));
        bufp->chgBit(oldp+671,(vlSelf->DotControl__DOT___24449___DOT___1_));
        bufp->chgBit(oldp+672,(((~ (IData)(vlSelf->DotControl__DOT___24449___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02283_))));
        bufp->chgBit(oldp+673,(vlSelf->DotControl__DOT___24453___DOT___1_));
        bufp->chgBit(oldp+674,(((~ (IData)(vlSelf->DotControl__DOT___24342___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02342_))));
        bufp->chgBit(oldp+675,(vlSelf->DotControl__DOT___24454___DOT___2_));
        bufp->chgBit(oldp+676,(vlSelf->DotControl__DOT___24498___DOT___1_));
        bufp->chgBit(oldp+677,(vlSelf->DotControl__DOT___24456___DOT___1_));
        bufp->chgBit(oldp+678,(vlSelf->DotControl__DOT___24457___DOT___1_));
        bufp->chgBit(oldp+679,(vlSelf->DotControl__DOT___24459___DOT___1_));
        bufp->chgBit(oldp+680,(vlSelf->DotControl__DOT___24461___DOT___1_));
        bufp->chgBit(oldp+681,(vlSelf->DotControl__DOT___24461___DOT___2_));
        bufp->chgBit(oldp+682,(vlSelf->DotControl__DOT___24463___DOT___1_));
        bufp->chgBit(oldp+683,(vlSelf->DotControl__DOT___24464___DOT___1_));
        bufp->chgBit(oldp+684,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02204_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02310_)))));
        bufp->chgBit(oldp+685,(vlSelf->DotControl__DOT___24466___DOT___1_));
        bufp->chgBit(oldp+686,(vlSelf->DotControl__DOT___24469___DOT___1_));
        bufp->chgBit(oldp+687,(vlSelf->DotControl__DOT___24471___DOT___1_));
        bufp->chgBit(oldp+688,(((~ (IData)(vlSelf->DotControl__DOT___24464___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02419_))));
        bufp->chgBit(oldp+689,(vlSelf->DotControl__DOT___24474___DOT___1_));
        bufp->chgBit(oldp+690,(vlSelf->DotControl__DOT___24477___DOT___1_));
        bufp->chgBit(oldp+691,(vlSelf->DotControl__DOT___24477___DOT___2_));
        bufp->chgBit(oldp+692,(vlSelf->DotControl__DOT___24479___DOT___1_));
        bufp->chgBit(oldp+693,(vlSelf->DotControl__DOT___24480___DOT___1_));
        bufp->chgBit(oldp+694,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24376___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___01907_))))));
        bufp->chgBit(oldp+695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02098_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02204_))))));
        bufp->chgBit(oldp+696,(vlSelf->DotControl__DOT___24482___DOT___1_));
        bufp->chgBit(oldp+697,(vlSelf->DotControl__DOT___24484___DOT___1_));
        bufp->chgBit(oldp+698,(vlSelf->DotControl__DOT___24485___DOT___1_));
        bufp->chgBit(oldp+699,((1U & ((~ (IData)(vlSelf->DotControl__DOT___01907_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24485___DOT___1_))))));
        bufp->chgBit(oldp+700,(vlSelf->DotControl__DOT___24487___DOT___1_));
        bufp->chgBit(oldp+701,(vlSelf->DotControl__DOT___24489___DOT___1_));
        bufp->chgBit(oldp+702,(vlSelf->DotControl__DOT___24488___DOT___2_));
        bufp->chgBit(oldp+703,(vlSelf->DotControl__DOT___24490___DOT___1_));
        bufp->chgBit(oldp+704,(vlSelf->DotControl__DOT___24494___DOT___1_));
        bufp->chgBit(oldp+705,(vlSelf->DotControl__DOT___24496___DOT___1_));
        bufp->chgBit(oldp+706,(vlSelf->DotControl__DOT___24497___DOT___1_));
        bufp->chgBit(oldp+707,(vlSelf->DotControl__DOT___24498___DOT___2_));
        bufp->chgBit(oldp+708,(vlSelf->DotControl__DOT___24499___DOT___1_));
        bufp->chgBit(oldp+709,(((~ (IData)(vlSelf->DotControl__DOT___24499___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24390___DOT___1_))));
        bufp->chgBit(oldp+710,(vlSelf->DotControl__DOT___24503___DOT___1_));
        bufp->chgBit(oldp+711,(vlSelf->DotControl__DOT___24504___DOT___1_));
        bufp->chgBit(oldp+712,(((~ (IData)(vlSelf->DotControl__DOT___24504___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02350_))));
        bufp->chgBit(oldp+713,(vlSelf->DotControl__DOT___24506___DOT___1_));
        bufp->chgBit(oldp+714,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24503___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24453___DOT___1_))))));
        bufp->chgBit(oldp+715,(vlSelf->DotControl__DOT___24509___DOT___2_));
        bufp->chgBit(oldp+716,(vlSelf->DotControl__DOT___24510___DOT___1_));
        bufp->chgBit(oldp+717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24404___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02399_)))));
        bufp->chgBit(oldp+718,(vlSelf->DotControl__DOT___24511___DOT___1_));
        bufp->chgBit(oldp+719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24441___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24324___DOT___1_))))));
        bufp->chgBit(oldp+720,(vlSelf->DotControl__DOT___24512___DOT___1_));
        bufp->chgBit(oldp+721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24429___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24442___DOT___1_))))));
        bufp->chgBit(oldp+722,(vlSelf->DotControl__DOT___24513___DOT___1_));
        bufp->chgBit(oldp+723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24421___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02257_)))));
        bufp->chgBit(oldp+724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24297___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24409___DOT___1_))))));
        bufp->chgBit(oldp+725,(vlSelf->DotControl__DOT___24514___DOT___2_));
        bufp->chgBit(oldp+726,(vlSelf->DotControl__DOT___24515___DOT___1_));
        bufp->chgBit(oldp+727,(vlSelf->DotControl__DOT___24516___DOT___1_));
        bufp->chgBit(oldp+728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24515___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24516___DOT___1_))))));
        bufp->chgBit(oldp+729,(((~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02464_))));
        bufp->chgBit(oldp+730,(vlSelf->DotControl__DOT___24520___DOT___1_));
        bufp->chgBit(oldp+731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24514___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24520___DOT___1_))))));
        bufp->chgBit(oldp+732,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24411___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24184___DOT___3_))))));
        bufp->chgBit(oldp+733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24184___DOT___3_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24411___DOT___1_))))));
        bufp->chgBit(oldp+734,(((IData)(vlSelf->DotControl__DOT___02470_) 
                                & (IData)(vlSelf->DotControl__DOT___02474_))));
        bufp->chgBit(oldp+735,(vlSelf->DotControl__DOT___24530___DOT___1_));
        bufp->chgBit(oldp+736,(vlSelf->DotControl__DOT___24531___DOT___1_));
        bufp->chgBit(oldp+737,(((~ (IData)(vlSelf->DotControl__DOT___24530___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24531___DOT___1_))));
        bufp->chgBit(oldp+738,(vlSelf->DotControl__DOT___24534___DOT___1_));
        bufp->chgBit(oldp+739,(((~ (IData)(vlSelf->DotControl__DOT___24430___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02381_))));
        bufp->chgBit(oldp+740,(vlSelf->DotControl__DOT___24535___DOT___2_));
        bufp->chgBit(oldp+741,(vlSelf->DotControl__DOT___24536___DOT___1_));
        bufp->chgBit(oldp+742,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24422___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24417___DOT___2_))))));
        bufp->chgBit(oldp+743,(((~ (IData)(vlSelf->DotControl__DOT___24101___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___02151_))));
        bufp->chgBit(oldp+744,(vlSelf->DotControl__DOT___24537___DOT___2_));
        bufp->chgBit(oldp+745,(vlSelf->DotControl__DOT___24538___DOT___1_));
        bufp->chgBit(oldp+746,(vlSelf->DotControl__DOT___24539___DOT___1_));
        bufp->chgBit(oldp+747,(vlSelf->DotControl__DOT___24540___DOT___1_));
        bufp->chgBit(oldp+748,(vlSelf->DotControl__DOT___24541___DOT___1_));
        bufp->chgBit(oldp+749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24537___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24541___DOT___1_))))));
        bufp->chgBit(oldp+750,(vlSelf->DotControl__DOT___24544___DOT___1_));
        bufp->chgBit(oldp+751,(vlSelf->DotControl__DOT___24545___DOT___1_));
        bufp->chgBit(oldp+752,(vlSelf->DotControl__DOT___24546___DOT___1_));
        bufp->chgBit(oldp+753,(vlSelf->DotControl__DOT___24550___DOT___1_));
        bufp->chgBit(oldp+754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24512___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24550___DOT___1_))))));
        bufp->chgBit(oldp+755,(((~ (IData)(vlSelf->DotControl__DOT___24511___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02499_))));
        bufp->chgBit(oldp+756,(vlSelf->DotControl__DOT___24555___DOT___1_));
        bufp->chgBit(oldp+757,(vlSelf->DotControl__DOT___24556___DOT___1_));
        bufp->chgBit(oldp+758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24446___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_))))));
        bufp->chgBit(oldp+759,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24444___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24446___DOT___1_))))));
        bufp->chgBit(oldp+760,(vlSelf->DotControl__DOT___24558___DOT___1_));
        bufp->chgBit(oldp+761,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24448___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24558___DOT___1_))))));
        bufp->chgBit(oldp+762,(vlSelf->DotControl__DOT___24561___DOT___1_));
        bufp->chgBit(oldp+763,(vlSelf->DotControl__DOT___24562___DOT___1_));
        bufp->chgBit(oldp+764,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24454___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02449_)))));
        bufp->chgBit(oldp+765,(vlSelf->DotControl__DOT___24563___DOT___1_));
        bufp->chgBit(oldp+766,(vlSelf->DotControl__DOT___24564___DOT___1_));
        bufp->chgBit(oldp+767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24479___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02439_)))));
        bufp->chgBit(oldp+768,(vlSelf->DotControl__DOT___24565___DOT___1_));
        bufp->chgBit(oldp+769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02414_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24466___DOT___1_))))));
        bufp->chgBit(oldp+770,(((IData)(vlSelf->DotControl__DOT___02513_) 
                                & (IData)(vlSelf->DotControl__DOT___02514_))));
        bufp->chgBit(oldp+771,(((IData)(vlSelf->DotControl__DOT___02414_) 
                                & (IData)(vlSelf->DotControl__DOT___02516_))));
        bufp->chgBit(oldp+772,(vlSelf->DotControl__DOT___24572___DOT___1_));
        bufp->chgBit(oldp+773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24572___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02512_)))));
        bufp->chgBit(oldp+774,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02186_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24241___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24459___DOT___1_)))))));
        bufp->chgBit(oldp+775,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24241___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24459___DOT___1_))))));
        bufp->chgBit(oldp+776,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02186_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24241___DOT___2_))))));
        bufp->chgBit(oldp+777,(vlSelf->DotControl__DOT___24580___DOT___2_));
        bufp->chgBit(oldp+778,(((IData)(vlSelf->DotControl__DOT___02522_) 
                                & (IData)(vlSelf->DotControl__DOT___02527_))));
        bufp->chgBit(oldp+779,(vlSelf->DotControl__DOT___24583___DOT___1_));
        bufp->chgBit(oldp+780,(vlSelf->DotControl__DOT___24585___DOT___1_));
        bufp->chgBit(oldp+781,(vlSelf->DotControl__DOT___24584___DOT___2_));
        bufp->chgBit(oldp+782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24484___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24480___DOT___1_))))));
        bufp->chgBit(oldp+783,(vlSelf->DotControl__DOT___24587___DOT___2_));
        bufp->chgBit(oldp+784,(vlSelf->DotControl__DOT___24588___DOT___1_));
        bufp->chgBit(oldp+785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24471___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02412_)))));
        bufp->chgBit(oldp+786,(vlSelf->DotControl__DOT___24589___DOT___1_));
        bufp->chgBit(oldp+787,(vlSelf->DotControl__DOT___24590___DOT___1_));
        bufp->chgBit(oldp+788,(vlSelf->DotControl__DOT___24591___DOT___1_));
        bufp->chgBit(oldp+789,(vlSelf->DotControl__DOT___24592___DOT___1_));
        bufp->chgBit(oldp+790,(vlSelf->DotControl__DOT___24593___DOT___1_));
        bufp->chgBit(oldp+791,(vlSelf->DotControl__DOT___24594___DOT___1_));
        bufp->chgBit(oldp+792,(vlSelf->DotControl__DOT___24597___DOT___1_));
        bufp->chgBit(oldp+793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24588___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24597___DOT___1_))))));
        bufp->chgBit(oldp+794,(vlSelf->DotControl__DOT___24599___DOT___1_));
        bufp->chgBit(oldp+795,(vlSelf->DotControl__DOT___24600___DOT___1_));
        bufp->chgBit(oldp+796,(vlSelf->DotControl__DOT___24601___DOT___1_));
        bufp->chgBit(oldp+797,(((~ (IData)(vlSelf->DotControl__DOT___24564___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02548_))));
        bufp->chgBit(oldp+798,(vlSelf->DotControl__DOT___24604___DOT___1_));
        bufp->chgBit(oldp+799,(vlSelf->DotControl__DOT___24605___DOT___1_));
        bufp->chgBit(oldp+800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24496___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24494___DOT___1_))))));
        bufp->chgBit(oldp+801,(vlSelf->DotControl__DOT___24606___DOT___2_));
        bufp->chgBit(oldp+802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24494___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24496___DOT___1_))))));
        bufp->chgBit(oldp+803,(vlSelf->DotControl__DOT___24608___DOT___1_));
        bufp->chgBit(oldp+804,(vlSelf->DotControl__DOT___24612___DOT___1_));
        bufp->chgBit(oldp+805,((1U ^ (((IData)(vlSelf->DotControl__DOT___24509___DOT___2_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___24561___DOT___1_)) 
                                      ^ (IData)(vlSelf->DotControl__DOT___24612___DOT___1_)))));
        bufp->chgBit(oldp+806,(vlSelf->DotControl__DOT___24619___DOT___1_));
        bufp->chgBit(oldp+807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24509___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24561___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24612___DOT___1_)))))));
        bufp->chgBit(oldp+808,(((~ (IData)(vlSelf->DotControl__DOT___24510___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02506_))));
        bufp->chgBit(oldp+809,(vlSelf->DotControl__DOT___24620___DOT___2_));
        bufp->chgBit(oldp+810,(vlSelf->DotControl__DOT___24621___DOT___1_));
        bufp->chgBit(oldp+811,(vlSelf->DotControl__DOT___24622___DOT___1_));
        bufp->chgBit(oldp+812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24534___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02494_))))));
        bufp->chgBit(oldp+813,(vlSelf->DotControl__DOT___24623___DOT___1_));
        bufp->chgBit(oldp+814,(vlSelf->DotControl__DOT___24624___DOT___1_));
        bufp->chgBit(oldp+815,(((~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___01839_))));
        bufp->chgBit(oldp+816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24515___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___01839_)))))));
        bufp->chgBit(oldp+817,(vlSelf->DotControl__DOT___24627___DOT___1_));
        bufp->chgBit(oldp+818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24514___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24627___DOT___1_))))));
        bufp->chgBit(oldp+819,(vlSelf->DotControl__DOT___24630___DOT___1_));
        bufp->chgBit(oldp+820,(vlSelf->DotControl__DOT___24631___DOT___1_));
        bufp->chgBit(oldp+821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24623___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24631___DOT___1_))))));
        bufp->chgBit(oldp+822,(vlSelf->DotControl__DOT___24633___DOT___1_));
        bufp->chgBit(oldp+823,(((IData)(vlSelf->DotControl__DOT___02165_) 
                                & (IData)(vlSelf->DotControl__DOT___02489_))));
        bufp->chgBit(oldp+824,(((~ (IData)(vlSelf->DotControl__DOT___24513___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02468_))));
        bufp->chgBit(oldp+825,(vlSelf->DotControl__DOT___24636___DOT___2_));
        bufp->chgBit(oldp+826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_))))));
        bufp->chgBit(oldp+827,(vlSelf->DotControl__DOT___24638___DOT___1_));
        bufp->chgBit(oldp+828,(vlSelf->DotControl__DOT___24639___DOT___1_));
        bufp->chgBit(oldp+829,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24540___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24538___DOT___1_))))));
        bufp->chgBit(oldp+830,(vlSelf->DotControl__DOT___24640___DOT___2_));
        bufp->chgBit(oldp+831,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24538___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24540___DOT___1_))))));
        bufp->chgBit(oldp+832,(vlSelf->DotControl__DOT___24642___DOT___1_));
        bufp->chgBit(oldp+833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24636___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02589_)))));
        bufp->chgBit(oldp+834,(vlSelf->DotControl__DOT___24646___DOT___1_));
        bufp->chgBit(oldp+835,(vlSelf->DotControl__DOT___24647___DOT___1_));
        bufp->chgBit(oldp+836,(((~ (IData)(vlSelf->DotControl__DOT___24622___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02593_))));
        bufp->chgBit(oldp+837,(vlSelf->DotControl__DOT___24650___DOT___1_));
        bufp->chgBit(oldp+838,(((~ (IData)(vlSelf->DotControl__DOT___24545___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02493_))));
        bufp->chgBit(oldp+839,(vlSelf->DotControl__DOT___24651___DOT___2_));
        bufp->chgBit(oldp+840,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02162_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24545___DOT___1_))))));
        bufp->chgBit(oldp+841,(vlSelf->DotControl__DOT___24655___DOT___1_));
        bufp->chgBit(oldp+842,(vlSelf->DotControl__DOT___24656___DOT___1_));
        bufp->chgBit(oldp+843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24656___DOT___1_))))));
        bufp->chgBit(oldp+844,(vlSelf->DotControl__DOT___24658___DOT___1_));
        bufp->chgBit(oldp+845,(vlSelf->DotControl__DOT___24659___DOT___1_));
        bufp->chgBit(oldp+846,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24608___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24498___DOT___2_))))));
        bufp->chgBit(oldp+847,(vlSelf->DotControl__DOT___24660___DOT___2_));
        bufp->chgBit(oldp+848,(vlSelf->DotControl__DOT___24661___DOT___1_));
        bufp->chgBit(oldp+849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24604___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24563___DOT___1_))))));
        bufp->chgBit(oldp+850,(vlSelf->DotControl__DOT___24662___DOT___1_));
        bufp->chgBit(oldp+851,(vlSelf->DotControl__DOT___24663___DOT___1_));
        bufp->chgBit(oldp+852,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___23954___DOT___1_))))));
        bufp->chgBit(oldp+853,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___23954___DOT___1_)))) 
                                      ^ (IData)(vlSelf->DotControl__DOT___02513_)))));
        bufp->chgBit(oldp+854,(vlSelf->DotControl__DOT___24666___DOT___1_));
        bufp->chgBit(oldp+855,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24666___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02512_)))));
        bufp->chgBit(oldp+856,(vlSelf->DotControl__DOT___24669___DOT___1_));
        bufp->chgBit(oldp+857,(vlSelf->DotControl__DOT___24670___DOT___1_));
        bufp->chgBit(oldp+858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24662___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24670___DOT___1_))))));
        bufp->chgBit(oldp+859,(vlSelf->DotControl__DOT___24672___DOT___1_));
        bufp->chgBit(oldp+860,(vlSelf->DotControl__DOT___24673___DOT___1_));
        bufp->chgBit(oldp+861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02541_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24269___DOT___1_))))));
        bufp->chgBit(oldp+862,(((~ (IData)(vlSelf->DotControl__DOT___24565___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02520_))));
        bufp->chgBit(oldp+863,(((IData)(vlSelf->DotControl__DOT___02307_) 
                                & (IData)(vlSelf->DotControl__DOT___02414_))));
        bufp->chgBit(oldp+864,(vlSelf->DotControl__DOT___24677___DOT___1_));
        bufp->chgBit(oldp+865,(vlSelf->DotControl__DOT___24678___DOT___1_));
        bufp->chgBit(oldp+866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24591___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24589___DOT___1_))))));
        bufp->chgBit(oldp+867,(vlSelf->DotControl__DOT___24679___DOT___2_));
        bufp->chgBit(oldp+868,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24589___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24591___DOT___1_))))));
        bufp->chgBit(oldp+869,(vlSelf->DotControl__DOT___24681___DOT___1_));
        bufp->chgBit(oldp+870,(vlSelf->DotControl__DOT___24682___DOT___1_));
        bufp->chgBit(oldp+871,(vlSelf->DotControl__DOT___24684___DOT___1_));
        bufp->chgBit(oldp+872,(vlSelf->DotControl__DOT___24685___DOT___1_));
        bufp->chgBit(oldp+873,(vlSelf->DotControl__DOT___24687___DOT___1_));
        bufp->chgBit(oldp+874,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24601___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24584___DOT___2_))))));
        bufp->chgBit(oldp+875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24584___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24601___DOT___1_))))));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___24689___DOT___1_));
        bufp->chgBit(oldp+877,(vlSelf->DotControl__DOT___24690___DOT___1_));
        bufp->chgBit(oldp+878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24599___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24587___DOT___2_))))));
        bufp->chgBit(oldp+879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24690___DOT___1_))))));
        bufp->chgBit(oldp+880,(vlSelf->DotControl__DOT___24694___DOT___1_));
        bufp->chgBit(oldp+881,(vlSelf->DotControl__DOT___24698___DOT___1_));
        bufp->chgBit(oldp+882,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24698___DOT___1_))))));
        bufp->chgBit(oldp+883,(vlSelf->DotControl__DOT___24700___DOT___1_));
        bufp->chgBit(oldp+884,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24619___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02646_)))));
        bufp->chgBit(oldp+885,(vlSelf->DotControl__DOT___24703___DOT___1_));
        bufp->chgBit(oldp+886,(vlSelf->DotControl__DOT___24706___DOT___1_));
        bufp->chgBit(oldp+887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24700___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24659___DOT___1_))))));
        bufp->chgBit(oldp+888,((((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                 | (~ (IData)(vlSelf->DotControl__DOT___01769_))) 
                                & (IData)(vlSelf->DotControl__DOT___01839_))));
        bufp->chgBit(oldp+889,(((~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)) 
                                & (((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___01769_))) 
                                   & (IData)(vlSelf->DotControl__DOT___01839_)))));
        bufp->chgBit(oldp+890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___01769_))))));
        bufp->chgBit(oldp+891,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___01769_))) 
                                             & (IData)(vlSelf->DotControl__DOT___01839_)))) 
                                      ^ ((IData)(vlSelf->DotControl__DOT___24514___DOT___2_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___24515___DOT___1_))))));
        bufp->chgBit(oldp+892,(((IData)(vlSelf->DotControl__DOT___02473_) 
                                & ((~ (IData)(vlSelf->DotControl__DOT___24630___DOT___1_)) 
                                   | (IData)(vlSelf->DotControl__DOT___02472_)))));
        bufp->chgBit(oldp+893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24630___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02472_)))));
        bufp->chgBit(oldp+894,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___01769_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___01839_)))) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___24514___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___24515___DOT___1_)))) 
                                      ^ (~ ((IData)(vlSelf->DotControl__DOT___02473_) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24630___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02472_))))))));
        bufp->chgBit(oldp+895,(((~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02574_))));
        bufp->chgBit(oldp+896,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24514___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24627___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02574_))))));
        bufp->chgBit(oldp+897,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___02151_)))))));
        bufp->chgBit(oldp+898,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02151_))))));
        bufp->chgBit(oldp+899,(((IData)(vlSelf->DotControl__DOT___24516___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_))));
        bufp->chgBit(oldp+900,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___02151_))))) 
                                      ^ (~ ((IData)(vlSelf->DotControl__DOT___24516___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)))))));
        bufp->chgBit(oldp+901,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___02381_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___24516___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___02151_))))))))));
        bufp->chgBit(oldp+902,((1U & ((((IData)(vlSelf->DotControl__DOT___02381_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___24516___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                      ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24514___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24627___DOT___1_)))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___02574_)))) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___02151_))))))))));
        bufp->chgBit(oldp+903,(((~ (IData)(vlSelf->DotControl__DOT___24642___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02271_))));
        bufp->chgBit(oldp+904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24640___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24642___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02271_))))));
        bufp->chgBit(oldp+905,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___02381_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___24516___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                         ^ (((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___24514___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24627___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___02574_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___02151_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24640___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___24642___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___02271_))))))))));
        bufp->chgBit(oldp+906,((1U & ((((((IData)(vlSelf->DotControl__DOT___24514___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___24515___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___02381_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___24516___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                      ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)) 
                                                & (((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___01769_))) 
                                                   & (IData)(vlSelf->DotControl__DOT___01839_)))) 
                                            ^ (~ ((IData)(vlSelf->DotControl__DOT___02473_) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24630___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___02472_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___24514___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24627___DOT___1_)))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___02574_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___02151_)))))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24640___DOT___2_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___24642___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02271_)))))))));
        bufp->chgBit(oldp+907,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24623___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24631___DOT___1_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24633___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24647___DOT___1_)))))));
        bufp->chgBit(oldp+908,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24633___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24647___DOT___1_))))));
        bufp->chgBit(oldp+909,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___24514___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___24515___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___02381_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___24516___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                         ^ ((((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23908___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___23795___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___01769_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___01839_)))) 
                                                ^ (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___02473_) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24630___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___02472_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24514___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24627___DOT___1_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___24624___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02574_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___02257_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___24419___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24638___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02151_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___24640___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___24642___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02271_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___24623___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___24631___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24633___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24647___DOT___1_)))))))))));
        bufp->chgBit(oldp+910,(((~ (IData)(vlSelf->DotControl__DOT___24646___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02580_))));
        bufp->chgBit(oldp+911,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24636___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02589_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24646___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02580_))))));
        bufp->chgBit(oldp+912,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24430___DOT___1_)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24636___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___02589_))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___24646___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___02580_))))))));
        bufp->chgBit(oldp+913,((1U & (((IData)(vlSelf->DotControl__DOT___24430___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___01861_)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24636___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___02589_))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___24646___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___02580_))))))));
        bufp->chgBit(oldp+914,(vlSelf->DotControl__DOT___24726___DOT___1_));
        bufp->chgBit(oldp+915,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24622___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02593_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24650___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___02599_))))));
        bufp->chgBit(oldp+916,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24650___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02599_)))));
        bufp->chgBit(oldp+917,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24726___DOT___1_)) 
                                      ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24622___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___02593_))) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24650___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02599_))))))));
        bufp->chgBit(oldp+918,((1U & (~ (((IData)(vlSelf->DotControl__DOT___24651___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___24726___DOT___1_)) 
                                         ^ (~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___24622___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___02593_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24650___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___02599_)))))))));
        bufp->chgBit(oldp+919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24655___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24621___DOT___1_))))));
        bufp->chgBit(oldp+920,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24556___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24656___DOT___1_)))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24655___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24621___DOT___1_)))))));
        bufp->chgBit(oldp+921,((1U & ((~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___24651___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___24726___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___24622___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___02593_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___24650___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___02599_)))))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24620___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24658___DOT___1_)))))));
        bufp->chgBit(oldp+922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24620___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24658___DOT___1_))))));
        bufp->chgBit(oldp+923,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)))))));
        bufp->chgBit(oldp+924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23954___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_))))))));
        bufp->chgBit(oldp+925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_))))));
        bufp->chgBit(oldp+926,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___23954___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)))))) 
                                      ^ ((IData)(vlSelf->DotControl__DOT___02512_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___02513_))))));
        bufp->chgBit(oldp+927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24580___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24669___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___02525_))))));
        bufp->chgBit(oldp+928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24669___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___02525_)))));
        bufp->chgBit(oldp+929,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___23954___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)))))) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___02512_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02513_)))) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24580___DOT___2_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24669___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___02525_))))))));
        bufp->chgBit(oldp+930,(((~ (IData)(vlSelf->DotControl__DOT___24663___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02613_))));
        bufp->chgBit(oldp+931,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24666___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___02512_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24663___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02613_))))));
        bufp->chgBit(oldp+932,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02307_) 
                                          & (IData)(vlSelf->DotControl__DOT___02414_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___02204_)))))));
        bufp->chgBit(oldp+933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02204_))))));
        bufp->chgBit(oldp+934,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___02307_) 
                                              & (IData)(vlSelf->DotControl__DOT___02414_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___02204_))))) 
                                      ^ ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___02514_))))));
        bufp->chgBit(oldp+935,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___24484___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02514_)) 
                                         ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___02307_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02414_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___02204_))))))))));
        bufp->chgBit(oldp+936,((1U & ((((IData)(vlSelf->DotControl__DOT___24484___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02514_)) 
                                      ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24666___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___02512_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24663___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___02613_)))) 
                                         ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___02307_) 
                                                   & (IData)(vlSelf->DotControl__DOT___02414_))) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___02204_))))))))));
        bufp->chgBit(oldp+937,(((~ (IData)(vlSelf->DotControl__DOT___24681___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02326_))));
        bufp->chgBit(oldp+938,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24679___DOT___2_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24681___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02326_))))));
        bufp->chgBit(oldp+939,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___24484___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02514_)) 
                                         ^ (((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___24666___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___02512_))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___24663___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___02613_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___02307_) 
                                                     & (IData)(vlSelf->DotControl__DOT___02414_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___02204_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24679___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___24681___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___02326_))))))))));
        bufp->chgBit(oldp+940,((1U & ((((((IData)(vlSelf->DotControl__DOT___02512_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02513_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___24484___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___02514_)) 
                                      ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___23954___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24580___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24669___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___02525_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___24666___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___02512_))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___24663___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___02613_))))) 
                                          ^ (~ ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___02307_) 
                                                  & (IData)(vlSelf->DotControl__DOT___02414_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___02204_)))))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24679___DOT___2_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___24681___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02326_)))))))));
        bufp->chgBit(oldp+941,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24662___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24670___DOT___1_)))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24672___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24685___DOT___1_)))))));
        bufp->chgBit(oldp+942,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24672___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24685___DOT___1_))))));
        bufp->chgBit(oldp+943,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___02512_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___02513_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___24484___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___02514_)) 
                                         ^ ((((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___23954___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24032___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___23840___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___23861___DOT___1_)))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___24580___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___24669___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___02525_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___24666___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___02512_))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___24663___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02613_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___02307_) 
                                                    & (IData)(vlSelf->DotControl__DOT___02414_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24677___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___02204_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___24679___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___24681___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___02326_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___24662___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___24670___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24672___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24685___DOT___1_)))))))))));
        bufp->chgBit(oldp+944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24684___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24673___DOT___1_))))));
        bufp->chgBit(oldp+945,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)) 
                                       & (IData)(vlSelf->DotControl__DOT___02620_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24684___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24673___DOT___1_)))))));
        bufp->chgBit(oldp+946,((1U & (((IData)(vlSelf->DotControl__DOT___01907_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___24480___DOT___1_)) 
                                      ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___24682___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___02620_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___24684___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___24673___DOT___1_)))))))));
        bufp->chgBit(oldp+947,(vlSelf->DotControl__DOT___24752___DOT___1_));
        bufp->chgBit(oldp+948,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24689___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___02637_)))))));
        bufp->chgBit(oldp+949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24689___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___02637_))))));
        bufp->chgBit(oldp+950,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24752___DOT___1_)) 
                                      ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24689___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___02637_)))))))));
        bufp->chgBit(oldp+951,((1U & ((IData)(vlSelf->DotControl__DOT___24752___DOT___1_) 
                                      ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___24268___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24690___DOT___1_)))) 
                                         ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___24687___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24689___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___02637_))))))))));
        bufp->chgBit(oldp+952,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24661___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24694___DOT___1_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___24606___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___02641_))))));
        bufp->chgBit(oldp+953,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24660___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24698___DOT___1_)))) 
                                      | (((~ (IData)(vlSelf->DotControl__DOT___24661___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24694___DOT___1_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___24606___DOT___2_)) 
                                            & (IData)(vlSelf->DotControl__DOT___02641_)))))));
        bufp->chgBit(oldp+954,(vlSelf->DotControl__DOT___24756___DOT___3_));
        bufp->chgBit(oldp+955,(((~ (IData)(vlSelf->DotControl__DOT___24756___DOT___3_)) 
                                & (IData)(vlSelf->DotControl__DOT___02676_))));
        bufp->chgBit(oldp+956,(vlSelf->DotControl__DOT___24758___DOT___1_));
        bufp->chgBit(oldp+957,(((IData)(vlSelf->DotControl__DOT___24706___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_))));
        bufp->chgBit(oldp+958,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24756___DOT___3_)) 
                                          & (IData)(vlSelf->DotControl__DOT___02676_))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24706___DOT___1_)))))));
        bufp->chgBit(oldp+959,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24758___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24706___DOT___1_))))));
        bufp->chgBit(oldp+960,(vlSelf->DotControl__DOT___24763___DOT___2_));
        bufp->chgBit(oldp+961,(vlSelf->DotControl__DOT___24764___DOT___1_));
        bufp->chgBit(oldp+962,(vlSelf->DotControl__DOT___24767___DOT___1_));
        bufp->chgBit(oldp+963,(vlSelf->DotControl__DOT___24870___DOT___1_));
        bufp->chgBit(oldp+964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+965,(vlSelf->DotControl__DOT___24872___DOT___1_));
        bufp->chgBit(oldp+966,(vlSelf->DotControl__DOT___24777___DOT___1_));
        bufp->chgBit(oldp+967,(vlSelf->DotControl__DOT___24778___DOT___2_));
        bufp->chgBit(oldp+968,(vlSelf->DotControl__DOT___24784___DOT___2_));
        bufp->chgBit(oldp+969,(vlSelf->DotControl__DOT___24783___DOT___1_));
        bufp->chgBit(oldp+970,(((IData)(vlSelf->DotControl__DOT___24870___DOT___1_) 
                                | (IData)(vlSelf->DotControl__DOT___24784___DOT___2_))));
        bufp->chgBit(oldp+971,(vlSelf->DotControl__DOT___24785___DOT___1_));
        bufp->chgBit(oldp+972,(vlSelf->DotControl__DOT___24785___DOT___3_));
        bufp->chgBit(oldp+973,(((~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24783___DOT___1_))));
        bufp->chgBit(oldp+974,((((~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___02710_))));
        bufp->chgBit(oldp+975,(vlSelf->DotControl__DOT___24787___DOT___2_));
        bufp->chgBit(oldp+976,(vlSelf->DotControl__DOT___24788___DOT___1_));
        bufp->chgBit(oldp+977,(vlSelf->DotControl__DOT___24794___DOT___2_));
        bufp->chgBit(oldp+978,(vlSelf->DotControl__DOT___24792___DOT___1_));
        bufp->chgBit(oldp+979,(((~ (IData)(vlSelf->DotControl__DOT___24788___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24783___DOT___1_))));
        bufp->chgBit(oldp+980,(vlSelf->DotControl__DOT___24793___DOT___2_));
        bufp->chgBit(oldp+981,(vlSelf->DotControl__DOT___24794___DOT___3_));
        bufp->chgBit(oldp+982,(((~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___24792___DOT___1_))));
        bufp->chgBit(oldp+983,(vlSelf->DotControl__DOT___24795___DOT___2_));
        bufp->chgBit(oldp+984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_)))))));
        bufp->chgBit(oldp+985,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___2_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_))))))));
        bufp->chgBit(oldp+986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_))))));
        bufp->chgBit(oldp+987,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___24783___DOT___1_))))));
        bufp->chgBit(oldp+988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)))))));
        bufp->chgBit(oldp+989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                      & (~ ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___2_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_))))))))));
        bufp->chgBit(oldp+990,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24783___DOT___1_))))) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                         & (~ ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___2_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_)))))))))));
        bufp->chgBit(oldp+991,(vlSelf->DotControl__DOT___24799___DOT___1_));
        bufp->chgBit(oldp+992,(vlSelf->DotControl__DOT___24800___DOT___2_));
        bufp->chgBit(oldp+993,(vlSelf->DotControl__DOT___24801___DOT___1_));
        bufp->chgBit(oldp+994,(vlSelf->DotControl__DOT___24802___DOT___2_));
        bufp->chgBit(oldp+995,(vlSelf->DotControl__DOT___24803___DOT___1_));
        bufp->chgBit(oldp+996,(vlSelf->DotControl__DOT___24948___DOT___1_));
        bufp->chgBit(oldp+997,(vlSelf->DotControl__DOT___24807___DOT___1_));
        bufp->chgBit(oldp+998,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+999,(vlSelf->DotControl__DOT___24810___DOT___2_));
        bufp->chgBit(oldp+1000,(vlSelf->DotControl__DOT___24892___DOT___1_));
        bufp->chgBit(oldp+1001,(vlSelf->DotControl__DOT___24815___DOT___1_));
        bufp->chgBit(oldp+1002,(vlSelf->DotControl__DOT___24816___DOT___2_));
        bufp->chgBit(oldp+1003,(vlSelf->DotControl__DOT___24817___DOT___1_));
        bufp->chgBit(oldp+1004,(vlSelf->DotControl__DOT___24820___DOT___1_));
        bufp->chgBit(oldp+1005,(vlSelf->DotControl__DOT___24822___DOT___1_));
        bufp->chgBit(oldp+1006,(((IData)(vlSelf->DotControl__DOT___24948___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___24822___DOT___1_))));
        bufp->chgBit(oldp+1007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02747_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24822___DOT___1_)))));
        bufp->chgBit(oldp+1008,(vlSelf->DotControl__DOT___24822___DOT___3_));
        bufp->chgBit(oldp+1009,(((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24820___DOT___1_))));
        bufp->chgBit(oldp+1010,((((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02747_))));
        bufp->chgBit(oldp+1011,(vlSelf->DotControl__DOT___24824___DOT___2_));
        bufp->chgBit(oldp+1012,(vlSelf->DotControl__DOT___24832___DOT___1_));
        bufp->chgBit(oldp+1013,(vlSelf->DotControl__DOT___24829___DOT___1_));
        bufp->chgBit(oldp+1014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_))))));
        bufp->chgBit(oldp+1015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02769_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24822___DOT___1_)))));
        bufp->chgBit(oldp+1016,(vlSelf->DotControl__DOT___24831___DOT___3_));
        bufp->chgBit(oldp+1017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02747_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)))));
        bufp->chgBit(oldp+1018,(vlSelf->DotControl__DOT___24832___DOT___3_));
        bufp->chgBit(oldp+1019,(((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24829___DOT___1_))));
        bufp->chgBit(oldp+1020,(vlSelf->DotControl__DOT___24833___DOT___2_));
        bufp->chgBit(oldp+1021,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_))))));
        bufp->chgBit(oldp+1022,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)))))));
        bufp->chgBit(oldp+1023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_))))))));
        bufp->chgBit(oldp+1024,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_)))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)))))))));
        bufp->chgBit(oldp+1025,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)))))));
        bufp->chgBit(oldp+1026,(vlSelf->DotControl__DOT___24837___DOT___1_));
        bufp->chgBit(oldp+1027,(vlSelf->DotControl__DOT___24839___DOT___0_));
        bufp->chgBit(oldp+1028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_))))));
        bufp->chgBit(oldp+1029,((1U & ((IData)(vlSelf->DotControl__DOT___24839___DOT___0_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)))))));
        bufp->chgBit(oldp+1030,(((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24839___DOT___0_))));
        bufp->chgBit(oldp+1031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1032,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24778___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___02723_))))))));
        bufp->chgBit(oldp+1033,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_))))));
        bufp->chgBit(oldp+1034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_)))))));
        bufp->chgBit(oldp+1035,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02723_))))));
        bufp->chgBit(oldp+1036,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24778___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02723_)))))));
        bufp->chgBit(oldp+1037,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24778___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___02723_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1038,(vlSelf->DotControl__DOT___24847___DOT___2_));
        bufp->chgBit(oldp+1039,(vlSelf->DotControl__DOT___24848___DOT___1_));
        bufp->chgBit(oldp+1040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24799___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24848___DOT___1_))))));
        bufp->chgBit(oldp+1041,(((~ (IData)(vlSelf->DotControl__DOT___24799___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02787_))));
        bufp->chgBit(oldp+1042,(vlSelf->DotControl__DOT___24850___DOT___2_));
        bufp->chgBit(oldp+1043,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1044,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24816___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___02761_))))))));
        bufp->chgBit(oldp+1045,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_))))));
        bufp->chgBit(oldp+1046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)))))));
        bufp->chgBit(oldp+1047,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02761_))))));
        bufp->chgBit(oldp+1048,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24816___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02761_)))))));
        bufp->chgBit(oldp+1049,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24816___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___02761_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1050,(vlSelf->DotControl__DOT___24856___DOT___2_));
        bufp->chgBit(oldp+1051,(vlSelf->DotControl__DOT___24857___DOT___1_));
        bufp->chgBit(oldp+1052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24857___DOT___1_))))));
        bufp->chgBit(oldp+1053,(((~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02796_))));
        bufp->chgBit(oldp+1054,(vlSelf->DotControl__DOT___24905___DOT___1_));
        bufp->chgBit(oldp+1055,(((IData)(vlSelf->DotControl__DOT___02792_) 
                                 | (IData)(vlSelf->DotControl__DOT___02801_))));
        bufp->chgBit(oldp+1056,(((IData)(vlSelf->DotControl__DOT___02781_) 
                                 | (IData)(vlSelf->DotControl__DOT___02803_))));
        bufp->chgBit(oldp+1057,(vlSelf->DotControl__DOT___24866___DOT___1_));
        bufp->chgBit(oldp+1058,(vlSelf->DotControl__DOT___24867___DOT___2_));
        bufp->chgBit(oldp+1059,(vlSelf->DotControl__DOT___24868___DOT___1_));
        bufp->chgBit(oldp+1060,(vlSelf->DotControl__DOT___24869___DOT___1_));
        bufp->chgBit(oldp+1061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02723_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)))));
        bufp->chgBit(oldp+1062,(vlSelf->DotControl__DOT___24870___DOT___3_));
        bufp->chgBit(oldp+1063,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_))))));
        bufp->chgBit(oldp+1064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02732_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)))));
        bufp->chgBit(oldp+1065,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24787___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___02732_)) 
                                          | (IData)(vlSelf->DotControl__DOT___24872___DOT___1_))))));
        bufp->chgBit(oldp+1066,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))))));
        bufp->chgBit(oldp+1067,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)))))));
        bufp->chgBit(oldp+1068,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_))))));
        bufp->chgBit(oldp+1069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)))))));
        bufp->chgBit(oldp+1070,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+1071,(vlSelf->DotControl__DOT___24876___DOT___3_));
        bufp->chgBit(oldp+1072,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_))))))));
        bufp->chgBit(oldp+1073,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24793___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_))))) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___24792___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)))))))));
        bufp->chgBit(oldp+1074,(vlSelf->DotControl__DOT___24877___DOT___3_));
        bufp->chgBit(oldp+1075,(vlSelf->DotControl__DOT___24878___DOT___1_));
        bufp->chgBit(oldp+1076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24876___DOT___3_))))));
        bufp->chgBit(oldp+1077,(vlSelf->DotControl__DOT___24879___DOT___2_));
        bufp->chgBit(oldp+1078,(vlSelf->DotControl__DOT___24880___DOT___1_));
        bufp->chgBit(oldp+1079,(((~ (IData)(vlSelf->DotControl__DOT___24879___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24880___DOT___1_))));
        bufp->chgBit(oldp+1080,(vlSelf->DotControl__DOT___24884___DOT___3_));
        bufp->chgBit(oldp+1081,(vlSelf->DotControl__DOT___24885___DOT___1_));
        bufp->chgBit(oldp+1082,(vlSelf->DotControl__DOT___24886___DOT___2_));
        bufp->chgBit(oldp+1083,(vlSelf->DotControl__DOT___24887___DOT___1_));
        bufp->chgBit(oldp+1084,(vlSelf->DotControl__DOT___24888___DOT___1_));
        bufp->chgBit(oldp+1085,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24829___DOT___1_))))));
        bufp->chgBit(oldp+1086,(vlSelf->DotControl__DOT___24891___DOT___2_));
        bufp->chgBit(oldp+1087,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02761_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)))));
        bufp->chgBit(oldp+1088,(vlSelf->DotControl__DOT___24892___DOT___3_));
        bufp->chgBit(oldp+1089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24810___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24807___DOT___1_)))));
        bufp->chgBit(oldp+1090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02755_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24810___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___24807___DOT___1_))))));
        bufp->chgBit(oldp+1091,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___02755_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___24810___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___24807___DOT___1_)))))))));
        bufp->chgBit(oldp+1092,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___02755_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24810___DOT___2_)) 
                                                | (IData)(vlSelf->DotControl__DOT___24807___DOT___1_))))))));
        bufp->chgBit(oldp+1093,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24807___DOT___1_))))));
        bufp->chgBit(oldp+1094,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24807___DOT___1_)))))));
        bufp->chgBit(oldp+1095,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___02755_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___24810___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___24807___DOT___1_))))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___24807___DOT___1_)))))))));
        bufp->chgBit(oldp+1096,(vlSelf->DotControl__DOT___24896___DOT___2_));
        bufp->chgBit(oldp+1097,(vlSelf->DotControl__DOT___24898___DOT___1_));
        bufp->chgBit(oldp+1098,(vlSelf->DotControl__DOT___24899___DOT___1_));
        bufp->chgBit(oldp+1099,(((IData)(vlSelf->DotControl__DOT___24888___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___02842_))));
        bufp->chgBit(oldp+1100,(vlSelf->DotControl__DOT___24904___DOT___1_));
        bufp->chgBit(oldp+1101,(vlSelf->DotControl__DOT___24907___DOT___1_));
        bufp->chgBit(oldp+1102,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24885___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24907___DOT___1_))))));
        bufp->chgBit(oldp+1103,(vlSelf->DotControl__DOT___24909___DOT___1_));
        bufp->chgBit(oldp+1104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24866___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24909___DOT___1_))))));
        bufp->chgBit(oldp+1105,(vlSelf->DotControl__DOT___24911___DOT___2_));
        bufp->chgBit(oldp+1106,(vlSelf->DotControl__DOT___24913___DOT___1_));
        bufp->chgBit(oldp+1107,(vlSelf->DotControl__DOT___24914___DOT___2_));
        bufp->chgBit(oldp+1108,(vlSelf->DotControl__DOT___24915___DOT___1_));
        bufp->chgBit(oldp+1109,(vlSelf->DotControl__DOT___24916___DOT___1_));
        bufp->chgBit(oldp+1110,(vlSelf->DotControl__DOT___24917___DOT___1_));
        bufp->chgBit(oldp+1111,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24869___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02822_)))));
        bufp->chgBit(oldp+1112,(vlSelf->DotControl__DOT___24921___DOT___1_));
        bufp->chgBit(oldp+1113,(vlSelf->DotControl__DOT___24922___DOT___1_));
        bufp->chgBit(oldp+1114,(vlSelf->DotControl__DOT___24923___DOT___2_));
        bufp->chgBit(oldp+1115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___24787___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___02732_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)))))))));
        bufp->chgBit(oldp+1116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___24787___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___02732_)) 
                                                | (IData)(vlSelf->DotControl__DOT___24872___DOT___1_))))))));
        bufp->chgBit(oldp+1117,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_))))));
        bufp->chgBit(oldp+1118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)))))));
        bufp->chgBit(oldp+1119,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___24787___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___02732_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___24872___DOT___1_))))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)))))))));
        bufp->chgBit(oldp+1120,(vlSelf->DotControl__DOT___24926___DOT___2_));
        bufp->chgBit(oldp+1121,(vlSelf->DotControl__DOT___24931___DOT___1_));
        bufp->chgBit(oldp+1122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24876___DOT___3_))))));
        bufp->chgBit(oldp+1123,(vlSelf->DotControl__DOT___24929___DOT___2_));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___24930___DOT___2_));
        bufp->chgBit(oldp+1125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24929___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24931___DOT___1_)))));
        bufp->chgBit(oldp+1126,(vlSelf->DotControl__DOT___24932___DOT___1_));
        bufp->chgBit(oldp+1127,(((~ (IData)(vlSelf->DotControl__DOT___24932___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02857_))));
        bufp->chgBit(oldp+1128,(vlSelf->DotControl__DOT___24934___DOT___1_));
        bufp->chgBit(oldp+1129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24917___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24934___DOT___1_))))));
        bufp->chgBit(oldp+1130,(vlSelf->DotControl__DOT___24936___DOT___1_));
        bufp->chgBit(oldp+1131,(vlSelf->DotControl__DOT___24937___DOT___1_));
        bufp->chgBit(oldp+1132,(vlSelf->DotControl__DOT___24938___DOT___1_));
        bufp->chgBit(oldp+1133,(vlSelf->DotControl__DOT___24939___DOT___1_));
        bufp->chgBit(oldp+1134,(((IData)(vlSelf->DotControl__DOT___02840_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___24888___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___24898___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24899___DOT___1_)))))));
        bufp->chgBit(oldp+1135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24888___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24898___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24899___DOT___1_)))))));
        bufp->chgBit(oldp+1136,(vlSelf->DotControl__DOT___24946___DOT___2_));
        bufp->chgBit(oldp+1137,(vlSelf->DotControl__DOT___24947___DOT___1_));
        bufp->chgBit(oldp+1138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02761_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)))));
        bufp->chgBit(oldp+1139,(vlSelf->DotControl__DOT___24948___DOT___3_));
        bufp->chgBit(oldp+1140,(((~ (IData)(vlSelf->DotControl__DOT___24817___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24892___DOT___1_))));
        bufp->chgBit(oldp+1141,((((~ (IData)(vlSelf->DotControl__DOT___24817___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02761_))));
        bufp->chgBit(oldp+1142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24892___DOT___1_))))));
        bufp->chgBit(oldp+1143,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___24817___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02761_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___3_))))));
        bufp->chgBit(oldp+1144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)))))));
        bufp->chgBit(oldp+1145,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___24817___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02761_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___3_)))))));
        bufp->chgBit(oldp+1146,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___24831___DOT___3_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)))) 
                                           | ((~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___24817___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___24892___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02761_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___3_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1147,(vlSelf->DotControl__DOT___24952___DOT___2_));
        bufp->chgBit(oldp+1148,(vlSelf->DotControl__DOT___24953___DOT___1_));
        bufp->chgBit(oldp+1149,(vlSelf->DotControl__DOT___24954___DOT___1_));
        bufp->chgBit(oldp+1150,(vlSelf->DotControl__DOT___24958___DOT___1_));
        bufp->chgBit(oldp+1151,(vlSelf->DotControl__DOT___24959___DOT___1_));
        bufp->chgBit(oldp+1152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24958___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24959___DOT___1_)))));
        bufp->chgBit(oldp+1153,(((~ (IData)(vlSelf->DotControl__DOT___24958___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24959___DOT___1_))));
        bufp->chgBit(oldp+1154,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___02840_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24888___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24898___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___24899___DOT___1_)))))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___24958___DOT___1_))))));
        bufp->chgBit(oldp+1155,(vlSelf->DotControl__DOT___24962___DOT___1_));
        bufp->chgBit(oldp+1156,(vlSelf->DotControl__DOT___24965___DOT___1_));
        bufp->chgBit(oldp+1157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24939___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24965___DOT___1_))))));
        bufp->chgBit(oldp+1158,(vlSelf->DotControl__DOT___24968___DOT___1_));
        bufp->chgBit(oldp+1159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24913___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02906_)))));
        bufp->chgBit(oldp+1160,(vlSelf->DotControl__DOT___24972___DOT___2_));
        bufp->chgBit(oldp+1161,(vlSelf->DotControl__DOT___24973___DOT___1_));
        bufp->chgBit(oldp+1162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24936___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24916___DOT___1_))))));
        bufp->chgBit(oldp+1163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24930___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24929___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___24931___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___02857_)))))));
        bufp->chgBit(oldp+1164,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24929___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___24931___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02857_))))));
        bufp->chgBit(oldp+1165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24876___DOT___3_))))));
        bufp->chgBit(oldp+1166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24877___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24876___DOT___3_)))))));
        bufp->chgBit(oldp+1167,(vlSelf->DotControl__DOT___24976___DOT___1_));
        bufp->chgBit(oldp+1168,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))))));
        bufp->chgBit(oldp+1169,(((~ (((~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___02710_))) 
                                 & (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))));
        bufp->chgBit(oldp+1170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_))))));
        bufp->chgBit(oldp+1171,(vlSelf->DotControl__DOT___24979___DOT___3_));
        bufp->chgBit(oldp+1172,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))) 
                                          | ((~ (((~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___02710_))) 
                                             & (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)))))));
        bufp->chgBit(oldp+1173,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))) 
                                             | ((~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___24767___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02710_))) 
                                                & (IData)(vlSelf->DotControl__DOT___24794___DOT___2_))))))));
        bufp->chgBit(oldp+1174,(vlSelf->DotControl__DOT___24980___DOT___3_));
        bufp->chgBit(oldp+1175,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24979___DOT___3_))))));
        bufp->chgBit(oldp+1176,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24980___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24979___DOT___3_)))))));
        bufp->chgBit(oldp+1177,(vlSelf->DotControl__DOT___24984___DOT___1_));
        bufp->chgBit(oldp+1178,(vlSelf->DotControl__DOT___24985___DOT___1_));
        bufp->chgBit(oldp+1179,(vlSelf->DotControl__DOT___24985___DOT___2_));
        bufp->chgBit(oldp+1180,(((~ (IData)(vlSelf->DotControl__DOT___24984___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24985___DOT___1_))));
        bufp->chgBit(oldp+1181,(vlSelf->DotControl__DOT___24988___DOT___1_));
        bufp->chgBit(oldp+1182,(vlSelf->DotControl__DOT___24989___DOT___1_));
        bufp->chgBit(oldp+1183,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24932___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___02857_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24930___DOT___2_))))));
        bufp->chgBit(oldp+1184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24989___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___24932___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___02857_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24930___DOT___2_)))))));
        bufp->chgBit(oldp+1185,(vlSelf->DotControl__DOT___24991___DOT___1_));
        bufp->chgBit(oldp+1186,(vlSelf->DotControl__DOT___24993___DOT___2_));
        bufp->chgBit(oldp+1187,(vlSelf->DotControl__DOT___24994___DOT___1_));
        bufp->chgBit(oldp+1188,(((~ (IData)(vlSelf->DotControl__DOT___24799___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02930_))));
        bufp->chgBit(oldp+1189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24994___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24799___DOT___1_))))));
        bufp->chgBit(oldp+1190,((1U & ((IData)(vlSelf->DotControl__DOT___02930_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24994___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24799___DOT___1_)))))));
        bufp->chgBit(oldp+1191,(vlSelf->DotControl__DOT___24998___DOT___1_));
        bufp->chgBit(oldp+1192,(vlSelf->DotControl__DOT___25000___DOT___1_));
        bufp->chgBit(oldp+1193,(vlSelf->DotControl__DOT___25001___DOT___1_));
        bufp->chgBit(oldp+1194,(vlSelf->DotControl__DOT___25002___DOT___2_));
        bufp->chgBit(oldp+1195,(((~ ((~ (IData)(vlSelf->DotControl__DOT___24958___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___24959___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___02881_))));
        bufp->chgBit(oldp+1196,(vlSelf->DotControl__DOT___25004___DOT___2_));
        bufp->chgBit(oldp+1197,(vlSelf->DotControl__DOT___25005___DOT___1_));
        bufp->chgBit(oldp+1198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02883_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24953___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24954___DOT___1_)))))));
        bufp->chgBit(oldp+1199,(vlSelf->DotControl__DOT___25006___DOT___1_));
        bufp->chgBit(oldp+1200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))))));
        bufp->chgBit(oldp+1201,(((~ (((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___02747_))) 
                                 & (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))));
        bufp->chgBit(oldp+1202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_))))));
        bufp->chgBit(oldp+1203,(vlSelf->DotControl__DOT___25009___DOT___3_));
        bufp->chgBit(oldp+1204,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))) 
                                          | ((~ (((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___02747_))) 
                                             & (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)))))));
        bufp->chgBit(oldp+1205,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))) 
                                             | ((~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___24803___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___02747_))) 
                                                & (IData)(vlSelf->DotControl__DOT___24832___DOT___1_))))))));
        bufp->chgBit(oldp+1206,(vlSelf->DotControl__DOT___25010___DOT___3_));
        bufp->chgBit(oldp+1207,(vlSelf->DotControl__DOT___25011___DOT___1_));
        bufp->chgBit(oldp+1208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24800___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25009___DOT___3_))))));
        bufp->chgBit(oldp+1209,(vlSelf->DotControl__DOT___25012___DOT___2_));
        bufp->chgBit(oldp+1210,(vlSelf->DotControl__DOT___25013___DOT___1_));
        bufp->chgBit(oldp+1211,(((~ (IData)(vlSelf->DotControl__DOT___25012___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25013___DOT___1_))));
        bufp->chgBit(oldp+1212,(((~ (IData)(vlSelf->DotControl__DOT___25005___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02954_))));
        bufp->chgBit(oldp+1213,(vlSelf->DotControl__DOT___25018___DOT___1_));
        bufp->chgBit(oldp+1214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___02959_))))));
        bufp->chgBit(oldp+1215,(((~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02957_))));
        bufp->chgBit(oldp+1216,(vlSelf->DotControl__DOT___25023___DOT___2_));
        bufp->chgBit(oldp+1217,(vlSelf->DotControl__DOT___25026___DOT___1_));
        bufp->chgBit(oldp+1218,(vlSelf->DotControl__DOT___25027___DOT___1_));
        bufp->chgBit(oldp+1219,(vlSelf->DotControl__DOT___25029___DOT___1_));
        bufp->chgBit(oldp+1220,(((IData)(vlSelf->DotControl__DOT___02941_) 
                                 | (IData)(vlSelf->DotControl__DOT___02968_))));
        bufp->chgBit(oldp+1221,(vlSelf->DotControl__DOT___25032___DOT___1_));
        bufp->chgBit(oldp+1222,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24972___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25032___DOT___1_))))));
        bufp->chgBit(oldp+1223,(vlSelf->DotControl__DOT___25034___DOT___1_));
        bufp->chgBit(oldp+1224,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24991___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24998___DOT___1_))))));
        bufp->chgBit(oldp+1225,(vlSelf->DotControl__DOT___25039___DOT___2_));
        bufp->chgBit(oldp+1226,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___24984___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___24985___DOT___1_))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___24877___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___24876___DOT___3_)))))))));
        bufp->chgBit(oldp+1227,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24985___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___24984___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___24985___DOT___1_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___24877___DOT___3_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___24876___DOT___3_))))))))));
        bufp->chgBit(oldp+1228,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_))))))));
        bufp->chgBit(oldp+1229,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)))));
        bufp->chgBit(oldp+1230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_))))));
        bufp->chgBit(oldp+1231,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_)))))));
        bufp->chgBit(oldp+1232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_)))))));
        bufp->chgBit(oldp+1233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24784___DOT___2_))))));
        bufp->chgBit(oldp+1234,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___24795___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___24783___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24794___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24870___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24785___DOT___3_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_))))));
        bufp->chgBit(oldp+1235,(vlSelf->DotControl__DOT___25044___DOT___2_));
        bufp->chgBit(oldp+1236,(vlSelf->DotControl__DOT___25045___DOT___3_));
        bufp->chgBit(oldp+1237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25044___DOT___2_))))));
        bufp->chgBit(oldp+1238,(vlSelf->DotControl__DOT___25048___DOT___2_));
        bufp->chgBit(oldp+1239,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24979___DOT___3_))))));
        bufp->chgBit(oldp+1240,(vlSelf->DotControl__DOT___25049___DOT___2_));
        bufp->chgBit(oldp+1241,(((IData)(vlSelf->DotControl__DOT___25048___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25049___DOT___2_))));
        bufp->chgBit(oldp+1242,(vlSelf->DotControl__DOT___25053___DOT___1_));
        bufp->chgBit(oldp+1243,(vlSelf->DotControl__DOT___25054___DOT___1_));
        bufp->chgBit(oldp+1244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24988___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24985___DOT___2_))))));
        bufp->chgBit(oldp+1245,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24985___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24988___DOT___1_))))));
        bufp->chgBit(oldp+1246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25053___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24985___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24988___DOT___1_)))))));
        bufp->chgBit(oldp+1247,(vlSelf->DotControl__DOT___25056___DOT___1_));
        bufp->chgBit(oldp+1248,(vlSelf->DotControl__DOT___25057___DOT___2_));
        bufp->chgBit(oldp+1249,(vlSelf->DotControl__DOT___25058___DOT___1_));
        bufp->chgBit(oldp+1250,(vlSelf->DotControl__DOT___25061___DOT___1_));
        bufp->chgBit(oldp+1251,(vlSelf->DotControl__DOT___25062___DOT___1_));
        bufp->chgBit(oldp+1252,(vlSelf->DotControl__DOT___25064___DOT___1_));
        bufp->chgBit(oldp+1253,(vlSelf->DotControl__DOT___25065___DOT___1_));
        bufp->chgBit(oldp+1254,(((IData)(vlSelf->DotControl__DOT___02996_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25064___DOT___1_))));
        bufp->chgBit(oldp+1255,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25056___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25065___DOT___1_))))));
        bufp->chgBit(oldp+1256,(vlSelf->DotControl__DOT___25068___DOT___1_));
        bufp->chgBit(oldp+1257,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25039___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25068___DOT___1_))))));
        bufp->chgBit(oldp+1258,(vlSelf->DotControl__DOT___25071___DOT___1_));
        bufp->chgBit(oldp+1259,(vlSelf->DotControl__DOT___25072___DOT___1_));
        bufp->chgBit(oldp+1260,(vlSelf->DotControl__DOT___25075___DOT___1_));
        bufp->chgBit(oldp+1261,(vlSelf->DotControl__DOT___25076___DOT___1_));
        bufp->chgBit(oldp+1262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25018___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02963_)))));
        bufp->chgBit(oldp+1263,(vlSelf->DotControl__DOT___25077___DOT___1_));
        bufp->chgBit(oldp+1264,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25006___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02953_)))));
        bufp->chgBit(oldp+1265,(vlSelf->DotControl__DOT___25078___DOT___1_));
        bufp->chgBit(oldp+1266,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_))))))));
        bufp->chgBit(oldp+1267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)))));
        bufp->chgBit(oldp+1268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_))))));
        bufp->chgBit(oldp+1269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)))))));
        bufp->chgBit(oldp+1270,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_))))));
        bufp->chgBit(oldp+1271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24892___DOT___3_)) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___24833___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___24820___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___24832___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___24948___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___24822___DOT___3_)))))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_)))))));
        bufp->chgBit(oldp+1272,(vlSelf->DotControl__DOT___25080___DOT___3_));
        bufp->chgBit(oldp+1273,(vlSelf->DotControl__DOT___25081___DOT___3_));
        bufp->chgBit(oldp+1274,(vlSelf->DotControl__DOT___25082___DOT___1_));
        bufp->chgBit(oldp+1275,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24800___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25080___DOT___3_))))));
        bufp->chgBit(oldp+1276,(vlSelf->DotControl__DOT___25083___DOT___2_));
        bufp->chgBit(oldp+1277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24856___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25009___DOT___3_))))));
        bufp->chgBit(oldp+1278,(vlSelf->DotControl__DOT___25084___DOT___2_));
        bufp->chgBit(oldp+1279,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25083___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25084___DOT___2_))))));
        bufp->chgBit(oldp+1280,(vlSelf->DotControl__DOT___25086___DOT___1_));
        bufp->chgBit(oldp+1281,(((~ (IData)(vlSelf->DotControl__DOT___25077___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03024_))));
        bufp->chgBit(oldp+1282,(vlSelf->DotControl__DOT___25089___DOT___1_));
        bufp->chgBit(oldp+1283,(vlSelf->DotControl__DOT___25090___DOT___1_));
        bufp->chgBit(oldp+1284,(vlSelf->DotControl__DOT___25091___DOT___1_));
        bufp->chgBit(oldp+1285,(vlSelf->DotControl__DOT___25092___DOT___1_));
        bufp->chgBit(oldp+1286,(vlSelf->DotControl__DOT___25093___DOT___1_));
        bufp->chgBit(oldp+1287,(((IData)(vlSelf->DotControl__DOT___25091___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___03031_))));
        bufp->chgBit(oldp+1288,(((~ (IData)(vlSelf->DotControl__DOT___25076___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03034_))));
        bufp->chgBit(oldp+1289,(vlSelf->DotControl__DOT___25099___DOT___1_));
        bufp->chgBit(oldp+1290,(vlSelf->DotControl__DOT___25101___DOT___1_));
        bufp->chgBit(oldp+1291,(vlSelf->DotControl__DOT___25102___DOT___1_));
        bufp->chgBit(oldp+1292,(vlSelf->DotControl__DOT___25104___DOT___1_));
        bufp->chgBit(oldp+1293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25075___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25104___DOT___1_))))));
        bufp->chgBit(oldp+1294,(((IData)(vlSelf->DotControl__DOT___02975_) 
                                 | (IData)(vlSelf->DotControl__DOT___03043_))));
        bufp->chgBit(oldp+1295,(((IData)(vlSelf->DotControl__DOT___03043_) 
                                 & (IData)(vlSelf->DotControl__DOT___02975_))));
        bufp->chgBit(oldp+1296,(vlSelf->DotControl__DOT___25111___DOT___2_));
        bufp->chgBit(oldp+1297,(((IData)(vlSelf->DotControl__DOT___02934_) 
                                 & (IData)(vlSelf->DotControl__DOT___03007_))));
        bufp->chgBit(oldp+1298,(vlSelf->DotControl__DOT___25112___DOT___2_));
        bufp->chgBit(oldp+1299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25054___DOT___1_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25053___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___24985___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___24988___DOT___1_))))) 
                                          | (~ ((IData)(vlSelf->DotControl__DOT___02996_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___25064___DOT___1_))))))));
        bufp->chgBit(oldp+1300,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25053___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___24985___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___24988___DOT___1_))))) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___02996_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___25064___DOT___1_)))))));
        bufp->chgBit(oldp+1301,((((~ (IData)(vlSelf->DotControl__DOT___25048___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___25049___DOT___2_))) 
                                 & (IData)(vlSelf->DotControl__DOT___02978_))));
        bufp->chgBit(oldp+1302,(vlSelf->DotControl__DOT___25114___DOT___2_));
        bufp->chgBit(oldp+1303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24979___DOT___3_))))));
        bufp->chgBit(oldp+1304,(vlSelf->DotControl__DOT___25115___DOT___2_));
        bufp->chgBit(oldp+1305,(vlSelf->DotControl__DOT___25116___DOT___1_));
        bufp->chgBit(oldp+1306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24922___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25116___DOT___1_))))));
        bufp->chgBit(oldp+1307,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24922___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25116___DOT___1_)))))));
        bufp->chgBit(oldp+1308,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___24870___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___24784___DOT___2_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_))))));
        bufp->chgBit(oldp+1309,(vlSelf->DotControl__DOT___25118___DOT___2_));
        bufp->chgBit(oldp+1310,(((IData)(vlSelf->DotControl__DOT___25118___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+1311,(((~ (IData)(vlSelf->DotControl__DOT___24922___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+1312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25118___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+1313,(vlSelf->DotControl__DOT___25122___DOT___1_));
        bufp->chgBit(oldp+1314,(vlSelf->DotControl__DOT___25123___DOT___1_));
        bufp->chgBit(oldp+1315,(((~ (IData)(vlSelf->DotControl__DOT___24764___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25122___DOT___1_))));
        bufp->chgBit(oldp+1316,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25044___DOT___2_))))));
        bufp->chgBit(oldp+1317,(vlSelf->DotControl__DOT___25126___DOT___03_));
        bufp->chgBit(oldp+1318,(vlSelf->DotControl__DOT___25126___DOT___01_));
        bufp->chgBit(oldp+1319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)))));
        bufp->chgBit(oldp+1320,(((~ (IData)(vlSelf->DotControl__DOT___25115___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03061_))));
        bufp->chgBit(oldp+1321,(((~ (IData)(vlSelf->DotControl__DOT___25126___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03061_))));
        bufp->chgBit(oldp+1322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25115___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25126___DOT___01_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03061_))))));
        bufp->chgBit(oldp+1323,(vlSelf->DotControl__DOT___25132___DOT___1_));
        bufp->chgBit(oldp+1324,(vlSelf->DotControl__DOT___25133___DOT___1_));
        bufp->chgBit(oldp+1325,(vlSelf->DotControl__DOT___25134___DOT___1_));
        bufp->chgBit(oldp+1326,(vlSelf->DotControl__DOT___25135___DOT___1_));
        bufp->chgBit(oldp+1327,(((IData)(vlSelf->DotControl__DOT___25133___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___03073_))));
        bufp->chgBit(oldp+1328,(vlSelf->DotControl__DOT___25140___DOT___1_));
        bufp->chgBit(oldp+1329,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25056___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25065___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25054___DOT___1_))))));
        bufp->chgBit(oldp+1330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25140___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___25056___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___25065___DOT___1_)))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25054___DOT___1_)))))));
        bufp->chgBit(oldp+1331,(vlSelf->DotControl__DOT___25142___DOT___1_));
        bufp->chgBit(oldp+1332,(vlSelf->DotControl__DOT___25143___DOT___1_));
        bufp->chgBit(oldp+1333,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25064___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02996_))))));
        bufp->chgBit(oldp+1334,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24799___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___03081_))))));
        bufp->chgBit(oldp+1335,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24799___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25143___DOT___1_))))));
        bufp->chgBit(oldp+1336,(vlSelf->DotControl__DOT___25149___DOT___1_));
        bufp->chgBit(oldp+1337,(vlSelf->DotControl__DOT___25150___DOT___1_));
        bufp->chgBit(oldp+1338,(vlSelf->DotControl__DOT___25151___DOT___1_));
        bufp->chgBit(oldp+1339,(vlSelf->DotControl__DOT___25153___DOT___1_));
        bufp->chgBit(oldp+1340,(vlSelf->DotControl__DOT___25156___DOT___1_));
        bufp->chgBit(oldp+1341,(vlSelf->DotControl__DOT___25158___DOT___1_));
        bufp->chgBit(oldp+1342,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25099___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25023___DOT___2_))))));
        bufp->chgBit(oldp+1343,(vlSelf->DotControl__DOT___25159___DOT___1_));
        bufp->chgBit(oldp+1344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25089___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03033_)))));
        bufp->chgBit(oldp+1345,(vlSelf->DotControl__DOT___25160___DOT___1_));
        bufp->chgBit(oldp+1346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25086___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25078___DOT___1_))))));
        bufp->chgBit(oldp+1347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24886___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25009___DOT___3_))))));
        bufp->chgBit(oldp+1348,(vlSelf->DotControl__DOT___25161___DOT___2_));
        bufp->chgBit(oldp+1349,(vlSelf->DotControl__DOT___25162___DOT___1_));
        bufp->chgBit(oldp+1350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25162___DOT___1_))))));
        bufp->chgBit(oldp+1351,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25162___DOT___1_)))))));
        bufp->chgBit(oldp+1352,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___24948___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___24822___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24815___DOT___1_))))));
        bufp->chgBit(oldp+1353,(vlSelf->DotControl__DOT___25164___DOT___2_));
        bufp->chgBit(oldp+1354,(((IData)(vlSelf->DotControl__DOT___25164___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+1355,(((~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+1356,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25164___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+1357,(((~ (IData)(vlSelf->DotControl__DOT___24801___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03105_))));
        bufp->chgBit(oldp+1358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24856___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25080___DOT___3_))))));
        bufp->chgBit(oldp+1359,(vlSelf->DotControl__DOT___25172___DOT___03_));
        bufp->chgBit(oldp+1360,(vlSelf->DotControl__DOT___25172___DOT___01_));
        bufp->chgBit(oldp+1361,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25164___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___05719_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25162___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___05719_)))))));
        bufp->chgBit(oldp+1362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24800___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___25164___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___05719_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25162___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___24947___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___05719_))))))));
        bufp->chgBit(oldp+1363,(((~ (IData)(vlSelf->DotControl__DOT___25161___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03107_))));
        bufp->chgBit(oldp+1364,(((~ (IData)(vlSelf->DotControl__DOT___25172___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03107_))));
        bufp->chgBit(oldp+1365,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25161___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25172___DOT___01_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03107_))))));
        bufp->chgBit(oldp+1366,(vlSelf->DotControl__DOT___25176___DOT___1_));
        bufp->chgBit(oldp+1367,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25160___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25176___DOT___1_))))));
        bufp->chgBit(oldp+1368,(vlSelf->DotControl__DOT___25178___DOT___1_));
        bufp->chgBit(oldp+1369,(vlSelf->DotControl__DOT___25179___DOT___1_));
        bufp->chgBit(oldp+1370,(vlSelf->DotControl__DOT___25180___DOT___1_));
        bufp->chgBit(oldp+1371,(vlSelf->DotControl__DOT___25181___DOT___1_));
        bufp->chgBit(oldp+1372,(((IData)(vlSelf->DotControl__DOT___25179___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___03119_))));
        bufp->chgBit(oldp+1373,(((~ (IData)(vlSelf->DotControl__DOT___25159___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03122_))));
        bufp->chgBit(oldp+1374,(vlSelf->DotControl__DOT___25188___DOT___1_));
        bufp->chgBit(oldp+1375,(vlSelf->DotControl__DOT___25189___DOT___1_));
        bufp->chgBit(oldp+1376,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25093___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25092___DOT___1_))))));
        bufp->chgBit(oldp+1377,(vlSelf->DotControl__DOT___25190___DOT___1_));
        bufp->chgBit(oldp+1378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_))))));
        bufp->chgBit(oldp+1379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24837___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25189___DOT___1_))))));
        bufp->chgBit(oldp+1380,(vlSelf->DotControl__DOT___25192___DOT___2_));
        bufp->chgBit(oldp+1381,(vlSelf->DotControl__DOT___25195___DOT___1_));
        bufp->chgBit(oldp+1382,(vlSelf->DotControl__DOT___25196___DOT___1_));
        bufp->chgBit(oldp+1383,(vlSelf->DotControl__DOT___25197___DOT___1_));
        bufp->chgBit(oldp+1384,(vlSelf->DotControl__DOT___25200___DOT___1_));
        bufp->chgBit(oldp+1385,(((IData)(vlSelf->DotControl__DOT___03093_) 
                                 | (IData)(vlSelf->DotControl__DOT___03137_))));
        bufp->chgBit(oldp+1386,(vlSelf->DotControl__DOT___25203___DOT___1_));
        bufp->chgBit(oldp+1387,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25111___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25203___DOT___1_))))));
        bufp->chgBit(oldp+1388,(vlSelf->DotControl__DOT___25205___DOT___1_));
        bufp->chgBit(oldp+1389,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25142___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25149___DOT___1_))))));
        bufp->chgBit(oldp+1390,(vlSelf->DotControl__DOT___25211___DOT___2_));
        bufp->chgBit(oldp+1391,(vlSelf->DotControl__DOT___25212___DOT___1_));
        bufp->chgBit(oldp+1392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25132___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03075_)))));
        bufp->chgBit(oldp+1393,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25044___DOT___2_))))));
        bufp->chgBit(oldp+1394,(vlSelf->DotControl__DOT___25213___DOT___2_));
        bufp->chgBit(oldp+1395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24777___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+1396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24872___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+1397,(vlSelf->DotControl__DOT___25216___DOT___1_));
        bufp->chgBit(oldp+1398,(vlSelf->DotControl__DOT___25217___DOT___1_));
        bufp->chgBit(oldp+1399,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25216___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25217___DOT___1_))))));
        bufp->chgBit(oldp+1400,(vlSelf->DotControl__DOT___25220___DOT___1_));
        bufp->chgBit(oldp+1401,(vlSelf->DotControl__DOT___25223___DOT___1_));
        bufp->chgBit(oldp+1402,(vlSelf->DotControl__DOT___25226___DOT___2_));
        bufp->chgBit(oldp+1403,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24979___DOT___3_))))));
        bufp->chgBit(oldp+1404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24980___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24979___DOT___3_)))))));
        bufp->chgBit(oldp+1405,(vlSelf->DotControl__DOT___25228___DOT___1_));
        bufp->chgBit(oldp+1406,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24926___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24923___DOT___2_))))));
        bufp->chgBit(oldp+1407,(vlSelf->DotControl__DOT___25229___DOT___1_));
        bufp->chgBit(oldp+1408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25228___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___25229___DOT___1_)))));
        bufp->chgBit(oldp+1409,(((~ (IData)(vlSelf->DotControl__DOT___25228___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25229___DOT___1_))));
        bufp->chgBit(oldp+1410,(vlSelf->DotControl__DOT___25232___DOT___1_));
        bufp->chgBit(oldp+1411,(((~ (IData)(vlSelf->DotControl__DOT___03158_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03157_))));
        bufp->chgBit(oldp+1412,(vlSelf->DotControl__DOT___25234___DOT___1_));
        bufp->chgBit(oldp+1413,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25212___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25234___DOT___1_))))));
        bufp->chgBit(oldp+1414,(vlSelf->DotControl__DOT___25236___DOT___1_));
        bufp->chgBit(oldp+1415,(vlSelf->DotControl__DOT___25238___DOT___1_));
        bufp->chgBit(oldp+1416,(vlSelf->DotControl__DOT___25244___DOT___1_));
        bufp->chgBit(oldp+1417,(vlSelf->DotControl__DOT___25246___DOT___1_));
        bufp->chgBit(oldp+1418,(vlSelf->DotControl__DOT___25247___DOT___1_));
        bufp->chgBit(oldp+1419,(vlSelf->DotControl__DOT___25249___DOT___1_));
        bufp->chgBit(oldp+1420,(vlSelf->DotControl__DOT___25250___DOT___1_));
        bufp->chgBit(oldp+1421,(vlSelf->DotControl__DOT___25251___DOT___1_));
        bufp->chgBit(oldp+1422,(vlSelf->DotControl__DOT___25252___DOT___1_));
        bufp->chgBit(oldp+1423,(vlSelf->DotControl__DOT___25256___DOT___1_));
        bufp->chgBit(oldp+1424,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25156___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25256___DOT___1_))))));
        bufp->chgBit(oldp+1425,(vlSelf->DotControl__DOT___25258___DOT___1_));
        bufp->chgBit(oldp+1426,(vlSelf->DotControl__DOT___25259___DOT___1_));
        bufp->chgBit(oldp+1427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25188___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03129_)))));
        bufp->chgBit(oldp+1428,(vlSelf->DotControl__DOT___25260___DOT___1_));
        bufp->chgBit(oldp+1429,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25178___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03121_)))));
        bufp->chgBit(oldp+1430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24886___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25080___DOT___3_))))));
        bufp->chgBit(oldp+1431,(vlSelf->DotControl__DOT___25261___DOT___2_));
        bufp->chgBit(oldp+1432,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___24815___DOT___1_))));
        bufp->chgBit(oldp+1433,(vlSelf->DotControl__DOT___25363___DOT___2_));
        bufp->chgBit(oldp+1434,(vlSelf->DotControl__DOT___25265___DOT___1_));
        bufp->chgBit(oldp+1435,(vlSelf->DotControl__DOT___25266___DOT___1_));
        bufp->chgBit(oldp+1436,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25265___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25266___DOT___1_))))));
        bufp->chgBit(oldp+1437,(vlSelf->DotControl__DOT___25269___DOT___1_));
        bufp->chgBit(oldp+1438,(vlSelf->DotControl__DOT___25271___DOT___1_));
        bufp->chgBit(oldp+1439,(vlSelf->DotControl__DOT___25270___DOT___2_));
        bufp->chgBit(oldp+1440,(vlSelf->DotControl__DOT___25274___DOT___1_));
        bufp->chgBit(oldp+1441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25009___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02880_)))));
        bufp->chgBit(oldp+1442,(vlSelf->DotControl__DOT___25275___DOT___2_));
        bufp->chgBit(oldp+1443,(vlSelf->DotControl__DOT___25276___DOT___1_));
        bufp->chgBit(oldp+1444,(((~ (IData)(vlSelf->DotControl__DOT___25275___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25276___DOT___1_))));
        bufp->chgBit(oldp+1445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02959_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24952___DOT___2_))))));
        bufp->chgBit(oldp+1446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25275___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___02959_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___24952___DOT___2_)))))));
        bufp->chgBit(oldp+1447,(((IData)(vlSelf->DotControl__DOT___25275___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25276___DOT___1_))));
        bufp->chgBit(oldp+1448,(vlSelf->DotControl__DOT___25280___DOT___1_));
        bufp->chgBit(oldp+1449,(vlSelf->DotControl__DOT___25281___DOT___1_));
        bufp->chgBit(oldp+1450,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25260___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25281___DOT___1_))))));
        bufp->chgBit(oldp+1451,(vlSelf->DotControl__DOT___25283___DOT___1_));
        bufp->chgBit(oldp+1452,(vlSelf->DotControl__DOT___25285___DOT___1_));
        bufp->chgBit(oldp+1453,(vlSelf->DotControl__DOT___25286___DOT___1_));
        bufp->chgBit(oldp+1454,(vlSelf->DotControl__DOT___25289___DOT___2_));
        bufp->chgBit(oldp+1455,(vlSelf->DotControl__DOT___25292___DOT___1_));
        bufp->chgBit(oldp+1456,(((~ (IData)(vlSelf->DotControl__DOT___25259___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03228_))));
        bufp->chgBit(oldp+1457,(vlSelf->DotControl__DOT___25295___DOT___1_));
        bufp->chgBit(oldp+1458,(vlSelf->DotControl__DOT___25296___DOT___1_));
        bufp->chgBit(oldp+1459,(vlSelf->DotControl__DOT___25297___DOT___1_));
        bufp->chgBit(oldp+1460,(vlSelf->DotControl__DOT___25299___DOT___1_));
        bufp->chgBit(oldp+1461,(((~ (IData)(vlSelf->DotControl__DOT___25200___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03236_))));
        bufp->chgBit(oldp+1462,(vlSelf->DotControl__DOT___25303___DOT___1_));
        bufp->chgBit(oldp+1463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25303___DOT___1_))))));
        bufp->chgBit(oldp+1464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25303___DOT___1_))))));
        bufp->chgBit(oldp+1465,(vlSelf->DotControl__DOT___25306___DOT___1_));
        bufp->chgBit(oldp+1466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03145_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25306___DOT___1_))))));
        bufp->chgBit(oldp+1467,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25258___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___25303___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___03145_))));
        bufp->chgBit(oldp+1468,(vlSelf->DotControl__DOT___25310___DOT___2_));
        bufp->chgBit(oldp+1469,(vlSelf->DotControl__DOT___25311___DOT___1_));
        bufp->chgBit(oldp+1470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25249___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03083_))))));
        bufp->chgBit(oldp+1471,(vlSelf->DotControl__DOT___25312___DOT___1_));
        bufp->chgBit(oldp+1472,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25236___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25246___DOT___1_))))));
        bufp->chgBit(oldp+1473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03158_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_))))));
        bufp->chgBit(oldp+1474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03157_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___03158_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)))))));
        bufp->chgBit(oldp+1475,(((~ (IData)(vlSelf->DotControl__DOT___25213___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03154_))));
        bufp->chgBit(oldp+1476,(vlSelf->DotControl__DOT___25314___DOT___2_));
        bufp->chgBit(oldp+1477,(vlSelf->DotControl__DOT___25315___DOT___1_));
        bufp->chgBit(oldp+1478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24764___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24848___DOT___1_))))));
        bufp->chgBit(oldp+1479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_))))));
        bufp->chgBit(oldp+1480,(vlSelf->DotControl__DOT___25318___DOT___2_));
        bufp->chgBit(oldp+1481,(vlSelf->DotControl__DOT___25319___DOT___1_));
        bufp->chgBit(oldp+1482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25314___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03254_)))));
        bufp->chgBit(oldp+1483,(((~ (IData)(vlSelf->DotControl__DOT___25314___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03254_))));
        bufp->chgBit(oldp+1484,((1U ^ ((IData)(vlSelf->DotControl__DOT___25314___DOT___2_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03254_)))));
        bufp->chgBit(oldp+1485,(vlSelf->DotControl__DOT___25324___DOT___1_));
        bufp->chgBit(oldp+1486,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25044___DOT___2_))))));
        bufp->chgBit(oldp+1487,(vlSelf->DotControl__DOT___25325___DOT___2_));
        bufp->chgBit(oldp+1488,(vlSelf->DotControl__DOT___25326___DOT___2_));
        bufp->chgBit(oldp+1489,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25325___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25326___DOT___2_))))));
        bufp->chgBit(oldp+1490,(vlSelf->DotControl__DOT___25328___DOT___1_));
        bufp->chgBit(oldp+1491,(vlSelf->DotControl__DOT___25330___DOT___1_));
        bufp->chgBit(oldp+1492,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25330___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___03157_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___03158_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03157_))))))));
        bufp->chgBit(oldp+1493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03157_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25232___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___03158_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03157_)))))));
        bufp->chgBit(oldp+1494,(vlSelf->DotControl__DOT___25332___DOT___1_));
        bufp->chgBit(oldp+1495,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25228___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___25229___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25226___DOT___2_))))));
        bufp->chgBit(oldp+1496,(vlSelf->DotControl__DOT___25333___DOT___2_));
        bufp->chgBit(oldp+1497,(vlSelf->DotControl__DOT___25334___DOT___2_));
        bufp->chgBit(oldp+1498,(((~ (IData)(vlSelf->DotControl__DOT___25334___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03269_))));
        bufp->chgBit(oldp+1499,(vlSelf->DotControl__DOT___25337___DOT___1_));
        bufp->chgBit(oldp+1500,(vlSelf->DotControl__DOT___25338___DOT___1_));
        bufp->chgBit(oldp+1501,(((IData)(vlSelf->DotControl__DOT___25238___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___03176_))));
        bufp->chgBit(oldp+1502,((((IData)(vlSelf->DotControl__DOT___25238___DOT___1_) 
                                  & (IData)(vlSelf->DotControl__DOT___03176_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03273_))));
        bufp->chgBit(oldp+1503,(vlSelf->DotControl__DOT___25341___DOT___1_));
        bufp->chgBit(oldp+1504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25332___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25341___DOT___1_))))));
        bufp->chgBit(oldp+1505,(((~ (IData)(vlSelf->DotControl__DOT___25312___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03278_))));
        bufp->chgBit(oldp+1506,(vlSelf->DotControl__DOT___25346___DOT___1_));
        bufp->chgBit(oldp+1507,(vlSelf->DotControl__DOT___25348___DOT___1_));
        bufp->chgBit(oldp+1508,(vlSelf->DotControl__DOT___25349___DOT___1_));
        bufp->chgBit(oldp+1509,(vlSelf->DotControl__DOT___25350___DOT___1_));
        bufp->chgBit(oldp+1510,(vlSelf->DotControl__DOT___25351___DOT___1_));
        bufp->chgBit(oldp+1511,((1U ^ ((IData)(vlSelf->DotControl__DOT___25351___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03189_)))));
        bufp->chgBit(oldp+1512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25156___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03189_))))));
        bufp->chgBit(oldp+1513,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25156___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___03189_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25153___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25252___DOT___1_)))))));
        bufp->chgBit(oldp+1514,(vlSelf->DotControl__DOT___25355___DOT___1_));
        bufp->chgBit(oldp+1515,(vlSelf->DotControl__DOT___25356___DOT___1_));
        bufp->chgBit(oldp+1516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25295___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25192___DOT___2_))))));
        bufp->chgBit(oldp+1517,(vlSelf->DotControl__DOT___25357___DOT___1_));
        bufp->chgBit(oldp+1518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25283___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25292___DOT___1_))))));
        bufp->chgBit(oldp+1519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03206_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25280___DOT___1_))))));
        bufp->chgBit(oldp+1520,(vlSelf->DotControl__DOT___25358___DOT___2_));
        bufp->chgBit(oldp+1521,(((~ (IData)(vlSelf->DotControl__DOT___25261___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03203_))));
        bufp->chgBit(oldp+1522,(vlSelf->DotControl__DOT___25359___DOT___2_));
        bufp->chgBit(oldp+1523,(vlSelf->DotControl__DOT___25360___DOT___1_));
        bufp->chgBit(oldp+1524,(vlSelf->DotControl__DOT___25568___DOT___0_));
        bufp->chgBit(oldp+1525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24800___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24856___DOT___2_))))));
        bufp->chgBit(oldp+1526,(vlSelf->DotControl__DOT___25363___DOT___3_));
        bufp->chgBit(oldp+1527,(vlSelf->DotControl__DOT___25364___DOT___1_));
        bufp->chgBit(oldp+1528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25359___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03299_)))));
        bufp->chgBit(oldp+1529,(((~ (IData)(vlSelf->DotControl__DOT___25359___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03299_))));
        bufp->chgBit(oldp+1530,((1U ^ ((IData)(vlSelf->DotControl__DOT___25359___DOT___2_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03299_)))));
        bufp->chgBit(oldp+1531,(vlSelf->DotControl__DOT___25369___DOT___1_));
        bufp->chgBit(oldp+1532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25080___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02880_)))));
        bufp->chgBit(oldp+1533,(vlSelf->DotControl__DOT___25370___DOT___2_));
        bufp->chgBit(oldp+1534,(vlSelf->DotControl__DOT___25371___DOT___2_));
        bufp->chgBit(oldp+1535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25370___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25371___DOT___2_))))));
        bufp->chgBit(oldp+1536,(vlSelf->DotControl__DOT___25373___DOT___1_));
        bufp->chgBit(oldp+1537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25358___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03309_)))));
        bufp->chgBit(oldp+1538,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25275___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___02959_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___24952___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25274___DOT___1_))))));
        bufp->chgBit(oldp+1539,(((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25380___DOT___2_))));
        bufp->chgBit(oldp+1540,(vlSelf->DotControl__DOT___25380___DOT___2_));
        bufp->chgBit(oldp+1541,(((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___02837_))));
        bufp->chgBit(oldp+1542,(vlSelf->DotControl__DOT___25383___DOT___2_));
        bufp->chgBit(oldp+1543,(vlSelf->DotControl__DOT___25384___DOT___1_));
        bufp->chgBit(oldp+1544,(vlSelf->DotControl__DOT___25385___DOT___1_));
        bufp->chgBit(oldp+1545,(vlSelf->DotControl__DOT___25386___DOT___1_));
        bufp->chgBit(oldp+1546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03313_)))));
        bufp->chgBit(oldp+1547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25289___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03322_)))));
        bufp->chgBit(oldp+1548,(((~ (IData)(vlSelf->DotControl__DOT___25357___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03326_))));
        bufp->chgBit(oldp+1549,(vlSelf->DotControl__DOT___25394___DOT___1_));
        bufp->chgBit(oldp+1550,(vlSelf->DotControl__DOT___25396___DOT___1_));
        bufp->chgBit(oldp+1551,(vlSelf->DotControl__DOT___25397___DOT___1_));
        bufp->chgBit(oldp+1552,(vlSelf->DotControl__DOT___25398___DOT___2_));
        bufp->chgBit(oldp+1553,(vlSelf->DotControl__DOT___25399___DOT___1_));
        bufp->chgBit(oldp+1554,(vlSelf->DotControl__DOT___25400___DOT___2_));
        bufp->chgBit(oldp+1555,(((IData)(vlSelf->DotControl__DOT___25299___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25399___DOT___1_))));
        bufp->chgBit(oldp+1556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25200___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25299___DOT___1_))))));
        bufp->chgBit(oldp+1557,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25200___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___25299___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25197___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03233_))))));
        bufp->chgBit(oldp+1558,(vlSelf->DotControl__DOT___25402___DOT___3_));
        bufp->chgBit(oldp+1559,(vlSelf->DotControl__DOT___25403___DOT___1_));
        bufp->chgBit(oldp+1560,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25355___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25403___DOT___1_))))));
        bufp->chgBit(oldp+1561,(vlSelf->DotControl__DOT___25405___DOT___1_));
        bufp->chgBit(oldp+1562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_))))));
        bufp->chgBit(oldp+1563,(vlSelf->DotControl__DOT___25410___DOT___1_));
        bufp->chgBit(oldp+1564,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25405___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25310___DOT___2_))))));
        bufp->chgBit(oldp+1565,(vlSelf->DotControl__DOT___25411___DOT___1_));
        bufp->chgBit(oldp+1566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25346___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03180_)))));
        bufp->chgBit(oldp+1567,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25314___DOT___2_)) 
                                     & (IData)(vlSelf->DotControl__DOT___03254_))) 
                                 & (IData)(vlSelf->DotControl__DOT___03263_))));
        bufp->chgBit(oldp+1568,(vlSelf->DotControl__DOT___25413___DOT___2_));
        bufp->chgBit(oldp+1569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25318___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25315___DOT___1_))))));
        bufp->chgBit(oldp+1570,(vlSelf->DotControl__DOT___25414___DOT___2_));
        bufp->chgBit(oldp+1571,(vlSelf->DotControl__DOT___25415___DOT___1_));
        bufp->chgBit(oldp+1572,(((~ (IData)(vlSelf->DotControl__DOT___25415___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25319___DOT___1_))));
        bufp->chgBit(oldp+1573,(vlSelf->DotControl__DOT___25417___DOT___1_));
        bufp->chgBit(oldp+1574,(vlSelf->DotControl__DOT___25418___DOT___1_));
        bufp->chgBit(oldp+1575,(vlSelf->DotControl__DOT___25419___DOT___1_));
        bufp->chgBit(oldp+1576,(vlSelf->DotControl__DOT___25420___DOT___1_));
        bufp->chgBit(oldp+1577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24993___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25044___DOT___2_))))));
        bufp->chgBit(oldp+1578,(vlSelf->DotControl__DOT___25421___DOT___2_));
        bufp->chgBit(oldp+1579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25420___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25421___DOT___2_))))));
        bufp->chgBit(oldp+1580,(vlSelf->DotControl__DOT___25423___DOT___1_));
        bufp->chgBit(oldp+1581,(vlSelf->DotControl__DOT___25426___DOT___1_));
        bufp->chgBit(oldp+1582,(vlSelf->DotControl__DOT___25428___DOT___1_));
        bufp->chgBit(oldp+1583,(vlSelf->DotControl__DOT___25429___DOT___1_));
        bufp->chgBit(oldp+1584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25337___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03176_))))));
        bufp->chgBit(oldp+1585,(vlSelf->DotControl__DOT___25430___DOT___1_));
        bufp->chgBit(oldp+1586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25328___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25324___DOT___1_))))));
        bufp->chgBit(oldp+1587,(vlSelf->DotControl__DOT___25431___DOT___1_));
        bufp->chgBit(oldp+1588,(vlSelf->DotControl__DOT___25432___DOT___2_));
        bufp->chgBit(oldp+1589,(vlSelf->DotControl__DOT___25433___DOT___1_));
        bufp->chgBit(oldp+1590,(vlSelf->DotControl__DOT___25434___DOT___2_));
        bufp->chgBit(oldp+1591,(vlSelf->DotControl__DOT___25435___DOT___1_));
        bufp->chgBit(oldp+1592,(vlSelf->DotControl__DOT___25436___DOT___1_));
        bufp->chgBit(oldp+1593,(vlSelf->DotControl__DOT___25438___DOT___1_));
        bufp->chgBit(oldp+1594,(vlSelf->DotControl__DOT___25440___DOT___1_));
        bufp->chgBit(oldp+1595,(vlSelf->DotControl__DOT___25441___DOT___1_));
        bufp->chgBit(oldp+1596,(vlSelf->DotControl__DOT___25442___DOT___1_));
        bufp->chgBit(oldp+1597,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25442___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03345_)))));
        bufp->chgBit(oldp+1598,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___25238___DOT___1_) 
                                            & (IData)(vlSelf->DotControl__DOT___03176_)) 
                                           & (IData)(vlSelf->DotControl__DOT___03273_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25338___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25333___DOT___2_)))))));
        bufp->chgBit(oldp+1599,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25338___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25333___DOT___2_))))));
        bufp->chgBit(oldp+1600,(vlSelf->DotControl__DOT___25446___DOT___1_));
        bufp->chgBit(oldp+1601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03176_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25333___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25337___DOT___1_)))))));
        bufp->chgBit(oldp+1602,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25333___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25337___DOT___1_))))));
        bufp->chgBit(oldp+1603,(vlSelf->DotControl__DOT___25450___DOT___1_));
        bufp->chgBit(oldp+1604,(vlSelf->DotControl__DOT___25451___DOT___1_));
        bufp->chgBit(oldp+1605,(vlSelf->DotControl__DOT___25452___DOT___1_));
        bufp->chgBit(oldp+1606,(vlSelf->DotControl__DOT___25454___DOT___1_));
        bufp->chgBit(oldp+1607,(((IData)(vlSelf->DotControl__DOT___03288_) 
                                 & (IData)(vlSelf->DotControl__DOT___03286_))));
        bufp->chgBit(oldp+1608,(vlSelf->DotControl__DOT___25455___DOT___2_));
        bufp->chgBit(oldp+1609,(((IData)(vlSelf->DotControl__DOT___03286_) 
                                 & (IData)(vlSelf->DotControl__DOT___03288_))));
        bufp->chgBit(oldp+1610,(vlSelf->DotControl__DOT___25458___DOT___1_));
        bufp->chgBit(oldp+1611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25394___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03226_)))));
        bufp->chgBit(oldp+1612,(((IData)(vlSelf->DotControl__DOT___03311_) 
                                 & (IData)(vlSelf->DotControl__DOT___03324_))));
        bufp->chgBit(oldp+1613,(vlSelf->DotControl__DOT___25459___DOT___2_));
        bufp->chgBit(oldp+1614,(((~ ((~ (IData)(vlSelf->DotControl__DOT___25359___DOT___2_)) 
                                     & (IData)(vlSelf->DotControl__DOT___03299_))) 
                                 & (IData)(vlSelf->DotControl__DOT___03308_))));
        bufp->chgBit(oldp+1615,(vlSelf->DotControl__DOT___25460___DOT___2_));
        bufp->chgBit(oldp+1616,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25360___DOT___1_))))));
        bufp->chgBit(oldp+1617,(vlSelf->DotControl__DOT___25461___DOT___2_));
        bufp->chgBit(oldp+1618,(vlSelf->DotControl__DOT___25462___DOT___1_));
        bufp->chgBit(oldp+1619,(vlSelf->DotControl__DOT___25465___DOT___1_));
        bufp->chgBit(oldp+1620,(vlSelf->DotControl__DOT___25466___DOT___1_));
        bufp->chgBit(oldp+1621,(vlSelf->DotControl__DOT___25469___DOT___1_));
        bufp->chgBit(oldp+1622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25080___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02959_)))));
        bufp->chgBit(oldp+1623,(vlSelf->DotControl__DOT___25468___DOT___2_));
        bufp->chgBit(oldp+1624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25466___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03403_)))));
        bufp->chgBit(oldp+1625,(vlSelf->DotControl__DOT___25473___DOT___1_));
        bufp->chgBit(oldp+1626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25460___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25473___DOT___1_))))));
        bufp->chgBit(oldp+1627,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25383___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25385___DOT___1_))))));
        bufp->chgBit(oldp+1628,(vlSelf->DotControl__DOT___25477___DOT___1_));
        bufp->chgBit(oldp+1629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25373___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25369___DOT___1_))))));
        bufp->chgBit(oldp+1630,(vlSelf->DotControl__DOT___25478___DOT___1_));
        bufp->chgBit(oldp+1631,(vlSelf->DotControl__DOT___25480___DOT___1_));
        bufp->chgBit(oldp+1632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25478___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_))))));
        bufp->chgBit(oldp+1633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25385___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25383___DOT___2_))))));
        bufp->chgBit(oldp+1634,((1U & ((IData)(vlSelf->DotControl__DOT___03418_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25385___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25383___DOT___2_)))))));
        bufp->chgBit(oldp+1635,(vlSelf->DotControl__DOT___25487___DOT___1_));
        bufp->chgBit(oldp+1636,(vlSelf->DotControl__DOT___25488___DOT___1_));
        bufp->chgBit(oldp+1637,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25459___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25488___DOT___1_))))));
        bufp->chgBit(oldp+1638,(vlSelf->DotControl__DOT___25490___DOT___1_));
        bufp->chgBit(oldp+1639,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25386___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03313_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___25289___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03322_)))))));
        bufp->chgBit(oldp+1640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03313_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25384___DOT___1_))))));
        bufp->chgBit(oldp+1641,(vlSelf->DotControl__DOT___25493___DOT___2_));
        bufp->chgBit(oldp+1642,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25493___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03425_)))));
        bufp->chgBit(oldp+1643,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25490___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03425_)))));
        bufp->chgBit(oldp+1644,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25493___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25490___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03425_))))));
        bufp->chgBit(oldp+1645,(vlSelf->DotControl__DOT___25496___DOT___1_));
        bufp->chgBit(oldp+1646,(vlSelf->DotControl__DOT___25497___DOT___1_));
        bufp->chgBit(oldp+1647,(vlSelf->DotControl__DOT___25498___DOT___1_));
        bufp->chgBit(oldp+1648,(vlSelf->DotControl__DOT___25499___DOT___1_));
        bufp->chgBit(oldp+1649,(vlSelf->DotControl__DOT___25501___DOT___1_));
        bufp->chgBit(oldp+1650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25402___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25400___DOT___2_))))));
        bufp->chgBit(oldp+1651,(vlSelf->DotControl__DOT___25502___DOT___2_));
        bufp->chgBit(oldp+1652,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25400___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25402___DOT___3_))))));
        bufp->chgBit(oldp+1653,(((IData)(vlSelf->DotControl__DOT___03390_) 
                                 | (IData)(vlSelf->DotControl__DOT___03437_))));
        bufp->chgBit(oldp+1654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25410___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03439_)))));
        bufp->chgBit(oldp+1655,(vlSelf->DotControl__DOT___25511___DOT___2_));
        bufp->chgBit(oldp+1656,(((~ (IData)(vlSelf->DotControl__DOT___25350___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03386_))));
        bufp->chgBit(oldp+1657,(vlSelf->DotControl__DOT___25512___DOT___2_));
        bufp->chgBit(oldp+1658,(((IData)(vlSelf->DotControl__DOT___03377_) 
                                 & (IData)(vlSelf->DotControl__DOT___03381_))));
        bufp->chgBit(oldp+1659,(vlSelf->DotControl__DOT___25513___DOT___2_));
        bufp->chgBit(oldp+1660,(vlSelf->DotControl__DOT___25514___DOT___1_));
        bufp->chgBit(oldp+1661,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25428___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25441___DOT___1_))))));
        bufp->chgBit(oldp+1662,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_))))));
        bufp->chgBit(oldp+1663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24867___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___24763___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___24847___DOT___2_)))))));
        bufp->chgBit(oldp+1664,(vlSelf->DotControl__DOT___25515___DOT___3_));
        bufp->chgBit(oldp+1665,(((~ (IData)(vlSelf->DotControl__DOT___25418___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03358_))));
        bufp->chgBit(oldp+1666,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25415___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___25319___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___03251_))))));
        bufp->chgBit(oldp+1667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25417___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___25415___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___25319___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___03251_)))))));
        bufp->chgBit(oldp+1668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25417___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25414___DOT___2_))))));
        bufp->chgBit(oldp+1669,(vlSelf->DotControl__DOT___25519___DOT___2_));
        bufp->chgBit(oldp+1670,(vlSelf->DotControl__DOT___25520___DOT___1_));
        bufp->chgBit(oldp+1671,(vlSelf->DotControl__DOT___25627___DOT___1_));
        bufp->chgBit(oldp+1672,(((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25627___DOT___1_))));
        bufp->chgBit(oldp+1673,(vlSelf->DotControl__DOT___25521___DOT___3_));
        bufp->chgBit(oldp+1674,((1U & (((~ (IData)(vlSelf->DotControl__DOT___24993___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25122___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03149_))))));
        bufp->chgBit(oldp+1675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24993___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25122___DOT___1_))))));
        bufp->chgBit(oldp+1676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03149_)))));
        bufp->chgBit(oldp+1677,(vlSelf->DotControl__DOT___25523___DOT___1_));
        bufp->chgBit(oldp+1678,(vlSelf->DotControl__DOT___25524___DOT___1_));
        bufp->chgBit(oldp+1679,(vlSelf->DotControl__DOT___25525___DOT___1_));
        bufp->chgBit(oldp+1680,(vlSelf->DotControl__DOT___25528___DOT___1_));
        bufp->chgBit(oldp+1681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25434___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25436___DOT___1_))))));
        bufp->chgBit(oldp+1682,(vlSelf->DotControl__DOT___25537___DOT___1_));
        bufp->chgBit(oldp+1683,(vlSelf->DotControl__DOT___25531___DOT___1_));
        bufp->chgBit(oldp+1684,(vlSelf->DotControl__DOT___25532___DOT___1_));
        bufp->chgBit(oldp+1685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25531___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_))))));
        bufp->chgBit(oldp+1686,(vlSelf->DotControl__DOT___25534___DOT___1_));
        bufp->chgBit(oldp+1687,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25534___DOT___1_))))));
        bufp->chgBit(oldp+1688,(vlSelf->DotControl__DOT___25536___DOT___1_));
        bufp->chgBit(oldp+1689,(vlSelf->DotControl__DOT___25537___DOT___2_));
        bufp->chgBit(oldp+1690,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25436___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25434___DOT___2_))))));
        bufp->chgBit(oldp+1691,(vlSelf->DotControl__DOT___25539___DOT___2_));
        bufp->chgBit(oldp+1692,(vlSelf->DotControl__DOT___25540___DOT___1_));
        bufp->chgBit(oldp+1693,(((~ (IData)(vlSelf->DotControl__DOT___25514___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03473_))));
        bufp->chgBit(oldp+1694,(vlSelf->DotControl__DOT___25543___DOT___1_));
        bufp->chgBit(oldp+1695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25440___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25438___DOT___1_))))));
        bufp->chgBit(oldp+1696,(vlSelf->DotControl__DOT___25548___DOT___2_));
        bufp->chgBit(oldp+1697,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25438___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25440___DOT___1_))))));
        bufp->chgBit(oldp+1698,(vlSelf->DotControl__DOT___25554___DOT___1_));
        bufp->chgBit(oldp+1699,(vlSelf->DotControl__DOT___25557___DOT___1_));
        bufp->chgBit(oldp+1700,(((~ (IData)(vlSelf->DotControl__DOT___25452___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03493_))));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___25563___DOT___1_));
        bufp->chgBit(oldp+1702,(((~ (IData)(vlSelf->DotControl__DOT___25398___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03433_))));
        bufp->chgBit(oldp+1703,(vlSelf->DotControl__DOT___25565___DOT___2_));
        bufp->chgBit(oldp+1704,(vlSelf->DotControl__DOT___25566___DOT___1_));
        bufp->chgBit(oldp+1705,(((~ (IData)(vlSelf->DotControl__DOT___25487___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03408_))));
        bufp->chgBit(oldp+1706,(vlSelf->DotControl__DOT___25567___DOT___2_));
        bufp->chgBit(oldp+1707,(((~ (IData)(vlSelf->DotControl__DOT___24887___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25568___DOT___0_))));
        bufp->chgBit(oldp+1708,(((~ (IData)(vlSelf->DotControl__DOT___25465___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03405_))));
        bufp->chgBit(oldp+1709,(vlSelf->DotControl__DOT___25570___DOT___2_));
        bufp->chgBit(oldp+1710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03296_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25364___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25462___DOT___1_)))))));
        bufp->chgBit(oldp+1711,((1U & ((IData)(vlSelf->DotControl__DOT___03397_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___03296_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25364___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___25462___DOT___1_))))))));
        bufp->chgBit(oldp+1712,(((~ (IData)(vlSelf->DotControl__DOT___25461___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03397_))));
        bufp->chgBit(oldp+1713,(vlSelf->DotControl__DOT___25572___DOT___2_));
        bufp->chgBit(oldp+1714,(vlSelf->DotControl__DOT___25573___DOT___1_));
        bufp->chgBit(oldp+1715,(vlSelf->DotControl__DOT___25574___DOT___1_));
        bufp->chgBit(oldp+1716,(vlSelf->DotControl__DOT___25576___DOT___2_));
        bufp->chgBit(oldp+1717,(((~ (IData)(vlSelf->DotControl__DOT___25574___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25576___DOT___2_))));
        bufp->chgBit(oldp+1718,(vlSelf->DotControl__DOT___25577___DOT___1_));
        bufp->chgBit(oldp+1719,(vlSelf->DotControl__DOT___25578___DOT___1_));
        bufp->chgBit(oldp+1720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25570___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03511_))))));
        bufp->chgBit(oldp+1721,(vlSelf->DotControl__DOT___25582___DOT___1_));
        bufp->chgBit(oldp+1722,(((IData)(vlSelf->DotControl__DOT___03415_) 
                                 & (IData)(vlSelf->DotControl__DOT___03315_))));
        bufp->chgBit(oldp+1723,(vlSelf->DotControl__DOT___25583___DOT___2_));
        bufp->chgBit(oldp+1724,(vlSelf->DotControl__DOT___25584___DOT___1_));
        bufp->chgBit(oldp+1725,(vlSelf->DotControl__DOT___25588___DOT___1_));
        bufp->chgBit(oldp+1726,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25588___DOT___1_))))));
        bufp->chgBit(oldp+1727,(vlSelf->DotControl__DOT___25590___DOT___1_));
        bufp->chgBit(oldp+1728,(((~ (IData)(vlSelf->DotControl__DOT___25590___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25584___DOT___1_))));
        bufp->chgBit(oldp+1729,(vlSelf->DotControl__DOT___25595___DOT___1_));
        bufp->chgBit(oldp+1730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25567___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25595___DOT___1_))))));
        bufp->chgBit(oldp+1731,(((~ (IData)(vlSelf->DotControl__DOT___25477___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03417_))));
        bufp->chgBit(oldp+1732,(vlSelf->DotControl__DOT___25598___DOT___2_));
        bufp->chgBit(oldp+1733,(vlSelf->DotControl__DOT___25599___DOT___1_));
        bufp->chgBit(oldp+1734,(vlSelf->DotControl__DOT___25600___DOT___1_));
        bufp->chgBit(oldp+1735,(vlSelf->DotControl__DOT___25601___DOT___1_));
        bufp->chgBit(oldp+1736,(vlSelf->DotControl__DOT___25603___DOT___1_));
        bufp->chgBit(oldp+1737,(vlSelf->DotControl__DOT___25605___DOT___1_));
        bufp->chgBit(oldp+1738,(vlSelf->DotControl__DOT___25606___DOT___1_));
        bufp->chgBit(oldp+1739,(((~ (IData)(vlSelf->DotControl__DOT___25499___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03541_))));
        bufp->chgBit(oldp+1740,(vlSelf->DotControl__DOT___25611___DOT___1_));
        bufp->chgBit(oldp+1741,(((IData)(vlSelf->DotControl__DOT___03496_) 
                                 & (IData)(vlSelf->DotControl__DOT___03544_))));
        bufp->chgBit(oldp+1742,(vlSelf->DotControl__DOT___25614___DOT___1_));
        bufp->chgBit(oldp+1743,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_))))));
        bufp->chgBit(oldp+1744,(vlSelf->DotControl__DOT___25619___DOT___1_));
        bufp->chgBit(oldp+1745,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25614___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25511___DOT___2_))))));
        bufp->chgBit(oldp+1746,(vlSelf->DotControl__DOT___25620___DOT___1_));
        bufp->chgBit(oldp+1747,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25563___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25512___DOT___2_))))));
        bufp->chgBit(oldp+1748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25543___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03483_)))));
        bufp->chgBit(oldp+1749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25528___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25540___DOT___1_))))));
        bufp->chgBit(oldp+1750,(vlSelf->DotControl__DOT___25625___DOT___1_));
        bufp->chgBit(oldp+1751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___24993___DOT___2_))))));
        bufp->chgBit(oldp+1752,(vlSelf->DotControl__DOT___25626___DOT___2_));
        bufp->chgBit(oldp+1753,(((IData)(vlSelf->DotControl__DOT___25627___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___03150_))));
        bufp->chgBit(oldp+1754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___24993___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___24914___DOT___2_))))));
        bufp->chgBit(oldp+1755,(vlSelf->DotControl__DOT___25628___DOT___2_));
        bufp->chgBit(oldp+1756,(vlSelf->DotControl__DOT___25629___DOT___1_));
        bufp->chgBit(oldp+1757,(vlSelf->DotControl__DOT___25631___DOT___1_));
        bufp->chgBit(oldp+1758,(vlSelf->DotControl__DOT___25633___DOT___1_));
        bufp->chgBit(oldp+1759,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25525___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25515___DOT___3_))))));
        bufp->chgBit(oldp+1760,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25515___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25525___DOT___1_))))));
        bufp->chgBit(oldp+1761,(vlSelf->DotControl__DOT___25635___DOT___1_));
        bufp->chgBit(oldp+1762,(vlSelf->DotControl__DOT___25636___DOT___1_));
        bufp->chgBit(oldp+1763,(vlSelf->DotControl__DOT___25637___DOT___1_));
        bufp->chgBit(oldp+1764,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25523___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25520___DOT___1_))))));
        bufp->chgBit(oldp+1765,(vlSelf->DotControl__DOT___25638___DOT___1_));
        bufp->chgBit(oldp+1766,(vlSelf->DotControl__DOT___25639___DOT___1_));
        bufp->chgBit(oldp+1767,(vlSelf->DotControl__DOT___25640___DOT___1_));
        bufp->chgBit(oldp+1768,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25638___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_))))));
        bufp->chgBit(oldp+1769,(vlSelf->DotControl__DOT___25642___DOT___1_));
        bufp->chgBit(oldp+1770,(((~ (IData)(vlSelf->DotControl__DOT___25637___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03574_))));
        bufp->chgBit(oldp+1771,(vlSelf->DotControl__DOT___25645___DOT___1_));
        bufp->chgBit(oldp+1772,(vlSelf->DotControl__DOT___25649___DOT___1_));
        bufp->chgBit(oldp+1773,(((~ (IData)(vlSelf->DotControl__DOT___25432___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03269_))));
        bufp->chgBit(oldp+1774,(vlSelf->DotControl__DOT___25652___DOT___1_));
        bufp->chgBit(oldp+1775,(vlSelf->DotControl__DOT___25655___DOT___1_));
        bufp->chgBit(oldp+1776,(vlSelf->DotControl__DOT___25656___DOT___1_));
        bufp->chgBit(oldp+1777,(vlSelf->DotControl__DOT___25657___DOT___1_));
        bufp->chgBit(oldp+1778,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25539___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25537___DOT___2_))))));
        bufp->chgBit(oldp+1779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25537___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25539___DOT___2_))))));
        bufp->chgBit(oldp+1780,(vlSelf->DotControl__DOT___25659___DOT___1_));
        bufp->chgBit(oldp+1781,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25659___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03581_)))));
        bufp->chgBit(oldp+1782,(vlSelf->DotControl__DOT___25661___DOT___1_));
        bufp->chgBit(oldp+1783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25661___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03553_)))));
        bufp->chgBit(oldp+1784,(vlSelf->DotControl__DOT___25663___DOT___1_));
        bufp->chgBit(oldp+1785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25557___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_))))));
        bufp->chgBit(oldp+1786,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25554___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25557___DOT___1_))))));
        bufp->chgBit(oldp+1787,(vlSelf->DotControl__DOT___25668___DOT___1_));
        bufp->chgBit(oldp+1788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25668___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03492_)))));
        bufp->chgBit(oldp+1789,(vlSelf->DotControl__DOT___25672___DOT___1_));
        bufp->chgBit(oldp+1790,(vlSelf->DotControl__DOT___25673___DOT___1_));
        bufp->chgBit(oldp+1791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25611___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25565___DOT___2_))))));
        bufp->chgBit(oldp+1792,(vlSelf->DotControl__DOT___25674___DOT___1_));
        bufp->chgBit(oldp+1793,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25605___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03425_))))));
        bufp->chgBit(oldp+1794,(((IData)(vlSelf->DotControl__DOT___03529_) 
                                 & (IData)(vlSelf->DotControl__DOT___03534_))));
        bufp->chgBit(oldp+1795,(vlSelf->DotControl__DOT___25675___DOT___2_));
        bufp->chgBit(oldp+1796,(vlSelf->DotControl__DOT___25676___DOT___1_));
        bufp->chgBit(oldp+1797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25572___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25578___DOT___1_))))));
        bufp->chgBit(oldp+1798,(vlSelf->DotControl__DOT___25677___DOT___1_));
        bufp->chgBit(oldp+1799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02880_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___02959_))))));
        bufp->chgBit(oldp+1800,(vlSelf->DotControl__DOT___25678___DOT___2_));
        bufp->chgBit(oldp+1801,((1U & ((~ (IData)(vlSelf->DotControl__DOT___02959_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___02880_))))));
        bufp->chgBit(oldp+1802,(vlSelf->DotControl__DOT___25681___DOT___1_));
        bufp->chgBit(oldp+1803,(vlSelf->DotControl__DOT___25683___DOT___1_));
        bufp->chgBit(oldp+1804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25572___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25683___DOT___1_))))));
        bufp->chgBit(oldp+1805,(vlSelf->DotControl__DOT___25687___DOT___1_));
        bufp->chgBit(oldp+1806,(((IData)(vlSelf->DotControl__DOT___03519_) 
                                 & (IData)(vlSelf->DotControl__DOT___03517_))));
        bufp->chgBit(oldp+1807,(vlSelf->DotControl__DOT___25688___DOT___2_));
        bufp->chgBit(oldp+1808,(vlSelf->DotControl__DOT___25689___DOT___1_));
        bufp->chgBit(oldp+1809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25577___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25573___DOT___1_))))));
        bufp->chgBit(oldp+1810,(vlSelf->DotControl__DOT___25690___DOT___1_));
        bufp->chgBit(oldp+1811,(((IData)(vlSelf->DotControl__DOT___25690___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___03622_))));
        bufp->chgBit(oldp+1812,(vlSelf->DotControl__DOT___25695___DOT___1_));
        bufp->chgBit(oldp+1813,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25689___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25695___DOT___1_))))));
        bufp->chgBit(oldp+1814,(vlSelf->DotControl__DOT___25697___DOT___1_));
        bufp->chgBit(oldp+1815,(vlSelf->DotControl__DOT___25699___DOT___1_));
        bufp->chgBit(oldp+1816,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25687___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25699___DOT___1_))))));
        bufp->chgBit(oldp+1817,(vlSelf->DotControl__DOT___25702___DOT___1_));
        bufp->chgBit(oldp+1818,(vlSelf->DotControl__DOT___25702___DOT___2_));
        bufp->chgBit(oldp+1819,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25583___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03524_)))));
        bufp->chgBit(oldp+1820,(((IData)(vlSelf->DotControl__DOT___03315_) 
                                 & (IData)(vlSelf->DotControl__DOT___03412_))));
        bufp->chgBit(oldp+1821,(vlSelf->DotControl__DOT___25824___DOT___1_));
        bufp->chgBit(oldp+1822,(vlSelf->DotControl__DOT___25712___DOT___1_));
        bufp->chgBit(oldp+1823,(vlSelf->DotControl__DOT___25713___DOT___1_));
        bufp->chgBit(oldp+1824,(vlSelf->DotControl__DOT___25714___DOT___1_));
        bufp->chgBit(oldp+1825,(((~ (IData)(vlSelf->DotControl__DOT___25714___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03635_))));
        bufp->chgBit(oldp+1826,(vlSelf->DotControl__DOT___25716___DOT___1_));
        bufp->chgBit(oldp+1827,(((~ (IData)(vlSelf->DotControl__DOT___25601___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03649_))));
        bufp->chgBit(oldp+1828,(((IData)(vlSelf->DotControl__DOT___03540_) 
                                 | (IData)(vlSelf->DotControl__DOT___03655_))));
        bufp->chgBit(oldp+1829,(vlSelf->DotControl__DOT___25728___DOT___1_));
        bufp->chgBit(oldp+1830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25672___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25728___DOT___1_))))));
        bufp->chgBit(oldp+1831,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25619___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03661_)))));
        bufp->chgBit(oldp+1832,(vlSelf->DotControl__DOT___25732___DOT___1_));
        bufp->chgBit(oldp+1833,(((~ (IData)(vlSelf->DotControl__DOT___25620___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03602_))));
        bufp->chgBit(oldp+1834,(vlSelf->DotControl__DOT___25737___DOT___2_));
        bufp->chgBit(oldp+1835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25663___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25548___DOT___2_))))));
        bufp->chgBit(oldp+1836,(((~ (IData)(vlSelf->DotControl__DOT___25649___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03555_))));
        bufp->chgBit(oldp+1837,(vlSelf->DotControl__DOT___25740___DOT___2_));
        bufp->chgBit(oldp+1838,(vlSelf->DotControl__DOT___25741___DOT___1_));
        bufp->chgBit(oldp+1839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25635___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03578_))))));
        bufp->chgBit(oldp+1840,(vlSelf->DotControl__DOT___25742___DOT___1_));
        bufp->chgBit(oldp+1841,(vlSelf->DotControl__DOT___25744___DOT___1_));
        bufp->chgBit(oldp+1842,(vlSelf->DotControl__DOT___25746___DOT___1_));
        bufp->chgBit(oldp+1843,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25631___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25515___DOT___3_))))));
        bufp->chgBit(oldp+1844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25515___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25631___DOT___1_))))));
        bufp->chgBit(oldp+1845,(vlSelf->DotControl__DOT___25748___DOT___1_));
        bufp->chgBit(oldp+1846,(vlSelf->DotControl__DOT___25749___DOT___1_));
        bufp->chgBit(oldp+1847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25642___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_))))));
        bufp->chgBit(oldp+1848,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25625___DOT___1_))))));
        bufp->chgBit(oldp+1849,(vlSelf->DotControl__DOT___25750___DOT___2_));
        bufp->chgBit(oldp+1850,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___03081_))))));
        bufp->chgBit(oldp+1851,(vlSelf->DotControl__DOT___25752___DOT___1_));
        bufp->chgBit(oldp+1852,(vlSelf->DotControl__DOT___25753___DOT___1_));
        bufp->chgBit(oldp+1853,(vlSelf->DotControl__DOT___25754___DOT___1_));
        bufp->chgBit(oldp+1854,(vlSelf->DotControl__DOT___25755___DOT___1_));
        bufp->chgBit(oldp+1855,(((~ (IData)(vlSelf->DotControl__DOT___25749___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03686_))));
        bufp->chgBit(oldp+1856,(vlSelf->DotControl__DOT___25758___DOT___1_));
        bufp->chgBit(oldp+1857,(((~ (IData)(vlSelf->DotControl__DOT___25741___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03690_))));
        bufp->chgBit(oldp+1858,(vlSelf->DotControl__DOT___25762___DOT___1_));
        bufp->chgBit(oldp+1859,(vlSelf->DotControl__DOT___25763___DOT___1_));
        bufp->chgBit(oldp+1860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25652___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03176_))))));
        bufp->chgBit(oldp+1861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25433___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_))))));
        bufp->chgBit(oldp+1862,(vlSelf->DotControl__DOT___25765___DOT___1_));
        bufp->chgBit(oldp+1863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03176_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03698_)))));
        bufp->chgBit(oldp+1864,(vlSelf->DotControl__DOT___25770___DOT___1_));
        bufp->chgBit(oldp+1865,(vlSelf->DotControl__DOT___25771___DOT___1_));
        bufp->chgBit(oldp+1866,(((~ (IData)(vlSelf->DotControl__DOT___25770___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25771___DOT___1_))));
        bufp->chgBit(oldp+1867,(vlSelf->DotControl__DOT___25774___DOT___1_));
        bufp->chgBit(oldp+1868,(vlSelf->DotControl__DOT___25775___DOT___1_));
        bufp->chgBit(oldp+1869,(vlSelf->DotControl__DOT___25776___DOT___1_));
        bufp->chgBit(oldp+1870,(vlSelf->DotControl__DOT___25777___DOT___1_));
        bufp->chgBit(oldp+1871,(vlSelf->DotControl__DOT___25778___DOT___1_));
        bufp->chgBit(oldp+1872,(vlSelf->DotControl__DOT___25779___DOT___1_));
        bufp->chgBit(oldp+1873,(vlSelf->DotControl__DOT___25781___DOT___1_));
        bufp->chgBit(oldp+1874,(vlSelf->DotControl__DOT___25782___DOT___1_));
        bufp->chgBit(oldp+1875,(((~ (IData)(vlSelf->DotControl__DOT___25782___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03597_))));
        bufp->chgBit(oldp+1876,(vlSelf->DotControl__DOT___25786___DOT___1_));
        bufp->chgBit(oldp+1877,(((~ (IData)(vlSelf->DotControl__DOT___25673___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03658_))));
        bufp->chgBit(oldp+1878,(vlSelf->DotControl__DOT___25787___DOT___2_));
        bufp->chgBit(oldp+1879,(vlSelf->DotControl__DOT___25831___DOT___1_));
        bufp->chgBit(oldp+1880,(vlSelf->DotControl__DOT___25789___DOT___1_));
        bufp->chgBit(oldp+1881,(vlSelf->DotControl__DOT___25790___DOT___1_));
        bufp->chgBit(oldp+1882,(vlSelf->DotControl__DOT___25792___DOT___1_));
        bufp->chgBit(oldp+1883,(vlSelf->DotControl__DOT___25794___DOT___1_));
        bufp->chgBit(oldp+1884,(vlSelf->DotControl__DOT___25794___DOT___2_));
        bufp->chgBit(oldp+1885,(vlSelf->DotControl__DOT___25796___DOT___1_));
        bufp->chgBit(oldp+1886,(vlSelf->DotControl__DOT___25797___DOT___1_));
        bufp->chgBit(oldp+1887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03519_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03625_)))));
        bufp->chgBit(oldp+1888,(vlSelf->DotControl__DOT___25799___DOT___1_));
        bufp->chgBit(oldp+1889,(vlSelf->DotControl__DOT___25802___DOT___1_));
        bufp->chgBit(oldp+1890,(vlSelf->DotControl__DOT___25804___DOT___1_));
        bufp->chgBit(oldp+1891,(((~ (IData)(vlSelf->DotControl__DOT___25797___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03735_))));
        bufp->chgBit(oldp+1892,(vlSelf->DotControl__DOT___25807___DOT___1_));
        bufp->chgBit(oldp+1893,(vlSelf->DotControl__DOT___25810___DOT___1_));
        bufp->chgBit(oldp+1894,(vlSelf->DotControl__DOT___25810___DOT___2_));
        bufp->chgBit(oldp+1895,(vlSelf->DotControl__DOT___25812___DOT___1_));
        bufp->chgBit(oldp+1896,(vlSelf->DotControl__DOT___25813___DOT___1_));
        bufp->chgBit(oldp+1897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03222_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03639_)))));
        bufp->chgBit(oldp+1898,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25480___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03519_))))));
        bufp->chgBit(oldp+1899,(vlSelf->DotControl__DOT___25817___DOT___1_));
        bufp->chgBit(oldp+1900,(vlSelf->DotControl__DOT___25818___DOT___1_));
        bufp->chgBit(oldp+1901,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03222_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25818___DOT___1_))))));
        bufp->chgBit(oldp+1902,(vlSelf->DotControl__DOT___25820___DOT___1_));
        bufp->chgBit(oldp+1903,(vlSelf->DotControl__DOT___25822___DOT___1_));
        bufp->chgBit(oldp+1904,(vlSelf->DotControl__DOT___25821___DOT___2_));
        bufp->chgBit(oldp+1905,(vlSelf->DotControl__DOT___25823___DOT___1_));
        bufp->chgBit(oldp+1906,(vlSelf->DotControl__DOT___25827___DOT___1_));
        bufp->chgBit(oldp+1907,(vlSelf->DotControl__DOT___25829___DOT___1_));
        bufp->chgBit(oldp+1908,(vlSelf->DotControl__DOT___25830___DOT___1_));
        bufp->chgBit(oldp+1909,(vlSelf->DotControl__DOT___25831___DOT___2_));
        bufp->chgBit(oldp+1910,(vlSelf->DotControl__DOT___25832___DOT___1_));
        bufp->chgBit(oldp+1911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25787___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03764_)))));
        bufp->chgBit(oldp+1912,(vlSelf->DotControl__DOT___25836___DOT___1_));
        bufp->chgBit(oldp+1913,(vlSelf->DotControl__DOT___25837___DOT___1_));
        bufp->chgBit(oldp+1914,(vlSelf->DotControl__DOT___25838___DOT___1_));
        bufp->chgBit(oldp+1915,(((~ (IData)(vlSelf->DotControl__DOT___25838___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03666_))));
        bufp->chgBit(oldp+1916,(vlSelf->DotControl__DOT___25840___DOT___1_));
        bufp->chgBit(oldp+1917,(vlSelf->DotControl__DOT___25844___DOT___1_));
        bufp->chgBit(oldp+1918,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25737___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03715_)))));
        bufp->chgBit(oldp+1919,(vlSelf->DotControl__DOT___25845___DOT___1_));
        bufp->chgBit(oldp+1920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25774___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25655___DOT___1_))))));
        bufp->chgBit(oldp+1921,(vlSelf->DotControl__DOT___25846___DOT___1_));
        bufp->chgBit(oldp+1922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25762___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25775___DOT___1_))))));
        bufp->chgBit(oldp+1923,(vlSelf->DotControl__DOT___25847___DOT___01_));
        bufp->chgBit(oldp+1924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25122___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03081_)))));
        bufp->chgBit(oldp+1925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25753___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25122___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03081_))))));
        bufp->chgBit(oldp+1926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25754___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03175_)))));
        bufp->chgBit(oldp+1927,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25754___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___03175_)) 
                                       | (IData)(vlSelf->DotControl__DOT___02919_)))));
        bufp->chgBit(oldp+1928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25628___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25742___DOT___1_))))));
        bufp->chgBit(oldp+1929,(vlSelf->DotControl__DOT___25848___DOT___2_));
        bufp->chgBit(oldp+1930,(vlSelf->DotControl__DOT___25849___DOT___1_));
        bufp->chgBit(oldp+1931,(vlSelf->DotControl__DOT___25850___DOT___1_));
        bufp->chgBit(oldp+1932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_))))));
        bufp->chgBit(oldp+1933,(((~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03781_))));
        bufp->chgBit(oldp+1934,(vlSelf->DotControl__DOT___25854___DOT___1_));
        bufp->chgBit(oldp+1935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25848___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25854___DOT___1_))))));
        bufp->chgBit(oldp+1936,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25744___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25515___DOT___3_))))));
        bufp->chgBit(oldp+1937,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25515___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25744___DOT___1_))))));
        bufp->chgBit(oldp+1938,(((IData)(vlSelf->DotControl__DOT___03787_) 
                                 & (IData)(vlSelf->DotControl__DOT___03791_))));
        bufp->chgBit(oldp+1939,(vlSelf->DotControl__DOT___25864___DOT___1_));
        bufp->chgBit(oldp+1940,(vlSelf->DotControl__DOT___25865___DOT___1_));
        bufp->chgBit(oldp+1941,(((~ (IData)(vlSelf->DotControl__DOT___25864___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___25865___DOT___1_))));
        bufp->chgBit(oldp+1942,(vlSelf->DotControl__DOT___25868___DOT___1_));
        bufp->chgBit(oldp+1943,(((~ (IData)(vlSelf->DotControl__DOT___25763___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03697_))));
        bufp->chgBit(oldp+1944,(vlSelf->DotControl__DOT___25869___DOT___2_));
        bufp->chgBit(oldp+1945,(vlSelf->DotControl__DOT___25870___DOT___1_));
        bufp->chgBit(oldp+1946,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25755___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25750___DOT___2_))))));
        bufp->chgBit(oldp+1947,(((~ (IData)(vlSelf->DotControl__DOT___25765___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03269_))));
        bufp->chgBit(oldp+1948,(vlSelf->DotControl__DOT___25871___DOT___2_));
        bufp->chgBit(oldp+1949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25640___DOT___1_))))));
        bufp->chgBit(oldp+1950,(vlSelf->DotControl__DOT___25873___DOT___1_));
        bufp->chgBit(oldp+1951,(vlSelf->DotControl__DOT___25874___DOT___1_));
        bufp->chgBit(oldp+1952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25871___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25874___DOT___1_))))));
        bufp->chgBit(oldp+1953,(vlSelf->DotControl__DOT___25877___DOT___1_));
        bufp->chgBit(oldp+1954,(vlSelf->DotControl__DOT___25878___DOT___1_));
        bufp->chgBit(oldp+1955,(vlSelf->DotControl__DOT___25879___DOT___1_));
        bufp->chgBit(oldp+1956,(vlSelf->DotControl__DOT___25883___DOT___1_));
        bufp->chgBit(oldp+1957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25846___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25883___DOT___1_))))));
        bufp->chgBit(oldp+1958,(((~ (IData)(vlSelf->DotControl__DOT___25845___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03815_))));
        bufp->chgBit(oldp+1959,(vlSelf->DotControl__DOT___25888___DOT___1_));
        bufp->chgBit(oldp+1960,(vlSelf->DotControl__DOT___25889___DOT___1_));
        bufp->chgBit(oldp+1961,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25779___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25777___DOT___1_))))));
        bufp->chgBit(oldp+1962,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25777___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25779___DOT___1_))))));
        bufp->chgBit(oldp+1963,(vlSelf->DotControl__DOT___25891___DOT___1_));
        bufp->chgBit(oldp+1964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25781___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25891___DOT___1_))))));
        bufp->chgBit(oldp+1965,(vlSelf->DotControl__DOT___25895___DOT___1_));
        bufp->chgBit(oldp+1966,(((~ (IData)(vlSelf->DotControl__DOT___25832___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03654_))));
        bufp->chgBit(oldp+1967,(vlSelf->DotControl__DOT___25896___DOT___2_));
        bufp->chgBit(oldp+1968,(vlSelf->DotControl__DOT___25897___DOT___1_));
        bufp->chgBit(oldp+1969,(vlSelf->DotControl__DOT___25898___DOT___1_));
        bufp->chgBit(oldp+1970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25812___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03755_)))));
        bufp->chgBit(oldp+1971,(vlSelf->DotControl__DOT___25899___DOT___1_));
        bufp->chgBit(oldp+1972,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03730_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25799___DOT___1_))))));
        bufp->chgBit(oldp+1973,(((IData)(vlSelf->DotControl__DOT___03830_) 
                                 & (IData)(vlSelf->DotControl__DOT___03831_))));
        bufp->chgBit(oldp+1974,(((IData)(vlSelf->DotControl__DOT___03730_) 
                                 & (IData)(vlSelf->DotControl__DOT___03833_))));
        bufp->chgBit(oldp+1975,(vlSelf->DotControl__DOT___25906___DOT___1_));
        bufp->chgBit(oldp+1976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25906___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03829_)))));
        bufp->chgBit(oldp+1977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03500_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25572___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25792___DOT___1_)))))));
        bufp->chgBit(oldp+1978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25572___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25792___DOT___1_))))));
        bufp->chgBit(oldp+1979,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03500_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25572___DOT___2_))))));
        bufp->chgBit(oldp+1980,(vlSelf->DotControl__DOT___25914___DOT___2_));
        bufp->chgBit(oldp+1981,(((IData)(vlSelf->DotControl__DOT___03839_) 
                                 & (IData)(vlSelf->DotControl__DOT___03844_))));
        bufp->chgBit(oldp+1982,(vlSelf->DotControl__DOT___25917___DOT___1_));
        bufp->chgBit(oldp+1983,(vlSelf->DotControl__DOT___25919___DOT___1_));
        bufp->chgBit(oldp+1984,(vlSelf->DotControl__DOT___25918___DOT___2_));
        bufp->chgBit(oldp+1985,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25817___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25813___DOT___1_))))));
        bufp->chgBit(oldp+1986,(vlSelf->DotControl__DOT___25921___DOT___2_));
        bufp->chgBit(oldp+1987,(vlSelf->DotControl__DOT___25922___DOT___1_));
        bufp->chgBit(oldp+1988,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25804___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03728_)))));
        bufp->chgBit(oldp+1989,(vlSelf->DotControl__DOT___25923___DOT___1_));
        bufp->chgBit(oldp+1990,(vlSelf->DotControl__DOT___25924___DOT___1_));
        bufp->chgBit(oldp+1991,(vlSelf->DotControl__DOT___25925___DOT___1_));
        bufp->chgBit(oldp+1992,(vlSelf->DotControl__DOT___25926___DOT___1_));
        bufp->chgBit(oldp+1993,(vlSelf->DotControl__DOT___25927___DOT___1_));
        bufp->chgBit(oldp+1994,(vlSelf->DotControl__DOT___25928___DOT___1_));
        bufp->chgBit(oldp+1995,(vlSelf->DotControl__DOT___25931___DOT___1_));
        bufp->chgBit(oldp+1996,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25922___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25931___DOT___1_))))));
        bufp->chgBit(oldp+1997,(vlSelf->DotControl__DOT___25933___DOT___1_));
        bufp->chgBit(oldp+1998,(vlSelf->DotControl__DOT___25934___DOT___1_));
        bufp->chgBit(oldp+1999,(vlSelf->DotControl__DOT___25935___DOT___1_));
        bufp->chgBit(oldp+2000,(((~ (IData)(vlSelf->DotControl__DOT___25898___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03865_))));
        bufp->chgBit(oldp+2001,(vlSelf->DotControl__DOT___25938___DOT___1_));
        bufp->chgBit(oldp+2002,(vlSelf->DotControl__DOT___25939___DOT___1_));
        bufp->chgBit(oldp+2003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25829___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25827___DOT___1_))))));
        bufp->chgBit(oldp+2004,(vlSelf->DotControl__DOT___25940___DOT___2_));
        bufp->chgBit(oldp+2005,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25827___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25829___DOT___1_))))));
        bufp->chgBit(oldp+2006,(vlSelf->DotControl__DOT___25942___DOT___1_));
        bufp->chgBit(oldp+2007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25831___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25942___DOT___1_))))));
        bufp->chgBit(oldp+2008,(vlSelf->DotControl__DOT___25944___DOT___1_));
        bufp->chgBit(oldp+2009,(vlSelf->DotControl__DOT___25946___DOT___1_));
        bufp->chgBit(oldp+2010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))))));
        bufp->chgBit(oldp+2011,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___03876_)))));
        bufp->chgBit(oldp+2012,(vlSelf->DotControl__DOT___25949___DOT___1_));
        bufp->chgBit(oldp+2013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25840___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25837___DOT___1_))))));
        bufp->chgBit(oldp+2014,(vlSelf->DotControl__DOT___25953___DOT___1_));
        bufp->chgBit(oldp+2015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25946___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25895___DOT___1_))))));
        bufp->chgBit(oldp+2016,(vlSelf->DotControl__DOT___25954___DOT___1_));
        bufp->chgBit(oldp+2017,(vlSelf->DotControl__DOT___25955___DOT___1_));
        bufp->chgBit(oldp+2018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25868___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03810_))))));
        bufp->chgBit(oldp+2019,(vlSelf->DotControl__DOT___25956___DOT___1_));
        bufp->chgBit(oldp+2020,(vlSelf->DotControl__DOT___25957___DOT___1_));
        bufp->chgBit(oldp+2021,(((~ (IData)(vlSelf->DotControl__DOT___03175_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03150_))));
        bufp->chgBit(oldp+2022,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___03175_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03150_)))))));
        bufp->chgBit(oldp+2023,(vlSelf->DotControl__DOT___25960___DOT___1_));
        bufp->chgBit(oldp+2024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25848___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25960___DOT___1_))))));
        bufp->chgBit(oldp+2025,(vlSelf->DotControl__DOT___25963___DOT___1_));
        bufp->chgBit(oldp+2026,(vlSelf->DotControl__DOT___25964___DOT___1_));
        bufp->chgBit(oldp+2027,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25956___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25964___DOT___1_))))));
        bufp->chgBit(oldp+2028,(vlSelf->DotControl__DOT___25966___DOT___1_));
        bufp->chgBit(oldp+2029,(((IData)(vlSelf->DotControl__DOT___03479_) 
                                 & (IData)(vlSelf->DotControl__DOT___03805_))));
        bufp->chgBit(oldp+2030,(((~ (IData)(vlSelf->DotControl__DOT___25847___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03785_))));
        bufp->chgBit(oldp+2031,(vlSelf->DotControl__DOT___25969___DOT___2_));
        bufp->chgBit(oldp+2032,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25873___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25432___DOT___2_))))));
        bufp->chgBit(oldp+2033,(vlSelf->DotControl__DOT___25970___DOT___2_));
        bufp->chgBit(oldp+2034,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_))))));
        bufp->chgBit(oldp+2035,(vlSelf->DotControl__DOT___25972___DOT___1_));
        bufp->chgBit(oldp+2036,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03901_))))));
        bufp->chgBit(oldp+2037,(vlSelf->DotControl__DOT___25976___DOT___1_));
        bufp->chgBit(oldp+2038,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03906_)))));
        bufp->chgBit(oldp+2039,(vlSelf->DotControl__DOT___25980___DOT___1_));
        bufp->chgBit(oldp+2040,(vlSelf->DotControl__DOT___25981___DOT___1_));
        bufp->chgBit(oldp+2041,(((~ (IData)(vlSelf->DotControl__DOT___25955___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03910_))));
        bufp->chgBit(oldp+2042,(vlSelf->DotControl__DOT___25984___DOT___1_));
        bufp->chgBit(oldp+2043,(((~ (IData)(vlSelf->DotControl__DOT___25878___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03809_))));
        bufp->chgBit(oldp+2044,(vlSelf->DotControl__DOT___25985___DOT___2_));
        bufp->chgBit(oldp+2045,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03476_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25878___DOT___1_))))));
        bufp->chgBit(oldp+2046,(vlSelf->DotControl__DOT___25989___DOT___1_));
        bufp->chgBit(oldp+2047,(vlSelf->DotControl__DOT___25990___DOT___1_));
        bufp->chgBit(oldp+2048,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25889___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25990___DOT___1_))))));
        bufp->chgBit(oldp+2049,(vlSelf->DotControl__DOT___25993___DOT___1_));
        bufp->chgBit(oldp+2050,(vlSelf->DotControl__DOT___25993___DOT___2_));
        bufp->chgBit(oldp+2051,(vlSelf->DotControl__DOT___25996___DOT___1_));
        bufp->chgBit(oldp+2052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25938___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25897___DOT___1_))))));
        bufp->chgBit(oldp+2053,(vlSelf->DotControl__DOT___25997___DOT___1_));
        bufp->chgBit(oldp+2054,(vlSelf->DotControl__DOT___25998___DOT___1_));
        bufp->chgBit(oldp+2055,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_))))));
        bufp->chgBit(oldp+2056,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___03830_)))));
        bufp->chgBit(oldp+2057,(vlSelf->DotControl__DOT___26001___DOT___1_));
        bufp->chgBit(oldp+2058,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26001___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03829_)))));
        bufp->chgBit(oldp+2059,(vlSelf->DotControl__DOT___26004___DOT___1_));
        bufp->chgBit(oldp+2060,(vlSelf->DotControl__DOT___26005___DOT___1_));
        bufp->chgBit(oldp+2061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25997___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26005___DOT___1_))))));
        bufp->chgBit(oldp+2062,(vlSelf->DotControl__DOT___26007___DOT___1_));
        bufp->chgBit(oldp+2063,(vlSelf->DotControl__DOT___26008___DOT___1_));
        bufp->chgBit(oldp+2064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___03858_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25600___DOT___1_))))));
        bufp->chgBit(oldp+2065,(((~ (IData)(vlSelf->DotControl__DOT___25899___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03837_))));
        bufp->chgBit(oldp+2066,(((IData)(vlSelf->DotControl__DOT___03622_) 
                                 & (IData)(vlSelf->DotControl__DOT___03730_))));
        bufp->chgBit(oldp+2067,(vlSelf->DotControl__DOT___26012___DOT___1_));
        bufp->chgBit(oldp+2068,(vlSelf->DotControl__DOT___26013___DOT___1_));
        bufp->chgBit(oldp+2069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25925___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25923___DOT___1_))))));
        bufp->chgBit(oldp+2070,(vlSelf->DotControl__DOT___26014___DOT___2_));
        bufp->chgBit(oldp+2071,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25923___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25925___DOT___1_))))));
        bufp->chgBit(oldp+2072,(vlSelf->DotControl__DOT___26016___DOT___1_));
        bufp->chgBit(oldp+2073,(vlSelf->DotControl__DOT___26017___DOT___1_));
        bufp->chgBit(oldp+2074,(((~ (IData)(vlSelf->DotControl__DOT___26017___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03938_))));
        bufp->chgBit(oldp+2075,(vlSelf->DotControl__DOT___26019___DOT___1_));
        bufp->chgBit(oldp+2076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26008___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26019___DOT___1_))))));
        bufp->chgBit(oldp+2077,(vlSelf->DotControl__DOT___26021___DOT___1_));
        bufp->chgBit(oldp+2078,(vlSelf->DotControl__DOT___26023___DOT___1_));
        bufp->chgBit(oldp+2079,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25935___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25918___DOT___2_))))));
        bufp->chgBit(oldp+2080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25918___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25935___DOT___1_))))));
        bufp->chgBit(oldp+2081,(vlSelf->DotControl__DOT___26025___DOT___1_));
        bufp->chgBit(oldp+2082,(vlSelf->DotControl__DOT___26026___DOT___1_));
        bufp->chgBit(oldp+2083,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25933___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25921___DOT___2_))))));
        bufp->chgBit(oldp+2084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25599___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26026___DOT___1_))))));
        bufp->chgBit(oldp+2085,(vlSelf->DotControl__DOT___26030___DOT___1_));
        bufp->chgBit(oldp+2086,(vlSelf->DotControl__DOT___26034___DOT___1_));
        bufp->chgBit(oldp+2087,(vlSelf->DotControl__DOT___26036___DOT___1_));
        bufp->chgBit(oldp+2088,(vlSelf->DotControl__DOT___26035___DOT___2_));
        bufp->chgBit(oldp+2089,(((~ (IData)(vlSelf->DotControl__DOT___03965_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03923_))));
        bufp->chgBit(oldp+2090,(vlSelf->DotControl__DOT___26040___DOT___1_));
        bufp->chgBit(oldp+2091,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25953___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26040___DOT___1_))))));
        bufp->chgBit(oldp+2092,(vlSelf->DotControl__DOT___26042___DOT___1_));
        bufp->chgBit(oldp+2093,(vlSelf->DotControl__DOT___26045___DOT___1_));
        bufp->chgBit(oldp+2094,((((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___03081_))) 
                                 & (IData)(vlSelf->DotControl__DOT___03150_))));
        bufp->chgBit(oldp+2095,(((~ (IData)(vlSelf->DotControl__DOT___03175_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___03081_))) 
                                    & (IData)(vlSelf->DotControl__DOT___03150_)))));
        bufp->chgBit(oldp+2096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03081_))))));
        bufp->chgBit(oldp+2097,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___03175_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___03081_))) 
                                              & (IData)(vlSelf->DotControl__DOT___03150_)))) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___25848___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_))))));
        bufp->chgBit(oldp+2098,(((IData)(vlSelf->DotControl__DOT___03790_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___25963___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___03789_)))));
        bufp->chgBit(oldp+2099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25963___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03789_)))));
        bufp->chgBit(oldp+2100,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___03175_)) 
                                               & (((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___03081_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___03150_)))) 
                                           ^ ((IData)(vlSelf->DotControl__DOT___25848___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___03790_) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25963___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___03789_))))))));
        bufp->chgBit(oldp+2101,(((~ (IData)(vlSelf->DotControl__DOT___25957___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03890_))));
        bufp->chgBit(oldp+2102,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25848___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25960___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25957___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03890_))))));
        bufp->chgBit(oldp+2103,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_)))))));
        bufp->chgBit(oldp+2104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_))))));
        bufp->chgBit(oldp+2105,(((IData)(vlSelf->DotControl__DOT___25850___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_))));
        bufp->chgBit(oldp+2106,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___25850___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)))))));
        bufp->chgBit(oldp+2107,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___03697_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_))))))))));
        bufp->chgBit(oldp+2108,((1U & ((((IData)(vlSelf->DotControl__DOT___03697_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25848___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___25960___DOT___1_)))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___25957___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___03890_)))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_))))))))));
        bufp->chgBit(oldp+2109,(((~ (IData)(vlSelf->DotControl__DOT___25976___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03585_))));
        bufp->chgBit(oldp+2110,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___03901_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25976___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03585_))))));
        bufp->chgBit(oldp+2111,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___03697_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25848___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25960___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25957___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03890_)))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___03901_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___25976___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___03585_))))))))));
        bufp->chgBit(oldp+2112,((1U & ((((((IData)(vlSelf->DotControl__DOT___25848___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03697_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___03175_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___03081_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___03150_)))) 
                                             ^ (~ ((IData)(vlSelf->DotControl__DOT___03790_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25963___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03789_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25848___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25960___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25957___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03890_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___03901_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___25976___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___03585_)))))))));
        bufp->chgBit(oldp+2113,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25956___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___25964___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___25981___DOT___1_)))))));
        bufp->chgBit(oldp+2114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___25981___DOT___1_))))));
        bufp->chgBit(oldp+2115,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___25848___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___25849___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___03697_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___25850___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___03175_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___25123___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___03081_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___03150_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((IData)(vlSelf->DotControl__DOT___03790_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25963___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___03789_))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___25848___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___25960___DOT___1_)))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___25957___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___03890_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25639___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25752___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25972___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___25532___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25970___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___03901_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25976___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03585_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___25956___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___25964___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___25966___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___25981___DOT___1_)))))))))));
        bufp->chgBit(oldp+2116,(((~ (IData)(vlSelf->DotControl__DOT___25980___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03896_))));
        bufp->chgBit(oldp+2117,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03906_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25980___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03896_))))));
        bufp->chgBit(oldp+2118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25763___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03906_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25980___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03896_))))))));
        bufp->chgBit(oldp+2119,((1U & (((IData)(vlSelf->DotControl__DOT___25763___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03176_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25969___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03906_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___25980___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___03896_))))))));
        bufp->chgBit(oldp+2120,(vlSelf->DotControl__DOT___26065___DOT___1_));
        bufp->chgBit(oldp+2121,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25955___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___03910_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25984___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03916_))))));
        bufp->chgBit(oldp+2122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25984___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03916_)))));
        bufp->chgBit(oldp+2123,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26065___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25955___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___03910_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___25984___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___03916_))))))));
        bufp->chgBit(oldp+2124,((1U & (~ (((IData)(vlSelf->DotControl__DOT___25985___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___26065___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25955___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___03910_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___25984___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___03916_)))))))));
        bufp->chgBit(oldp+2125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25989___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___25954___DOT___1_))))));
        bufp->chgBit(oldp+2126,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25889___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___25990___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25989___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___25954___DOT___1_)))))));
        bufp->chgBit(oldp+2127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25993___DOT___1_)) 
                                       & (~ (1U & (~ 
                                                   (((IData)(vlSelf->DotControl__DOT___25985___DOT___2_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___26065___DOT___1_)) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___25955___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___03910_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___25984___DOT___1_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___03916_))))))))))));
        bufp->chgBit(oldp+2128,(vlSelf->DotControl__DOT___26070___DOT___2_));
        bufp->chgBit(oldp+2129,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03105_))))));
        bufp->chgBit(oldp+2130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___03105_)))))));
        bufp->chgBit(oldp+2131,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03105_)))));
        bufp->chgBit(oldp+2132,(((IData)(vlSelf->DotControl__DOT___03829_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___03830_))));
        bufp->chgBit(oldp+2133,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___03105_))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___03829_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___03830_)))))));
        bufp->chgBit(oldp+2134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___25914___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26004___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___03842_))))));
        bufp->chgBit(oldp+2135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26004___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___03842_)))));
        bufp->chgBit(oldp+2136,((1U & (((IData)(vlSelf->DotControl__DOT___03829_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03830_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___03105_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___25914___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26004___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___03842_)))))))));
        bufp->chgBit(oldp+2137,(((~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___03931_))));
        bufp->chgBit(oldp+2138,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26001___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___03829_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03931_))))));
        bufp->chgBit(oldp+2139,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___03622_) 
                                           & (IData)(vlSelf->DotControl__DOT___03730_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03519_)))))));
        bufp->chgBit(oldp+2140,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03519_))))));
        bufp->chgBit(oldp+2141,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___03622_) 
                                               & (IData)(vlSelf->DotControl__DOT___03730_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___03519_))))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___03831_))))));
        bufp->chgBit(oldp+2142,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___25817___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03831_)) 
                                          ^ (~ ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___03622_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03730_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___03519_))))))))));
        bufp->chgBit(oldp+2143,((1U & ((((IData)(vlSelf->DotControl__DOT___25817___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03831_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26001___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___03829_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___03931_)))) 
                                          ^ (~ ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___03622_) 
                                                  & (IData)(vlSelf->DotControl__DOT___03730_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___03519_))))))))));
        bufp->chgBit(oldp+2144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26016___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___03640_))))));
        bufp->chgBit(oldp+2145,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26014___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26016___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___03640_)))))));
        bufp->chgBit(oldp+2146,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___25817___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03831_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26001___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___03829_))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___03931_)))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___03622_) 
                                                    & (IData)(vlSelf->DotControl__DOT___03730_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___03519_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26014___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___26016___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___03640_)))))))))));
        bufp->chgBit(oldp+2147,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___03829_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___03830_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___25817___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03831_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___03105_))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___25914___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___26004___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___03842_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26001___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03829_))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___03931_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___03622_) 
                                                    & (IData)(vlSelf->DotControl__DOT___03730_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___03519_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___26014___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___26016___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___03640_)))))))))));
        bufp->chgBit(oldp+2148,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___25997___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26005___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26007___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26021___DOT___1_)))))));
        bufp->chgBit(oldp+2149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26007___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26021___DOT___1_))))));
        bufp->chgBit(oldp+2150,((1U & ((((((IData)(vlSelf->DotControl__DOT___03829_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___03830_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___25817___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___03831_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___25286___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___25363___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___25190___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___03105_))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25914___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26004___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03842_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26001___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___03829_))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___25998___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___03931_))))) 
                                            ^ (~ ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___03622_) 
                                                    & (IData)(vlSelf->DotControl__DOT___03730_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26012___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___03519_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26014___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___26016___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___03640_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___25997___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___26005___DOT___1_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26007___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26021___DOT___1_))))))))));
        bufp->chgBit(oldp+2151,((1U & (((IData)(vlSelf->DotControl__DOT___03222_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___25813___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26017___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___03938_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___26008___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___26019___DOT___1_)))))))));
        bufp->chgBit(oldp+2152,(vlSelf->DotControl__DOT___26090___DOT___1_));
        bufp->chgBit(oldp+2153,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26023___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26025___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___03956_)))))));
        bufp->chgBit(oldp+2154,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26025___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___03956_))))));
        bufp->chgBit(oldp+2155,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26090___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___26023___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26025___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___03956_)))))))));
        bufp->chgBit(oldp+2156,((1U & (((~ (IData)(vlSelf->DotControl__DOT___25996___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26030___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___25940___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___03960_))))));
        bufp->chgBit(oldp+2157,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26035___DOT___2_)) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___25996___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26030___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___25940___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___03960_)))))));
        bufp->chgBit(oldp+2158,(vlSelf->DotControl__DOT___26094___DOT___3_));
        bufp->chgBit(oldp+2159,(((~ (IData)(vlSelf->DotControl__DOT___26094___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26070___DOT___2_))));
        bufp->chgBit(oldp+2160,((1U ^ ((IData)(vlSelf->DotControl__DOT___26045___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04023_)))));
        bufp->chgBit(oldp+2161,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26094___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26070___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04023_))))));
        bufp->chgBit(oldp+2162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26045___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04023_)))));
        bufp->chgBit(oldp+2163,(vlSelf->DotControl__DOT___26101___DOT___2_));
        bufp->chgBit(oldp+2164,(vlSelf->DotControl__DOT___26102___DOT___1_));
        bufp->chgBit(oldp+2165,(vlSelf->DotControl__DOT___26105___DOT___1_));
        bufp->chgBit(oldp+2166,(vlSelf->DotControl__DOT___26204___DOT___1_));
        bufp->chgBit(oldp+2167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+2168,(vlSelf->DotControl__DOT___26206___DOT___1_));
        bufp->chgBit(oldp+2169,(vlSelf->DotControl__DOT___26115___DOT___1_));
        bufp->chgBit(oldp+2170,(vlSelf->DotControl__DOT___26116___DOT___2_));
        bufp->chgBit(oldp+2171,(vlSelf->DotControl__DOT___26122___DOT___2_));
        bufp->chgBit(oldp+2172,(vlSelf->DotControl__DOT___26121___DOT___1_));
        bufp->chgBit(oldp+2173,(((IData)(vlSelf->DotControl__DOT___26204___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___26122___DOT___2_))));
        bufp->chgBit(oldp+2174,(vlSelf->DotControl__DOT___26123___DOT___1_));
        bufp->chgBit(oldp+2175,(vlSelf->DotControl__DOT___26123___DOT___3_));
        bufp->chgBit(oldp+2176,(((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_))));
        bufp->chgBit(oldp+2177,((((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04031_))));
        bufp->chgBit(oldp+2178,(vlSelf->DotControl__DOT___26125___DOT___2_));
        bufp->chgBit(oldp+2179,(vlSelf->DotControl__DOT___26126___DOT___1_));
        bufp->chgBit(oldp+2180,(vlSelf->DotControl__DOT___26132___DOT___2_));
        bufp->chgBit(oldp+2181,(vlSelf->DotControl__DOT___26130___DOT___1_));
        bufp->chgBit(oldp+2182,(((~ (IData)(vlSelf->DotControl__DOT___26126___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_))));
        bufp->chgBit(oldp+2183,(vlSelf->DotControl__DOT___26131___DOT___2_));
        bufp->chgBit(oldp+2184,(vlSelf->DotControl__DOT___26132___DOT___3_));
        bufp->chgBit(oldp+2185,(((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26130___DOT___1_))));
        bufp->chgBit(oldp+2186,(vlSelf->DotControl__DOT___26133___DOT___2_));
        bufp->chgBit(oldp+2187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_)))))));
        bufp->chgBit(oldp+2188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26131___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_))))))));
        bufp->chgBit(oldp+2189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_))))));
        bufp->chgBit(oldp+2190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26121___DOT___1_))))));
        bufp->chgBit(oldp+2191,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)))))));
        bufp->chgBit(oldp+2192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___26131___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_))))))))));
        bufp->chgBit(oldp+2193,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26121___DOT___1_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___26131___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_)))))))))));
        bufp->chgBit(oldp+2194,(vlSelf->DotControl__DOT___26137___DOT___1_));
        bufp->chgBit(oldp+2195,(vlSelf->DotControl__DOT___26138___DOT___2_));
        bufp->chgBit(oldp+2196,(vlSelf->DotControl__DOT___26139___DOT___1_));
        bufp->chgBit(oldp+2197,(vlSelf->DotControl__DOT___26140___DOT___2_));
        bufp->chgBit(oldp+2198,(vlSelf->DotControl__DOT___26141___DOT___1_));
        bufp->chgBit(oldp+2199,(vlSelf->DotControl__DOT___26144___DOT___1_));
        bufp->chgBit(oldp+2200,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+2201,(vlSelf->DotControl__DOT___26148___DOT___2_));
        bufp->chgBit(oldp+2202,(vlSelf->DotControl__DOT___26149___DOT___2_));
        bufp->chgBit(oldp+2203,(vlSelf->DotControl__DOT___26226___DOT___0_));
        bufp->chgBit(oldp+2204,(vlSelf->DotControl__DOT___26151___DOT___2_));
        bufp->chgBit(oldp+2205,(vlSelf->DotControl__DOT___26152___DOT___1_));
        bufp->chgBit(oldp+2206,(vlSelf->DotControl__DOT___26158___DOT___1_));
        bufp->chgBit(oldp+2207,(vlSelf->DotControl__DOT___26156___DOT___1_));
        bufp->chgBit(oldp+2208,(vlSelf->DotControl__DOT___26283___DOT___1_));
        bufp->chgBit(oldp+2209,(((IData)(vlSelf->DotControl__DOT___26283___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___26158___DOT___1_))));
        bufp->chgBit(oldp+2210,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04068_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)))));
        bufp->chgBit(oldp+2211,(vlSelf->DotControl__DOT___26158___DOT___3_));
        bufp->chgBit(oldp+2212,(((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_))));
        bufp->chgBit(oldp+2213,((((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04068_))));
        bufp->chgBit(oldp+2214,(vlSelf->DotControl__DOT___26161___DOT___1_));
        bufp->chgBit(oldp+2215,(vlSelf->DotControl__DOT___26167___DOT___0_));
        bufp->chgBit(oldp+2216,(vlSelf->DotControl__DOT___26165___DOT___1_));
        bufp->chgBit(oldp+2217,(((~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_))));
        bufp->chgBit(oldp+2218,((((~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04088_))));
        bufp->chgBit(oldp+2219,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))))));
        bufp->chgBit(oldp+2220,(((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))));
        bufp->chgBit(oldp+2221,(((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))));
        bufp->chgBit(oldp+2222,(vlSelf->DotControl__DOT___26168___DOT___2_));
        bufp->chgBit(oldp+2223,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)))))));
        bufp->chgBit(oldp+2224,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_))))));
        bufp->chgBit(oldp+2225,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                          | (((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))))))));
        bufp->chgBit(oldp+2226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)))))));
        bufp->chgBit(oldp+2227,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                              | (((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2228,(vlSelf->DotControl__DOT___26173___DOT___0_));
        bufp->chgBit(oldp+2229,(((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04096_))));
        bufp->chgBit(oldp+2230,(((IData)(vlSelf->DotControl__DOT___26173___DOT___0_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___04096_)))));
        bufp->chgBit(oldp+2231,(((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26173___DOT___0_))));
        bufp->chgBit(oldp+2232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+2233,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26116___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___04044_))))))));
        bufp->chgBit(oldp+2234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_))))));
        bufp->chgBit(oldp+2235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_)))))));
        bufp->chgBit(oldp+2236,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04044_))))));
        bufp->chgBit(oldp+2237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26116___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04044_)))))));
        bufp->chgBit(oldp+2238,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26116___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___04044_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2239,(vlSelf->DotControl__DOT___26181___DOT___2_));
        bufp->chgBit(oldp+2240,(vlSelf->DotControl__DOT___26182___DOT___1_));
        bufp->chgBit(oldp+2241,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26137___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26182___DOT___1_))))));
        bufp->chgBit(oldp+2242,(((~ (IData)(vlSelf->DotControl__DOT___26137___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04104_))));
        bufp->chgBit(oldp+2243,(vlSelf->DotControl__DOT___26184___DOT___2_));
        bufp->chgBit(oldp+2244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+2245,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___04079_))))))));
        bufp->chgBit(oldp+2246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_))))));
        bufp->chgBit(oldp+2247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))))));
        bufp->chgBit(oldp+2248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04079_))))));
        bufp->chgBit(oldp+2249,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04079_)))))));
        bufp->chgBit(oldp+2250,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___04079_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2251,(vlSelf->DotControl__DOT___26190___DOT___2_));
        bufp->chgBit(oldp+2252,(vlSelf->DotControl__DOT___26191___DOT___1_));
        bufp->chgBit(oldp+2253,(((~ (IData)(vlSelf->DotControl__DOT___26191___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04096_))));
        bufp->chgBit(oldp+2254,(((IData)(vlSelf->DotControl__DOT___04096_) 
                                 & (IData)(vlSelf->DotControl__DOT___04113_))));
        bufp->chgBit(oldp+2255,(vlSelf->DotControl__DOT___26239___DOT___1_));
        bufp->chgBit(oldp+2256,(((IData)(vlSelf->DotControl__DOT___04109_) 
                                 | (IData)(vlSelf->DotControl__DOT___04118_))));
        bufp->chgBit(oldp+2257,(((IData)(vlSelf->DotControl__DOT___04098_) 
                                 | (IData)(vlSelf->DotControl__DOT___04120_))));
        bufp->chgBit(oldp+2258,(vlSelf->DotControl__DOT___26200___DOT___1_));
        bufp->chgBit(oldp+2259,(vlSelf->DotControl__DOT___26201___DOT___2_));
        bufp->chgBit(oldp+2260,(vlSelf->DotControl__DOT___26202___DOT___1_));
        bufp->chgBit(oldp+2261,(vlSelf->DotControl__DOT___26203___DOT___1_));
        bufp->chgBit(oldp+2262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04044_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)))));
        bufp->chgBit(oldp+2263,(vlSelf->DotControl__DOT___26204___DOT___3_));
        bufp->chgBit(oldp+2264,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_))))));
        bufp->chgBit(oldp+2265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04053_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)))));
        bufp->chgBit(oldp+2266,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26125___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___04053_)) 
                                          | (IData)(vlSelf->DotControl__DOT___26206___DOT___1_))))));
        bufp->chgBit(oldp+2267,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))))));
        bufp->chgBit(oldp+2268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)))))));
        bufp->chgBit(oldp+2269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26131___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_))))));
        bufp->chgBit(oldp+2270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26131___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)))))));
        bufp->chgBit(oldp+2271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+2272,(vlSelf->DotControl__DOT___26210___DOT___3_));
        bufp->chgBit(oldp+2273,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_))))))));
        bufp->chgBit(oldp+2274,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___26131___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_))))) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___26130___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)))))))));
        bufp->chgBit(oldp+2275,(vlSelf->DotControl__DOT___26211___DOT___3_));
        bufp->chgBit(oldp+2276,(vlSelf->DotControl__DOT___26212___DOT___1_));
        bufp->chgBit(oldp+2277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26210___DOT___3_))))));
        bufp->chgBit(oldp+2278,(vlSelf->DotControl__DOT___26213___DOT___2_));
        bufp->chgBit(oldp+2279,(vlSelf->DotControl__DOT___26214___DOT___1_));
        bufp->chgBit(oldp+2280,(((~ (IData)(vlSelf->DotControl__DOT___26213___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26214___DOT___1_))));
        bufp->chgBit(oldp+2281,(vlSelf->DotControl__DOT___26218___DOT___3_));
        bufp->chgBit(oldp+2282,(vlSelf->DotControl__DOT___26219___DOT___1_));
        bufp->chgBit(oldp+2283,(vlSelf->DotControl__DOT___26220___DOT___2_));
        bufp->chgBit(oldp+2284,(vlSelf->DotControl__DOT___26221___DOT___1_));
        bufp->chgBit(oldp+2285,(vlSelf->DotControl__DOT___26222___DOT___1_));
        bufp->chgBit(oldp+2286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))))));
        bufp->chgBit(oldp+2287,(vlSelf->DotControl__DOT___26225___DOT___2_));
        bufp->chgBit(oldp+2288,(((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26226___DOT___0_))));
        bufp->chgBit(oldp+2289,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26148___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)))));
        bufp->chgBit(oldp+2290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26149___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26148___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_))))));
        bufp->chgBit(oldp+2291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26149___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26148___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)))) 
                                          | (IData)(vlSelf->DotControl__DOT___04149_))))));
        bufp->chgBit(oldp+2292,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26149___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___26148___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___04149_)))));
        bufp->chgBit(oldp+2293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))))));
        bufp->chgBit(oldp+2294,(((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04149_))));
        bufp->chgBit(oldp+2295,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04149_))))));
        bufp->chgBit(oldp+2296,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26149___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___26148___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)))) 
                                              | (IData)(vlSelf->DotControl__DOT___04149_)))) 
                                       & (~ (((~ (IData)(vlSelf->DotControl__DOT___26158___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26165___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04149_))))))));
        bufp->chgBit(oldp+2297,(vlSelf->DotControl__DOT___26230___DOT___2_));
        bufp->chgBit(oldp+2298,(vlSelf->DotControl__DOT___26232___DOT___1_));
        bufp->chgBit(oldp+2299,(vlSelf->DotControl__DOT___26233___DOT___1_));
        bufp->chgBit(oldp+2300,(((IData)(vlSelf->DotControl__DOT___26222___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04159_))));
        bufp->chgBit(oldp+2301,(vlSelf->DotControl__DOT___26238___DOT___1_));
        bufp->chgBit(oldp+2302,(vlSelf->DotControl__DOT___26241___DOT___1_));
        bufp->chgBit(oldp+2303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26219___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26241___DOT___1_))))));
        bufp->chgBit(oldp+2304,(vlSelf->DotControl__DOT___26243___DOT___1_));
        bufp->chgBit(oldp+2305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26200___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26243___DOT___1_))))));
        bufp->chgBit(oldp+2306,(vlSelf->DotControl__DOT___26245___DOT___2_));
        bufp->chgBit(oldp+2307,(vlSelf->DotControl__DOT___26247___DOT___1_));
        bufp->chgBit(oldp+2308,(vlSelf->DotControl__DOT___26248___DOT___2_));
        bufp->chgBit(oldp+2309,(vlSelf->DotControl__DOT___26249___DOT___1_));
        bufp->chgBit(oldp+2310,(vlSelf->DotControl__DOT___26250___DOT___1_));
        bufp->chgBit(oldp+2311,(vlSelf->DotControl__DOT___26251___DOT___1_));
        bufp->chgBit(oldp+2312,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26203___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04139_)))));
        bufp->chgBit(oldp+2313,(vlSelf->DotControl__DOT___26255___DOT___1_));
        bufp->chgBit(oldp+2314,(vlSelf->DotControl__DOT___26256___DOT___1_));
        bufp->chgBit(oldp+2315,(vlSelf->DotControl__DOT___26257___DOT___2_));
        bufp->chgBit(oldp+2316,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___26125___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___04053_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)))))))));
        bufp->chgBit(oldp+2317,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___26125___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___04053_)) 
                                                | (IData)(vlSelf->DotControl__DOT___26206___DOT___1_))))))));
        bufp->chgBit(oldp+2318,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_))))));
        bufp->chgBit(oldp+2319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)))))));
        bufp->chgBit(oldp+2320,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26125___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___04053_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___26206___DOT___1_))))))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___3_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)))))))));
        bufp->chgBit(oldp+2321,(vlSelf->DotControl__DOT___26260___DOT___2_));
        bufp->chgBit(oldp+2322,(vlSelf->DotControl__DOT___26265___DOT___1_));
        bufp->chgBit(oldp+2323,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26210___DOT___3_))))));
        bufp->chgBit(oldp+2324,(vlSelf->DotControl__DOT___26263___DOT___2_));
        bufp->chgBit(oldp+2325,(vlSelf->DotControl__DOT___26264___DOT___2_));
        bufp->chgBit(oldp+2326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26263___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26265___DOT___1_)))));
        bufp->chgBit(oldp+2327,(vlSelf->DotControl__DOT___26266___DOT___1_));
        bufp->chgBit(oldp+2328,(((~ (IData)(vlSelf->DotControl__DOT___26266___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04174_))));
        bufp->chgBit(oldp+2329,(vlSelf->DotControl__DOT___26268___DOT___1_));
        bufp->chgBit(oldp+2330,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26251___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26268___DOT___1_))))));
        bufp->chgBit(oldp+2331,(vlSelf->DotControl__DOT___26270___DOT___1_));
        bufp->chgBit(oldp+2332,(vlSelf->DotControl__DOT___26271___DOT___1_));
        bufp->chgBit(oldp+2333,(vlSelf->DotControl__DOT___26272___DOT___1_));
        bufp->chgBit(oldp+2334,(vlSelf->DotControl__DOT___26273___DOT___1_));
        bufp->chgBit(oldp+2335,(((IData)(vlSelf->DotControl__DOT___04157_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___26222___DOT___1_)) 
                                    | ((~ (IData)(vlSelf->DotControl__DOT___26232___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26233___DOT___1_)))))));
        bufp->chgBit(oldp+2336,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26222___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26232___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26233___DOT___1_)))))));
        bufp->chgBit(oldp+2337,(vlSelf->DotControl__DOT___26280___DOT___1_));
        bufp->chgBit(oldp+2338,(vlSelf->DotControl__DOT___26281___DOT___1_));
        bufp->chgBit(oldp+2339,(vlSelf->DotControl__DOT___26285___DOT___1_));
        bufp->chgBit(oldp+2340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04079_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26283___DOT___1_)))));
        bufp->chgBit(oldp+2341,(vlSelf->DotControl__DOT___26283___DOT___3_));
        bufp->chgBit(oldp+2342,(((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26144___DOT___1_))));
        bufp->chgBit(oldp+2343,((((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04079_))));
        bufp->chgBit(oldp+2344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26285___DOT___1_)))));
        bufp->chgBit(oldp+2345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04079_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___26285___DOT___1_))))));
        bufp->chgBit(oldp+2346,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___04079_))) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___04088_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)))))));
        bufp->chgBit(oldp+2347,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___04079_))) 
                                        & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___04088_))) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___04079_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___26285___DOT___1_)))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)))))));
        bufp->chgBit(oldp+2348,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___04088_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_))))));
        bufp->chgBit(oldp+2349,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___04079_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___26285___DOT___1_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_))))));
        bufp->chgBit(oldp+2350,((1U & ((~ (((~ (((~ (IData)(vlSelf->DotControl__DOT___26152___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04079_))) 
                                            & ((~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26161___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04088_))) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___04079_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___26151___DOT___2_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___26285___DOT___1_)))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2351,(vlSelf->DotControl__DOT___26288___DOT___1_));
        bufp->chgBit(oldp+2352,(vlSelf->DotControl__DOT___26289___DOT___1_));
        bufp->chgBit(oldp+2353,(vlSelf->DotControl__DOT___26293___DOT___1_));
        bufp->chgBit(oldp+2354,(vlSelf->DotControl__DOT___26294___DOT___1_));
        bufp->chgBit(oldp+2355,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26294___DOT___1_)))));
        bufp->chgBit(oldp+2356,(((~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26294___DOT___1_))));
        bufp->chgBit(oldp+2357,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___04157_) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26222___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26232___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___26233___DOT___1_)))))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_))))));
        bufp->chgBit(oldp+2358,(vlSelf->DotControl__DOT___26297___DOT___1_));
        bufp->chgBit(oldp+2359,(vlSelf->DotControl__DOT___26300___DOT___1_));
        bufp->chgBit(oldp+2360,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26273___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26300___DOT___1_))))));
        bufp->chgBit(oldp+2361,(vlSelf->DotControl__DOT___26303___DOT___1_));
        bufp->chgBit(oldp+2362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26247___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04224_)))));
        bufp->chgBit(oldp+2363,(vlSelf->DotControl__DOT___26307___DOT___2_));
        bufp->chgBit(oldp+2364,(vlSelf->DotControl__DOT___26308___DOT___1_));
        bufp->chgBit(oldp+2365,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26270___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26250___DOT___1_))))));
        bufp->chgBit(oldp+2366,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26264___DOT___2_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26263___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___26265___DOT___1_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04174_)))))));
        bufp->chgBit(oldp+2367,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26263___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___26265___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04174_))))));
        bufp->chgBit(oldp+2368,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26210___DOT___3_))))));
        bufp->chgBit(oldp+2369,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26211___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26210___DOT___3_)))))));
        bufp->chgBit(oldp+2370,(vlSelf->DotControl__DOT___26311___DOT___1_));
        bufp->chgBit(oldp+2371,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))))));
        bufp->chgBit(oldp+2372,(((~ (((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___04031_))) 
                                 & (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))));
        bufp->chgBit(oldp+2373,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_))))));
        bufp->chgBit(oldp+2374,(vlSelf->DotControl__DOT___26314___DOT___3_));
        bufp->chgBit(oldp+2375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))) 
                                          | ((~ (((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___04031_))) 
                                             & (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)))))));
        bufp->chgBit(oldp+2376,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))) 
                                             | ((~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___26105___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04031_))) 
                                                & (IData)(vlSelf->DotControl__DOT___26132___DOT___2_))))))));
        bufp->chgBit(oldp+2377,(vlSelf->DotControl__DOT___26315___DOT___3_));
        bufp->chgBit(oldp+2378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26314___DOT___3_))))));
        bufp->chgBit(oldp+2379,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26315___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26314___DOT___3_)))))));
        bufp->chgBit(oldp+2380,(vlSelf->DotControl__DOT___26319___DOT___1_));
        bufp->chgBit(oldp+2381,(vlSelf->DotControl__DOT___26320___DOT___1_));
        bufp->chgBit(oldp+2382,(vlSelf->DotControl__DOT___26320___DOT___2_));
        bufp->chgBit(oldp+2383,(((~ (IData)(vlSelf->DotControl__DOT___26319___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26320___DOT___1_))));
        bufp->chgBit(oldp+2384,(vlSelf->DotControl__DOT___26323___DOT___1_));
        bufp->chgBit(oldp+2385,(vlSelf->DotControl__DOT___26324___DOT___1_));
        bufp->chgBit(oldp+2386,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26266___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___04174_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26264___DOT___2_))))));
        bufp->chgBit(oldp+2387,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26324___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___26266___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___04174_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26264___DOT___2_)))))));
        bufp->chgBit(oldp+2388,(vlSelf->DotControl__DOT___26326___DOT___1_));
        bufp->chgBit(oldp+2389,(vlSelf->DotControl__DOT___26328___DOT___2_));
        bufp->chgBit(oldp+2390,(vlSelf->DotControl__DOT___26329___DOT___1_));
        bufp->chgBit(oldp+2391,(((~ (IData)(vlSelf->DotControl__DOT___26137___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04248_))));
        bufp->chgBit(oldp+2392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26329___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26137___DOT___1_))))));
        bufp->chgBit(oldp+2393,((1U & ((IData)(vlSelf->DotControl__DOT___04248_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26329___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26137___DOT___1_)))))));
        bufp->chgBit(oldp+2394,(vlSelf->DotControl__DOT___26333___DOT___1_));
        bufp->chgBit(oldp+2395,(vlSelf->DotControl__DOT___26335___DOT___1_));
        bufp->chgBit(oldp+2396,(vlSelf->DotControl__DOT___26336___DOT___1_));
        bufp->chgBit(oldp+2397,(vlSelf->DotControl__DOT___26337___DOT___2_));
        bufp->chgBit(oldp+2398,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26293___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___26294___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04198_))));
        bufp->chgBit(oldp+2399,(vlSelf->DotControl__DOT___26339___DOT___2_));
        bufp->chgBit(oldp+2400,(vlSelf->DotControl__DOT___26340___DOT___1_));
        bufp->chgBit(oldp+2401,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04200_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26288___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26289___DOT___1_)))))));
        bufp->chgBit(oldp+2402,(vlSelf->DotControl__DOT___26341___DOT___1_));
        bufp->chgBit(oldp+2403,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))))));
        bufp->chgBit(oldp+2404,(((~ (((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                      & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___04068_))) 
                                 & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))));
        bufp->chgBit(oldp+2405,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_)))));
        bufp->chgBit(oldp+2406,(vlSelf->DotControl__DOT___26344___DOT___3_));
        bufp->chgBit(oldp+2407,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))) 
                                          | ((~ (((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___04068_))) 
                                             & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)))))));
        bufp->chgBit(oldp+2408,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                           | (IData)(vlSelf->DotControl__DOT___26144___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))) 
                                             | ((~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___26141___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___04068_))) 
                                                & (IData)(vlSelf->DotControl__DOT___26167___DOT___0_))))))));
        bufp->chgBit(oldp+2409,(vlSelf->DotControl__DOT___26345___DOT___3_));
        bufp->chgBit(oldp+2410,(vlSelf->DotControl__DOT___26346___DOT___1_));
        bufp->chgBit(oldp+2411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26138___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26344___DOT___3_))))));
        bufp->chgBit(oldp+2412,(vlSelf->DotControl__DOT___26347___DOT___2_));
        bufp->chgBit(oldp+2413,(vlSelf->DotControl__DOT___26348___DOT___1_));
        bufp->chgBit(oldp+2414,(((~ (IData)(vlSelf->DotControl__DOT___26347___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26348___DOT___1_))));
        bufp->chgBit(oldp+2415,(((~ (IData)(vlSelf->DotControl__DOT___26340___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04272_))));
        bufp->chgBit(oldp+2416,(vlSelf->DotControl__DOT___26353___DOT___1_));
        bufp->chgBit(oldp+2417,(((~ (IData)(vlSelf->DotControl__DOT___04277_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04096_))));
        bufp->chgBit(oldp+2418,(((IData)(vlSelf->DotControl__DOT___04096_) 
                                 & (IData)(vlSelf->DotControl__DOT___04275_))));
        bufp->chgBit(oldp+2419,(vlSelf->DotControl__DOT___26358___DOT___2_));
        bufp->chgBit(oldp+2420,(vlSelf->DotControl__DOT___26361___DOT___1_));
        bufp->chgBit(oldp+2421,(vlSelf->DotControl__DOT___26362___DOT___1_));
        bufp->chgBit(oldp+2422,(vlSelf->DotControl__DOT___26364___DOT___1_));
        bufp->chgBit(oldp+2423,(((IData)(vlSelf->DotControl__DOT___04259_) 
                                 | (IData)(vlSelf->DotControl__DOT___04286_))));
        bufp->chgBit(oldp+2424,(vlSelf->DotControl__DOT___26367___DOT___1_));
        bufp->chgBit(oldp+2425,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26307___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26367___DOT___1_))))));
        bufp->chgBit(oldp+2426,(vlSelf->DotControl__DOT___26369___DOT___1_));
        bufp->chgBit(oldp+2427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26326___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26333___DOT___1_))))));
        bufp->chgBit(oldp+2428,(vlSelf->DotControl__DOT___26374___DOT___2_));
        bufp->chgBit(oldp+2429,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26319___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26320___DOT___1_))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___26211___DOT___3_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___26210___DOT___3_)))))))));
        bufp->chgBit(oldp+2430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26320___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___26319___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26320___DOT___1_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___26211___DOT___3_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26210___DOT___3_))))))))));
        bufp->chgBit(oldp+2431,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_))))))));
        bufp->chgBit(oldp+2432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)))));
        bufp->chgBit(oldp+2433,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_))))));
        bufp->chgBit(oldp+2434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_)))))));
        bufp->chgBit(oldp+2435,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_)))))));
        bufp->chgBit(oldp+2436,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26122___DOT___2_))))));
        bufp->chgBit(oldp+2437,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26133___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___26121___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26132___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26204___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26123___DOT___3_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_))))));
        bufp->chgBit(oldp+2438,(vlSelf->DotControl__DOT___26379___DOT___2_));
        bufp->chgBit(oldp+2439,(vlSelf->DotControl__DOT___26380___DOT___3_));
        bufp->chgBit(oldp+2440,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___2_))))));
        bufp->chgBit(oldp+2441,(vlSelf->DotControl__DOT___26383___DOT___2_));
        bufp->chgBit(oldp+2442,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26314___DOT___3_))))));
        bufp->chgBit(oldp+2443,(vlSelf->DotControl__DOT___26384___DOT___2_));
        bufp->chgBit(oldp+2444,(((IData)(vlSelf->DotControl__DOT___26383___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26384___DOT___2_))));
        bufp->chgBit(oldp+2445,(vlSelf->DotControl__DOT___26388___DOT___1_));
        bufp->chgBit(oldp+2446,(vlSelf->DotControl__DOT___26389___DOT___1_));
        bufp->chgBit(oldp+2447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26323___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26320___DOT___2_))))));
        bufp->chgBit(oldp+2448,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26320___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26323___DOT___1_))))));
        bufp->chgBit(oldp+2449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26388___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26320___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26323___DOT___1_)))))));
        bufp->chgBit(oldp+2450,(vlSelf->DotControl__DOT___26391___DOT___1_));
        bufp->chgBit(oldp+2451,(vlSelf->DotControl__DOT___26392___DOT___2_));
        bufp->chgBit(oldp+2452,(vlSelf->DotControl__DOT___26393___DOT___1_));
        bufp->chgBit(oldp+2453,(vlSelf->DotControl__DOT___26396___DOT___1_));
        bufp->chgBit(oldp+2454,(vlSelf->DotControl__DOT___26397___DOT___1_));
        bufp->chgBit(oldp+2455,(vlSelf->DotControl__DOT___26399___DOT___1_));
        bufp->chgBit(oldp+2456,(vlSelf->DotControl__DOT___26400___DOT___1_));
        bufp->chgBit(oldp+2457,(((IData)(vlSelf->DotControl__DOT___04314_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26399___DOT___1_))));
        bufp->chgBit(oldp+2458,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26391___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26400___DOT___1_))))));
        bufp->chgBit(oldp+2459,(vlSelf->DotControl__DOT___26403___DOT___1_));
        bufp->chgBit(oldp+2460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26374___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26403___DOT___1_))))));
        bufp->chgBit(oldp+2461,(vlSelf->DotControl__DOT___26406___DOT___1_));
        bufp->chgBit(oldp+2462,(vlSelf->DotControl__DOT___26407___DOT___1_));
        bufp->chgBit(oldp+2463,(vlSelf->DotControl__DOT___26410___DOT___1_));
        bufp->chgBit(oldp+2464,(vlSelf->DotControl__DOT___26411___DOT___1_));
        bufp->chgBit(oldp+2465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26353___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04281_)))));
        bufp->chgBit(oldp+2466,(vlSelf->DotControl__DOT___26412___DOT___1_));
        bufp->chgBit(oldp+2467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26341___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04271_)))));
        bufp->chgBit(oldp+2468,(vlSelf->DotControl__DOT___26413___DOT___1_));
        bufp->chgBit(oldp+2469,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_))))))));
        bufp->chgBit(oldp+2470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)))));
        bufp->chgBit(oldp+2471,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_))))));
        bufp->chgBit(oldp+2472,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))))));
        bufp->chgBit(oldp+2473,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_))))));
        bufp->chgBit(oldp+2474,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___26168___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___26156___DOT___1_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___26167___DOT___0_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___26283___DOT___3_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___26158___DOT___3_)))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_))) 
                                       | (IData)(vlSelf->DotControl__DOT___04149_)))));
        bufp->chgBit(oldp+2475,(vlSelf->DotControl__DOT___26415___DOT___3_));
        bufp->chgBit(oldp+2476,(vlSelf->DotControl__DOT___26416___DOT___3_));
        bufp->chgBit(oldp+2477,(vlSelf->DotControl__DOT___26417___DOT___1_));
        bufp->chgBit(oldp+2478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26138___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26415___DOT___3_))))));
        bufp->chgBit(oldp+2479,(vlSelf->DotControl__DOT___26418___DOT___2_));
        bufp->chgBit(oldp+2480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26190___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26344___DOT___3_))))));
        bufp->chgBit(oldp+2481,(vlSelf->DotControl__DOT___26419___DOT___2_));
        bufp->chgBit(oldp+2482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26418___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26419___DOT___2_))))));
        bufp->chgBit(oldp+2483,(vlSelf->DotControl__DOT___26421___DOT___1_));
        bufp->chgBit(oldp+2484,(((~ (IData)(vlSelf->DotControl__DOT___26412___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04342_))));
        bufp->chgBit(oldp+2485,(vlSelf->DotControl__DOT___26424___DOT___1_));
        bufp->chgBit(oldp+2486,(vlSelf->DotControl__DOT___26425___DOT___1_));
        bufp->chgBit(oldp+2487,(vlSelf->DotControl__DOT___26426___DOT___1_));
        bufp->chgBit(oldp+2488,(vlSelf->DotControl__DOT___26427___DOT___1_));
        bufp->chgBit(oldp+2489,(vlSelf->DotControl__DOT___26428___DOT___1_));
        bufp->chgBit(oldp+2490,(((IData)(vlSelf->DotControl__DOT___26426___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04349_))));
        bufp->chgBit(oldp+2491,(((~ (IData)(vlSelf->DotControl__DOT___26411___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04352_))));
        bufp->chgBit(oldp+2492,(vlSelf->DotControl__DOT___26434___DOT___1_));
        bufp->chgBit(oldp+2493,(vlSelf->DotControl__DOT___26436___DOT___1_));
        bufp->chgBit(oldp+2494,(vlSelf->DotControl__DOT___26437___DOT___1_));
        bufp->chgBit(oldp+2495,(vlSelf->DotControl__DOT___26439___DOT___1_));
        bufp->chgBit(oldp+2496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26410___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26439___DOT___1_))))));
        bufp->chgBit(oldp+2497,(((IData)(vlSelf->DotControl__DOT___04293_) 
                                 | (IData)(vlSelf->DotControl__DOT___04361_))));
        bufp->chgBit(oldp+2498,(((IData)(vlSelf->DotControl__DOT___04361_) 
                                 & (IData)(vlSelf->DotControl__DOT___04293_))));
        bufp->chgBit(oldp+2499,(vlSelf->DotControl__DOT___26446___DOT___2_));
        bufp->chgBit(oldp+2500,(((IData)(vlSelf->DotControl__DOT___04252_) 
                                 & (IData)(vlSelf->DotControl__DOT___04325_))));
        bufp->chgBit(oldp+2501,(vlSelf->DotControl__DOT___26447___DOT___2_));
        bufp->chgBit(oldp+2502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26389___DOT___1_)) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26388___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___26320___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26323___DOT___1_))))) 
                                          | (~ ((IData)(vlSelf->DotControl__DOT___04314_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___26399___DOT___1_))))))));
        bufp->chgBit(oldp+2503,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26388___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___26320___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26323___DOT___1_))))) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___04314_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___26399___DOT___1_)))))));
        bufp->chgBit(oldp+2504,((((~ (IData)(vlSelf->DotControl__DOT___26383___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___26384___DOT___2_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04296_))));
        bufp->chgBit(oldp+2505,(vlSelf->DotControl__DOT___26449___DOT___2_));
        bufp->chgBit(oldp+2506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26314___DOT___3_))))));
        bufp->chgBit(oldp+2507,(vlSelf->DotControl__DOT___26450___DOT___2_));
        bufp->chgBit(oldp+2508,(vlSelf->DotControl__DOT___26451___DOT___1_));
        bufp->chgBit(oldp+2509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_))))));
        bufp->chgBit(oldp+2510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26451___DOT___1_)))))));
        bufp->chgBit(oldp+2511,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26204___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___26122___DOT___2_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_))))));
        bufp->chgBit(oldp+2512,(vlSelf->DotControl__DOT___26453___DOT___2_));
        bufp->chgBit(oldp+2513,(((IData)(vlSelf->DotControl__DOT___26453___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+2514,(((~ (IData)(vlSelf->DotControl__DOT___26256___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+2515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26453___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+2516,(vlSelf->DotControl__DOT___26457___DOT___1_));
        bufp->chgBit(oldp+2517,(vlSelf->DotControl__DOT___26458___DOT___1_));
        bufp->chgBit(oldp+2518,(((~ (IData)(vlSelf->DotControl__DOT___26102___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26457___DOT___1_))));
        bufp->chgBit(oldp+2519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___2_))))));
        bufp->chgBit(oldp+2520,(vlSelf->DotControl__DOT___26461___DOT___03_));
        bufp->chgBit(oldp+2521,(vlSelf->DotControl__DOT___26461___DOT___01_));
        bufp->chgBit(oldp+2522,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)))));
        bufp->chgBit(oldp+2523,(((~ (IData)(vlSelf->DotControl__DOT___26450___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04379_))));
        bufp->chgBit(oldp+2524,(((~ (IData)(vlSelf->DotControl__DOT___26461___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04379_))));
        bufp->chgBit(oldp+2525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26450___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26461___DOT___01_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04379_))))));
        bufp->chgBit(oldp+2526,(vlSelf->DotControl__DOT___26467___DOT___1_));
        bufp->chgBit(oldp+2527,(vlSelf->DotControl__DOT___26468___DOT___1_));
        bufp->chgBit(oldp+2528,(vlSelf->DotControl__DOT___26469___DOT___1_));
        bufp->chgBit(oldp+2529,(vlSelf->DotControl__DOT___26470___DOT___1_));
        bufp->chgBit(oldp+2530,(((IData)(vlSelf->DotControl__DOT___26468___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04391_))));
        bufp->chgBit(oldp+2531,(vlSelf->DotControl__DOT___26475___DOT___1_));
        bufp->chgBit(oldp+2532,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26391___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26400___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26389___DOT___1_))))));
        bufp->chgBit(oldp+2533,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26475___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___26391___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___26400___DOT___1_)))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26389___DOT___1_)))))));
        bufp->chgBit(oldp+2534,(vlSelf->DotControl__DOT___26477___DOT___1_));
        bufp->chgBit(oldp+2535,(vlSelf->DotControl__DOT___26478___DOT___1_));
        bufp->chgBit(oldp+2536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26399___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04314_))))));
        bufp->chgBit(oldp+2537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26137___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04399_))))));
        bufp->chgBit(oldp+2538,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26137___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26478___DOT___1_))))));
        bufp->chgBit(oldp+2539,(vlSelf->DotControl__DOT___26484___DOT___1_));
        bufp->chgBit(oldp+2540,(vlSelf->DotControl__DOT___26485___DOT___1_));
        bufp->chgBit(oldp+2541,(vlSelf->DotControl__DOT___26486___DOT___1_));
        bufp->chgBit(oldp+2542,(vlSelf->DotControl__DOT___26488___DOT___1_));
        bufp->chgBit(oldp+2543,(vlSelf->DotControl__DOT___26491___DOT___1_));
        bufp->chgBit(oldp+2544,(vlSelf->DotControl__DOT___26493___DOT___1_));
        bufp->chgBit(oldp+2545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26434___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26358___DOT___2_))))));
        bufp->chgBit(oldp+2546,(vlSelf->DotControl__DOT___26494___DOT___1_));
        bufp->chgBit(oldp+2547,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26424___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04351_)))));
        bufp->chgBit(oldp+2548,(vlSelf->DotControl__DOT___26495___DOT___1_));
        bufp->chgBit(oldp+2549,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26421___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26413___DOT___1_))))));
        bufp->chgBit(oldp+2550,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26220___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26344___DOT___3_))))));
        bufp->chgBit(oldp+2551,(vlSelf->DotControl__DOT___26496___DOT___2_));
        bufp->chgBit(oldp+2552,(vlSelf->DotControl__DOT___26497___DOT___1_));
        bufp->chgBit(oldp+2553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26497___DOT___1_))))));
        bufp->chgBit(oldp+2554,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26497___DOT___1_)))))));
        bufp->chgBit(oldp+2555,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___26283___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___26158___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26226___DOT___0_))))));
        bufp->chgBit(oldp+2556,(vlSelf->DotControl__DOT___26499___DOT___2_));
        bufp->chgBit(oldp+2557,(((IData)(vlSelf->DotControl__DOT___26499___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+2558,(((~ (IData)(vlSelf->DotControl__DOT___26281___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+2559,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26499___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+2560,(vlSelf->DotControl__DOT___26503___DOT___1_));
        bufp->chgBit(oldp+2561,(vlSelf->DotControl__DOT___26504___DOT___1_));
        bufp->chgBit(oldp+2562,(((~ (IData)(vlSelf->DotControl__DOT___26139___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26503___DOT___1_))));
        bufp->chgBit(oldp+2563,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26190___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26415___DOT___3_))))));
        bufp->chgBit(oldp+2564,(vlSelf->DotControl__DOT___26507___DOT___03_));
        bufp->chgBit(oldp+2565,(vlSelf->DotControl__DOT___26507___DOT___01_));
        bufp->chgBit(oldp+2566,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26138___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)))));
        bufp->chgBit(oldp+2567,(((~ (IData)(vlSelf->DotControl__DOT___26496___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04425_))));
        bufp->chgBit(oldp+2568,(((~ (IData)(vlSelf->DotControl__DOT___26507___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04425_))));
        bufp->chgBit(oldp+2569,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26496___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26507___DOT___01_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04425_))))));
        bufp->chgBit(oldp+2570,(vlSelf->DotControl__DOT___26511___DOT___1_));
        bufp->chgBit(oldp+2571,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26495___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26511___DOT___1_))))));
        bufp->chgBit(oldp+2572,(vlSelf->DotControl__DOT___26513___DOT___1_));
        bufp->chgBit(oldp+2573,(vlSelf->DotControl__DOT___26514___DOT___1_));
        bufp->chgBit(oldp+2574,(vlSelf->DotControl__DOT___26515___DOT___1_));
        bufp->chgBit(oldp+2575,(vlSelf->DotControl__DOT___26516___DOT___1_));
        bufp->chgBit(oldp+2576,(((IData)(vlSelf->DotControl__DOT___26514___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04437_))));
        bufp->chgBit(oldp+2577,(((~ (IData)(vlSelf->DotControl__DOT___26494___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04440_))));
        bufp->chgBit(oldp+2578,(vlSelf->DotControl__DOT___26523___DOT___1_));
        bufp->chgBit(oldp+2579,(vlSelf->DotControl__DOT___26524___DOT___1_));
        bufp->chgBit(oldp+2580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26428___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26427___DOT___1_))))));
        bufp->chgBit(oldp+2581,(vlSelf->DotControl__DOT___26525___DOT___1_));
        bufp->chgBit(oldp+2582,(((~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04096_))));
        bufp->chgBit(oldp+2583,(((~ (IData)(vlSelf->DotControl__DOT___26524___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04096_))));
        bufp->chgBit(oldp+2584,(vlSelf->DotControl__DOT___26527___DOT___2_));
        bufp->chgBit(oldp+2585,(vlSelf->DotControl__DOT___26530___DOT___1_));
        bufp->chgBit(oldp+2586,(vlSelf->DotControl__DOT___26531___DOT___1_));
        bufp->chgBit(oldp+2587,(vlSelf->DotControl__DOT___26532___DOT___1_));
        bufp->chgBit(oldp+2588,(vlSelf->DotControl__DOT___26535___DOT___1_));
        bufp->chgBit(oldp+2589,(((IData)(vlSelf->DotControl__DOT___04411_) 
                                 | (IData)(vlSelf->DotControl__DOT___04455_))));
        bufp->chgBit(oldp+2590,(vlSelf->DotControl__DOT___26538___DOT___1_));
        bufp->chgBit(oldp+2591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26446___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26538___DOT___1_))))));
        bufp->chgBit(oldp+2592,(vlSelf->DotControl__DOT___26540___DOT___1_));
        bufp->chgBit(oldp+2593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26477___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26484___DOT___1_))))));
        bufp->chgBit(oldp+2594,(vlSelf->DotControl__DOT___26546___DOT___2_));
        bufp->chgBit(oldp+2595,(vlSelf->DotControl__DOT___26547___DOT___1_));
        bufp->chgBit(oldp+2596,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26467___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04393_)))));
        bufp->chgBit(oldp+2597,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___2_))))));
        bufp->chgBit(oldp+2598,(vlSelf->DotControl__DOT___26548___DOT___2_));
        bufp->chgBit(oldp+2599,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26115___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+2600,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26206___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08209_))))));
        bufp->chgBit(oldp+2601,(vlSelf->DotControl__DOT___26551___DOT___1_));
        bufp->chgBit(oldp+2602,(vlSelf->DotControl__DOT___26552___DOT___1_));
        bufp->chgBit(oldp+2603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26551___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26552___DOT___1_))))));
        bufp->chgBit(oldp+2604,(vlSelf->DotControl__DOT___26555___DOT___1_));
        bufp->chgBit(oldp+2605,(vlSelf->DotControl__DOT___26558___DOT___1_));
        bufp->chgBit(oldp+2606,(vlSelf->DotControl__DOT___26561___DOT___2_));
        bufp->chgBit(oldp+2607,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26314___DOT___3_))))));
        bufp->chgBit(oldp+2608,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26315___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26314___DOT___3_)))))));
        bufp->chgBit(oldp+2609,(vlSelf->DotControl__DOT___26563___DOT___1_));
        bufp->chgBit(oldp+2610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26260___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26257___DOT___2_))))));
        bufp->chgBit(oldp+2611,(vlSelf->DotControl__DOT___26564___DOT___1_));
        bufp->chgBit(oldp+2612,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26563___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26564___DOT___1_)))));
        bufp->chgBit(oldp+2613,(((~ (IData)(vlSelf->DotControl__DOT___26563___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26564___DOT___1_))));
        bufp->chgBit(oldp+2614,(vlSelf->DotControl__DOT___26567___DOT___1_));
        bufp->chgBit(oldp+2615,(((~ (IData)(vlSelf->DotControl__DOT___04476_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04475_))));
        bufp->chgBit(oldp+2616,(vlSelf->DotControl__DOT___26569___DOT___1_));
        bufp->chgBit(oldp+2617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26547___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26569___DOT___1_))))));
        bufp->chgBit(oldp+2618,(vlSelf->DotControl__DOT___26571___DOT___1_));
        bufp->chgBit(oldp+2619,(vlSelf->DotControl__DOT___26573___DOT___1_));
        bufp->chgBit(oldp+2620,(vlSelf->DotControl__DOT___26579___DOT___1_));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___26581___DOT___1_));
        bufp->chgBit(oldp+2622,(vlSelf->DotControl__DOT___26582___DOT___1_));
        bufp->chgBit(oldp+2623,(vlSelf->DotControl__DOT___26584___DOT___1_));
        bufp->chgBit(oldp+2624,(vlSelf->DotControl__DOT___26585___DOT___1_));
        bufp->chgBit(oldp+2625,(vlSelf->DotControl__DOT___26586___DOT___1_));
        bufp->chgBit(oldp+2626,(vlSelf->DotControl__DOT___26587___DOT___1_));
        bufp->chgBit(oldp+2627,(vlSelf->DotControl__DOT___26591___DOT___1_));
        bufp->chgBit(oldp+2628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26491___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26591___DOT___1_))))));
        bufp->chgBit(oldp+2629,(vlSelf->DotControl__DOT___26593___DOT___1_));
        bufp->chgBit(oldp+2630,(vlSelf->DotControl__DOT___26594___DOT___1_));
        bufp->chgBit(oldp+2631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26523___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04447_)))));
        bufp->chgBit(oldp+2632,(vlSelf->DotControl__DOT___26595___DOT___1_));
        bufp->chgBit(oldp+2633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26513___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04439_)))));
        bufp->chgBit(oldp+2634,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26220___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26415___DOT___3_))))));
        bufp->chgBit(oldp+2635,(vlSelf->DotControl__DOT___26596___DOT___2_));
        bufp->chgBit(oldp+2636,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26285___DOT___1_))));
        bufp->chgBit(oldp+2637,(vlSelf->DotControl__DOT___26698___DOT___2_));
        bufp->chgBit(oldp+2638,(vlSelf->DotControl__DOT___26600___DOT___1_));
        bufp->chgBit(oldp+2639,(vlSelf->DotControl__DOT___26601___DOT___1_));
        bufp->chgBit(oldp+2640,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26600___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26601___DOT___1_))))));
        bufp->chgBit(oldp+2641,(vlSelf->DotControl__DOT___26604___DOT___1_));
        bufp->chgBit(oldp+2642,(vlSelf->DotControl__DOT___26606___DOT___1_));
        bufp->chgBit(oldp+2643,(vlSelf->DotControl__DOT___26605___DOT___2_));
        bufp->chgBit(oldp+2644,(vlSelf->DotControl__DOT___26609___DOT___1_));
        bufp->chgBit(oldp+2645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26344___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04197_)))));
        bufp->chgBit(oldp+2646,(vlSelf->DotControl__DOT___26610___DOT___2_));
        bufp->chgBit(oldp+2647,(vlSelf->DotControl__DOT___26613___DOT___1_));
        bufp->chgBit(oldp+2648,(((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26613___DOT___1_))));
        bufp->chgBit(oldp+2649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___26613___DOT___1_)))));
        bufp->chgBit(oldp+2650,(((IData)(vlSelf->DotControl__DOT___26610___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26613___DOT___1_))));
        bufp->chgBit(oldp+2651,(vlSelf->DotControl__DOT___26615___DOT___1_));
        bufp->chgBit(oldp+2652,(vlSelf->DotControl__DOT___26616___DOT___1_));
        bufp->chgBit(oldp+2653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26595___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26616___DOT___1_))))));
        bufp->chgBit(oldp+2654,(vlSelf->DotControl__DOT___26618___DOT___1_));
        bufp->chgBit(oldp+2655,(vlSelf->DotControl__DOT___26620___DOT___1_));
        bufp->chgBit(oldp+2656,(vlSelf->DotControl__DOT___26621___DOT___1_));
        bufp->chgBit(oldp+2657,(vlSelf->DotControl__DOT___26624___DOT___2_));
        bufp->chgBit(oldp+2658,(vlSelf->DotControl__DOT___26627___DOT___1_));
        bufp->chgBit(oldp+2659,(((~ (IData)(vlSelf->DotControl__DOT___26594___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04546_))));
        bufp->chgBit(oldp+2660,(vlSelf->DotControl__DOT___26630___DOT___1_));
        bufp->chgBit(oldp+2661,(vlSelf->DotControl__DOT___26631___DOT___1_));
        bufp->chgBit(oldp+2662,(vlSelf->DotControl__DOT___26632___DOT___1_));
        bufp->chgBit(oldp+2663,(vlSelf->DotControl__DOT___26634___DOT___1_));
        bufp->chgBit(oldp+2664,(((~ (IData)(vlSelf->DotControl__DOT___26535___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04554_))));
        bufp->chgBit(oldp+2665,(vlSelf->DotControl__DOT___26638___DOT___1_));
        bufp->chgBit(oldp+2666,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26593___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26638___DOT___1_))))));
        bufp->chgBit(oldp+2667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26593___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26638___DOT___1_))))));
        bufp->chgBit(oldp+2668,(vlSelf->DotControl__DOT___26641___DOT___1_));
        bufp->chgBit(oldp+2669,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04463_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26641___DOT___1_))))));
        bufp->chgBit(oldp+2670,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26593___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___26638___DOT___1_)))) 
                                 & (IData)(vlSelf->DotControl__DOT___04463_))));
        bufp->chgBit(oldp+2671,(vlSelf->DotControl__DOT___26645___DOT___2_));
        bufp->chgBit(oldp+2672,(vlSelf->DotControl__DOT___26646___DOT___1_));
        bufp->chgBit(oldp+2673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26584___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04401_))))));
        bufp->chgBit(oldp+2674,(vlSelf->DotControl__DOT___26647___DOT___1_));
        bufp->chgBit(oldp+2675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26571___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26581___DOT___1_))))));
        bufp->chgBit(oldp+2676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04476_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_))))));
        bufp->chgBit(oldp+2677,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04475_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___04476_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_)))))));
        bufp->chgBit(oldp+2678,(((~ (IData)(vlSelf->DotControl__DOT___26548___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04472_))));
        bufp->chgBit(oldp+2679,(vlSelf->DotControl__DOT___26649___DOT___2_));
        bufp->chgBit(oldp+2680,(vlSelf->DotControl__DOT___26650___DOT___1_));
        bufp->chgBit(oldp+2681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26102___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26182___DOT___1_))))));
        bufp->chgBit(oldp+2682,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_))))));
        bufp->chgBit(oldp+2683,(vlSelf->DotControl__DOT___26653___DOT___2_));
        bufp->chgBit(oldp+2684,(vlSelf->DotControl__DOT___26654___DOT___1_));
        bufp->chgBit(oldp+2685,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26649___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04572_)))));
        bufp->chgBit(oldp+2686,(((~ (IData)(vlSelf->DotControl__DOT___26649___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04572_))));
        bufp->chgBit(oldp+2687,((1U ^ ((IData)(vlSelf->DotControl__DOT___26649___DOT___2_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04572_)))));
        bufp->chgBit(oldp+2688,(vlSelf->DotControl__DOT___26659___DOT___1_));
        bufp->chgBit(oldp+2689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___2_))))));
        bufp->chgBit(oldp+2690,(vlSelf->DotControl__DOT___26660___DOT___2_));
        bufp->chgBit(oldp+2691,(vlSelf->DotControl__DOT___26661___DOT___2_));
        bufp->chgBit(oldp+2692,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26660___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26661___DOT___2_))))));
        bufp->chgBit(oldp+2693,(vlSelf->DotControl__DOT___26663___DOT___1_));
        bufp->chgBit(oldp+2694,(vlSelf->DotControl__DOT___26665___DOT___1_));
        bufp->chgBit(oldp+2695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26665___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___04475_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___04476_)) 
                                                & (IData)(vlSelf->DotControl__DOT___04475_))))))));
        bufp->chgBit(oldp+2696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04475_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26567___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___04476_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04475_)))))));
        bufp->chgBit(oldp+2697,(vlSelf->DotControl__DOT___26667___DOT___1_));
        bufp->chgBit(oldp+2698,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26563___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26564___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26561___DOT___2_))))));
        bufp->chgBit(oldp+2699,(vlSelf->DotControl__DOT___26668___DOT___2_));
        bufp->chgBit(oldp+2700,(vlSelf->DotControl__DOT___26669___DOT___2_));
        bufp->chgBit(oldp+2701,(((~ (IData)(vlSelf->DotControl__DOT___26669___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04587_))));
        bufp->chgBit(oldp+2702,(vlSelf->DotControl__DOT___26672___DOT___1_));
        bufp->chgBit(oldp+2703,(vlSelf->DotControl__DOT___26673___DOT___1_));
        bufp->chgBit(oldp+2704,(((IData)(vlSelf->DotControl__DOT___26573___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04494_))));
        bufp->chgBit(oldp+2705,((((IData)(vlSelf->DotControl__DOT___26573___DOT___1_) 
                                  & (IData)(vlSelf->DotControl__DOT___04494_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04591_))));
        bufp->chgBit(oldp+2706,(vlSelf->DotControl__DOT___26676___DOT___1_));
        bufp->chgBit(oldp+2707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26667___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26676___DOT___1_))))));
        bufp->chgBit(oldp+2708,(((~ (IData)(vlSelf->DotControl__DOT___26647___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04596_))));
        bufp->chgBit(oldp+2709,(vlSelf->DotControl__DOT___26681___DOT___1_));
        bufp->chgBit(oldp+2710,(vlSelf->DotControl__DOT___26683___DOT___1_));
        bufp->chgBit(oldp+2711,(vlSelf->DotControl__DOT___26684___DOT___1_));
        bufp->chgBit(oldp+2712,(vlSelf->DotControl__DOT___26685___DOT___1_));
        bufp->chgBit(oldp+2713,(vlSelf->DotControl__DOT___26686___DOT___1_));
        bufp->chgBit(oldp+2714,((1U ^ ((IData)(vlSelf->DotControl__DOT___26686___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___04507_)))));
        bufp->chgBit(oldp+2715,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26491___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04507_))))));
        bufp->chgBit(oldp+2716,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26491___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___04507_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26488___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26587___DOT___1_)))))));
        bufp->chgBit(oldp+2717,(vlSelf->DotControl__DOT___26690___DOT___1_));
        bufp->chgBit(oldp+2718,(vlSelf->DotControl__DOT___26691___DOT___1_));
        bufp->chgBit(oldp+2719,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26630___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26527___DOT___2_))))));
        bufp->chgBit(oldp+2720,(vlSelf->DotControl__DOT___26692___DOT___1_));
        bufp->chgBit(oldp+2721,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26618___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26627___DOT___1_))))));
        bufp->chgBit(oldp+2722,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04524_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26615___DOT___1_))))));
        bufp->chgBit(oldp+2723,(vlSelf->DotControl__DOT___26693___DOT___2_));
        bufp->chgBit(oldp+2724,(((~ (IData)(vlSelf->DotControl__DOT___26596___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04521_))));
        bufp->chgBit(oldp+2725,(vlSelf->DotControl__DOT___26694___DOT___2_));
        bufp->chgBit(oldp+2726,(vlSelf->DotControl__DOT___26695___DOT___1_));
        bufp->chgBit(oldp+2727,(vlSelf->DotControl__DOT___26903___DOT___0_));
        bufp->chgBit(oldp+2728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26138___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26190___DOT___2_))))));
        bufp->chgBit(oldp+2729,(vlSelf->DotControl__DOT___26698___DOT___3_));
        bufp->chgBit(oldp+2730,(vlSelf->DotControl__DOT___26699___DOT___1_));
        bufp->chgBit(oldp+2731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26694___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04617_)))));
        bufp->chgBit(oldp+2732,(vlSelf->DotControl__DOT___26704___DOT___1_));
        bufp->chgBit(oldp+2733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26415___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04197_)))));
        bufp->chgBit(oldp+2734,(vlSelf->DotControl__DOT___26705___DOT___2_));
        bufp->chgBit(oldp+2735,(vlSelf->DotControl__DOT___26706___DOT___2_));
        bufp->chgBit(oldp+2736,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26705___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26706___DOT___2_))))));
        bufp->chgBit(oldp+2737,(vlSelf->DotControl__DOT___26708___DOT___1_));
        bufp->chgBit(oldp+2738,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26693___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04627_)))));
        bufp->chgBit(oldp+2739,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26610___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___26613___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26609___DOT___1_))))));
        bufp->chgBit(oldp+2740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26230___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26225___DOT___2_)))))));
        bufp->chgBit(oldp+2741,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26230___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26225___DOT___2_))))));
        bufp->chgBit(oldp+2742,(((~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04154_))));
        bufp->chgBit(oldp+2743,(vlSelf->DotControl__DOT___26718___DOT___2_));
        bufp->chgBit(oldp+2744,(vlSelf->DotControl__DOT___26719___DOT___1_));
        bufp->chgBit(oldp+2745,(vlSelf->DotControl__DOT___26720___DOT___1_));
        bufp->chgBit(oldp+2746,(vlSelf->DotControl__DOT___26721___DOT___1_));
        bufp->chgBit(oldp+2747,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26721___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04631_)))));
        bufp->chgBit(oldp+2748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26624___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04640_)))));
        bufp->chgBit(oldp+2749,(((~ (IData)(vlSelf->DotControl__DOT___26692___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04644_))));
        bufp->chgBit(oldp+2750,(vlSelf->DotControl__DOT___26729___DOT___1_));
        bufp->chgBit(oldp+2751,(vlSelf->DotControl__DOT___26731___DOT___1_));
        bufp->chgBit(oldp+2752,(vlSelf->DotControl__DOT___26732___DOT___1_));
        bufp->chgBit(oldp+2753,(vlSelf->DotControl__DOT___26733___DOT___2_));
        bufp->chgBit(oldp+2754,(vlSelf->DotControl__DOT___26734___DOT___1_));
        bufp->chgBit(oldp+2755,(vlSelf->DotControl__DOT___26735___DOT___2_));
        bufp->chgBit(oldp+2756,(((IData)(vlSelf->DotControl__DOT___26634___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26734___DOT___1_))));
        bufp->chgBit(oldp+2757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26535___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26634___DOT___1_))))));
        bufp->chgBit(oldp+2758,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26535___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___26634___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26532___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04551_))))));
        bufp->chgBit(oldp+2759,(vlSelf->DotControl__DOT___26737___DOT___3_));
        bufp->chgBit(oldp+2760,(vlSelf->DotControl__DOT___26738___DOT___1_));
        bufp->chgBit(oldp+2761,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26690___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26738___DOT___1_))))));
        bufp->chgBit(oldp+2762,(vlSelf->DotControl__DOT___26740___DOT___1_));
        bufp->chgBit(oldp+2763,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_))))));
        bufp->chgBit(oldp+2764,(vlSelf->DotControl__DOT___26745___DOT___1_));
        bufp->chgBit(oldp+2765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26740___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26645___DOT___2_))))));
        bufp->chgBit(oldp+2766,(vlSelf->DotControl__DOT___26746___DOT___1_));
        bufp->chgBit(oldp+2767,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26681___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04498_)))));
        bufp->chgBit(oldp+2768,(((~ ((~ (IData)(vlSelf->DotControl__DOT___26649___DOT___2_)) 
                                     & (IData)(vlSelf->DotControl__DOT___04572_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04581_))));
        bufp->chgBit(oldp+2769,(vlSelf->DotControl__DOT___26748___DOT___2_));
        bufp->chgBit(oldp+2770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26653___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26650___DOT___1_))))));
        bufp->chgBit(oldp+2771,(vlSelf->DotControl__DOT___26749___DOT___2_));
        bufp->chgBit(oldp+2772,(vlSelf->DotControl__DOT___26750___DOT___1_));
        bufp->chgBit(oldp+2773,(((~ (IData)(vlSelf->DotControl__DOT___26750___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))));
        bufp->chgBit(oldp+2774,(vlSelf->DotControl__DOT___26752___DOT___1_));
        bufp->chgBit(oldp+2775,(vlSelf->DotControl__DOT___26753___DOT___1_));
        bufp->chgBit(oldp+2776,(vlSelf->DotControl__DOT___26754___DOT___1_));
        bufp->chgBit(oldp+2777,(vlSelf->DotControl__DOT___26755___DOT___1_));
        bufp->chgBit(oldp+2778,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26328___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26379___DOT___2_))))));
        bufp->chgBit(oldp+2779,(vlSelf->DotControl__DOT___26756___DOT___2_));
        bufp->chgBit(oldp+2780,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26755___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26756___DOT___2_))))));
        bufp->chgBit(oldp+2781,(vlSelf->DotControl__DOT___26758___DOT___1_));
        bufp->chgBit(oldp+2782,(vlSelf->DotControl__DOT___26761___DOT___1_));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___26763___DOT___1_));
        bufp->chgBit(oldp+2784,(vlSelf->DotControl__DOT___26764___DOT___1_));
        bufp->chgBit(oldp+2785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26672___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04494_))))));
        bufp->chgBit(oldp+2786,(vlSelf->DotControl__DOT___26765___DOT___1_));
        bufp->chgBit(oldp+2787,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26663___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26659___DOT___1_))))));
        bufp->chgBit(oldp+2788,(vlSelf->DotControl__DOT___26766___DOT___1_));
        bufp->chgBit(oldp+2789,(vlSelf->DotControl__DOT___26767___DOT___2_));
        bufp->chgBit(oldp+2790,(vlSelf->DotControl__DOT___26768___DOT___1_));
        bufp->chgBit(oldp+2791,(vlSelf->DotControl__DOT___26769___DOT___2_));
        bufp->chgBit(oldp+2792,(vlSelf->DotControl__DOT___26770___DOT___1_));
        bufp->chgBit(oldp+2793,(vlSelf->DotControl__DOT___26771___DOT___1_));
        bufp->chgBit(oldp+2794,(vlSelf->DotControl__DOT___26773___DOT___1_));
        bufp->chgBit(oldp+2795,(vlSelf->DotControl__DOT___26775___DOT___1_));
        bufp->chgBit(oldp+2796,(vlSelf->DotControl__DOT___26776___DOT___1_));
        bufp->chgBit(oldp+2797,(vlSelf->DotControl__DOT___26777___DOT___1_));
        bufp->chgBit(oldp+2798,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26777___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04663_)))));
        bufp->chgBit(oldp+2799,((1U & ((~ (((IData)(vlSelf->DotControl__DOT___26573___DOT___1_) 
                                            & (IData)(vlSelf->DotControl__DOT___04494_)) 
                                           & (IData)(vlSelf->DotControl__DOT___04591_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26673___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26668___DOT___2_)))))));
        bufp->chgBit(oldp+2800,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26673___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26668___DOT___2_))))));
        bufp->chgBit(oldp+2801,(vlSelf->DotControl__DOT___26781___DOT___1_));
        bufp->chgBit(oldp+2802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04494_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26668___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26672___DOT___1_)))))));
        bufp->chgBit(oldp+2803,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26668___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26672___DOT___1_))))));
        bufp->chgBit(oldp+2804,(vlSelf->DotControl__DOT___26785___DOT___1_));
        bufp->chgBit(oldp+2805,(vlSelf->DotControl__DOT___26786___DOT___1_));
        bufp->chgBit(oldp+2806,(vlSelf->DotControl__DOT___26787___DOT___1_));
        bufp->chgBit(oldp+2807,(vlSelf->DotControl__DOT___26789___DOT___1_));
        bufp->chgBit(oldp+2808,(((IData)(vlSelf->DotControl__DOT___04606_) 
                                 & (IData)(vlSelf->DotControl__DOT___04604_))));
        bufp->chgBit(oldp+2809,(vlSelf->DotControl__DOT___26790___DOT___2_));
        bufp->chgBit(oldp+2810,(((IData)(vlSelf->DotControl__DOT___04604_) 
                                 & (IData)(vlSelf->DotControl__DOT___04606_))));
        bufp->chgBit(oldp+2811,(vlSelf->DotControl__DOT___26793___DOT___1_));
        bufp->chgBit(oldp+2812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26729___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04544_)))));
        bufp->chgBit(oldp+2813,(((IData)(vlSelf->DotControl__DOT___04629_) 
                                 & (IData)(vlSelf->DotControl__DOT___04642_))));
        bufp->chgBit(oldp+2814,(vlSelf->DotControl__DOT___26794___DOT___2_));
        bufp->chgBit(oldp+2815,(((IData)(vlSelf->DotControl__DOT___04620_) 
                                 & (IData)(vlSelf->DotControl__DOT___04626_))));
        bufp->chgBit(oldp+2816,(vlSelf->DotControl__DOT___26795___DOT___2_));
        bufp->chgBit(oldp+2817,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26695___DOT___1_))))));
        bufp->chgBit(oldp+2818,(vlSelf->DotControl__DOT___26796___DOT___2_));
        bufp->chgBit(oldp+2819,(vlSelf->DotControl__DOT___26797___DOT___1_));
        bufp->chgBit(oldp+2820,(vlSelf->DotControl__DOT___26800___DOT___1_));
        bufp->chgBit(oldp+2821,(vlSelf->DotControl__DOT___26801___DOT___1_));
        bufp->chgBit(oldp+2822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26415___DOT___3_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04277_)))));
        bufp->chgBit(oldp+2823,(vlSelf->DotControl__DOT___26802___DOT___2_));
        bufp->chgBit(oldp+2824,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04197_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_))))));
        bufp->chgBit(oldp+2825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04197_))))));
        bufp->chgBit(oldp+2826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26802___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___04197_)))))));
        bufp->chgBit(oldp+2827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26801___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04721_)))));
        bufp->chgBit(oldp+2828,(vlSelf->DotControl__DOT___26808___DOT___1_));
        bufp->chgBit(oldp+2829,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26795___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26808___DOT___1_))))));
        bufp->chgBit(oldp+2830,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26718___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26720___DOT___1_))))));
        bufp->chgBit(oldp+2831,(vlSelf->DotControl__DOT___26812___DOT___1_));
        bufp->chgBit(oldp+2832,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26708___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26704___DOT___1_))))));
        bufp->chgBit(oldp+2833,(vlSelf->DotControl__DOT___26813___DOT___1_));
        bufp->chgBit(oldp+2834,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26813___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04730_))))));
        bufp->chgBit(oldp+2835,(vlSelf->DotControl__DOT___26817___DOT___1_));
        bufp->chgBit(oldp+2836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26720___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26718___DOT___2_))))));
        bufp->chgBit(oldp+2837,((1U & ((IData)(vlSelf->DotControl__DOT___04736_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26720___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26718___DOT___2_)))))));
        bufp->chgBit(oldp+2838,(vlSelf->DotControl__DOT___26822___DOT___1_));
        bufp->chgBit(oldp+2839,(vlSelf->DotControl__DOT___26823___DOT___1_));
        bufp->chgBit(oldp+2840,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26794___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26823___DOT___1_))))));
        bufp->chgBit(oldp+2841,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26794___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26823___DOT___1_))))));
        bufp->chgBit(oldp+2842,(((IData)(vlSelf->DotControl__DOT___26794___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___26823___DOT___1_))));
        bufp->chgBit(oldp+2843,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26721___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___04631_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___26624___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___04640_)))))));
        bufp->chgBit(oldp+2844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04631_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26719___DOT___1_))))));
        bufp->chgBit(oldp+2845,((1U & ((IData)(vlSelf->DotControl__DOT___04540_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___04631_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___26719___DOT___1_)))))));
        bufp->chgBit(oldp+2846,(vlSelf->DotControl__DOT___26830___DOT___1_));
        bufp->chgBit(oldp+2847,(vlSelf->DotControl__DOT___26831___DOT___1_));
        bufp->chgBit(oldp+2848,(vlSelf->DotControl__DOT___26832___DOT___1_));
        bufp->chgBit(oldp+2849,(vlSelf->DotControl__DOT___26833___DOT___1_));
        bufp->chgBit(oldp+2850,(vlSelf->DotControl__DOT___26834___DOT___1_));
        bufp->chgBit(oldp+2851,(vlSelf->DotControl__DOT___26836___DOT___1_));
        bufp->chgBit(oldp+2852,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26737___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26735___DOT___2_))))));
        bufp->chgBit(oldp+2853,(vlSelf->DotControl__DOT___26837___DOT___2_));
        bufp->chgBit(oldp+2854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26735___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26737___DOT___3_))))));
        bufp->chgBit(oldp+2855,(((IData)(vlSelf->DotControl__DOT___04708_) 
                                 | (IData)(vlSelf->DotControl__DOT___04755_))));
        bufp->chgBit(oldp+2856,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26745___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04757_)))));
        bufp->chgBit(oldp+2857,(vlSelf->DotControl__DOT___26846___DOT___2_));
        bufp->chgBit(oldp+2858,(((~ (IData)(vlSelf->DotControl__DOT___26685___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04704_))));
        bufp->chgBit(oldp+2859,(vlSelf->DotControl__DOT___26847___DOT___2_));
        bufp->chgBit(oldp+2860,(((IData)(vlSelf->DotControl__DOT___04695_) 
                                 & (IData)(vlSelf->DotControl__DOT___04699_))));
        bufp->chgBit(oldp+2861,(vlSelf->DotControl__DOT___26848___DOT___2_));
        bufp->chgBit(oldp+2862,(vlSelf->DotControl__DOT___26849___DOT___1_));
        bufp->chgBit(oldp+2863,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26763___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26776___DOT___1_))))));
        bufp->chgBit(oldp+2864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_))))));
        bufp->chgBit(oldp+2865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26201___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26101___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26181___DOT___2_)))))));
        bufp->chgBit(oldp+2866,(vlSelf->DotControl__DOT___26850___DOT___3_));
        bufp->chgBit(oldp+2867,(((~ (IData)(vlSelf->DotControl__DOT___26753___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04676_))));
        bufp->chgBit(oldp+2868,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26750___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04569_))))));
        bufp->chgBit(oldp+2869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26752___DOT___1_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___26750___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___26654___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___04569_)))))));
        bufp->chgBit(oldp+2870,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26752___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26749___DOT___2_))))));
        bufp->chgBit(oldp+2871,(vlSelf->DotControl__DOT___26854___DOT___2_));
        bufp->chgBit(oldp+2872,(vlSelf->DotControl__DOT___26855___DOT___1_));
        bufp->chgBit(oldp+2873,(vlSelf->DotControl__DOT___26962___DOT___1_));
        bufp->chgBit(oldp+2874,(((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26962___DOT___1_))));
        bufp->chgBit(oldp+2875,(vlSelf->DotControl__DOT___26856___DOT___3_));
        bufp->chgBit(oldp+2876,((1U & (((~ (IData)(vlSelf->DotControl__DOT___26328___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___26457___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04467_))))));
        bufp->chgBit(oldp+2877,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26328___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26457___DOT___1_))))));
        bufp->chgBit(oldp+2878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04467_)))));
        bufp->chgBit(oldp+2879,(vlSelf->DotControl__DOT___26858___DOT___1_));
        bufp->chgBit(oldp+2880,(vlSelf->DotControl__DOT___26859___DOT___1_));
        bufp->chgBit(oldp+2881,(vlSelf->DotControl__DOT___26860___DOT___1_));
        bufp->chgBit(oldp+2882,(vlSelf->DotControl__DOT___26863___DOT___1_));
        bufp->chgBit(oldp+2883,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26769___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26771___DOT___1_))))));
        bufp->chgBit(oldp+2884,(vlSelf->DotControl__DOT___26872___DOT___1_));
        bufp->chgBit(oldp+2885,(vlSelf->DotControl__DOT___26866___DOT___1_));
        bufp->chgBit(oldp+2886,(vlSelf->DotControl__DOT___26867___DOT___1_));
        bufp->chgBit(oldp+2887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26866___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_))))));
        bufp->chgBit(oldp+2888,(vlSelf->DotControl__DOT___26869___DOT___1_));
        bufp->chgBit(oldp+2889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26768___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26869___DOT___1_))))));
        bufp->chgBit(oldp+2890,(vlSelf->DotControl__DOT___26871___DOT___1_));
        bufp->chgBit(oldp+2891,(vlSelf->DotControl__DOT___26872___DOT___2_));
        bufp->chgBit(oldp+2892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26771___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26769___DOT___2_))))));
        bufp->chgBit(oldp+2893,(vlSelf->DotControl__DOT___26874___DOT___2_));
        bufp->chgBit(oldp+2894,(vlSelf->DotControl__DOT___26875___DOT___1_));
        bufp->chgBit(oldp+2895,(((~ (IData)(vlSelf->DotControl__DOT___26849___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04791_))));
        bufp->chgBit(oldp+2896,(vlSelf->DotControl__DOT___26878___DOT___1_));
        bufp->chgBit(oldp+2897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26775___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26773___DOT___1_))))));
        bufp->chgBit(oldp+2898,(vlSelf->DotControl__DOT___26883___DOT___2_));
        bufp->chgBit(oldp+2899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26773___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26775___DOT___1_))))));
        bufp->chgBit(oldp+2900,(vlSelf->DotControl__DOT___26889___DOT___1_));
        bufp->chgBit(oldp+2901,(vlSelf->DotControl__DOT___26892___DOT___1_));
        bufp->chgBit(oldp+2902,(((~ (IData)(vlSelf->DotControl__DOT___26787___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04811_))));
        bufp->chgBit(oldp+2903,(vlSelf->DotControl__DOT___26898___DOT___1_));
        bufp->chgBit(oldp+2904,(((~ (IData)(vlSelf->DotControl__DOT___26733___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04751_))));
        bufp->chgBit(oldp+2905,(vlSelf->DotControl__DOT___26900___DOT___2_));
        bufp->chgBit(oldp+2906,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26794___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26823___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26830___DOT___1_))))));
        bufp->chgBit(oldp+2907,(vlSelf->DotControl__DOT___26901___DOT___2_));
        bufp->chgBit(oldp+2908,(((~ (IData)(vlSelf->DotControl__DOT___26822___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04726_))));
        bufp->chgBit(oldp+2909,(vlSelf->DotControl__DOT___26902___DOT___2_));
        bufp->chgBit(oldp+2910,(((~ (IData)(vlSelf->DotControl__DOT___26221___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26903___DOT___0_))));
        bufp->chgBit(oldp+2911,(((~ (IData)(vlSelf->DotControl__DOT___26800___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04723_))));
        bufp->chgBit(oldp+2912,(vlSelf->DotControl__DOT___26905___DOT___2_));
        bufp->chgBit(oldp+2913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04614_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26699___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26797___DOT___1_)))))));
        bufp->chgBit(oldp+2914,((1U & ((IData)(vlSelf->DotControl__DOT___04715_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___04614_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26699___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26797___DOT___1_))))))));
        bufp->chgBit(oldp+2915,(((~ (IData)(vlSelf->DotControl__DOT___26796___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04715_))));
        bufp->chgBit(oldp+2916,(vlSelf->DotControl__DOT___26907___DOT___2_));
        bufp->chgBit(oldp+2917,(vlSelf->DotControl__DOT___26908___DOT___1_));
        bufp->chgBit(oldp+2918,(vlSelf->DotControl__DOT___26909___DOT___1_));
        bufp->chgBit(oldp+2919,(vlSelf->DotControl__DOT___26911___DOT___2_));
        bufp->chgBit(oldp+2920,(((~ (IData)(vlSelf->DotControl__DOT___26909___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___26911___DOT___2_))));
        bufp->chgBit(oldp+2921,(vlSelf->DotControl__DOT___26912___DOT___1_));
        bufp->chgBit(oldp+2922,(vlSelf->DotControl__DOT___26913___DOT___1_));
        bufp->chgBit(oldp+2923,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26905___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04829_))))));
        bufp->chgBit(oldp+2924,(vlSelf->DotControl__DOT___26917___DOT___1_));
        bufp->chgBit(oldp+2925,(((~ (IData)(vlSelf->DotControl__DOT___26817___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04633_))));
        bufp->chgBit(oldp+2926,(vlSelf->DotControl__DOT___26918___DOT___2_));
        bufp->chgBit(oldp+2927,(vlSelf->DotControl__DOT___26922___DOT___1_));
        bufp->chgBit(oldp+2928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04730_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26922___DOT___1_))))));
        bufp->chgBit(oldp+2929,(vlSelf->DotControl__DOT___26924___DOT___1_));
        bufp->chgBit(oldp+2930,(vlSelf->DotControl__DOT___26925___DOT___1_));
        bufp->chgBit(oldp+2931,(vlSelf->DotControl__DOT___26925___DOT___2_));
        bufp->chgBit(oldp+2932,(vlSelf->DotControl__DOT___26927___DOT___1_));
        bufp->chgBit(oldp+2933,(vlSelf->DotControl__DOT___26930___DOT___1_));
        bufp->chgBit(oldp+2934,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26902___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26930___DOT___1_))))));
        bufp->chgBit(oldp+2935,(((~ (IData)(vlSelf->DotControl__DOT___26812___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04735_))));
        bufp->chgBit(oldp+2936,(vlSelf->DotControl__DOT___26933___DOT___2_));
        bufp->chgBit(oldp+2937,(vlSelf->DotControl__DOT___26934___DOT___1_));
        bufp->chgBit(oldp+2938,(vlSelf->DotControl__DOT___26935___DOT___1_));
        bufp->chgBit(oldp+2939,(vlSelf->DotControl__DOT___26936___DOT___1_));
        bufp->chgBit(oldp+2940,(vlSelf->DotControl__DOT___26938___DOT___1_));
        bufp->chgBit(oldp+2941,(vlSelf->DotControl__DOT___26940___DOT___1_));
        bufp->chgBit(oldp+2942,(vlSelf->DotControl__DOT___26941___DOT___1_));
        bufp->chgBit(oldp+2943,(((~ (IData)(vlSelf->DotControl__DOT___26834___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04859_))));
        bufp->chgBit(oldp+2944,(vlSelf->DotControl__DOT___26946___DOT___1_));
        bufp->chgBit(oldp+2945,(((IData)(vlSelf->DotControl__DOT___04814_) 
                                 & (IData)(vlSelf->DotControl__DOT___04862_))));
        bufp->chgBit(oldp+2946,(vlSelf->DotControl__DOT___26949___DOT___1_));
        bufp->chgBit(oldp+2947,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_))))));
        bufp->chgBit(oldp+2948,(vlSelf->DotControl__DOT___26954___DOT___1_));
        bufp->chgBit(oldp+2949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26949___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26846___DOT___2_))))));
        bufp->chgBit(oldp+2950,(vlSelf->DotControl__DOT___26955___DOT___1_));
        bufp->chgBit(oldp+2951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26898___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26847___DOT___2_))))));
        bufp->chgBit(oldp+2952,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26878___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04801_)))));
        bufp->chgBit(oldp+2953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26863___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26875___DOT___1_))))));
        bufp->chgBit(oldp+2954,(vlSelf->DotControl__DOT___26960___DOT___1_));
        bufp->chgBit(oldp+2955,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26328___DOT___2_))))));
        bufp->chgBit(oldp+2956,(vlSelf->DotControl__DOT___26961___DOT___2_));
        bufp->chgBit(oldp+2957,(((IData)(vlSelf->DotControl__DOT___26962___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04468_))));
        bufp->chgBit(oldp+2958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26328___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26248___DOT___2_))))));
        bufp->chgBit(oldp+2959,(vlSelf->DotControl__DOT___26963___DOT___2_));
        bufp->chgBit(oldp+2960,(vlSelf->DotControl__DOT___26964___DOT___1_));
        bufp->chgBit(oldp+2961,(vlSelf->DotControl__DOT___26966___DOT___1_));
        bufp->chgBit(oldp+2962,(vlSelf->DotControl__DOT___26968___DOT___1_));
        bufp->chgBit(oldp+2963,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26860___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26850___DOT___3_))))));
        bufp->chgBit(oldp+2964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26850___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26860___DOT___1_))))));
        bufp->chgBit(oldp+2965,(vlSelf->DotControl__DOT___26970___DOT___1_));
        bufp->chgBit(oldp+2966,(vlSelf->DotControl__DOT___26971___DOT___1_));
        bufp->chgBit(oldp+2967,(vlSelf->DotControl__DOT___26972___DOT___1_));
        bufp->chgBit(oldp+2968,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26858___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26855___DOT___1_))))));
        bufp->chgBit(oldp+2969,(vlSelf->DotControl__DOT___26973___DOT___1_));
        bufp->chgBit(oldp+2970,(vlSelf->DotControl__DOT___26974___DOT___1_));
        bufp->chgBit(oldp+2971,(vlSelf->DotControl__DOT___26975___DOT___1_));
        bufp->chgBit(oldp+2972,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26973___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_))))));
        bufp->chgBit(oldp+2973,(vlSelf->DotControl__DOT___26977___DOT___1_));
        bufp->chgBit(oldp+2974,(((~ (IData)(vlSelf->DotControl__DOT___26972___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04892_))));
        bufp->chgBit(oldp+2975,(vlSelf->DotControl__DOT___26980___DOT___1_));
        bufp->chgBit(oldp+2976,(vlSelf->DotControl__DOT___26984___DOT___1_));
        bufp->chgBit(oldp+2977,(((~ (IData)(vlSelf->DotControl__DOT___26767___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04587_))));
        bufp->chgBit(oldp+2978,(vlSelf->DotControl__DOT___26987___DOT___1_));
        bufp->chgBit(oldp+2979,(vlSelf->DotControl__DOT___26990___DOT___1_));
        bufp->chgBit(oldp+2980,(vlSelf->DotControl__DOT___26991___DOT___1_));
        bufp->chgBit(oldp+2981,(vlSelf->DotControl__DOT___26992___DOT___1_));
        bufp->chgBit(oldp+2982,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26874___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26872___DOT___2_))))));
        bufp->chgBit(oldp+2983,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26872___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26874___DOT___2_))))));
        bufp->chgBit(oldp+2984,(vlSelf->DotControl__DOT___26994___DOT___1_));
        bufp->chgBit(oldp+2985,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26994___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04899_)))));
        bufp->chgBit(oldp+2986,(vlSelf->DotControl__DOT___26996___DOT___1_));
        bufp->chgBit(oldp+2987,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26996___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04871_)))));
        bufp->chgBit(oldp+2988,(vlSelf->DotControl__DOT___26998___DOT___1_));
        bufp->chgBit(oldp+2989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26892___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26889___DOT___1_))))));
        bufp->chgBit(oldp+2990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26889___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26892___DOT___1_))))));
        bufp->chgBit(oldp+2991,(vlSelf->DotControl__DOT___27003___DOT___1_));
        bufp->chgBit(oldp+2992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27003___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04810_)))));
        bufp->chgBit(oldp+2993,(vlSelf->DotControl__DOT___27007___DOT___1_));
        bufp->chgBit(oldp+2994,(vlSelf->DotControl__DOT___27008___DOT___1_));
        bufp->chgBit(oldp+2995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26946___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26900___DOT___2_))))));
        bufp->chgBit(oldp+2996,(vlSelf->DotControl__DOT___27009___DOT___1_));
        bufp->chgBit(oldp+2997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26940___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04744_))))));
        bufp->chgBit(oldp+2998,(((IData)(vlSelf->DotControl__DOT___04847_) 
                                 & (IData)(vlSelf->DotControl__DOT___04852_))));
        bufp->chgBit(oldp+2999,(vlSelf->DotControl__DOT___27010___DOT___2_));
        bufp->chgBit(oldp+3000,(vlSelf->DotControl__DOT___27011___DOT___1_));
        bufp->chgBit(oldp+3001,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26907___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26913___DOT___1_))))));
        bufp->chgBit(oldp+3002,(vlSelf->DotControl__DOT___27012___DOT___1_));
        bufp->chgBit(oldp+3003,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04197_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04277_))))));
        bufp->chgBit(oldp+3004,(vlSelf->DotControl__DOT___27013___DOT___2_));
        bufp->chgBit(oldp+3005,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04277_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04197_))))));
        bufp->chgBit(oldp+3006,(vlSelf->DotControl__DOT___27016___DOT___1_));
        bufp->chgBit(oldp+3007,(vlSelf->DotControl__DOT___27018___DOT___1_));
        bufp->chgBit(oldp+3008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26907___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27018___DOT___1_))))));
        bufp->chgBit(oldp+3009,(vlSelf->DotControl__DOT___27022___DOT___1_));
        bufp->chgBit(oldp+3010,(((IData)(vlSelf->DotControl__DOT___04836_) 
                                 & (IData)(vlSelf->DotControl__DOT___04834_))));
        bufp->chgBit(oldp+3011,(vlSelf->DotControl__DOT___27023___DOT___2_));
        bufp->chgBit(oldp+3012,(vlSelf->DotControl__DOT___27024___DOT___1_));
        bufp->chgBit(oldp+3013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26912___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26908___DOT___1_))))));
        bufp->chgBit(oldp+3014,(vlSelf->DotControl__DOT___27025___DOT___1_));
        bufp->chgBit(oldp+3015,(((IData)(vlSelf->DotControl__DOT___27025___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___04942_))));
        bufp->chgBit(oldp+3016,(vlSelf->DotControl__DOT___27030___DOT___1_));
        bufp->chgBit(oldp+3017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27024___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27030___DOT___1_))))));
        bufp->chgBit(oldp+3018,(vlSelf->DotControl__DOT___27032___DOT___1_));
        bufp->chgBit(oldp+3019,(vlSelf->DotControl__DOT___27034___DOT___1_));
        bufp->chgBit(oldp+3020,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27022___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27034___DOT___1_))))));
        bufp->chgBit(oldp+3021,(vlSelf->DotControl__DOT___27037___DOT___1_));
        bufp->chgBit(oldp+3022,(vlSelf->DotControl__DOT___27037___DOT___2_));
        bufp->chgBit(oldp+3023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26927___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26918___DOT___2_))))));
        bufp->chgBit(oldp+3024,(((IData)(vlSelf->DotControl__DOT___04633_) 
                                 & (IData)(vlSelf->DotControl__DOT___04730_))));
        bufp->chgBit(oldp+3025,(vlSelf->DotControl__DOT___27043___DOT___1_));
        bufp->chgBit(oldp+3026,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27043___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04540_))))));
        bufp->chgBit(oldp+3027,(((IData)(vlSelf->DotControl__DOT___04540_) 
                                 & (IData)(vlSelf->DotControl__DOT___04730_))));
        bufp->chgBit(oldp+3028,(vlSelf->DotControl__DOT___27045___DOT___1_));
        bufp->chgBit(oldp+3029,(vlSelf->DotControl__DOT___27046___DOT___1_));
        bufp->chgBit(oldp+3030,(((~ (IData)(vlSelf->DotControl__DOT___27046___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04957_))));
        bufp->chgBit(oldp+3031,(vlSelf->DotControl__DOT___27048___DOT___1_));
        bufp->chgBit(oldp+3032,(((~ (IData)(vlSelf->DotControl__DOT___26936___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04969_))));
        bufp->chgBit(oldp+3033,(vlSelf->DotControl__DOT___27054___DOT___1_));
        bufp->chgBit(oldp+3034,(((IData)(vlSelf->DotControl__DOT___04858_) 
                                 | (IData)(vlSelf->DotControl__DOT___04974_))));
        bufp->chgBit(oldp+3035,(vlSelf->DotControl__DOT___27059___DOT___1_));
        bufp->chgBit(oldp+3036,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27007___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27059___DOT___1_))))));
        bufp->chgBit(oldp+3037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26954___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04981_)))));
        bufp->chgBit(oldp+3038,(vlSelf->DotControl__DOT___27063___DOT___1_));
        bufp->chgBit(oldp+3039,(((~ (IData)(vlSelf->DotControl__DOT___26955___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04920_))));
        bufp->chgBit(oldp+3040,(vlSelf->DotControl__DOT___27068___DOT___2_));
        bufp->chgBit(oldp+3041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26998___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26883___DOT___2_))))));
        bufp->chgBit(oldp+3042,(((~ (IData)(vlSelf->DotControl__DOT___26984___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04873_))));
        bufp->chgBit(oldp+3043,(vlSelf->DotControl__DOT___27071___DOT___2_));
        bufp->chgBit(oldp+3044,(vlSelf->DotControl__DOT___27072___DOT___1_));
        bufp->chgBit(oldp+3045,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26970___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04896_))))));
        bufp->chgBit(oldp+3046,(vlSelf->DotControl__DOT___27073___DOT___1_));
        bufp->chgBit(oldp+3047,(vlSelf->DotControl__DOT___27075___DOT___1_));
        bufp->chgBit(oldp+3048,(vlSelf->DotControl__DOT___27077___DOT___1_));
        bufp->chgBit(oldp+3049,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26966___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26850___DOT___3_))))));
        bufp->chgBit(oldp+3050,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26850___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26966___DOT___1_))))));
        bufp->chgBit(oldp+3051,(vlSelf->DotControl__DOT___27079___DOT___1_));
        bufp->chgBit(oldp+3052,(vlSelf->DotControl__DOT___27080___DOT___1_));
        bufp->chgBit(oldp+3053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26977___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_))))));
        bufp->chgBit(oldp+3054,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26963___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26960___DOT___1_))))));
        bufp->chgBit(oldp+3055,(vlSelf->DotControl__DOT___27081___DOT___2_));
        bufp->chgBit(oldp+3056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___04399_))))));
        bufp->chgBit(oldp+3057,(vlSelf->DotControl__DOT___27083___DOT___1_));
        bufp->chgBit(oldp+3058,(vlSelf->DotControl__DOT___27084___DOT___1_));
        bufp->chgBit(oldp+3059,(vlSelf->DotControl__DOT___27085___DOT___1_));
        bufp->chgBit(oldp+3060,(vlSelf->DotControl__DOT___27086___DOT___1_));
        bufp->chgBit(oldp+3061,(((~ (IData)(vlSelf->DotControl__DOT___27080___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05008_))));
        bufp->chgBit(oldp+3062,(vlSelf->DotControl__DOT___27089___DOT___1_));
        bufp->chgBit(oldp+3063,(((~ (IData)(vlSelf->DotControl__DOT___27072___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05013_))));
        bufp->chgBit(oldp+3064,(vlSelf->DotControl__DOT___27093___DOT___1_));
        bufp->chgBit(oldp+3065,(vlSelf->DotControl__DOT___27094___DOT___1_));
        bufp->chgBit(oldp+3066,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26987___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04494_))))));
        bufp->chgBit(oldp+3067,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26768___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_))))));
        bufp->chgBit(oldp+3068,(vlSelf->DotControl__DOT___27096___DOT___1_));
        bufp->chgBit(oldp+3069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04494_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05022_)))));
        bufp->chgBit(oldp+3070,(vlSelf->DotControl__DOT___27101___DOT___1_));
        bufp->chgBit(oldp+3071,(vlSelf->DotControl__DOT___27102___DOT___1_));
        bufp->chgBit(oldp+3072,(((~ (IData)(vlSelf->DotControl__DOT___27101___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27102___DOT___1_))));
        bufp->chgBit(oldp+3073,(vlSelf->DotControl__DOT___27105___DOT___1_));
        bufp->chgBit(oldp+3074,(vlSelf->DotControl__DOT___27106___DOT___1_));
        bufp->chgBit(oldp+3075,(vlSelf->DotControl__DOT___27107___DOT___1_));
        bufp->chgBit(oldp+3076,(vlSelf->DotControl__DOT___27108___DOT___1_));
        bufp->chgBit(oldp+3077,(vlSelf->DotControl__DOT___27109___DOT___1_));
        bufp->chgBit(oldp+3078,(vlSelf->DotControl__DOT___27110___DOT___1_));
        bufp->chgBit(oldp+3079,(vlSelf->DotControl__DOT___27112___DOT___1_));
        bufp->chgBit(oldp+3080,(vlSelf->DotControl__DOT___27113___DOT___1_));
        bufp->chgBit(oldp+3081,(((~ (IData)(vlSelf->DotControl__DOT___27113___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04915_))));
        bufp->chgBit(oldp+3082,(vlSelf->DotControl__DOT___27117___DOT___1_));
        bufp->chgBit(oldp+3083,(((~ (IData)(vlSelf->DotControl__DOT___27008___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04977_))));
        bufp->chgBit(oldp+3084,(vlSelf->DotControl__DOT___27118___DOT___2_));
        bufp->chgBit(oldp+3085,(vlSelf->DotControl__DOT___27163___DOT___1_));
        bufp->chgBit(oldp+3086,(vlSelf->DotControl__DOT___27120___DOT___1_));
        bufp->chgBit(oldp+3087,(vlSelf->DotControl__DOT___27121___DOT___1_));
        bufp->chgBit(oldp+3088,(vlSelf->DotControl__DOT___27123___DOT___1_));
        bufp->chgBit(oldp+3089,(vlSelf->DotControl__DOT___27125___DOT___1_));
        bufp->chgBit(oldp+3090,(vlSelf->DotControl__DOT___27125___DOT___2_));
        bufp->chgBit(oldp+3091,(vlSelf->DotControl__DOT___27127___DOT___1_));
        bufp->chgBit(oldp+3092,(vlSelf->DotControl__DOT___27128___DOT___1_));
        bufp->chgBit(oldp+3093,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04836_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04946_)))));
        bufp->chgBit(oldp+3094,(vlSelf->DotControl__DOT___27130___DOT___1_));
        bufp->chgBit(oldp+3095,(((IData)(vlSelf->DotControl__DOT___27130___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___05057_))));
        bufp->chgBit(oldp+3096,(vlSelf->DotControl__DOT___27134___DOT___1_));
        bufp->chgBit(oldp+3097,(((~ (IData)(vlSelf->DotControl__DOT___27128___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05061_))));
        bufp->chgBit(oldp+3098,(vlSelf->DotControl__DOT___27137___DOT___1_));
        bufp->chgBit(oldp+3099,(vlSelf->DotControl__DOT___27140___DOT___1_));
        bufp->chgBit(oldp+3100,(vlSelf->DotControl__DOT___27140___DOT___2_));
        bufp->chgBit(oldp+3101,(vlSelf->DotControl__DOT___27142___DOT___1_));
        bufp->chgBit(oldp+3102,(vlSelf->DotControl__DOT___27145___DOT___2_));
        bufp->chgBit(oldp+3103,(vlSelf->DotControl__DOT___27146___DOT___1_));
        bufp->chgBit(oldp+3104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27043___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04540_))))));
        bufp->chgBit(oldp+3105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04730_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04836_))))));
        bufp->chgBit(oldp+3106,(vlSelf->DotControl__DOT___27148___DOT___1_));
        bufp->chgBit(oldp+3107,(vlSelf->DotControl__DOT___27150___DOT___1_));
        bufp->chgBit(oldp+3108,(vlSelf->DotControl__DOT___27151___DOT___1_));
        bufp->chgBit(oldp+3109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04540_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27151___DOT___1_))))));
        bufp->chgBit(oldp+3110,(vlSelf->DotControl__DOT___27153___DOT___1_));
        bufp->chgBit(oldp+3111,(vlSelf->DotControl__DOT___27155___DOT___1_));
        bufp->chgBit(oldp+3112,(vlSelf->DotControl__DOT___27154___DOT___2_));
        bufp->chgBit(oldp+3113,(vlSelf->DotControl__DOT___27156___DOT___1_));
        bufp->chgBit(oldp+3114,(vlSelf->DotControl__DOT___27157___DOT___1_));
        bufp->chgBit(oldp+3115,(vlSelf->DotControl__DOT___27159___DOT___1_));
        bufp->chgBit(oldp+3116,(vlSelf->DotControl__DOT___27161___DOT___1_));
        bufp->chgBit(oldp+3117,(vlSelf->DotControl__DOT___27162___DOT___1_));
        bufp->chgBit(oldp+3118,(vlSelf->DotControl__DOT___27163___DOT___2_));
        bufp->chgBit(oldp+3119,(vlSelf->DotControl__DOT___27164___DOT___1_));
        bufp->chgBit(oldp+3120,(((~ (IData)(vlSelf->DotControl__DOT___27164___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27054___DOT___1_))));
        bufp->chgBit(oldp+3121,(vlSelf->DotControl__DOT___27168___DOT___1_));
        bufp->chgBit(oldp+3122,(vlSelf->DotControl__DOT___27169___DOT___1_));
        bufp->chgBit(oldp+3123,(((~ (IData)(vlSelf->DotControl__DOT___27169___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04986_))));
        bufp->chgBit(oldp+3124,(vlSelf->DotControl__DOT___27171___DOT___1_));
        bufp->chgBit(oldp+3125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27168___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27117___DOT___1_))))));
        bufp->chgBit(oldp+3126,(vlSelf->DotControl__DOT___27174___DOT___2_));
        bufp->chgBit(oldp+3127,(vlSelf->DotControl__DOT___27175___DOT___1_));
        bufp->chgBit(oldp+3128,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27068___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05040_)))));
        bufp->chgBit(oldp+3129,(vlSelf->DotControl__DOT___27176___DOT___1_));
        bufp->chgBit(oldp+3130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27105___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26990___DOT___1_))))));
        bufp->chgBit(oldp+3131,(vlSelf->DotControl__DOT___27177___DOT___1_));
        bufp->chgBit(oldp+3132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27093___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27106___DOT___1_))))));
        bufp->chgBit(oldp+3133,(vlSelf->DotControl__DOT___27178___DOT___01_));
        bufp->chgBit(oldp+3134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26457___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04399_)))));
        bufp->chgBit(oldp+3135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27084___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___26457___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___04399_))))));
        bufp->chgBit(oldp+3136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27085___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04493_)))));
        bufp->chgBit(oldp+3137,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27085___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___04493_)) 
                                       | (IData)(vlSelf->DotControl__DOT___04237_)))));
        bufp->chgBit(oldp+3138,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26963___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27073___DOT___1_))))));
        bufp->chgBit(oldp+3139,(vlSelf->DotControl__DOT___27179___DOT___2_));
        bufp->chgBit(oldp+3140,(vlSelf->DotControl__DOT___27180___DOT___1_));
        bufp->chgBit(oldp+3141,(vlSelf->DotControl__DOT___27181___DOT___1_));
        bufp->chgBit(oldp+3142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27180___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27181___DOT___1_))))));
        bufp->chgBit(oldp+3143,(((~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05113_))));
        bufp->chgBit(oldp+3144,(vlSelf->DotControl__DOT___27185___DOT___1_));
        bufp->chgBit(oldp+3145,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27185___DOT___1_))))));
        bufp->chgBit(oldp+3146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27075___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26850___DOT___3_))))));
        bufp->chgBit(oldp+3147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26850___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27075___DOT___1_))))));
        bufp->chgBit(oldp+3148,(((IData)(vlSelf->DotControl__DOT___05120_) 
                                 & (IData)(vlSelf->DotControl__DOT___05124_))));
        bufp->chgBit(oldp+3149,(vlSelf->DotControl__DOT___27195___DOT___1_));
        bufp->chgBit(oldp+3150,(vlSelf->DotControl__DOT___27196___DOT___1_));
        bufp->chgBit(oldp+3151,(((~ (IData)(vlSelf->DotControl__DOT___27195___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27196___DOT___1_))));
        bufp->chgBit(oldp+3152,(vlSelf->DotControl__DOT___27199___DOT___1_));
        bufp->chgBit(oldp+3153,(((~ (IData)(vlSelf->DotControl__DOT___27094___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05020_))));
        bufp->chgBit(oldp+3154,(vlSelf->DotControl__DOT___27200___DOT___2_));
        bufp->chgBit(oldp+3155,(vlSelf->DotControl__DOT___27201___DOT___1_));
        bufp->chgBit(oldp+3156,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27086___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27081___DOT___2_))))));
        bufp->chgBit(oldp+3157,(((~ (IData)(vlSelf->DotControl__DOT___27096___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04587_))));
        bufp->chgBit(oldp+3158,(vlSelf->DotControl__DOT___27202___DOT___2_));
        bufp->chgBit(oldp+3159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26975___DOT___1_))))));
        bufp->chgBit(oldp+3160,(vlSelf->DotControl__DOT___27204___DOT___1_));
        bufp->chgBit(oldp+3161,(vlSelf->DotControl__DOT___27205___DOT___1_));
        bufp->chgBit(oldp+3162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27202___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27205___DOT___1_))))));
        bufp->chgBit(oldp+3163,(vlSelf->DotControl__DOT___27208___DOT___1_));
        bufp->chgBit(oldp+3164,(vlSelf->DotControl__DOT___27209___DOT___1_));
        bufp->chgBit(oldp+3165,(vlSelf->DotControl__DOT___27210___DOT___1_));
        bufp->chgBit(oldp+3166,(vlSelf->DotControl__DOT___27214___DOT___1_));
        bufp->chgBit(oldp+3167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27177___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27214___DOT___1_))))));
        bufp->chgBit(oldp+3168,(((~ (IData)(vlSelf->DotControl__DOT___27176___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05150_))));
        bufp->chgBit(oldp+3169,(vlSelf->DotControl__DOT___27219___DOT___1_));
        bufp->chgBit(oldp+3170,(vlSelf->DotControl__DOT___27220___DOT___1_));
        bufp->chgBit(oldp+3171,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27110___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27108___DOT___1_))))));
        bufp->chgBit(oldp+3172,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27108___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27110___DOT___1_))))));
        bufp->chgBit(oldp+3173,(vlSelf->DotControl__DOT___27222___DOT___1_));
        bufp->chgBit(oldp+3174,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27112___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27222___DOT___1_))))));
        bufp->chgBit(oldp+3175,(vlSelf->DotControl__DOT___27225___DOT___1_));
        bufp->chgBit(oldp+3176,(vlSelf->DotControl__DOT___27226___DOT___1_));
        bufp->chgBit(oldp+3177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27118___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05096_)))));
        bufp->chgBit(oldp+3178,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27156___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27145___DOT___2_))))));
        bufp->chgBit(oldp+3179,(vlSelf->DotControl__DOT___27227___DOT___2_));
        bufp->chgBit(oldp+3180,(vlSelf->DotControl__DOT___27228___DOT___1_));
        bufp->chgBit(oldp+3181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27142___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27157___DOT___1_))))));
        bufp->chgBit(oldp+3182,(vlSelf->DotControl__DOT___27229___DOT___1_));
        bufp->chgBit(oldp+3183,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04942_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05059_)))));
        bufp->chgBit(oldp+3184,(((IData)(vlSelf->DotControl__DOT___05166_) 
                                 & (IData)(vlSelf->DotControl__DOT___05167_))));
        bufp->chgBit(oldp+3185,(((IData)(vlSelf->DotControl__DOT___05057_) 
                                 & (IData)(vlSelf->DotControl__DOT___05169_))));
        bufp->chgBit(oldp+3186,(vlSelf->DotControl__DOT___27236___DOT___1_));
        bufp->chgBit(oldp+3187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27236___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05165_)))));
        bufp->chgBit(oldp+3188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04818_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26907___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27123___DOT___1_)))))));
        bufp->chgBit(oldp+3189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26907___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27123___DOT___1_))))));
        bufp->chgBit(oldp+3190,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04818_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26907___DOT___2_))))));
        bufp->chgBit(oldp+3191,(vlSelf->DotControl__DOT___27244___DOT___2_));
        bufp->chgBit(oldp+3192,(((IData)(vlSelf->DotControl__DOT___05176_) 
                                 & (IData)(vlSelf->DotControl__DOT___05181_))));
        bufp->chgBit(oldp+3193,(vlSelf->DotControl__DOT___27247___DOT___1_));
        bufp->chgBit(oldp+3194,(vlSelf->DotControl__DOT___27249___DOT___1_));
        bufp->chgBit(oldp+3195,(vlSelf->DotControl__DOT___27248___DOT___2_));
        bufp->chgBit(oldp+3196,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27150___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27146___DOT___1_))))));
        bufp->chgBit(oldp+3197,(vlSelf->DotControl__DOT___27251___DOT___2_));
        bufp->chgBit(oldp+3198,(vlSelf->DotControl__DOT___27252___DOT___1_));
        bufp->chgBit(oldp+3199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27134___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05055_)))));
        bufp->chgBit(oldp+3200,(vlSelf->DotControl__DOT___27253___DOT___1_));
        bufp->chgBit(oldp+3201,(vlSelf->DotControl__DOT___27254___DOT___1_));
        bufp->chgBit(oldp+3202,(vlSelf->DotControl__DOT___27255___DOT___1_));
        bufp->chgBit(oldp+3203,(vlSelf->DotControl__DOT___27256___DOT___1_));
        bufp->chgBit(oldp+3204,(vlSelf->DotControl__DOT___27257___DOT___1_));
        bufp->chgBit(oldp+3205,(vlSelf->DotControl__DOT___27258___DOT___1_));
        bufp->chgBit(oldp+3206,(vlSelf->DotControl__DOT___27261___DOT___1_));
        bufp->chgBit(oldp+3207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27252___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27261___DOT___1_))))));
        bufp->chgBit(oldp+3208,(vlSelf->DotControl__DOT___27263___DOT___1_));
        bufp->chgBit(oldp+3209,(vlSelf->DotControl__DOT___27264___DOT___1_));
        bufp->chgBit(oldp+3210,(vlSelf->DotControl__DOT___27265___DOT___1_));
        bufp->chgBit(oldp+3211,(((~ (IData)(vlSelf->DotControl__DOT___27228___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05204_))));
        bufp->chgBit(oldp+3212,(vlSelf->DotControl__DOT___27268___DOT___1_));
        bufp->chgBit(oldp+3213,(vlSelf->DotControl__DOT___27269___DOT___1_));
        bufp->chgBit(oldp+3214,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27161___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27159___DOT___1_))))));
        bufp->chgBit(oldp+3215,(vlSelf->DotControl__DOT___27270___DOT___2_));
        bufp->chgBit(oldp+3216,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27159___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27161___DOT___1_))))));
        bufp->chgBit(oldp+3217,(vlSelf->DotControl__DOT___27272___DOT___1_));
        bufp->chgBit(oldp+3218,(vlSelf->DotControl__DOT___27276___DOT___1_));
        bufp->chgBit(oldp+3219,((1U ^ (((IData)(vlSelf->DotControl__DOT___27174___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27225___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___27276___DOT___1_)))));
        bufp->chgBit(oldp+3220,(vlSelf->DotControl__DOT___27283___DOT___1_));
        bufp->chgBit(oldp+3221,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27174___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27225___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___27276___DOT___1_)))))));
        bufp->chgBit(oldp+3222,(((~ (IData)(vlSelf->DotControl__DOT___27175___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05158_))));
        bufp->chgBit(oldp+3223,(vlSelf->DotControl__DOT___27284___DOT___2_));
        bufp->chgBit(oldp+3224,(vlSelf->DotControl__DOT___27285___DOT___1_));
        bufp->chgBit(oldp+3225,(vlSelf->DotControl__DOT___27286___DOT___1_));
        bufp->chgBit(oldp+3226,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27199___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___05145_))))));
        bufp->chgBit(oldp+3227,(vlSelf->DotControl__DOT___27287___DOT___1_));
        bufp->chgBit(oldp+3228,(vlSelf->DotControl__DOT___27288___DOT___1_));
        bufp->chgBit(oldp+3229,(((~ (IData)(vlSelf->DotControl__DOT___04493_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04468_))));
        bufp->chgBit(oldp+3230,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27180___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___04493_)) 
                                             & (IData)(vlSelf->DotControl__DOT___04468_)))))));
        bufp->chgBit(oldp+3231,(vlSelf->DotControl__DOT___27291___DOT___1_));
        bufp->chgBit(oldp+3232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27291___DOT___1_))))));
        bufp->chgBit(oldp+3233,(vlSelf->DotControl__DOT___27294___DOT___1_));
        bufp->chgBit(oldp+3234,(vlSelf->DotControl__DOT___27295___DOT___1_));
        bufp->chgBit(oldp+3235,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27287___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27295___DOT___1_))))));
        bufp->chgBit(oldp+3236,(vlSelf->DotControl__DOT___27297___DOT___1_));
        bufp->chgBit(oldp+3237,(((IData)(vlSelf->DotControl__DOT___04797_) 
                                 & (IData)(vlSelf->DotControl__DOT___05139_))));
        bufp->chgBit(oldp+3238,(((~ (IData)(vlSelf->DotControl__DOT___27178___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05117_))));
        bufp->chgBit(oldp+3239,(vlSelf->DotControl__DOT___27300___DOT___2_));
        bufp->chgBit(oldp+3240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27204___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26767___DOT___2_))))));
        bufp->chgBit(oldp+3241,(vlSelf->DotControl__DOT___27301___DOT___2_));
        bufp->chgBit(oldp+3242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_))))));
        bufp->chgBit(oldp+3243,(vlSelf->DotControl__DOT___27303___DOT___1_));
        bufp->chgBit(oldp+3244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27301___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___05245_))))));
        bufp->chgBit(oldp+3245,(vlSelf->DotControl__DOT___27307___DOT___1_));
        bufp->chgBit(oldp+3246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27300___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05251_)))));
        bufp->chgBit(oldp+3247,(vlSelf->DotControl__DOT___27311___DOT___1_));
        bufp->chgBit(oldp+3248,(vlSelf->DotControl__DOT___27312___DOT___1_));
        bufp->chgBit(oldp+3249,(((~ (IData)(vlSelf->DotControl__DOT___27286___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05255_))));
        bufp->chgBit(oldp+3250,(vlSelf->DotControl__DOT___27315___DOT___1_));
        bufp->chgBit(oldp+3251,(((~ (IData)(vlSelf->DotControl__DOT___27209___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05144_))));
        bufp->chgBit(oldp+3252,(vlSelf->DotControl__DOT___27316___DOT___2_));
        bufp->chgBit(oldp+3253,((1U & ((~ (IData)(vlSelf->DotControl__DOT___04794_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27209___DOT___1_))))));
        bufp->chgBit(oldp+3254,(vlSelf->DotControl__DOT___27320___DOT___1_));
        bufp->chgBit(oldp+3255,(vlSelf->DotControl__DOT___27321___DOT___1_));
        bufp->chgBit(oldp+3256,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27321___DOT___1_))))));
        bufp->chgBit(oldp+3257,(vlSelf->DotControl__DOT___27323___DOT___1_));
        bufp->chgBit(oldp+3258,(vlSelf->DotControl__DOT___27324___DOT___1_));
        bufp->chgBit(oldp+3259,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27272___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27163___DOT___2_))))));
        bufp->chgBit(oldp+3260,(vlSelf->DotControl__DOT___27325___DOT___2_));
        bufp->chgBit(oldp+3261,(vlSelf->DotControl__DOT___27326___DOT___1_));
        bufp->chgBit(oldp+3262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27268___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27227___DOT___2_))))));
        bufp->chgBit(oldp+3263,(vlSelf->DotControl__DOT___27327___DOT___1_));
        bufp->chgBit(oldp+3264,(vlSelf->DotControl__DOT___27328___DOT___1_));
        bufp->chgBit(oldp+3265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___26621___DOT___1_))))));
        bufp->chgBit(oldp+3266,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___26621___DOT___1_)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___05166_)))));
        bufp->chgBit(oldp+3267,(vlSelf->DotControl__DOT___27331___DOT___1_));
        bufp->chgBit(oldp+3268,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27331___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05165_)))));
        bufp->chgBit(oldp+3269,(vlSelf->DotControl__DOT___27334___DOT___1_));
        bufp->chgBit(oldp+3270,(vlSelf->DotControl__DOT___27335___DOT___1_));
        bufp->chgBit(oldp+3271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27327___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27335___DOT___1_))))));
        bufp->chgBit(oldp+3272,(vlSelf->DotControl__DOT___27337___DOT___1_));
        bufp->chgBit(oldp+3273,(vlSelf->DotControl__DOT___27338___DOT___1_));
        bufp->chgBit(oldp+3274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05197_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26935___DOT___1_))))));
        bufp->chgBit(oldp+3275,(((~ (IData)(vlSelf->DotControl__DOT___27229___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05173_))));
        bufp->chgBit(oldp+3276,(((IData)(vlSelf->DotControl__DOT___04942_) 
                                 & (IData)(vlSelf->DotControl__DOT___05057_))));
        bufp->chgBit(oldp+3277,(vlSelf->DotControl__DOT___27342___DOT___1_));
        bufp->chgBit(oldp+3278,(vlSelf->DotControl__DOT___27343___DOT___1_));
        bufp->chgBit(oldp+3279,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27255___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27253___DOT___1_))))));
        bufp->chgBit(oldp+3280,(vlSelf->DotControl__DOT___27344___DOT___2_));
        bufp->chgBit(oldp+3281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27253___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27255___DOT___1_))))));
        bufp->chgBit(oldp+3282,(vlSelf->DotControl__DOT___27346___DOT___1_));
        bufp->chgBit(oldp+3283,(vlSelf->DotControl__DOT___27347___DOT___1_));
        bufp->chgBit(oldp+3284,(((~ (IData)(vlSelf->DotControl__DOT___27347___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05285_))));
        bufp->chgBit(oldp+3285,(vlSelf->DotControl__DOT___27349___DOT___1_));
        bufp->chgBit(oldp+3286,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27338___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27349___DOT___1_))))));
        bufp->chgBit(oldp+3287,(vlSelf->DotControl__DOT___27351___DOT___1_));
        bufp->chgBit(oldp+3288,(vlSelf->DotControl__DOT___27353___DOT___1_));
        bufp->chgBit(oldp+3289,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27265___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27248___DOT___2_))))));
        bufp->chgBit(oldp+3290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27248___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27265___DOT___1_))))));
        bufp->chgBit(oldp+3291,(vlSelf->DotControl__DOT___27355___DOT___1_));
        bufp->chgBit(oldp+3292,(vlSelf->DotControl__DOT___27356___DOT___1_));
        bufp->chgBit(oldp+3293,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27263___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27251___DOT___2_))))));
        bufp->chgBit(oldp+3294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26934___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27356___DOT___1_))))));
        bufp->chgBit(oldp+3295,(vlSelf->DotControl__DOT___27360___DOT___1_));
        bufp->chgBit(oldp+3296,(vlSelf->DotControl__DOT___27364___DOT___1_));
        bufp->chgBit(oldp+3297,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27325___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27364___DOT___1_))))));
        bufp->chgBit(oldp+3298,(vlSelf->DotControl__DOT___27366___DOT___1_));
        bufp->chgBit(oldp+3299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27283___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05314_)))));
        bufp->chgBit(oldp+3300,(vlSelf->DotControl__DOT___27369___DOT___1_));
        bufp->chgBit(oldp+3301,(vlSelf->DotControl__DOT___27372___DOT___1_));
        bufp->chgBit(oldp+3302,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27366___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27324___DOT___1_))))));
        bufp->chgBit(oldp+3303,((((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___04399_))) 
                                 & (IData)(vlSelf->DotControl__DOT___04468_))));
        bufp->chgBit(oldp+3304,(((~ (IData)(vlSelf->DotControl__DOT___04493_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___04399_))) 
                                    & (IData)(vlSelf->DotControl__DOT___04468_)))));
        bufp->chgBit(oldp+3305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04399_))))));
        bufp->chgBit(oldp+3306,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___04493_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___04399_))) 
                                              & (IData)(vlSelf->DotControl__DOT___04468_)))) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___27179___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27180___DOT___1_))))));
        bufp->chgBit(oldp+3307,(((IData)(vlSelf->DotControl__DOT___05123_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___27294___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___05122_)))));
        bufp->chgBit(oldp+3308,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27294___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05122_)))));
        bufp->chgBit(oldp+3309,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___04493_)) 
                                               & (((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___04399_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___04468_)))) 
                                           ^ ((IData)(vlSelf->DotControl__DOT___27179___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27180___DOT___1_)))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___05123_) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___27294___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___05122_))))))));
        bufp->chgBit(oldp+3310,(((~ (IData)(vlSelf->DotControl__DOT___27288___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05233_))));
        bufp->chgBit(oldp+3311,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___27291___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05233_))))));
        bufp->chgBit(oldp+3312,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_)))))));
        bufp->chgBit(oldp+3313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_))))));
        bufp->chgBit(oldp+3314,(((IData)(vlSelf->DotControl__DOT___27181___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_))));
        bufp->chgBit(oldp+3315,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___27181___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)))))));
        bufp->chgBit(oldp+3316,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___05020_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27181___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_))))))))));
        bufp->chgBit(oldp+3317,((1U & ((((IData)(vlSelf->DotControl__DOT___05020_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___27181___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___27291___DOT___1_)))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___05233_)))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_))))))))));
        bufp->chgBit(oldp+3318,(((~ (IData)(vlSelf->DotControl__DOT___27307___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___04903_))));
        bufp->chgBit(oldp+3319,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27301___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___05245_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27307___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___04903_))))));
        bufp->chgBit(oldp+3320,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___05020_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27181___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___27291___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05233_)))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___27301___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___05245_)))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___27307___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___04903_))))))))));
        bufp->chgBit(oldp+3321,((1U & ((((((IData)(vlSelf->DotControl__DOT___27179___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___27180___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___05020_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___27181___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___04493_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04399_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___04468_)))) 
                                             ^ (~ ((IData)(vlSelf->DotControl__DOT___05123_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___27294___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___05122_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___27291___DOT___1_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05233_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_)))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___27301___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___05245_)))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___27307___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___04903_)))))))));
        bufp->chgBit(oldp+3322,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27287___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27295___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27297___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27312___DOT___1_)))))));
        bufp->chgBit(oldp+3323,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27297___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27312___DOT___1_))))));
        bufp->chgBit(oldp+3324,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___27179___DOT___2_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___27180___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___05020_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27181___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___04493_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___26458___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___04399_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___04468_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((IData)(vlSelf->DotControl__DOT___05123_) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___27294___DOT___1_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___05122_))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___27179___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___27291___DOT___1_)))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___27288___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___05233_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___26974___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27083___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___27303___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___26867___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___27301___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___05245_)))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___27307___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___04903_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___27287___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___27295___DOT___1_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___27297___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___27312___DOT___1_)))))))))));
        bufp->chgBit(oldp+3325,(((~ (IData)(vlSelf->DotControl__DOT___27311___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05240_))));
        bufp->chgBit(oldp+3326,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27300___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___05251_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27311___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05240_))))));
        bufp->chgBit(oldp+3327,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27094___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27300___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___05251_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___27311___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___05240_))))))));
        bufp->chgBit(oldp+3328,((1U & (((IData)(vlSelf->DotControl__DOT___27094___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___04494_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27300___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___05251_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___27311___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___05240_))))))));
        bufp->chgBit(oldp+3329,(vlSelf->DotControl__DOT___27392___DOT___1_));
        bufp->chgBit(oldp+3330,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27286___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___05255_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27315___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___05262_))))));
        bufp->chgBit(oldp+3331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27315___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05262_)))));
        bufp->chgBit(oldp+3332,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27392___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27286___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___05255_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___27315___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___05262_))))))));
        bufp->chgBit(oldp+3333,((1U & (~ (((IData)(vlSelf->DotControl__DOT___27316___DOT___2_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___27392___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___27286___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___05255_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___27315___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___05262_)))))))));
        bufp->chgBit(oldp+3334,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27285___DOT___1_))))));
        bufp->chgBit(oldp+3335,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27220___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___27321___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27320___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___27285___DOT___1_)))))));
        bufp->chgBit(oldp+3336,((1U & ((~ (1U & (~ 
                                                 (((IData)(vlSelf->DotControl__DOT___27316___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27392___DOT___1_)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___27286___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___05255_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___27315___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___05262_)))))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27323___DOT___1_)))))));
        bufp->chgBit(oldp+3337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27284___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27323___DOT___1_))))));
        bufp->chgBit(oldp+3338,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)))))));
        bufp->chgBit(oldp+3339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26621___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_))))))));
        bufp->chgBit(oldp+3340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_))))));
        bufp->chgBit(oldp+3341,(((IData)(vlSelf->DotControl__DOT___05165_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___05166_))));
        bufp->chgBit(oldp+3342,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___26621___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___05165_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___05166_)))))));
        bufp->chgBit(oldp+3343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27244___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27334___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___05179_))))));
        bufp->chgBit(oldp+3344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27334___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05179_)))));
        bufp->chgBit(oldp+3345,((1U & (((IData)(vlSelf->DotControl__DOT___05165_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___05166_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___26621___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___27244___DOT___2_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___27334___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___05179_)))))))));
        bufp->chgBit(oldp+3346,(((~ (IData)(vlSelf->DotControl__DOT___27328___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05277_))));
        bufp->chgBit(oldp+3347,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27331___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___05165_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27328___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05277_))))));
        bufp->chgBit(oldp+3348,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___04942_) 
                                           & (IData)(vlSelf->DotControl__DOT___05057_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___04836_)))))));
        bufp->chgBit(oldp+3349,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___04836_))))));
        bufp->chgBit(oldp+3350,((1U & ((~ ((~ ((IData)(vlSelf->DotControl__DOT___04942_) 
                                               & (IData)(vlSelf->DotControl__DOT___05057_))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___04836_))))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___05167_))))));
        bufp->chgBit(oldp+3351,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___27150___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___05167_)) 
                                          ^ (~ ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___04942_) 
                                                  & (IData)(vlSelf->DotControl__DOT___05057_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___04836_))))))))));
        bufp->chgBit(oldp+3352,((1U & ((((IData)(vlSelf->DotControl__DOT___27150___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___05167_)) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27331___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___05165_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___27328___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___05277_)))) 
                                          ^ (~ ((~ 
                                                 ((IData)(vlSelf->DotControl__DOT___04942_) 
                                                  & (IData)(vlSelf->DotControl__DOT___05057_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___04836_))))))))));
        bufp->chgBit(oldp+3353,(((~ (IData)(vlSelf->DotControl__DOT___27346___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05071_))));
        bufp->chgBit(oldp+3354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27344___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27346___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05071_))))));
        bufp->chgBit(oldp+3355,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___27150___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___05167_)) 
                                          ^ (((~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___27331___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___05165_))) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___27328___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___05277_)))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___04942_) 
                                                    & (IData)(vlSelf->DotControl__DOT___05057_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04836_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___27344___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___27346___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___05071_))))))))));
        bufp->chgBit(oldp+3356,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___05165_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___05166_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___27150___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___05167_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___26621___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___27244___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___27334___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___05179_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___27331___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05165_))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___27328___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___05277_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___04942_) 
                                                    & (IData)(vlSelf->DotControl__DOT___05057_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04836_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___27344___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___27346___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___05071_))))))))));
        bufp->chgBit(oldp+3357,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27327___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27335___DOT___1_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27337___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27351___DOT___1_)))))));
        bufp->chgBit(oldp+3358,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27337___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27351___DOT___1_))))));
        bufp->chgBit(oldp+3359,((1U & ((((((IData)(vlSelf->DotControl__DOT___05165_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___05166_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___27150___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___05167_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___26621___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___26698___DOT___2_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___26504___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___26525___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___27244___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27334___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05179_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___27331___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___05165_))) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___27328___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___05277_))))) 
                                            ^ (~ ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___04942_) 
                                                    & (IData)(vlSelf->DotControl__DOT___05057_))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___27342___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___04836_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___27344___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___27346___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___05071_))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___27327___DOT___1_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___27335___DOT___1_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___27337___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___27351___DOT___1_))))))))));
        bufp->chgBit(oldp+3360,((1U & (((IData)(vlSelf->DotControl__DOT___04540_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___27146___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___27347___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___05285_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___27338___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___27349___DOT___1_)))))))));
        bufp->chgBit(oldp+3361,(vlSelf->DotControl__DOT___27418___DOT___1_));
        bufp->chgBit(oldp+3362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27353___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27355___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___05304_)))))));
        bufp->chgBit(oldp+3363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27355___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___05304_))))));
        bufp->chgBit(oldp+3364,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27418___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___27353___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___27355___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___05304_)))))))));
        bufp->chgBit(oldp+3365,((1U & (((~ (IData)(vlSelf->DotControl__DOT___27326___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___27360___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___27270___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___05309_))))));
        bufp->chgBit(oldp+3366,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27325___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___27364___DOT___1_)))) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___27326___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___27360___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___27270___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___05309_)))))));
        bufp->chgBit(oldp+3367,(vlSelf->DotControl__DOT___27422___DOT___3_));
        bufp->chgBit(oldp+3368,(((~ (IData)(vlSelf->DotControl__DOT___27422___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05347_))));
        bufp->chgBit(oldp+3369,(vlSelf->DotControl__DOT___27424___DOT___1_));
        bufp->chgBit(oldp+3370,(((IData)(vlSelf->DotControl__DOT___27372___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_))));
        bufp->chgBit(oldp+3371,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___27422___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___05347_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___27372___DOT___1_)))))));
        bufp->chgBit(oldp+3372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___27424___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___27372___DOT___1_))))));
    }
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgBit(oldp+3373,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27815___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_))))))));
        bufp->chgBit(oldp+3374,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27816___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_))))))));
        bufp->chgBit(oldp+3375,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27817___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_))))))));
        bufp->chgBit(oldp+3376,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27818___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_))))))));
        bufp->chgBit(oldp+3377,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27819___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_))))))));
        bufp->chgBit(oldp+3378,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27820___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_))))))));
        bufp->chgBit(oldp+3379,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27821___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_))))))));
        bufp->chgBit(oldp+3380,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27822___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_))))))));
        bufp->chgBit(oldp+3381,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27823___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_))))))));
        bufp->chgBit(oldp+3382,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27824___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_))))))));
        bufp->chgBit(oldp+3383,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27825___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_))))))));
        bufp->chgBit(oldp+3384,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27826___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))))));
        bufp->chgBit(oldp+3385,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27827___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_))))))));
        bufp->chgBit(oldp+3386,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27828___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_))))))));
        bufp->chgBit(oldp+3387,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27829___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_))))))));
        bufp->chgBit(oldp+3388,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27830___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_))))))));
        bufp->chgBit(oldp+3389,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27831___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_))))))));
        bufp->chgBit(oldp+3390,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_))))))));
        bufp->chgBit(oldp+3391,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27833___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_))))))));
        bufp->chgBit(oldp+3392,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14386___DOT___1_))))))));
        bufp->chgBit(oldp+3393,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27835___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14388___DOT___1_))))))));
        bufp->chgBit(oldp+3394,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_))))))));
        bufp->chgBit(oldp+3395,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27837___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14397___DOT___1_))))))));
        bufp->chgBit(oldp+3396,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14400___DOT___1_))))))));
        bufp->chgBit(oldp+3397,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_))))))));
        bufp->chgBit(oldp+3398,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27840___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14408___DOT___1_))))))));
        bufp->chgBit(oldp+3399,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14413___DOT___1_))))))));
        bufp->chgBit(oldp+3400,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27842___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14416___DOT___1_))))))));
        bufp->chgBit(oldp+3401,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27843___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14421___DOT___1_))))))));
        bufp->chgBit(oldp+3402,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14424___DOT___1_))))))));
        bufp->chgBit(oldp+3403,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14429___DOT___1_))))))));
        bufp->chgBit(oldp+3404,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___27846___DOT__IQ))))))));
        bufp->chgBit(oldp+3405,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27815___DOT__IQ))))));
        bufp->chgBit(oldp+3406,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27816___DOT__IQ))))));
        bufp->chgBit(oldp+3407,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27817___DOT__IQ))))));
        bufp->chgBit(oldp+3408,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27818___DOT__IQ))))));
        bufp->chgBit(oldp+3409,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27819___DOT__IQ))))));
        bufp->chgBit(oldp+3410,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27820___DOT__IQ))))));
        bufp->chgBit(oldp+3411,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27821___DOT__IQ))))));
        bufp->chgBit(oldp+3412,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27822___DOT__IQ))))));
        bufp->chgBit(oldp+3413,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27823___DOT__IQ))))));
        bufp->chgBit(oldp+3414,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27824___DOT__IQ))))));
        bufp->chgBit(oldp+3415,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27825___DOT__IQ))))));
        bufp->chgBit(oldp+3416,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27826___DOT__IQ))))));
        bufp->chgBit(oldp+3417,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27827___DOT__IQ))))));
        bufp->chgBit(oldp+3418,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27828___DOT__IQ))))));
        bufp->chgBit(oldp+3419,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27829___DOT__IQ))))));
        bufp->chgBit(oldp+3420,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27830___DOT__IQ))))));
        bufp->chgBit(oldp+3421,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27831___DOT__IQ))))));
        bufp->chgBit(oldp+3422,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ))))));
        bufp->chgBit(oldp+3423,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27833___DOT__IQ))))));
        bufp->chgBit(oldp+3424,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ))))));
        bufp->chgBit(oldp+3425,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27835___DOT__IQ))))));
        bufp->chgBit(oldp+3426,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ))))));
        bufp->chgBit(oldp+3427,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27837___DOT__IQ))))));
        bufp->chgBit(oldp+3428,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ))))));
        bufp->chgBit(oldp+3429,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ))))));
        bufp->chgBit(oldp+3430,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27840___DOT__IQ))))));
        bufp->chgBit(oldp+3431,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ))))));
        bufp->chgBit(oldp+3432,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27842___DOT__IQ))))));
        bufp->chgBit(oldp+3433,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27843___DOT__IQ))))));
        bufp->chgBit(oldp+3434,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ))))));
        bufp->chgBit(oldp+3435,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))))));
        bufp->chgBit(oldp+3436,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27719___DOT__IQ))))));
        bufp->chgBit(oldp+3437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27720___DOT__IQ))))));
        bufp->chgBit(oldp+3438,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27721___DOT__IQ))))));
        bufp->chgBit(oldp+3439,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27722___DOT__IQ))))));
        bufp->chgBit(oldp+3440,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27723___DOT__IQ))))));
        bufp->chgBit(oldp+3441,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27724___DOT__IQ))))));
        bufp->chgBit(oldp+3442,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27725___DOT__IQ))))));
        bufp->chgBit(oldp+3443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27726___DOT__IQ))))));
        bufp->chgBit(oldp+3444,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27727___DOT__IQ))))));
        bufp->chgBit(oldp+3445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27728___DOT__IQ))))));
        bufp->chgBit(oldp+3446,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27729___DOT__IQ))))));
        bufp->chgBit(oldp+3447,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27730___DOT__IQ))))));
        bufp->chgBit(oldp+3448,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27731___DOT__IQ))))));
        bufp->chgBit(oldp+3449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27732___DOT__IQ))))));
        bufp->chgBit(oldp+3450,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27733___DOT__IQ))))));
        bufp->chgBit(oldp+3451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27734___DOT__IQ))))));
        bufp->chgBit(oldp+3452,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27735___DOT__IQ))))));
        bufp->chgBit(oldp+3453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27736___DOT__IQ))))));
        bufp->chgBit(oldp+3454,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27737___DOT__IQ))))));
        bufp->chgBit(oldp+3455,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27738___DOT__IQ))))));
        bufp->chgBit(oldp+3456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27739___DOT__IQ))))));
        bufp->chgBit(oldp+3457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27740___DOT__IQ))))));
        bufp->chgBit(oldp+3458,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27741___DOT__IQ))))));
        bufp->chgBit(oldp+3459,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27742___DOT__IQ))))));
        bufp->chgBit(oldp+3460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27743___DOT__IQ))))));
        bufp->chgBit(oldp+3461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27744___DOT__IQ))))));
        bufp->chgBit(oldp+3462,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27745___DOT__IQ))))));
        bufp->chgBit(oldp+3463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27746___DOT__IQ))))));
        bufp->chgBit(oldp+3464,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27747___DOT__IQ))))));
        bufp->chgBit(oldp+3465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27748___DOT__IQ))))));
        bufp->chgBit(oldp+3466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27749___DOT__IQ))))));
        bufp->chgBit(oldp+3467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27750___DOT__IQ))))));
        bufp->chgBit(oldp+3468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27751___DOT__IQ))))));
        bufp->chgBit(oldp+3469,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27752___DOT__IQ))))));
        bufp->chgBit(oldp+3470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27753___DOT__IQ))))));
        bufp->chgBit(oldp+3471,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27754___DOT__IQ))))));
        bufp->chgBit(oldp+3472,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27755___DOT__IQ))))));
        bufp->chgBit(oldp+3473,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27756___DOT__IQ))))));
        bufp->chgBit(oldp+3474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27757___DOT__IQ))))));
        bufp->chgBit(oldp+3475,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27758___DOT__IQ))))));
        bufp->chgBit(oldp+3476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27759___DOT__IQ))))));
        bufp->chgBit(oldp+3477,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27760___DOT__IQ))))));
        bufp->chgBit(oldp+3478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27761___DOT__IQ))))));
        bufp->chgBit(oldp+3479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27762___DOT__IQ))))));
        bufp->chgBit(oldp+3480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27763___DOT__IQ))))));
        bufp->chgBit(oldp+3481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27764___DOT__IQ))))));
        bufp->chgBit(oldp+3482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27765___DOT__IQ))))));
        bufp->chgBit(oldp+3483,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27766___DOT__IQ))))));
        bufp->chgBit(oldp+3484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27767___DOT__IQ))))));
        bufp->chgBit(oldp+3485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27768___DOT__IQ))))));
        bufp->chgBit(oldp+3486,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27769___DOT__IQ))))));
        bufp->chgBit(oldp+3487,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27770___DOT__IQ))))));
        bufp->chgBit(oldp+3488,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27771___DOT__IQ))))));
        bufp->chgBit(oldp+3489,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27772___DOT__IQ))))));
        bufp->chgBit(oldp+3490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27773___DOT__IQ))))));
        bufp->chgBit(oldp+3491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27774___DOT__IQ))))));
        bufp->chgBit(oldp+3492,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27775___DOT__IQ))))));
        bufp->chgBit(oldp+3493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27776___DOT__IQ))))));
        bufp->chgBit(oldp+3494,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27777___DOT__IQ))))));
        bufp->chgBit(oldp+3495,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27778___DOT__IQ))))));
        bufp->chgBit(oldp+3496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27779___DOT__IQ))))));
        bufp->chgBit(oldp+3497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27780___DOT__IQ))))));
        bufp->chgBit(oldp+3498,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27781___DOT__IQ))))));
        bufp->chgBit(oldp+3499,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27782___DOT__IQ))))));
        bufp->chgBit(oldp+3500,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27783___DOT__IQ))))));
        bufp->chgBit(oldp+3501,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27784___DOT__IQ))))));
        bufp->chgBit(oldp+3502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27785___DOT__IQ))))));
        bufp->chgBit(oldp+3503,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27786___DOT__IQ))))));
        bufp->chgBit(oldp+3504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27787___DOT__IQ))))));
        bufp->chgBit(oldp+3505,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27788___DOT__IQ))))));
        bufp->chgBit(oldp+3506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27789___DOT__IQ))))));
        bufp->chgBit(oldp+3507,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27790___DOT__IQ))))));
        bufp->chgBit(oldp+3508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27791___DOT__IQ))))));
        bufp->chgBit(oldp+3509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27792___DOT__IQ))))));
        bufp->chgBit(oldp+3510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27793___DOT__IQ))))));
        bufp->chgBit(oldp+3511,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27794___DOT__IQ))))));
        bufp->chgBit(oldp+3512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27795___DOT__IQ))))));
        bufp->chgBit(oldp+3513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27796___DOT__IQ))))));
        bufp->chgBit(oldp+3514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27797___DOT__IQ))))));
        bufp->chgBit(oldp+3515,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27798___DOT__IQ))))));
        bufp->chgBit(oldp+3516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27799___DOT__IQ))))));
        bufp->chgBit(oldp+3517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27800___DOT__IQ))))));
        bufp->chgBit(oldp+3518,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27801___DOT__IQ))))));
        bufp->chgBit(oldp+3519,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27802___DOT__IQ))))));
        bufp->chgBit(oldp+3520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27803___DOT__IQ))))));
        bufp->chgBit(oldp+3521,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27804___DOT__IQ))))));
        bufp->chgBit(oldp+3522,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27805___DOT__IQ))))));
        bufp->chgBit(oldp+3523,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27806___DOT__IQ))))));
        bufp->chgBit(oldp+3524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27807___DOT__IQ))))));
        bufp->chgBit(oldp+3525,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27808___DOT__IQ))))));
        bufp->chgBit(oldp+3526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27809___DOT__IQ))))));
        bufp->chgBit(oldp+3527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27810___DOT__IQ))))));
        bufp->chgBit(oldp+3528,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27811___DOT__IQ))))));
        bufp->chgBit(oldp+3529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27812___DOT__IQ))))));
        bufp->chgBit(oldp+3530,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27813___DOT__IQ))))));
        bufp->chgBit(oldp+3531,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27814___DOT__IQ))))));
        bufp->chgBit(oldp+3532,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27815___DOT__IQ))));
        bufp->chgBit(oldp+3533,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27815___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_)))))));
        bufp->chgBit(oldp+3534,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27816___DOT__IQ))));
        bufp->chgBit(oldp+3535,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27816___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_)))))));
        bufp->chgBit(oldp+3536,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27817___DOT__IQ))));
        bufp->chgBit(oldp+3537,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27817___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_)))))));
        bufp->chgBit(oldp+3538,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27818___DOT__IQ))));
        bufp->chgBit(oldp+3539,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27818___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_)))))));
        bufp->chgBit(oldp+3540,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27819___DOT__IQ))));
        bufp->chgBit(oldp+3541,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27819___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_)))))));
        bufp->chgBit(oldp+3542,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27820___DOT__IQ))));
        bufp->chgBit(oldp+3543,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27820___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_)))))));
        bufp->chgBit(oldp+3544,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27821___DOT__IQ))));
        bufp->chgBit(oldp+3545,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27821___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_)))))));
        bufp->chgBit(oldp+3546,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27822___DOT__IQ))));
        bufp->chgBit(oldp+3547,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27822___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_)))))));
        bufp->chgBit(oldp+3548,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27823___DOT__IQ))));
        bufp->chgBit(oldp+3549,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27823___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_)))))));
        bufp->chgBit(oldp+3550,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27824___DOT__IQ))));
        bufp->chgBit(oldp+3551,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27824___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_)))))));
        bufp->chgBit(oldp+3552,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27825___DOT__IQ))));
        bufp->chgBit(oldp+3553,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27825___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_)))))));
        bufp->chgBit(oldp+3554,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27826___DOT__IQ))));
        bufp->chgBit(oldp+3555,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27826___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_)))))));
        bufp->chgBit(oldp+3556,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27827___DOT__IQ))));
        bufp->chgBit(oldp+3557,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27827___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_)))))));
        bufp->chgBit(oldp+3558,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27828___DOT__IQ))));
        bufp->chgBit(oldp+3559,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27828___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_)))))));
        bufp->chgBit(oldp+3560,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27829___DOT__IQ))));
        bufp->chgBit(oldp+3561,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27829___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_)))))));
        bufp->chgBit(oldp+3562,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27830___DOT__IQ))));
        bufp->chgBit(oldp+3563,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27830___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_)))))));
        bufp->chgBit(oldp+3564,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27831___DOT__IQ))));
        bufp->chgBit(oldp+3565,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27831___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_)))))));
        bufp->chgBit(oldp+3566,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ))));
        bufp->chgBit(oldp+3567,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27832___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_)))))));
        bufp->chgBit(oldp+3568,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27833___DOT__IQ))));
        bufp->chgBit(oldp+3569,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27833___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_)))))));
        bufp->chgBit(oldp+3570,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ))));
        bufp->chgBit(oldp+3571,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27834___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14386___DOT___1_)))))));
        bufp->chgBit(oldp+3572,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27835___DOT__IQ))));
        bufp->chgBit(oldp+3573,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27835___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14388___DOT___1_)))))));
        bufp->chgBit(oldp+3574,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ))));
        bufp->chgBit(oldp+3575,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27836___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_)))))));
        bufp->chgBit(oldp+3576,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27837___DOT__IQ))));
        bufp->chgBit(oldp+3577,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27837___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14397___DOT___1_)))))));
        bufp->chgBit(oldp+3578,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ))));
        bufp->chgBit(oldp+3579,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27838___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14400___DOT___1_)))))));
        bufp->chgBit(oldp+3580,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ))));
        bufp->chgBit(oldp+3581,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27839___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_)))))));
        bufp->chgBit(oldp+3582,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27840___DOT__IQ))));
        bufp->chgBit(oldp+3583,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27840___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14408___DOT___1_)))))));
        bufp->chgBit(oldp+3584,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ))));
        bufp->chgBit(oldp+3585,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27841___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14413___DOT___1_)))))));
        bufp->chgBit(oldp+3586,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27842___DOT__IQ))));
        bufp->chgBit(oldp+3587,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27842___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14416___DOT___1_)))))));
        bufp->chgBit(oldp+3588,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27843___DOT__IQ))));
        bufp->chgBit(oldp+3589,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27843___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14421___DOT___1_)))))));
        bufp->chgBit(oldp+3590,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ))));
        bufp->chgBit(oldp+3591,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27844___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14424___DOT___1_)))))));
        bufp->chgBit(oldp+3592,(((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))));
        bufp->chgBit(oldp+3593,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___27845___DOT__IQ))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14429___DOT___1_)))))));
        bufp->chgBit(oldp+3594,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___27846___DOT__IQ))))));
        bufp->chgBit(oldp+3595,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___27846___DOT__IQ)))))));
    }
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[2U])) {
        bufp->chgBit(oldp+3596,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___27589___DOT__IQ)) 
                                             | (IData)(vlSelf->DotControl__DOT___27879___DOT__IQ)))))));
        bufp->chgBit(oldp+3597,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27590___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((IData)(vlSelf->DotControl__DOT___05805_) 
                                                    | (IData)(vlSelf->DotControl__DOT___27719___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___05807_)))))));
        bufp->chgBit(oldp+3598,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___14454___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___05807_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27591___DOT__IQ))))));
        bufp->chgBit(oldp+3599,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27592___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14457___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14466___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                | ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___05814_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14454___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___05807_))))) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14463___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___27721___DOT__IQ)))))))))));
        bufp->chgBit(oldp+3600,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27593___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14472___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14472___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14478___DOT___1_))))))))))));
        bufp->chgBit(oldp+3601,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27594___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14483___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14483___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14490___DOT___1_))))))));
        bufp->chgBit(oldp+3602,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27595___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14496___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14496___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14502___DOT___1_)))))))));
        bufp->chgBit(oldp+3603,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14506___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14513___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14515___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27596___DOT__IQ))))))));
        bufp->chgBit(oldp+3604,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14524___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14524___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14517___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27597___DOT__IQ))))))));
        bufp->chgBit(oldp+3605,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14528___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14535___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14537___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27598___DOT__IQ))))))));
        bufp->chgBit(oldp+3606,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27599___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14540___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14549___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14540___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14549___DOT___1_)))))))));
        bufp->chgBit(oldp+3607,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14553___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14560___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14562___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27600___DOT__IQ))))))));
        bufp->chgBit(oldp+3608,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___14564___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___14571___DOT___1_))))) 
                                           | (IData)(vlSelf->DotControl__DOT___14573___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27601___DOT__IQ))))));
        bufp->chgBit(oldp+3609,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14576___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14583___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14585___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27602___DOT__IQ))))))));
        bufp->chgBit(oldp+3610,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14594___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14594___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14587___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27603___DOT__IQ))))))));
        bufp->chgBit(oldp+3611,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14598___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14605___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14607___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27604___DOT__IQ))))))));
        bufp->chgBit(oldp+3612,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14609___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14616___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14616___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14609___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27605___DOT__IQ))))))));
        bufp->chgBit(oldp+3613,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14620___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14627___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14629___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27606___DOT__IQ))))))));
        bufp->chgBit(oldp+3614,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___14631___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___14634___DOT___1_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27607___DOT__IQ))))));
        bufp->chgBit(oldp+3615,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27608___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14638___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14640___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14638___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14640___DOT___1_)))))))));
        bufp->chgBit(oldp+3616,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14644___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14632___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27738___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27609___DOT__IQ))))));
        bufp->chgBit(oldp+3617,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27610___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14656___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___05999_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___05997_))))))))));
        bufp->chgBit(oldp+3618,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14656___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27739___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___14661___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27611___DOT__IQ))))));
        bufp->chgBit(oldp+3619,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27612___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14666___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14667___DOT___1_))))) 
                                             | (IData)(vlSelf->DotControl__DOT___06010_)))))));
        bufp->chgBit(oldp+3620,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___06010_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27741___DOT__IQ)))) 
                                            ^ (~ (IData)(vlSelf->DotControl__DOT___14672___DOT___1_)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27613___DOT__IQ))))));
        bufp->chgBit(oldp+3621,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27614___DOT__IQ)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14683___DOT___1_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___14681___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___06019_))))))))));
        bufp->chgBit(oldp+3622,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                        & ((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14632___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27743___DOT__IQ))) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___14683___DOT___1_)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___14688___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27615___DOT__IQ))))));
        bufp->chgBit(oldp+3623,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27616___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14694___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14695___DOT___1_))))) 
                                             | (IData)(vlSelf->DotControl__DOT___06034_)))))));
        bufp->chgBit(oldp+3624,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___06034_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27745___DOT__IQ)))) 
                                            ^ (~ (IData)(vlSelf->DotControl__DOT___14700___DOT___1_)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27617___DOT__IQ))))));
        bufp->chgBit(oldp+3625,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___14706___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___14708___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___14708___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14706___DOT___2_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27618___DOT__IQ))))));
        bufp->chgBit(oldp+3626,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14714___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14716___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14716___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14714___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27619___DOT__IQ))))))));
        bufp->chgBit(oldp+3627,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27620___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14722___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14723___DOT___1_))))) 
                                             | (IData)(vlSelf->DotControl__DOT___06058_)))))));
        bufp->chgBit(oldp+3628,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___06058_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14632___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27749___DOT__IQ)))) 
                                            ^ (~ ((IData)(vlSelf->DotControl__DOT___27750___DOT__IQ) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___14632___DOT___1_))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27621___DOT__IQ))))));
        bufp->chgBit(oldp+3629,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27622___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((IData)(vlSelf->DotControl__DOT___06064_) 
                                                    | (IData)(vlSelf->DotControl__DOT___27751___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___06066_)))))));
        bufp->chgBit(oldp+3630,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___06066_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27623___DOT__IQ))))));
        bufp->chgBit(oldp+3631,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27624___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14748___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14757___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                | ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___06073_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___14745___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___06066_))))) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14754___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___27753___DOT__IQ)))))))))));
        bufp->chgBit(oldp+3632,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27625___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14763___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14769___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14763___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14769___DOT___1_))))))))))));
        bufp->chgBit(oldp+3633,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27626___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14774___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14781___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14774___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14781___DOT___1_))))))));
        bufp->chgBit(oldp+3634,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27627___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14787___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14793___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14787___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14793___DOT___1_)))))))));
        bufp->chgBit(oldp+3635,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14797___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14804___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14806___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27628___DOT__IQ))))))));
        bufp->chgBit(oldp+3636,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14808___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14815___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14808___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27629___DOT__IQ))))))));
        bufp->chgBit(oldp+3637,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27630___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14828___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___14820___DOT___2_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___14826___DOT___1_))))))))))));
        bufp->chgBit(oldp+3638,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14831___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14840___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14840___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14831___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27631___DOT__IQ))))))));
        bufp->chgBit(oldp+3639,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27632___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14844___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14851___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14853___DOT___1_)))))))));
        bufp->chgBit(oldp+3640,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14857___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14866___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14866___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14857___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27633___DOT__IQ))))))));
        bufp->chgBit(oldp+3641,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27634___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14870___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___14877___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___14879___DOT___1_)))))))));
        bufp->chgBit(oldp+3642,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14883___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14892___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14892___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14883___DOT___2_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27635___DOT__IQ))))))));
        bufp->chgBit(oldp+3643,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27636___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14896___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14903___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14896___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14903___DOT___1_))))))));
        bufp->chgBit(oldp+3644,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14908___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___14915___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___14908___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27637___DOT__IQ))))))));
        bufp->chgBit(oldp+3645,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14919___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14925___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14927___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27638___DOT__IQ))))))));
        bufp->chgBit(oldp+3646,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                        & ((IData)(vlSelf->DotControl__DOT___14929___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___14932___DOT___1_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27639___DOT__IQ))))));
        bufp->chgBit(oldp+3647,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27640___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___14935___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___14937___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14935___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___14937___DOT___1_))))))));
        bufp->chgBit(oldp+3648,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14942___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14930___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27770___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27641___DOT__IQ))))));
        bufp->chgBit(oldp+3649,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27642___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14949___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14951___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___14949___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___14951___DOT___1_)))))))));
        bufp->chgBit(oldp+3650,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14955___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14930___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27772___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27643___DOT__IQ))))));
        bufp->chgBit(oldp+3651,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___14961___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___14963___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___14965___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27644___DOT__IQ))))))));
        bufp->chgBit(oldp+3652,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___14967___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___14930___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27774___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27645___DOT__IQ))))));
        bufp->chgBit(oldp+3653,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27646___DOT__IQ))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14979___DOT___1_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___06286_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___06284_))))))))));
        bufp->chgBit(oldp+3654,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                        & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14979___DOT___1_)) 
                                               | ((~ (IData)(vlSelf->DotControl__DOT___14930___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___27775___DOT__IQ)))) 
                                           ^ (~ (IData)(vlSelf->DotControl__DOT___14984___DOT___1_)))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27647___DOT__IQ))))));
        bufp->chgBit(oldp+3655,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27648___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___14989___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___14990___DOT___1_))))) 
                                             | (IData)(vlSelf->DotControl__DOT___06297_)))))));
        bufp->chgBit(oldp+3656,((1U & (((~ ((~ ((IData)(vlSelf->DotControl__DOT___06297_) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___14930___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___27777___DOT__IQ)))) 
                                            ^ (~ (IData)(vlSelf->DotControl__DOT___14995___DOT___1_)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27649___DOT__IQ))))));
        bufp->chgBit(oldp+3657,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27650___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15004___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___15000___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15002___DOT___1_))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___15006___DOT___1_))))))))));
        bufp->chgBit(oldp+3658,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15009___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15011___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15011___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15009___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27651___DOT__IQ))))))));
        bufp->chgBit(oldp+3659,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27652___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___15022___DOT___2_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15017___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___06322_))))))));
        bufp->chgBit(oldp+3660,((1U & (((~ (1U & (((IData)(vlSelf->DotControl__DOT___14930___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___27782___DOT__IQ)) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___14930___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___27781___DOT__IQ))) 
                                                    & (IData)(vlSelf->DotControl__DOT___15022___DOT___2_)))))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27653___DOT__IQ))))));
        bufp->chgBit(oldp+3661,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27654___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((IData)(vlSelf->DotControl__DOT___06329_) 
                                                    | (IData)(vlSelf->DotControl__DOT___27783___DOT__IQ)))) 
                                             | (IData)(vlSelf->DotControl__DOT___06331_)))))));
        bufp->chgBit(oldp+3662,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___06331_))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27655___DOT__IQ))))));
        bufp->chgBit(oldp+3663,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27656___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15046___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15054___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___06338_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___15042___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___06331_))))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___15051___DOT___1_)) 
                                                          ^ (IData)(vlSelf->DotControl__DOT___27785___DOT__IQ))))))))))));
        bufp->chgBit(oldp+3664,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27657___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___15059___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15066___DOT___1_)))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___15059___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___15066___DOT___1_))))))))))));
        bufp->chgBit(oldp+3665,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27658___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15071___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15077___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15071___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15077___DOT___1_))))))));
        bufp->chgBit(oldp+3666,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27659___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15083___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15090___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15083___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15090___DOT___1_)))))))));
        bufp->chgBit(oldp+3667,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27660___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___15094___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15101___DOT___1_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___15103___DOT___1_)))))))));
        bufp->chgBit(oldp+3668,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15107___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15116___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15116___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15107___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27661___DOT__IQ))))))));
        bufp->chgBit(oldp+3669,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___15120___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___15126___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___15126___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___15120___DOT___2_))))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___27662___DOT__IQ))))));
        bufp->chgBit(oldp+3670,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15131___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15138___DOT___1_))))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___15138___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___15131___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27663___DOT__IQ))))))));
        bufp->chgBit(oldp+3671,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___15142___DOT___2_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___15149___DOT___1_))))) 
                                              & (IData)(vlSelf->DotControl__DOT___15151___DOT___2_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___27664___DOT__IQ))))))));
        bufp->chgBit(oldp+3672,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27665___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15153___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15160___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15153___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15160___DOT___1_))))))));
        bufp->chgBit(oldp+3673,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27666___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15166___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15166___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15173___DOT___1_)))))))));
        bufp->chgBit(oldp+3674,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27667___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15177___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15177___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15184___DOT___1_))))))));
        bufp->chgBit(oldp+3675,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27668___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15197___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15190___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15197___DOT___1_)))))))));
        bufp->chgBit(oldp+3676,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27669___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15201___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15208___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15201___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15208___DOT___1_))))))));
        bufp->chgBit(oldp+3677,((1U & (((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___27670___DOT__IQ)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___15213___DOT___2_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___15219___DOT___1_))))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___15213___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___15219___DOT___1_))))))));
        bufp->chgBit(oldp+3678,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15224___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27800___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27671___DOT__IQ))))));
        bufp->chgBit(oldp+3679,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___14438___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___27672___DOT__IQ))) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___15232___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___15234___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___15232___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___15234___DOT___1_)))))))));
        bufp->chgBit(oldp+3680,((1U & (((~ (1U ^ (((IData)(vlSelf->DotControl__DOT___15238___DOT___1_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___15225___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___27802___DOT__IQ)))) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___14456___DOT___0_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___14456___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___27673___DOT__IQ))))));
    }
}
