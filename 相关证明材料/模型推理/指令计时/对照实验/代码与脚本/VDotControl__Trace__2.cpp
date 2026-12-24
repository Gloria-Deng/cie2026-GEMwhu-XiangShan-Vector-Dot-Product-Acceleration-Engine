// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_2(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_2\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 8721);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,((1U & (~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)))));
        bufp->chgBit(oldp+1,((1U & (~ (IData)(vlSelf->DotControl__DOT___20852___DOT___1_)))));
        bufp->chgBit(oldp+2,((1U & (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)))));
        bufp->chgBit(oldp+3,((1U & (~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)))));
        bufp->chgBit(oldp+4,(vlSelf->DotControl__DOT___11877_));
        bufp->chgBit(oldp+5,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20852___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___11823_))))))));
        bufp->chgBit(oldp+6,((1U & (~ (IData)(vlSelf->DotControl__DOT___20857___DOT___1_)))));
        bufp->chgBit(oldp+7,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_)))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20835___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___11842_)))))))));
        bufp->chgBit(oldp+8,((1U & (~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)))));
        bufp->chgBit(oldp+9,((1U & (~ (IData)(vlSelf->DotControl__DOT___20863___DOT___1_)))));
        bufp->chgBit(oldp+10,((1U & (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)))));
        bufp->chgBit(oldp+11,((1U & (~ (IData)(vlSelf->DotControl__DOT___20865___DOT___1_)))));
        bufp->chgBit(oldp+12,(vlSelf->DotControl__DOT___11888_));
        bufp->chgBit(oldp+13,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20863___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20865___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___11863_))))))));
        bufp->chgBit(oldp+14,((1U & (~ (IData)(vlSelf->DotControl__DOT___20868___DOT___1_)))));
        bufp->chgBit(oldp+15,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20857___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20868___DOT___1_)))))));
        bufp->chgBit(oldp+16,((1U & (~ (IData)(vlSelf->DotControl__DOT___20870___DOT___1_)))));
        bufp->chgBit(oldp+17,((1U & (~ (IData)(vlSelf->DotControl__DOT___20875___DOT___1_)))));
        bufp->chgBit(oldp+18,((1U & (~ (IData)(vlSelf->DotControl__DOT___20876___DOT___2_)))));
        bufp->chgBit(oldp+19,((1U & (~ (IData)(vlSelf->DotControl__DOT___20877___DOT___1_)))));
        bufp->chgBit(oldp+20,((1U & (~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)))));
        bufp->chgBit(oldp+21,(vlSelf->DotControl__DOT___11901_));
        bufp->chgBit(oldp+22,((1U & (~ (IData)(vlSelf->DotControl__DOT___11901_)))));
        bufp->chgBit(oldp+23,((1U & (~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)))));
        bufp->chgBit(oldp+24,((1U & (~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)))));
        bufp->chgBit(oldp+25,((1U & (~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)))));
        bufp->chgBit(oldp+26,((1U & (~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)))));
        bufp->chgBit(oldp+27,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)))))))));
        bufp->chgBit(oldp+28,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))))))));
        bufp->chgBit(oldp+29,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___20888___DOT___1_))))));
        bufp->chgBit(oldp+30,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___20889___DOT___2_))))));
        bufp->chgBit(oldp+31,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20883___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)))))) 
                                           & (~ ((~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___20889___DOT___2_)))))))));
        bufp->chgBit(oldp+32,((1U & (~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)))));
        bufp->chgBit(oldp+33,((1U & (~ (IData)(vlSelf->DotControl__DOT___20950___DOT___1_)))));
        bufp->chgBit(oldp+34,((1U & (~ (IData)(vlSelf->DotControl__DOT___11915_)))));
        bufp->chgBit(oldp+35,(vlSelf->DotControl__DOT___11915_));
        bufp->chgBit(oldp+36,((1U & (~ (IData)(vlSelf->DotControl__DOT___20895___DOT___1_)))));
        bufp->chgBit(oldp+37,(vlSelf->DotControl__DOT___11917_));
        bufp->chgBit(oldp+38,(((~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)) 
                               & (IData)(vlSelf->DotControl__DOT___11917_))));
        bufp->chgBit(oldp+39,(vlSelf->DotControl__DOT___11919_));
        bufp->chgBit(oldp+40,((1U & (~ (IData)(vlSelf->DotControl__DOT___20899___DOT___1_)))));
        bufp->chgBit(oldp+41,((1U & (~ (IData)(vlSelf->DotControl__DOT___20900___DOT___1_)))));
        bufp->chgBit(oldp+42,((1U & (~ (IData)(vlSelf->DotControl__DOT___20901___DOT___2_)))));
        bufp->chgBit(oldp+43,((1U & (~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_)))));
        bufp->chgBit(oldp+44,(vlSelf->DotControl__DOT___11925_));
        bufp->chgBit(oldp+45,((1U & (~ (IData)(vlSelf->DotControl__DOT___11925_)))));
        bufp->chgBit(oldp+46,((1U & (~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)))));
        bufp->chgBit(oldp+47,((1U & (~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)))));
        bufp->chgBit(oldp+48,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20823___DOT___1_) 
                                        | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))));
        bufp->chgBit(oldp+49,((1U & (~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)))));
        bufp->chgBit(oldp+50,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___20823___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)))))))));
        bufp->chgBit(oldp+51,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))))));
        bufp->chgBit(oldp+52,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___20912___DOT___1_))))));
        bufp->chgBit(oldp+53,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))))))));
        bufp->chgBit(oldp+54,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                        | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20909___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___20907___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))) 
                                           & (~ ((~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___20831___DOT___3_)) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___20803___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___11829_)) 
                                                           | (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)))))))))))));
        bufp->chgBit(oldp+55,((1U & (~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)))));
        bufp->chgBit(oldp+56,((1U & (~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_)))));
        bufp->chgBit(oldp+57,((1U & (~ (IData)(vlSelf->DotControl__DOT___11939_)))));
        bufp->chgBit(oldp+58,(vlSelf->DotControl__DOT___11939_));
        bufp->chgBit(oldp+59,((1U & (~ (IData)(vlSelf->DotControl__DOT___20919___DOT___1_)))));
        bufp->chgBit(oldp+60,(vlSelf->DotControl__DOT___11941_));
        bufp->chgBit(oldp+61,(((~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_)) 
                               & (IData)(vlSelf->DotControl__DOT___11941_))));
        bufp->chgBit(oldp+62,(vlSelf->DotControl__DOT___11943_));
        bufp->chgBit(oldp+63,((1U & (~ (IData)(vlSelf->DotControl__DOT___20923___DOT___1_)))));
        bufp->chgBit(oldp+64,((1U & (~ (IData)(vlSelf->DotControl__DOT___20924___DOT___1_)))));
        bufp->chgBit(oldp+65,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20900___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20924___DOT___1_)))))));
        bufp->chgBit(oldp+66,(vlSelf->DotControl__DOT___11947_));
        bufp->chgBit(oldp+67,(vlSelf->DotControl__DOT___11948_));
        bufp->chgBit(oldp+68,((1U & (~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)))));
        bufp->chgBit(oldp+69,((1U & (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)))));
        bufp->chgBit(oldp+70,((1U & (~ (IData)(vlSelf->DotControl__DOT___20933___DOT___1_)))));
        bufp->chgBit(oldp+71,((1U & (~ (IData)(vlSelf->DotControl__DOT___20934___DOT___1_)))));
        bufp->chgBit(oldp+72,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___11915_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20895___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_))))))));
        bufp->chgBit(oldp+73,((1U & (~ (IData)(vlSelf->DotControl__DOT___20936___DOT___1_)))));
        bufp->chgBit(oldp+74,((1U & (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___2_)))));
        bufp->chgBit(oldp+75,((1U & (~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)))));
        bufp->chgBit(oldp+76,((1U & (~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)))));
        bufp->chgBit(oldp+77,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20889___DOT___2_) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___20884___DOT___3_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))))))));
        bufp->chgBit(oldp+78,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                        | (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+79,((1U & (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)))));
        bufp->chgBit(oldp+80,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)))))));
        bufp->chgBit(oldp+81,((1U & (~ (IData)(vlSelf->DotControl__DOT___20947___DOT___1_)))));
        bufp->chgBit(oldp+82,((1U & (~ (IData)(vlSelf->DotControl__DOT___20948___DOT___2_)))));
        bufp->chgBit(oldp+83,((1U & (~ (IData)(vlSelf->DotControl__DOT___20949___DOT___1_)))));
        bufp->chgBit(oldp+84,((1U & (~ (IData)(vlSelf->DotControl__DOT___20950___DOT___2_)))));
        bufp->chgBit(oldp+85,((1U & (~ (IData)(vlSelf->DotControl__DOT___20951___DOT___1_)))));
        bufp->chgBit(oldp+86,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20949___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20950___DOT___2_)))))));
        bufp->chgBit(oldp+87,((1U & (~ (IData)(vlSelf->DotControl__DOT___20953___DOT___1_)))));
        bufp->chgBit(oldp+88,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20953___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___20936___DOT___1_))))));
        bufp->chgBit(oldp+89,((1U & (~ (IData)(vlSelf->DotControl__DOT___20955___DOT___1_)))));
        bufp->chgBit(oldp+90,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20955___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___11915_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11917_))))))));
        bufp->chgBit(oldp+91,((1U & (~ (IData)(vlSelf->DotControl__DOT___20957___DOT___1_)))));
        bufp->chgBit(oldp+92,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20934___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___20957___DOT___1_)))))));
        bufp->chgBit(oldp+93,((1U & (~ (IData)(vlSelf->DotControl__DOT___20959___DOT___1_)))));
        bufp->chgBit(oldp+94,((1U & (~ (IData)(vlSelf->DotControl__DOT___20960___DOT___1_)))));
        bufp->chgBit(oldp+95,(vlSelf->DotControl__DOT___11981_));
        bufp->chgBit(oldp+96,((1U & (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)))));
        bufp->chgBit(oldp+97,((1U & (~ (IData)(vlSelf->DotControl__DOT___20963___DOT___1_)))));
        bufp->chgBit(oldp+98,((1U & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)))));
        bufp->chgBit(oldp+99,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___11939_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___20919___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_))))))));
        bufp->chgBit(oldp+100,((1U & (~ (IData)(vlSelf->DotControl__DOT___20966___DOT___1_)))));
        bufp->chgBit(oldp+101,((1U & (~ (IData)(vlSelf->DotControl__DOT___20967___DOT___2_)))));
        bufp->chgBit(oldp+102,((1U & (~ (IData)(vlSelf->DotControl__DOT___20968___DOT___1_)))));
        bufp->chgBit(oldp+103,((1U & (~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)))));
        bufp->chgBit(oldp+104,((1U & (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_)))));
        bufp->chgBit(oldp+105,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_)))))));
        bufp->chgBit(oldp+106,((1U & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___1_)))));
        bufp->chgBit(oldp+107,((1U & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___2_)))));
        bufp->chgBit(oldp+108,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___1_)))))));
        bufp->chgBit(oldp+109,((1U & (~ (IData)(vlSelf->DotControl__DOT___20976___DOT___1_)))));
        bufp->chgBit(oldp+110,(vlSelf->DotControl__DOT___11997_));
        bufp->chgBit(oldp+111,((1U & (~ (IData)(vlSelf->DotControl__DOT___20978___DOT___2_)))));
        bufp->chgBit(oldp+112,((1U & (~ (IData)(vlSelf->DotControl__DOT___20979___DOT___1_)))));
        bufp->chgBit(oldp+113,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___11997_))))));
        bufp->chgBit(oldp+114,((1U & (~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)))));
        bufp->chgBit(oldp+115,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___20966___DOT___1_))))));
        bufp->chgBit(oldp+116,((1U & (~ (IData)(vlSelf->DotControl__DOT___20983___DOT___1_)))));
        bufp->chgBit(oldp+117,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20983___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___11939_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20902___DOT___2_)) 
                                               & (IData)(vlSelf->DotControl__DOT___11941_))))))));
        bufp->chgBit(oldp+118,((1U & (~ (IData)(vlSelf->DotControl__DOT___20985___DOT___1_)))));
        bufp->chgBit(oldp+119,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___20985___DOT___1_)))))));
        bufp->chgBit(oldp+120,((1U & (~ (IData)(vlSelf->DotControl__DOT___20987___DOT___1_)))));
        bufp->chgBit(oldp+121,((1U & (~ (IData)(vlSelf->DotControl__DOT___20988___DOT___1_)))));
        bufp->chgBit(oldp+122,(vlSelf->DotControl__DOT___12009_));
        bufp->chgBit(oldp+123,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11981_) 
                                         & (IData)(vlSelf->DotControl__DOT___12009_))))));
        bufp->chgBit(oldp+124,((1U & (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_)))));
        bufp->chgBit(oldp+125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20931___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_))))));
        bufp->chgBit(oldp+126,((1U & (~ (IData)(vlSelf->DotControl__DOT___20996___DOT___1_)))));
        bufp->chgBit(oldp+127,((1U & (~ (IData)(vlSelf->DotControl__DOT___20997___DOT___1_)))));
        bufp->chgBit(oldp+128,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20951___DOT___1_)) 
                                         | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20949___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___20950___DOT___2_)))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20936___DOT___1_))))))));
        bufp->chgBit(oldp+129,((1U & (~ (IData)(vlSelf->DotControl__DOT___20999___DOT___3_)))));
        bufp->chgBit(oldp+130,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20784___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___20794___DOT___1_))))));
        bufp->chgBit(oldp+131,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))))));
        bufp->chgBit(oldp+132,((1U & (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___3_)))));
        bufp->chgBit(oldp+133,((1U & (~ (IData)(vlSelf->DotControl__DOT___21004___DOT___1_)))));
        bufp->chgBit(oldp+134,(vlSelf->DotControl__DOT___12024_));
        bufp->chgBit(oldp+135,((1U & (~ (IData)(vlSelf->DotControl__DOT___21006___DOT___2_)))));
        bufp->chgBit(oldp+136,((1U & (~ (IData)(vlSelf->DotControl__DOT___21007___DOT___2_)))));
        bufp->chgBit(oldp+137,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21007___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21006___DOT___2_))))));
        bufp->chgBit(oldp+138,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20947___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20939___DOT___3_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___1_)))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12024_)))))));
        bufp->chgBit(oldp+139,(((IData)(vlSelf->DotControl__DOT___21006___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___21007___DOT___2_))));
        bufp->chgBit(oldp+140,((1U & (~ (IData)(vlSelf->DotControl__DOT___21011___DOT___1_)))));
        bufp->chgBit(oldp+141,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21011___DOT___1_)) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20953___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___20936___DOT___1_))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20951___DOT___1_))))))));
        bufp->chgBit(oldp+142,(vlSelf->DotControl__DOT___12032_));
        bufp->chgBit(oldp+143,((1U & (~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_)))));
        bufp->chgBit(oldp+144,((1U & (~ (IData)(vlSelf->DotControl__DOT___21015___DOT___1_)))));
        bufp->chgBit(oldp+145,(vlSelf->DotControl__DOT___12035_));
        bufp->chgBit(oldp+146,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21357___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11823_)))))));
        bufp->chgBit(oldp+147,((1U & (~ (IData)(vlSelf->DotControl__DOT___21018___DOT___1_)))));
        bufp->chgBit(oldp+148,(vlSelf->DotControl__DOT___12038_));
        bufp->chgBit(oldp+149,((1U & (~ (IData)(vlSelf->DotControl__DOT___21020___DOT___1_)))));
        bufp->chgBit(oldp+150,(vlSelf->DotControl__DOT___12040_));
        bufp->chgBit(oldp+151,((1U & (~ (IData)(vlSelf->DotControl__DOT___21022___DOT___1_)))));
        bufp->chgBit(oldp+152,((1U & (~ (IData)(vlSelf->DotControl__DOT___21023___DOT___1_)))));
        bufp->chgBit(oldp+153,((1U & (~ (IData)(vlSelf->DotControl__DOT___21024___DOT___1_)))));
        bufp->chgBit(oldp+154,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20979___DOT___1_)) 
                                         | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11997_))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___20966___DOT___1_))))))));
        bufp->chgBit(oldp+155,((1U & (~ (IData)(vlSelf->DotControl__DOT___21026___DOT___3_)))));
        bufp->chgBit(oldp+156,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___20824___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___20834___DOT___1_))))));
        bufp->chgBit(oldp+157,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))))));
        bufp->chgBit(oldp+158,((1U & (~ (IData)(vlSelf->DotControl__DOT___21029___DOT___3_)))));
        bufp->chgBit(oldp+159,((1U & (~ (IData)(vlSelf->DotControl__DOT___21031___DOT___1_)))));
        bufp->chgBit(oldp+160,(vlSelf->DotControl__DOT___12051_));
        bufp->chgBit(oldp+161,((1U & (~ (IData)(vlSelf->DotControl__DOT___21033___DOT___2_)))));
        bufp->chgBit(oldp+162,((1U & (~ (IData)(vlSelf->DotControl__DOT___21034___DOT___2_)))));
        bufp->chgBit(oldp+163,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21034___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21033___DOT___2_))))));
        bufp->chgBit(oldp+164,((1U & (~ (((~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20974___DOT___1_)))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20969___DOT___3_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___1_)))))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___12051_)))))));
        bufp->chgBit(oldp+165,(((IData)(vlSelf->DotControl__DOT___21033___DOT___2_) 
                                ^ (IData)(vlSelf->DotControl__DOT___21034___DOT___2_))));
        bufp->chgBit(oldp+166,((1U & (~ (IData)(vlSelf->DotControl__DOT___21038___DOT___1_)))));
        bufp->chgBit(oldp+167,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21038___DOT___1_)) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___20966___DOT___1_))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20979___DOT___1_))))))));
        bufp->chgBit(oldp+168,(vlSelf->DotControl__DOT___12059_));
        bufp->chgBit(oldp+169,((1U & (~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_)))));
        bufp->chgBit(oldp+170,((1U & (~ (IData)(vlSelf->DotControl__DOT___21042___DOT___1_)))));
        bufp->chgBit(oldp+171,(vlSelf->DotControl__DOT___12062_));
        bufp->chgBit(oldp+172,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___11863_)))))));
        bufp->chgBit(oldp+173,((1U & (~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_)))));
        bufp->chgBit(oldp+174,(vlSelf->DotControl__DOT___12065_));
        bufp->chgBit(oldp+175,((1U & (~ (IData)(vlSelf->DotControl__DOT___21047___DOT___1_)))));
        bufp->chgBit(oldp+176,(vlSelf->DotControl__DOT___12067_));
        bufp->chgBit(oldp+177,((1U & (~ (IData)(vlSelf->DotControl__DOT___21049___DOT___1_)))));
        bufp->chgBit(oldp+178,((1U & (~ (IData)(vlSelf->DotControl__DOT___21050___DOT___1_)))));
        bufp->chgBit(oldp+179,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21023___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21050___DOT___1_)))))));
        bufp->chgBit(oldp+180,(vlSelf->DotControl__DOT___12071_));
        bufp->chgBit(oldp+181,(vlSelf->DotControl__DOT___12072_));
        bufp->chgBit(oldp+182,((1U & (~ (IData)(vlSelf->DotControl__DOT___21056___DOT___2_)))));
        bufp->chgBit(oldp+183,((1U & (~ (IData)(vlSelf->DotControl__DOT___21057___DOT___1_)))));
        bufp->chgBit(oldp+184,((1U & (~ (IData)(vlSelf->DotControl__DOT___21058___DOT___2_)))));
        bufp->chgBit(oldp+185,(vlSelf->DotControl__DOT___12077_));
        bufp->chgBit(oldp+186,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)))))));
        bufp->chgBit(oldp+187,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20776___DOT___2_)) 
                                            | ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___20772___DOT___2_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___20882___DOT___1_)))) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___11802_)))))))));
        bufp->chgBit(oldp+188,((1U & (~ (IData)(vlSelf->DotControl__DOT___21062___DOT___1_)))));
        bufp->chgBit(oldp+189,((1U & (~ (IData)(vlSelf->DotControl__DOT___21065___DOT___1_)))));
        bufp->chgBit(oldp+190,((1U & (~ (IData)(vlSelf->DotControl__DOT___21065___DOT___2_)))));
        bufp->chgBit(oldp+191,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21065___DOT___1_)))))));
        bufp->chgBit(oldp+192,((1U & (~ (IData)(vlSelf->DotControl__DOT___21067___DOT___1_)))));
        bufp->chgBit(oldp+193,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21065___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20802___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___21062___DOT___1_)))))));
        bufp->chgBit(oldp+194,((1U & (~ (IData)(vlSelf->DotControl__DOT___12088_)))));
        bufp->chgBit(oldp+195,(vlSelf->DotControl__DOT___12088_));
        bufp->chgBit(oldp+196,((1U & (~ (IData)(vlSelf->DotControl__DOT___21071___DOT___01_)))));
        bufp->chgBit(oldp+197,(vlSelf->DotControl__DOT___12090_));
        bufp->chgBit(oldp+198,((1U & (~ (IData)(vlSelf->DotControl__DOT___21073___DOT___2_)))));
        bufp->chgBit(oldp+199,((1U & (~ (IData)(vlSelf->DotControl__DOT___12093_)))));
        bufp->chgBit(oldp+200,(vlSelf->DotControl__DOT___12093_));
        bufp->chgBit(oldp+201,((1U & (~ (IData)(vlSelf->DotControl__DOT___21076___DOT___1_)))));
        bufp->chgBit(oldp+202,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21076___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12093_))))));
        bufp->chgBit(oldp+203,((1U & (~ (IData)(vlSelf->DotControl__DOT___21078___DOT___2_)))));
        bufp->chgBit(oldp+204,((1U & (~ (IData)(vlSelf->DotControl__DOT___21079___DOT___1_)))));
        bufp->chgBit(oldp+205,((1U & (~ (IData)(vlSelf->DotControl__DOT___21080___DOT___2_)))));
        bufp->chgBit(oldp+206,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___11901_)))))))));
        bufp->chgBit(oldp+207,((1U & (~ (IData)(vlSelf->DotControl__DOT___21082___DOT___2_)))));
        bufp->chgBit(oldp+208,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21082___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20950___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_))))))));
        bufp->chgBit(oldp+209,((1U & (~ (IData)(vlSelf->DotControl__DOT___21084___DOT___1_)))));
        bufp->chgBit(oldp+210,(vlSelf->DotControl__DOT___12103_));
        bufp->chgBit(oldp+211,((1U & (~ (IData)(vlSelf->DotControl__DOT___21086___DOT___1_)))));
        bufp->chgBit(oldp+212,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21057___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21086___DOT___1_)))))));
        bufp->chgBit(oldp+213,((1U & (~ (IData)(vlSelf->DotControl__DOT___21088___DOT___1_)))));
        bufp->chgBit(oldp+214,((1U & (~ (IData)(vlSelf->DotControl__DOT___21089___DOT___1_)))));
        bufp->chgBit(oldp+215,((1U & (~ (IData)(vlSelf->DotControl__DOT___21090___DOT___1_)))));
        bufp->chgBit(oldp+216,((1U & (~ (IData)(vlSelf->DotControl__DOT___21091___DOT___1_)))));
        bufp->chgBit(oldp+217,(vlSelf->DotControl__DOT___12110_));
        bufp->chgBit(oldp+218,(vlSelf->DotControl__DOT___12111_));
        bufp->chgBit(oldp+219,((1U & (~ (IData)(vlSelf->DotControl__DOT___21094___DOT___1_)))));
        bufp->chgBit(oldp+220,((1U & (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___2_)))));
        bufp->chgBit(oldp+221,((1U & (~ (IData)(vlSelf->DotControl__DOT___21096___DOT___1_)))));
        bufp->chgBit(oldp+222,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___11836_)) 
                                            | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)))))));
        bufp->chgBit(oldp+223,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20816___DOT___2_)) 
                                            | ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___11836_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___20906___DOT___1_)))) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___11842_)))))))));
        bufp->chgBit(oldp+224,((1U & (~ (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)))));
        bufp->chgBit(oldp+225,((1U & (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)))));
        bufp->chgBit(oldp+226,((1U & (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___2_)))));
        bufp->chgBit(oldp+227,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)))))));
        bufp->chgBit(oldp+228,((1U & (~ (IData)(vlSelf->DotControl__DOT___21104___DOT___1_)))));
        bufp->chgBit(oldp+229,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21102___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___20842___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)))))));
        bufp->chgBit(oldp+230,((1U & (~ (IData)(vlSelf->DotControl__DOT___12125_)))));
        bufp->chgBit(oldp+231,(vlSelf->DotControl__DOT___12125_));
        bufp->chgBit(oldp+232,((1U & (~ (IData)(vlSelf->DotControl__DOT___21108___DOT___01_)))));
        bufp->chgBit(oldp+233,(vlSelf->DotControl__DOT___12127_));
        bufp->chgBit(oldp+234,((1U & (~ (IData)(vlSelf->DotControl__DOT___21110___DOT___2_)))));
        bufp->chgBit(oldp+235,((1U & (~ (IData)(vlSelf->DotControl__DOT___12130_)))));
        bufp->chgBit(oldp+236,(vlSelf->DotControl__DOT___12130_));
        bufp->chgBit(oldp+237,((1U & (~ (IData)(vlSelf->DotControl__DOT___21113___DOT___1_)))));
        bufp->chgBit(oldp+238,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21113___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12130_))))));
        bufp->chgBit(oldp+239,(vlSelf->DotControl__DOT___12134_));
        bufp->chgBit(oldp+240,((1U & (~ (IData)(vlSelf->DotControl__DOT___21117___DOT___2_)))));
        bufp->chgBit(oldp+241,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___11925_)))))))));
        bufp->chgBit(oldp+242,((1U & (~ (IData)(vlSelf->DotControl__DOT___21119___DOT___2_)))));
        bufp->chgBit(oldp+243,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21119___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_))))))));
        bufp->chgBit(oldp+244,((1U & (~ (IData)(vlSelf->DotControl__DOT___21121___DOT___1_)))));
        bufp->chgBit(oldp+245,(vlSelf->DotControl__DOT___12140_));
        bufp->chgBit(oldp+246,((1U & (~ (IData)(vlSelf->DotControl__DOT___21123___DOT___1_)))));
        bufp->chgBit(oldp+247,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21094___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21123___DOT___1_)))))));
        bufp->chgBit(oldp+248,((1U & (~ (IData)(vlSelf->DotControl__DOT___21125___DOT___1_)))));
        bufp->chgBit(oldp+249,((1U & (~ (IData)(vlSelf->DotControl__DOT___21126___DOT___1_)))));
        bufp->chgBit(oldp+250,((1U & (~ (IData)(vlSelf->DotControl__DOT___21127___DOT___1_)))));
        bufp->chgBit(oldp+251,((1U & (~ (IData)(vlSelf->DotControl__DOT___21128___DOT___1_)))));
        bufp->chgBit(oldp+252,(vlSelf->DotControl__DOT___12147_));
        bufp->chgBit(oldp+253,(vlSelf->DotControl__DOT___12148_));
        bufp->chgBit(oldp+254,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12111_) 
                                         & (IData)(vlSelf->DotControl__DOT___12148_))))));
        bufp->chgBit(oldp+255,((1U & (~ (IData)(vlSelf->DotControl__DOT___21132___DOT___1_)))));
        bufp->chgBit(oldp+256,(vlSelf->DotControl__DOT___12151_));
        bufp->chgBit(oldp+257,(vlSelf->DotControl__DOT___12155_));
        bufp->chgBit(oldp+258,((1U & (~ (IData)(vlSelf->DotControl__DOT___21139___DOT___1_)))));
        bufp->chgBit(oldp+259,((1U & (~ (IData)(vlSelf->DotControl__DOT___21140___DOT___2_)))));
        bufp->chgBit(oldp+260,((1U & (~ (IData)(vlSelf->DotControl__DOT___21141___DOT___2_)))));
        bufp->chgBit(oldp+261,((1U & (~ (IData)(vlSelf->DotControl__DOT___21142___DOT___2_)))));
        bufp->chgBit(oldp+262,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20794___DOT___1_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___20882___DOT___1_) 
                                                 | (IData)(vlSelf->DotControl__DOT___20783___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+263,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20790___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)))))))));
        bufp->chgBit(oldp+264,((1U & (~ (IData)(vlSelf->DotControl__DOT___21149___DOT___2_)))));
        bufp->chgBit(oldp+265,((1U & (~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)))));
        bufp->chgBit(oldp+266,((1U & (~ (IData)(vlSelf->DotControl__DOT___21151___DOT___2_)))));
        bufp->chgBit(oldp+267,((1U & (~ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_)))));
        bufp->chgBit(oldp+268,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_)))))));
        bufp->chgBit(oldp+269,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_)))))));
        bufp->chgBit(oldp+270,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21151___DOT___2_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21152___DOT___2_))))));
        bufp->chgBit(oldp+271,(vlSelf->DotControl__DOT___12173_));
        bufp->chgBit(oldp+272,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21141___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12173_))))));
        bufp->chgBit(oldp+273,(vlSelf->DotControl__DOT___12175_));
        bufp->chgBit(oldp+274,((1U & (~ (IData)(vlSelf->DotControl__DOT___21159___DOT___1_)))));
        bufp->chgBit(oldp+275,((1U & (~ (IData)(vlSelf->DotControl__DOT___21160___DOT___1_)))));
        bufp->chgBit(oldp+276,((1U & (~ (IData)(vlSelf->DotControl__DOT___21161___DOT___2_)))));
        bufp->chgBit(oldp+277,((1U & (~ (IData)(vlSelf->DotControl__DOT___21162___DOT___1_)))));
        bufp->chgBit(oldp+278,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21162___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___21159___DOT___1_)))));
        bufp->chgBit(oldp+279,((1U & (~ (IData)(vlSelf->DotControl__DOT___21164___DOT___1_)))));
        bufp->chgBit(oldp+280,((1U & (~ (IData)(vlSelf->DotControl__DOT___21165___DOT___1_)))));
        bufp->chgBit(oldp+281,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21140___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21165___DOT___1_)))))));
        bufp->chgBit(oldp+282,(vlSelf->DotControl__DOT___12184_));
        bufp->chgBit(oldp+283,((1U & (~ (IData)(vlSelf->DotControl__DOT___21168___DOT___2_)))));
        bufp->chgBit(oldp+284,((1U & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))));
        bufp->chgBit(oldp+285,((1U & (~ (IData)(vlSelf->DotControl__DOT___21170___DOT___1_)))));
        bufp->chgBit(oldp+286,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11823_))))));
        bufp->chgBit(oldp+287,((1U & (~ (IData)(vlSelf->DotControl__DOT___21172___DOT___2_)))));
        bufp->chgBit(oldp+288,((1U & (~ (IData)(vlSelf->DotControl__DOT___21173___DOT___1_)))));
        bufp->chgBit(oldp+289,(vlSelf->DotControl__DOT___12191_));
        bufp->chgBit(oldp+290,((1U & (~ (IData)(vlSelf->DotControl__DOT___21175___DOT___1_)))));
        bufp->chgBit(oldp+291,((1U & (~ (IData)(vlSelf->DotControl__DOT___21176___DOT___1_)))));
        bufp->chgBit(oldp+292,((1U & (~ (IData)(vlSelf->DotControl__DOT___21177___DOT___2_)))));
        bufp->chgBit(oldp+293,(vlSelf->DotControl__DOT___12195_));
        bufp->chgBit(oldp+294,((1U & (~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)))));
        bufp->chgBit(oldp+295,((1U & (~ (IData)(vlSelf->DotControl__DOT___21180___DOT___1_)))));
        bufp->chgBit(oldp+296,((1U & (~ (IData)(vlSelf->DotControl__DOT___21181___DOT___1_)))));
        bufp->chgBit(oldp+297,((1U & (~ (IData)(vlSelf->DotControl__DOT___21182___DOT___2_)))));
        bufp->chgBit(oldp+298,((1U & (~ (IData)(vlSelf->DotControl__DOT___21183___DOT___2_)))));
        bufp->chgBit(oldp+299,((1U & (~ (IData)(vlSelf->DotControl__DOT___21184___DOT___2_)))));
        bufp->chgBit(oldp+300,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20834___DOT___1_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___20906___DOT___1_) 
                                                 | (IData)(vlSelf->DotControl__DOT___20823___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20815___DOT___1_)))) 
                                         | (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+301,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20830___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                            & ((~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___20967___DOT___1_)))))))));
        bufp->chgBit(oldp+302,((1U & (~ (IData)(vlSelf->DotControl__DOT___21191___DOT___2_)))));
        bufp->chgBit(oldp+303,((1U & (~ (IData)(vlSelf->DotControl__DOT___21193___DOT___1_)))));
        bufp->chgBit(oldp+304,((1U & (~ (IData)(vlSelf->DotControl__DOT___21193___DOT___2_)))));
        bufp->chgBit(oldp+305,((1U & (~ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_)))));
        bufp->chgBit(oldp+306,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21193___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_)))))));
        bufp->chgBit(oldp+307,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21193___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_)))))));
        bufp->chgBit(oldp+308,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21193___DOT___2_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21194___DOT___2_))))));
        bufp->chgBit(oldp+309,(vlSelf->DotControl__DOT___12215_));
        bufp->chgBit(oldp+310,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21183___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12215_))))));
        bufp->chgBit(oldp+311,(vlSelf->DotControl__DOT___12217_));
        bufp->chgBit(oldp+312,((1U & (~ (IData)(vlSelf->DotControl__DOT___21201___DOT___1_)))));
        bufp->chgBit(oldp+313,(vlSelf->DotControl__DOT___12219_));
        bufp->chgBit(oldp+314,((1U & (~ (IData)(vlSelf->DotControl__DOT___21203___DOT___2_)))));
        bufp->chgBit(oldp+315,((1U & (~ (IData)(vlSelf->DotControl__DOT___21204___DOT___1_)))));
        bufp->chgBit(oldp+316,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21204___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___21201___DOT___1_)))));
        bufp->chgBit(oldp+317,((1U & (~ (IData)(vlSelf->DotControl__DOT___21206___DOT___1_)))));
        bufp->chgBit(oldp+318,((1U & (~ (IData)(vlSelf->DotControl__DOT___21207___DOT___1_)))));
        bufp->chgBit(oldp+319,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21182___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21207___DOT___1_)))))));
        bufp->chgBit(oldp+320,(vlSelf->DotControl__DOT___12226_));
        bufp->chgBit(oldp+321,((1U & (~ (IData)(vlSelf->DotControl__DOT___21210___DOT___2_)))));
        bufp->chgBit(oldp+322,((1U & (~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_)))));
        bufp->chgBit(oldp+323,((1U & (~ (IData)(vlSelf->DotControl__DOT___21212___DOT___1_)))));
        bufp->chgBit(oldp+324,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___11863_))))));
        bufp->chgBit(oldp+325,((1U & (~ (IData)(vlSelf->DotControl__DOT___21214___DOT___2_)))));
        bufp->chgBit(oldp+326,((1U & (~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)))));
        bufp->chgBit(oldp+327,(vlSelf->DotControl__DOT___12233_));
        bufp->chgBit(oldp+328,((1U & (~ (IData)(vlSelf->DotControl__DOT___21217___DOT___1_)))));
        bufp->chgBit(oldp+329,((1U & (~ (IData)(vlSelf->DotControl__DOT___21218___DOT___1_)))));
        bufp->chgBit(oldp+330,((1U & (~ (IData)(vlSelf->DotControl__DOT___21219___DOT___2_)))));
        bufp->chgBit(oldp+331,(vlSelf->DotControl__DOT___12237_));
        bufp->chgBit(oldp+332,((1U & (~ (IData)(vlSelf->DotControl__DOT___21221___DOT___1_)))));
        bufp->chgBit(oldp+333,((1U & (~ (IData)(vlSelf->DotControl__DOT___21222___DOT___1_)))));
        bufp->chgBit(oldp+334,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21180___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21222___DOT___1_))))));
        bufp->chgBit(oldp+335,((1U & (~ (IData)(vlSelf->DotControl__DOT___21224___DOT___1_)))));
        bufp->chgBit(oldp+336,(((~ (IData)(vlSelf->DotControl__DOT___21224___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12155_))));
        bufp->chgBit(oldp+337,((1U & (~ (IData)(vlSelf->DotControl__DOT___21229___DOT___1_)))));
        bufp->chgBit(oldp+338,((1U & (~ (IData)(vlSelf->DotControl__DOT___21230___DOT___2_)))));
        bufp->chgBit(oldp+339,((1U & (~ (IData)(vlSelf->DotControl__DOT___21231___DOT___2_)))));
        bufp->chgBit(oldp+340,((1U & (~ (IData)(vlSelf->DotControl__DOT___21232___DOT___2_)))));
        bufp->chgBit(oldp+341,(vlSelf->DotControl__DOT___12249_));
        bufp->chgBit(oldp+342,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                         | (IData)(vlSelf->DotControl__DOT___20937___DOT___1_))))));
        bufp->chgBit(oldp+343,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___20775___DOT___1_))))));
        bufp->chgBit(oldp+344,((1U & (~ (IData)(vlSelf->DotControl__DOT___21238___DOT___2_)))));
        bufp->chgBit(oldp+345,((1U & (~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)))));
        bufp->chgBit(oldp+346,((1U & (~ (IData)(vlSelf->DotControl__DOT___21240___DOT___1_)))));
        bufp->chgBit(oldp+347,((1U & (~ (IData)(vlSelf->DotControl__DOT___21241___DOT___3_)))));
        bufp->chgBit(oldp+348,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21240___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21241___DOT___3_)))))));
        bufp->chgBit(oldp+349,((1U & (~ (IData)(vlSelf->DotControl__DOT___21243___DOT___1_)))));
        bufp->chgBit(oldp+350,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21243___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12249_)))));
        bufp->chgBit(oldp+351,((1U & (~ (IData)(vlSelf->DotControl__DOT___21245___DOT___1_)))));
        bufp->chgBit(oldp+352,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21232___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21245___DOT___1_)))))));
        bufp->chgBit(oldp+353,(vlSelf->DotControl__DOT___12263_));
        bufp->chgBit(oldp+354,(vlSelf->DotControl__DOT___12264_));
        bufp->chgBit(oldp+355,((1U & (~ (IData)(vlSelf->DotControl__DOT___21249___DOT___2_)))));
        bufp->chgBit(oldp+356,((1U & (~ (IData)(vlSelf->DotControl__DOT___21250___DOT___1_)))));
        bufp->chgBit(oldp+357,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21250___DOT___1_))))));
        bufp->chgBit(oldp+358,(vlSelf->DotControl__DOT___12268_));
        bufp->chgBit(oldp+359,(vlSelf->DotControl__DOT___12269_));
        bufp->chgBit(oldp+360,(((IData)(vlSelf->DotControl__DOT___12263_) 
                                & (IData)(vlSelf->DotControl__DOT___12269_))));
        bufp->chgBit(oldp+361,((1U & (~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_)))));
        bufp->chgBit(oldp+362,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21231___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_)))))));
        bufp->chgBit(oldp+363,(vlSelf->DotControl__DOT___12273_));
        bufp->chgBit(oldp+364,((1U & (~ (IData)(vlSelf->DotControl__DOT___21258___DOT___1_)))));
        bufp->chgBit(oldp+365,((1U & (~ (IData)(vlSelf->DotControl__DOT___21259___DOT___1_)))));
        bufp->chgBit(oldp+366,((1U & (~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)))));
        bufp->chgBit(oldp+367,((1U & (~ (IData)(vlSelf->DotControl__DOT___21261___DOT___1_)))));
        bufp->chgBit(oldp+368,((1U & (~ (IData)(vlSelf->DotControl__DOT___21262___DOT___2_)))));
        bufp->chgBit(oldp+369,((1U & (~ (IData)(vlSelf->DotControl__DOT___21263___DOT___1_)))));
        bufp->chgBit(oldp+370,((1U & (~ (IData)(vlSelf->DotControl__DOT___21264___DOT___1_)))));
        bufp->chgBit(oldp+371,(vlSelf->DotControl__DOT___12281_));
        bufp->chgBit(oldp+372,(vlSelf->DotControl__DOT___12282_));
        bufp->chgBit(oldp+373,(vlSelf->DotControl__DOT___12283_));
        bufp->chgBit(oldp+374,((1U & (~ (IData)(vlSelf->DotControl__DOT___21268___DOT___1_)))));
        bufp->chgBit(oldp+375,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21230___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21268___DOT___1_)))))));
        bufp->chgBit(oldp+376,(vlSelf->DotControl__DOT___12286_));
        bufp->chgBit(oldp+377,((1U & (~ (IData)(vlSelf->DotControl__DOT___21271___DOT___1_)))));
        bufp->chgBit(oldp+378,((1U & (~ (IData)(vlSelf->DotControl__DOT___21272___DOT___1_)))));
        bufp->chgBit(oldp+379,(vlSelf->DotControl__DOT___12289_));
        bufp->chgBit(oldp+380,((1U & (~ (IData)(vlSelf->DotControl__DOT___21274___DOT___1_)))));
        bufp->chgBit(oldp+381,(vlSelf->DotControl__DOT___12291_));
        bufp->chgBit(oldp+382,((1U & (~ (IData)(vlSelf->DotControl__DOT___21376___DOT___1_)))));
        bufp->chgBit(oldp+383,((1U & (~ (IData)(vlSelf->DotControl__DOT___21277___DOT___1_)))));
        bufp->chgBit(oldp+384,((1U & (~ (IData)(vlSelf->DotControl__DOT___21278___DOT___2_)))));
        bufp->chgBit(oldp+385,((1U & (~ (IData)(vlSelf->DotControl__DOT___21279___DOT___2_)))));
        bufp->chgBit(oldp+386,((1U & (~ (IData)(vlSelf->DotControl__DOT___21280___DOT___2_)))));
        bufp->chgBit(oldp+387,(vlSelf->DotControl__DOT___12297_));
        bufp->chgBit(oldp+388,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08209_) 
                                         | (IData)(vlSelf->DotControl__DOT___20967___DOT___1_))))));
        bufp->chgBit(oldp+389,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                         & (IData)(vlSelf->DotControl__DOT___20815___DOT___1_))))));
        bufp->chgBit(oldp+390,((1U & (~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_)))));
        bufp->chgBit(oldp+391,((1U & (~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)))));
        bufp->chgBit(oldp+392,((1U & (~ (IData)(vlSelf->DotControl__DOT___21288___DOT___1_)))));
        bufp->chgBit(oldp+393,((1U & (~ (IData)(vlSelf->DotControl__DOT___21289___DOT___3_)))));
        bufp->chgBit(oldp+394,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21288___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21289___DOT___3_)))))));
        bufp->chgBit(oldp+395,((1U & (~ (IData)(vlSelf->DotControl__DOT___21291___DOT___1_)))));
        bufp->chgBit(oldp+396,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21291___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12297_)))));
        bufp->chgBit(oldp+397,((1U & (~ (IData)(vlSelf->DotControl__DOT___21293___DOT___1_)))));
        bufp->chgBit(oldp+398,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21280___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21293___DOT___1_)))))));
        bufp->chgBit(oldp+399,(vlSelf->DotControl__DOT___12311_));
        bufp->chgBit(oldp+400,((1U & (~ (IData)(vlSelf->DotControl__DOT___21296___DOT___1_)))));
        bufp->chgBit(oldp+401,((1U & (~ (IData)(vlSelf->DotControl__DOT___21297___DOT___2_)))));
        bufp->chgBit(oldp+402,((1U & (~ (IData)(vlSelf->DotControl__DOT___21298___DOT___1_)))));
        bufp->chgBit(oldp+403,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21297___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21298___DOT___1_))))));
        bufp->chgBit(oldp+404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21297___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21298___DOT___1_))))));
        bufp->chgBit(oldp+405,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21297___DOT___2_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___21298___DOT___1_))))));
        bufp->chgBit(oldp+406,((1U & (~ (IData)(vlSelf->DotControl__DOT___21302___DOT___1_)))));
        bufp->chgBit(oldp+407,(((~ (IData)(vlSelf->DotControl__DOT___21302___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12311_))));
        bufp->chgBit(oldp+408,((1U & (~ (IData)(vlSelf->DotControl__DOT___21304___DOT___1_)))));
        bufp->chgBit(oldp+409,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21279___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21304___DOT___1_)))))));
        bufp->chgBit(oldp+410,(vlSelf->DotControl__DOT___12322_));
        bufp->chgBit(oldp+411,((1U & (~ (IData)(vlSelf->DotControl__DOT___21307___DOT___1_)))));
        bufp->chgBit(oldp+412,((1U & (~ (IData)(vlSelf->DotControl__DOT___21308___DOT___1_)))));
        bufp->chgBit(oldp+413,((1U & (~ (IData)(vlSelf->DotControl__DOT___21309___DOT___2_)))));
        bufp->chgBit(oldp+414,((1U & (~ (IData)(vlSelf->DotControl__DOT___21310___DOT___1_)))));
        bufp->chgBit(oldp+415,((1U & (~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_)))));
        bufp->chgBit(oldp+416,((1U & (~ (IData)(vlSelf->DotControl__DOT___21312___DOT___1_)))));
        bufp->chgBit(oldp+417,((1U & (~ (IData)(vlSelf->DotControl__DOT___21313___DOT___1_)))));
        bufp->chgBit(oldp+418,(vlSelf->DotControl__DOT___12330_));
        bufp->chgBit(oldp+419,(vlSelf->DotControl__DOT___12331_));
        bufp->chgBit(oldp+420,(vlSelf->DotControl__DOT___12332_));
        bufp->chgBit(oldp+421,((1U & (~ (IData)(vlSelf->DotControl__DOT___21317___DOT___1_)))));
        bufp->chgBit(oldp+422,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21278___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21317___DOT___1_)))))));
        bufp->chgBit(oldp+423,(vlSelf->DotControl__DOT___12335_));
        bufp->chgBit(oldp+424,((1U & (~ (IData)(vlSelf->DotControl__DOT___21320___DOT___1_)))));
        bufp->chgBit(oldp+425,((1U & (~ (IData)(vlSelf->DotControl__DOT___21321___DOT___1_)))));
        bufp->chgBit(oldp+426,(vlSelf->DotControl__DOT___12338_));
        bufp->chgBit(oldp+427,((1U & (~ (IData)(vlSelf->DotControl__DOT___21323___DOT___1_)))));
        bufp->chgBit(oldp+428,(vlSelf->DotControl__DOT___12340_));
        bufp->chgBit(oldp+429,((1U & (~ (IData)(vlSelf->DotControl__DOT___21420___DOT___1_)))));
        bufp->chgBit(oldp+430,((1U & (~ (IData)(vlSelf->DotControl__DOT___21326___DOT___1_)))));
        bufp->chgBit(oldp+431,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21277___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21326___DOT___1_)))))));
        bufp->chgBit(oldp+432,(vlSelf->DotControl__DOT___12344_));
        bufp->chgBit(oldp+433,(vlSelf->DotControl__DOT___12345_));
        bufp->chgBit(oldp+434,((1U & (~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)))));
        bufp->chgBit(oldp+435,((1U & (~ (IData)(vlSelf->DotControl__DOT___21333___DOT___2_)))));
        bufp->chgBit(oldp+436,((1U & (~ (IData)(vlSelf->DotControl__DOT___21334___DOT___2_)))));
        bufp->chgBit(oldp+437,((1U & (~ (IData)(vlSelf->DotControl__DOT___21335___DOT___2_)))));
        bufp->chgBit(oldp+438,((1U & (~ (IData)(vlSelf->DotControl__DOT___21343___DOT___1_)))));
        bufp->chgBit(oldp+439,((1U & (~ (IData)(vlSelf->DotControl__DOT___21337___DOT___1_)))));
        bufp->chgBit(oldp+440,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_))))))));
        bufp->chgBit(oldp+441,((1U & (~ (IData)(vlSelf->DotControl__DOT___21339___DOT___2_)))));
        bufp->chgBit(oldp+442,((1U & (~ (IData)(vlSelf->DotControl__DOT___21340___DOT___2_)))));
        bufp->chgBit(oldp+443,((1U & (~ (IData)(vlSelf->DotControl__DOT___21341___DOT___1_)))));
        bufp->chgBit(oldp+444,((1U & (~ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_)))));
        bufp->chgBit(oldp+445,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21343___DOT___1_))))));
        bufp->chgBit(oldp+446,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21343___DOT___1_))))));
        bufp->chgBit(oldp+447,(((IData)(vlSelf->DotControl__DOT___21343___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___21342___DOT___1_))));
        bufp->chgBit(oldp+448,(vlSelf->DotControl__DOT___12361_));
        bufp->chgBit(oldp+449,((1U & (~ (IData)(vlSelf->DotControl__DOT___21347___DOT___1_)))));
        bufp->chgBit(oldp+450,((1U & (~ (IData)(vlSelf->DotControl__DOT___21348___DOT___2_)))));
        bufp->chgBit(oldp+451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21347___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21348___DOT___2_))))));
        bufp->chgBit(oldp+452,(vlSelf->DotControl__DOT___12365_));
        bufp->chgBit(oldp+453,(vlSelf->DotControl__DOT___12366_));
        bufp->chgBit(oldp+454,((1U & (~ (IData)(vlSelf->DotControl__DOT___21352___DOT___1_)))));
        bufp->chgBit(oldp+455,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21352___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21335___DOT___2_))))));
        bufp->chgBit(oldp+456,(vlSelf->DotControl__DOT___12369_));
        bufp->chgBit(oldp+457,((1U & (~ (IData)(vlSelf->DotControl__DOT___21355___DOT___1_)))));
        bufp->chgBit(oldp+458,((1U & (~ (IData)(vlSelf->DotControl__DOT___21356___DOT___2_)))));
        bufp->chgBit(oldp+459,(vlSelf->DotControl__DOT___12372_));
        bufp->chgBit(oldp+460,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21356___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21358___DOT___1_))))));
        bufp->chgBit(oldp+461,((1U & (~ (IData)(vlSelf->DotControl__DOT___21359___DOT___1_)))));
        bufp->chgBit(oldp+462,((1U & (~ (IData)(vlSelf->DotControl__DOT___12376_)))));
        bufp->chgBit(oldp+463,(vlSelf->DotControl__DOT___12376_));
        bufp->chgBit(oldp+464,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21355___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12376_))))));
        bufp->chgBit(oldp+465,(vlSelf->DotControl__DOT___12378_));
        bufp->chgBit(oldp+466,((1U & (~ (IData)(vlSelf->DotControl__DOT___21364___DOT___1_)))));
        bufp->chgBit(oldp+467,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21364___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12369_)))));
        bufp->chgBit(oldp+468,((1U & (~ (IData)(vlSelf->DotControl__DOT___21366___DOT___1_)))));
        bufp->chgBit(oldp+469,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21334___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21366___DOT___1_)))))));
        bufp->chgBit(oldp+470,(vlSelf->DotControl__DOT___12383_));
        bufp->chgBit(oldp+471,((1U & (~ (IData)(vlSelf->DotControl__DOT___21369___DOT___1_)))));
        bufp->chgBit(oldp+472,((1U & (~ (IData)(vlSelf->DotControl__DOT___21370___DOT___1_)))));
        bufp->chgBit(oldp+473,(vlSelf->DotControl__DOT___12386_));
        bufp->chgBit(oldp+474,((1U & (~ (IData)(vlSelf->DotControl__DOT___21372___DOT___1_)))));
        bufp->chgBit(oldp+475,((1U & (~ (IData)(vlSelf->DotControl__DOT___21373___DOT___1_)))));
        bufp->chgBit(oldp+476,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21274___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21373___DOT___1_)))))));
        bufp->chgBit(oldp+477,(vlSelf->DotControl__DOT___12390_));
        bufp->chgBit(oldp+478,(((IData)(vlSelf->DotControl__DOT___21376___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___12390_))));
        bufp->chgBit(oldp+479,((1U & (~ (IData)(vlSelf->DotControl__DOT___21377___DOT___1_)))));
        bufp->chgBit(oldp+480,((1U & (~ (IData)(vlSelf->DotControl__DOT___21378___DOT___2_)))));
        bufp->chgBit(oldp+481,((1U & (~ (IData)(vlSelf->DotControl__DOT___21379___DOT___2_)))));
        bufp->chgBit(oldp+482,((1U & (~ (IData)(vlSelf->DotControl__DOT___21380___DOT___2_)))));
        bufp->chgBit(oldp+483,((1U & (~ (IData)(vlSelf->DotControl__DOT___21388___DOT___1_)))));
        bufp->chgBit(oldp+484,(vlSelf->DotControl__DOT___12397_));
        bufp->chgBit(oldp+485,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_))))))));
        bufp->chgBit(oldp+486,((1U & (~ (IData)(vlSelf->DotControl__DOT___21384___DOT___2_)))));
        bufp->chgBit(oldp+487,((1U & (~ (IData)(vlSelf->DotControl__DOT___21385___DOT___2_)))));
        bufp->chgBit(oldp+488,((1U & (~ (IData)(vlSelf->DotControl__DOT___21386___DOT___1_)))));
        bufp->chgBit(oldp+489,((1U & (~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)))));
        bufp->chgBit(oldp+490,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21388___DOT___1_))))));
        bufp->chgBit(oldp+491,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21388___DOT___1_))))));
        bufp->chgBit(oldp+492,(((IData)(vlSelf->DotControl__DOT___21388___DOT___1_) 
                                ^ (IData)(vlSelf->DotControl__DOT___21387___DOT___1_))));
        bufp->chgBit(oldp+493,((1U & (~ (IData)(vlSelf->DotControl__DOT___21391___DOT___1_)))));
        bufp->chgBit(oldp+494,((1U & (~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)))));
        bufp->chgBit(oldp+495,((1U & (~ (IData)(vlSelf->DotControl__DOT___21393___DOT___2_)))));
        bufp->chgBit(oldp+496,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21392___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21393___DOT___2_))))));
        bufp->chgBit(oldp+497,(vlSelf->DotControl__DOT___12410_));
        bufp->chgBit(oldp+498,(vlSelf->DotControl__DOT___12411_));
        bufp->chgBit(oldp+499,((1U & (~ (IData)(vlSelf->DotControl__DOT___21397___DOT___1_)))));
        bufp->chgBit(oldp+500,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21397___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21380___DOT___2_))))));
        bufp->chgBit(oldp+501,(vlSelf->DotControl__DOT___12414_));
        bufp->chgBit(oldp+502,((1U & (~ (IData)(vlSelf->DotControl__DOT___21400___DOT___2_)))));
        bufp->chgBit(oldp+503,((1U & (~ (IData)(vlSelf->DotControl__DOT___21401___DOT___2_)))));
        bufp->chgBit(oldp+504,(vlSelf->DotControl__DOT___12417_));
        bufp->chgBit(oldp+505,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21401___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21403___DOT___1_))))));
        bufp->chgBit(oldp+506,((1U & (~ (IData)(vlSelf->DotControl__DOT___21404___DOT___1_)))));
        bufp->chgBit(oldp+507,((1U & (~ (IData)(vlSelf->DotControl__DOT___21405___DOT___1_)))));
        bufp->chgBit(oldp+508,((1U & (~ (IData)(vlSelf->DotControl__DOT___21406___DOT___1_)))));
        bufp->chgBit(oldp+509,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21313___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___21406___DOT___1_))))));
        bufp->chgBit(oldp+510,((1U & (~ (IData)(vlSelf->DotControl__DOT___21408___DOT___1_)))));
        bufp->chgBit(oldp+511,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21408___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12414_)))));
        bufp->chgBit(oldp+512,((1U & (~ (IData)(vlSelf->DotControl__DOT___21410___DOT___1_)))));
        bufp->chgBit(oldp+513,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21379___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21410___DOT___1_)))))));
        bufp->chgBit(oldp+514,(vlSelf->DotControl__DOT___12427_));
        bufp->chgBit(oldp+515,((1U & (~ (IData)(vlSelf->DotControl__DOT___21413___DOT___1_)))));
        bufp->chgBit(oldp+516,((1U & (~ (IData)(vlSelf->DotControl__DOT___21414___DOT___1_)))));
        bufp->chgBit(oldp+517,(vlSelf->DotControl__DOT___12430_));
        bufp->chgBit(oldp+518,((1U & (~ (IData)(vlSelf->DotControl__DOT___21416___DOT___1_)))));
        bufp->chgBit(oldp+519,((1U & (~ (IData)(vlSelf->DotControl__DOT___21417___DOT___1_)))));
        bufp->chgBit(oldp+520,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21323___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21417___DOT___1_)))))));
        bufp->chgBit(oldp+521,(vlSelf->DotControl__DOT___12434_));
        bufp->chgBit(oldp+522,(((IData)(vlSelf->DotControl__DOT___21420___DOT___1_) 
                                & (IData)(vlSelf->DotControl__DOT___12434_))));
        bufp->chgBit(oldp+523,((1U & (~ (IData)(vlSelf->DotControl__DOT___21421___DOT___1_)))));
        bufp->chgBit(oldp+524,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21377___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21421___DOT___1_)))))));
        bufp->chgBit(oldp+525,((1U & (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_)))));
        bufp->chgBit(oldp+526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21332___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21423___DOT___1_))))));
        bufp->chgBit(oldp+527,((1U & (~ (IData)(vlSelf->DotControl__DOT___21428___DOT___1_)))));
        bufp->chgBit(oldp+528,((1U & (~ (IData)(vlSelf->DotControl__DOT___21429___DOT___2_)))));
        bufp->chgBit(oldp+529,((1U & (~ (IData)(vlSelf->DotControl__DOT___21459___DOT___1_)))));
        bufp->chgBit(oldp+530,((1U & (~ (IData)(vlSelf->DotControl__DOT___21431___DOT___2_)))));
        bufp->chgBit(oldp+531,((1U & (~ (IData)(vlSelf->DotControl__DOT___21432___DOT___1_)))));
        bufp->chgBit(oldp+532,((1U & (~ (IData)(vlSelf->DotControl__DOT___21433___DOT___1_)))));
        bufp->chgBit(oldp+533,((1U & (~ (IData)(vlSelf->DotControl__DOT___21532___DOT___0_)))));
        bufp->chgBit(oldp+534,((1U & (~ (IData)(vlSelf->DotControl__DOT___21435___DOT___1_)))));
        bufp->chgBit(oldp+535,((1U & (~ (IData)(vlSelf->DotControl__DOT___21436___DOT___1_)))));
        bufp->chgBit(oldp+536,((1U & (~ (IData)(vlSelf->DotControl__DOT___21437___DOT___1_)))));
        bufp->chgBit(oldp+537,((1U & (~ (IData)(vlSelf->DotControl__DOT___21438___DOT___1_)))));
        bufp->chgBit(oldp+538,((1U & (~ (IData)(vlSelf->DotControl__DOT___21439___DOT___2_)))));
        bufp->chgBit(oldp+539,(vlSelf->DotControl__DOT___12454_));
        bufp->chgBit(oldp+540,((1U & (~ (IData)(vlSelf->DotControl__DOT___21441___DOT___2_)))));
        bufp->chgBit(oldp+541,(vlSelf->DotControl__DOT___12456_));
        bufp->chgBit(oldp+542,((1U & (~ (IData)(vlSelf->DotControl__DOT___21443___DOT___1_)))));
        bufp->chgBit(oldp+543,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21431___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21443___DOT___1_)))))));
        bufp->chgBit(oldp+544,(vlSelf->DotControl__DOT___12459_));
        bufp->chgBit(oldp+545,((1U & (~ (IData)(vlSelf->DotControl__DOT___21446___DOT___2_)))));
        bufp->chgBit(oldp+546,((1U & (~ (IData)(vlSelf->DotControl__DOT___21447___DOT___2_)))));
        bufp->chgBit(oldp+547,((1U & (~ (IData)(vlSelf->DotControl__DOT___21448___DOT___1_)))));
        bufp->chgBit(oldp+548,((1U & (~ (IData)(vlSelf->DotControl__DOT___12464_)))));
        bufp->chgBit(oldp+549,(vlSelf->DotControl__DOT___12464_));
        bufp->chgBit(oldp+550,((1U & (~ (IData)(vlSelf->DotControl__DOT___21451___DOT___1_)))));
        bufp->chgBit(oldp+551,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21451___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12372_))))));
        bufp->chgBit(oldp+552,((1U & (~ (IData)(vlSelf->DotControl__DOT___21453___DOT___1_)))));
        bufp->chgBit(oldp+553,((1U & (~ (IData)(vlSelf->DotControl__DOT___21454___DOT___1_)))));
        bufp->chgBit(oldp+554,((1U & (~ (IData)(vlSelf->DotControl__DOT___21455___DOT___1_)))));
        bufp->chgBit(oldp+555,((1U & (~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)))));
        bufp->chgBit(oldp+556,(vlSelf->DotControl__DOT___12471_));
        bufp->chgBit(oldp+557,((1U & (~ (IData)(vlSelf->DotControl__DOT___21458___DOT___1_)))));
        bufp->chgBit(oldp+558,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21458___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21459___DOT___1_))))));
        bufp->chgBit(oldp+559,(vlSelf->DotControl__DOT___12474_));
        bufp->chgBit(oldp+560,((1U & (~ (IData)(vlSelf->DotControl__DOT___12474_)))));
        bufp->chgBit(oldp+561,((1U & (~ (IData)(vlSelf->DotControl__DOT___21462___DOT___1_)))));
        bufp->chgBit(oldp+562,((1U & (~ (IData)(vlSelf->DotControl__DOT___21463___DOT___1_)))));
        bufp->chgBit(oldp+563,((1U & (~ (IData)(vlSelf->DotControl__DOT___21464___DOT___1_)))));
        bufp->chgBit(oldp+564,(vlSelf->DotControl__DOT___12479_));
        bufp->chgBit(oldp+565,((1U & (~ (IData)(vlSelf->DotControl__DOT___21466___DOT___1_)))));
        bufp->chgBit(oldp+566,(vlSelf->DotControl__DOT___12481_));
        bufp->chgBit(oldp+567,((1U & (~ (IData)(vlSelf->DotControl__DOT___21468___DOT___1_)))));
        bufp->chgBit(oldp+568,((1U & (~ (IData)(vlSelf->DotControl__DOT___21469___DOT___1_)))));
        bufp->chgBit(oldp+569,(vlSelf->DotControl__DOT___12484_));
        bufp->chgBit(oldp+570,((1U & (~ (IData)(vlSelf->DotControl__DOT___21471___DOT___1_)))));
        bufp->chgBit(oldp+571,(((IData)(vlSelf->DotControl__DOT___21471___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___12484_))));
        bufp->chgBit(oldp+572,((1U & (~ (IData)(vlSelf->DotControl__DOT___21473___DOT___1_)))));
        bufp->chgBit(oldp+573,((1U & (~ (IData)(vlSelf->DotControl__DOT___21474___DOT___2_)))));
        bufp->chgBit(oldp+574,((1U & (~ (IData)(vlSelf->DotControl__DOT___21504___DOT___1_)))));
        bufp->chgBit(oldp+575,((1U & (~ (IData)(vlSelf->DotControl__DOT___21476___DOT___2_)))));
        bufp->chgBit(oldp+576,((1U & (~ (IData)(vlSelf->DotControl__DOT___21477___DOT___1_)))));
        bufp->chgBit(oldp+577,((1U & (~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_)))));
        bufp->chgBit(oldp+578,((1U & (~ (IData)(vlSelf->DotControl__DOT___21582___DOT___0_)))));
        bufp->chgBit(oldp+579,((1U & (~ (IData)(vlSelf->DotControl__DOT___21480___DOT___1_)))));
        bufp->chgBit(oldp+580,((1U & (~ (IData)(vlSelf->DotControl__DOT___21481___DOT___1_)))));
        bufp->chgBit(oldp+581,((1U & (~ (IData)(vlSelf->DotControl__DOT___21482___DOT___1_)))));
        bufp->chgBit(oldp+582,((1U & (~ (IData)(vlSelf->DotControl__DOT___21483___DOT___1_)))));
        bufp->chgBit(oldp+583,((1U & (~ (IData)(vlSelf->DotControl__DOT___21484___DOT___2_)))));
        bufp->chgBit(oldp+584,(vlSelf->DotControl__DOT___12499_));
        bufp->chgBit(oldp+585,((1U & (~ (IData)(vlSelf->DotControl__DOT___21486___DOT___2_)))));
        bufp->chgBit(oldp+586,(vlSelf->DotControl__DOT___12501_));
        bufp->chgBit(oldp+587,((1U & (~ (IData)(vlSelf->DotControl__DOT___21488___DOT___1_)))));
        bufp->chgBit(oldp+588,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21476___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21488___DOT___1_)))))));
        bufp->chgBit(oldp+589,(vlSelf->DotControl__DOT___12504_));
        bufp->chgBit(oldp+590,((1U & (~ (IData)(vlSelf->DotControl__DOT___21491___DOT___2_)))));
        bufp->chgBit(oldp+591,((1U & (~ (IData)(vlSelf->DotControl__DOT___21492___DOT___2_)))));
        bufp->chgBit(oldp+592,(vlSelf->DotControl__DOT___12507_));
        bufp->chgBit(oldp+593,((1U & (~ (IData)(vlSelf->DotControl__DOT___12509_)))));
        bufp->chgBit(oldp+594,(vlSelf->DotControl__DOT___12509_));
        bufp->chgBit(oldp+595,((1U & (~ (IData)(vlSelf->DotControl__DOT___21496___DOT___1_)))));
        bufp->chgBit(oldp+596,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21496___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12417_))))));
        bufp->chgBit(oldp+597,((1U & (~ (IData)(vlSelf->DotControl__DOT___21498___DOT___1_)))));
        bufp->chgBit(oldp+598,((1U & (~ (IData)(vlSelf->DotControl__DOT___21499___DOT___1_)))));
        bufp->chgBit(oldp+599,((1U & (~ (IData)(vlSelf->DotControl__DOT___21500___DOT___1_)))));
        bufp->chgBit(oldp+600,((1U & (~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)))));
        bufp->chgBit(oldp+601,(vlSelf->DotControl__DOT___12516_));
        bufp->chgBit(oldp+602,((1U & (~ (IData)(vlSelf->DotControl__DOT___21503___DOT___1_)))));
        bufp->chgBit(oldp+603,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21503___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21504___DOT___1_))))));
        bufp->chgBit(oldp+604,(vlSelf->DotControl__DOT___12519_));
        bufp->chgBit(oldp+605,((1U & (~ (IData)(vlSelf->DotControl__DOT___12519_)))));
        bufp->chgBit(oldp+606,((1U & (~ (IData)(vlSelf->DotControl__DOT___21507___DOT___1_)))));
        bufp->chgBit(oldp+607,((1U & (~ (IData)(vlSelf->DotControl__DOT___21508___DOT___1_)))));
        bufp->chgBit(oldp+608,((1U & (~ (IData)(vlSelf->DotControl__DOT___21509___DOT___1_)))));
        bufp->chgBit(oldp+609,(vlSelf->DotControl__DOT___12524_));
        bufp->chgBit(oldp+610,((1U & (~ (IData)(vlSelf->DotControl__DOT___21511___DOT___1_)))));
        bufp->chgBit(oldp+611,(vlSelf->DotControl__DOT___12526_));
        bufp->chgBit(oldp+612,((1U & (~ (IData)(vlSelf->DotControl__DOT___21513___DOT___1_)))));
        bufp->chgBit(oldp+613,((1U & (~ (IData)(vlSelf->DotControl__DOT___21514___DOT___1_)))));
        bufp->chgBit(oldp+614,(vlSelf->DotControl__DOT___12529_));
        bufp->chgBit(oldp+615,((1U & (~ (IData)(vlSelf->DotControl__DOT___21516___DOT___1_)))));
        bufp->chgBit(oldp+616,(((IData)(vlSelf->DotControl__DOT___21516___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___12529_))));
        bufp->chgBit(oldp+617,((1U & (~ (IData)(vlSelf->DotControl__DOT___21518___DOT___1_)))));
        bufp->chgBit(oldp+618,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21473___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21518___DOT___1_)))))));
        bufp->chgBit(oldp+619,(vlSelf->DotControl__DOT___12534_));
        bufp->chgBit(oldp+620,(vlSelf->DotControl__DOT___12535_));
        bufp->chgBit(oldp+621,((1U & (~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)))));
        bufp->chgBit(oldp+622,((1U & (~ (IData)(vlSelf->DotControl__DOT___21526___DOT___1_)))));
        bufp->chgBit(oldp+623,((1U & (~ (IData)(vlSelf->DotControl__DOT___21527___DOT___2_)))));
        bufp->chgBit(oldp+624,((1U & (~ (IData)(vlSelf->DotControl__DOT___21528___DOT___2_)))));
        bufp->chgBit(oldp+625,((1U & (~ (IData)(vlSelf->DotControl__DOT___21635___DOT___1_)))));
        bufp->chgBit(oldp+626,((1U & (~ (IData)(vlSelf->DotControl__DOT___21530___DOT___1_)))));
        bufp->chgBit(oldp+627,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20801___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21340___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21433___DOT___1_))))))));
        bufp->chgBit(oldp+628,(vlSelf->DotControl__DOT___12545_));
        bufp->chgBit(oldp+629,((1U & (~ (IData)(vlSelf->DotControl__DOT___12545_)))));
        bufp->chgBit(oldp+630,((1U & (~ (IData)(vlSelf->DotControl__DOT___21534___DOT___1_)))));
        bufp->chgBit(oldp+631,((1U & (~ (IData)(vlSelf->DotControl__DOT___21535___DOT___1_)))));
        bufp->chgBit(oldp+632,((1U & (~ (IData)(vlSelf->DotControl__DOT___21536___DOT___1_)))));
        bufp->chgBit(oldp+633,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21535___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21536___DOT___1_)))))));
        bufp->chgBit(oldp+634,((1U & (~ (IData)(vlSelf->DotControl__DOT___21538___DOT___1_)))));
        bufp->chgBit(oldp+635,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21538___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21534___DOT___1_))))));
        bufp->chgBit(oldp+636,((1U & (~ (IData)(vlSelf->DotControl__DOT___21540___DOT___1_)))));
        bufp->chgBit(oldp+637,((1U & (~ (IData)(vlSelf->DotControl__DOT___21541___DOT___1_)))));
        bufp->chgBit(oldp+638,((1U & (~ (IData)(vlSelf->DotControl__DOT___21542___DOT___1_)))));
        bufp->chgBit(oldp+639,((1U & (~ (IData)(vlSelf->DotControl__DOT___21543___DOT___1_)))));
        bufp->chgBit(oldp+640,((1U & (~ (IData)(vlSelf->DotControl__DOT___21544___DOT___1_)))));
        bufp->chgBit(oldp+641,((1U & (~ (IData)(vlSelf->DotControl__DOT___12559_)))));
        bufp->chgBit(oldp+642,(vlSelf->DotControl__DOT___12559_));
        bufp->chgBit(oldp+643,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21544___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12559_))))));
        bufp->chgBit(oldp+644,((1U & (~ (IData)(vlSelf->DotControl__DOT___21548___DOT___1_)))));
        bufp->chgBit(oldp+645,((1U & (~ (IData)(vlSelf->DotControl__DOT___21549___DOT___1_)))));
        bufp->chgBit(oldp+646,((1U & (~ (IData)(vlSelf->DotControl__DOT___21550___DOT___1_)))));
        bufp->chgBit(oldp+647,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21549___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21439___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21441___DOT___2_)))))));
        bufp->chgBit(oldp+648,(vlSelf->DotControl__DOT___12565_));
        bufp->chgBit(oldp+649,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21543___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12565_))))));
        bufp->chgBit(oldp+650,((1U & (~ (IData)(vlSelf->DotControl__DOT___21554___DOT___1_)))));
        bufp->chgBit(oldp+651,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21542___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21554___DOT___1_)))))));
        bufp->chgBit(oldp+652,((1U & (~ (IData)(vlSelf->DotControl__DOT___21556___DOT___1_)))));
        bufp->chgBit(oldp+653,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21528___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21556___DOT___1_)))))));
        bufp->chgBit(oldp+654,((1U & (~ (IData)(vlSelf->DotControl__DOT___21558___DOT___1_)))));
        bufp->chgBit(oldp+655,((1U & (~ (IData)(vlSelf->DotControl__DOT___21559___DOT___1_)))));
        bufp->chgBit(oldp+656,((1U & (~ (IData)(vlSelf->DotControl__DOT___12574_)))));
        bufp->chgBit(oldp+657,(vlSelf->DotControl__DOT___12574_));
        bufp->chgBit(oldp+658,((1U & (~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)))));
        bufp->chgBit(oldp+659,((1U & ((IData)(vlSelf->DotControl__DOT___12574_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21454___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21456___DOT___1_)))))));
        bufp->chgBit(oldp+660,((1U & (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_)))));
        bufp->chgBit(oldp+661,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21558___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21564___DOT___1_)))))));
        bufp->chgBit(oldp+662,((1U & (~ (IData)(vlSelf->DotControl__DOT___21566___DOT___1_)))));
        bufp->chgBit(oldp+663,((1U & (~ (IData)(vlSelf->DotControl__DOT___21567___DOT___1_)))));
        bufp->chgBit(oldp+664,((1U & (~ (IData)(vlSelf->DotControl__DOT___21568___DOT___1_)))));
        bufp->chgBit(oldp+665,((1U & (~ (IData)(vlSelf->DotControl__DOT___21569___DOT___1_)))));
        bufp->chgBit(oldp+666,(vlSelf->DotControl__DOT___12583_));
        bufp->chgBit(oldp+667,((1U & (~ (IData)(vlSelf->DotControl__DOT___21571___DOT___1_)))));
        bufp->chgBit(oldp+668,((1U & (~ (IData)(vlSelf->DotControl__DOT___21572___DOT___1_)))));
        bufp->chgBit(oldp+669,(vlSelf->DotControl__DOT___12586_));
        bufp->chgBit(oldp+670,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21526___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12586_))))));
        bufp->chgBit(oldp+671,(vlSelf->DotControl__DOT___12588_));
        bufp->chgBit(oldp+672,((1U & (~ (IData)(vlSelf->DotControl__DOT___21576___DOT___1_)))));
        bufp->chgBit(oldp+673,((1U & (~ (IData)(vlSelf->DotControl__DOT___21577___DOT___2_)))));
        bufp->chgBit(oldp+674,((1U & (~ (IData)(vlSelf->DotControl__DOT___21578___DOT___2_)))));
        bufp->chgBit(oldp+675,((1U & (~ (IData)(vlSelf->DotControl__DOT___21683___DOT___1_)))));
        bufp->chgBit(oldp+676,((1U & (~ (IData)(vlSelf->DotControl__DOT___21580___DOT___1_)))));
        bufp->chgBit(oldp+677,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20841___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___2_))))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21385___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___21478___DOT___1_))))))));
        bufp->chgBit(oldp+678,(vlSelf->DotControl__DOT___12595_));
        bufp->chgBit(oldp+679,((1U & (~ (IData)(vlSelf->DotControl__DOT___12595_)))));
        bufp->chgBit(oldp+680,((1U & (~ (IData)(vlSelf->DotControl__DOT___21584___DOT___1_)))));
        bufp->chgBit(oldp+681,((1U & (~ (IData)(vlSelf->DotControl__DOT___21585___DOT___1_)))));
        bufp->chgBit(oldp+682,((1U & (~ (IData)(vlSelf->DotControl__DOT___21586___DOT___1_)))));
        bufp->chgBit(oldp+683,(vlSelf->DotControl__DOT___12600_));
        bufp->chgBit(oldp+684,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21586___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___21588___DOT___2_))))));
        bufp->chgBit(oldp+685,(vlSelf->DotControl__DOT___12602_));
        bufp->chgBit(oldp+686,((1U & (~ (IData)(vlSelf->DotControl__DOT___21590___DOT___1_)))));
        bufp->chgBit(oldp+687,((1U & (~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)))));
        bufp->chgBit(oldp+688,((1U & (~ (IData)(vlSelf->DotControl__DOT___21592___DOT___1_)))));
        bufp->chgBit(oldp+689,((1U & (~ (IData)(vlSelf->DotControl__DOT___21593___DOT___1_)))));
        bufp->chgBit(oldp+690,(vlSelf->DotControl__DOT___12607_));
        bufp->chgBit(oldp+691,((1U & (~ (IData)(vlSelf->DotControl__DOT___12607_)))));
        bufp->chgBit(oldp+692,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21593___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___12607_)))))));
        bufp->chgBit(oldp+693,((1U & (~ (IData)(vlSelf->DotControl__DOT___21597___DOT___1_)))));
        bufp->chgBit(oldp+694,((1U & (~ (IData)(vlSelf->DotControl__DOT___21598___DOT___1_)))));
        bufp->chgBit(oldp+695,((1U & (~ (IData)(vlSelf->DotControl__DOT___21599___DOT___1_)))));
        bufp->chgBit(oldp+696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21598___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21484___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21486___DOT___2_)))))));
        bufp->chgBit(oldp+697,(vlSelf->DotControl__DOT___12614_));
        bufp->chgBit(oldp+698,((1U & (~ (IData)(vlSelf->DotControl__DOT___21602___DOT___1_)))));
        bufp->chgBit(oldp+699,((1U & (~ (IData)(vlSelf->DotControl__DOT___21603___DOT___1_)))));
        bufp->chgBit(oldp+700,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21591___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21603___DOT___1_)))))));
        bufp->chgBit(oldp+701,((1U & (~ (IData)(vlSelf->DotControl__DOT___21605___DOT___1_)))));
        bufp->chgBit(oldp+702,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21578___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21605___DOT___1_)))))));
        bufp->chgBit(oldp+703,((1U & (~ (IData)(vlSelf->DotControl__DOT___21607___DOT___1_)))));
        bufp->chgBit(oldp+704,(vlSelf->DotControl__DOT___12621_));
        bufp->chgBit(oldp+705,((1U & (~ (IData)(vlSelf->DotControl__DOT___12623_)))));
        bufp->chgBit(oldp+706,(vlSelf->DotControl__DOT___12623_));
        bufp->chgBit(oldp+707,((1U & (~ (IData)(vlSelf->DotControl__DOT___21611___DOT___1_)))));
        bufp->chgBit(oldp+708,((1U & ((IData)(vlSelf->DotControl__DOT___12623_) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21499___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21501___DOT___1_)))))));
        bufp->chgBit(oldp+709,((1U & (~ (IData)(vlSelf->DotControl__DOT___21613___DOT___1_)))));
        bufp->chgBit(oldp+710,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21607___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21613___DOT___1_)))))));
        bufp->chgBit(oldp+711,((1U & (~ (IData)(vlSelf->DotControl__DOT___21615___DOT___1_)))));
        bufp->chgBit(oldp+712,((1U & (~ (IData)(vlSelf->DotControl__DOT___21616___DOT___1_)))));
        bufp->chgBit(oldp+713,((1U & (~ (IData)(vlSelf->DotControl__DOT___21617___DOT___1_)))));
        bufp->chgBit(oldp+714,((1U & (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_)))));
        bufp->chgBit(oldp+715,(vlSelf->DotControl__DOT___12632_));
        bufp->chgBit(oldp+716,((1U & (~ (IData)(vlSelf->DotControl__DOT___21620___DOT___1_)))));
        bufp->chgBit(oldp+717,((1U & (~ (IData)(vlSelf->DotControl__DOT___21621___DOT___1_)))));
        bufp->chgBit(oldp+718,(vlSelf->DotControl__DOT___12635_));
        bufp->chgBit(oldp+719,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21576___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12635_))))));
        bufp->chgBit(oldp+720,(vlSelf->DotControl__DOT___12637_));
        bufp->chgBit(oldp+721,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12588_) 
                                         & (IData)(vlSelf->DotControl__DOT___12637_))))));
        bufp->chgBit(oldp+722,((1U & (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_)))));
        bufp->chgBit(oldp+723,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21525___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21626___DOT___1_))))));
        bufp->chgBit(oldp+724,((1U & (~ (IData)(vlSelf->DotControl__DOT___21631___DOT___1_)))));
        bufp->chgBit(oldp+725,((1U & (~ (IData)(vlSelf->DotControl__DOT___21632___DOT___1_)))));
        bufp->chgBit(oldp+726,((1U & (~ (IData)(vlSelf->DotControl__DOT___21633___DOT___1_)))));
        bufp->chgBit(oldp+727,((1U & (~ (IData)(vlSelf->DotControl__DOT___21634___DOT___2_)))));
        bufp->chgBit(oldp+728,((1U & (~ (IData)(vlSelf->DotControl__DOT___21635___DOT___3_)))));
        bufp->chgBit(oldp+729,((1U & (~ (IData)(vlSelf->DotControl__DOT___21636___DOT___1_)))));
        bufp->chgBit(oldp+730,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20932___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21014___DOT___2_))))))));
        bufp->chgBit(oldp+731,((1U & (~ (IData)(vlSelf->DotControl__DOT___21638___DOT___2_)))));
        bufp->chgBit(oldp+732,((1U & (~ (IData)(vlSelf->DotControl__DOT___21639___DOT___2_)))));
        bufp->chgBit(oldp+733,((1U & (~ (IData)(vlSelf->DotControl__DOT___21640___DOT___1_)))));
        bufp->chgBit(oldp+734,((1U & (~ (IData)(vlSelf->DotControl__DOT___21641___DOT___1_)))));
        bufp->chgBit(oldp+735,((1U & (~ (IData)(vlSelf->DotControl__DOT___21642___DOT___1_)))));
        bufp->chgBit(oldp+736,((1U & (~ (IData)(vlSelf->DotControl__DOT___21643___DOT___1_)))));
        bufp->chgBit(oldp+737,((1U & (~ (IData)(vlSelf->DotControl__DOT___21644___DOT___1_)))));
        bufp->chgBit(oldp+738,((1U & (~ (IData)(vlSelf->DotControl__DOT___21645___DOT___1_)))));
        bufp->chgBit(oldp+739,(vlSelf->DotControl__DOT___12658_));
        bufp->chgBit(oldp+740,((1U & (~ (IData)(vlSelf->DotControl__DOT___21647___DOT___1_)))));
        bufp->chgBit(oldp+741,(vlSelf->DotControl__DOT___12660_));
        bufp->chgBit(oldp+742,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21647___DOT___1_) 
                                         | (IData)(vlSelf->DotControl__DOT___12660_))))));
        bufp->chgBit(oldp+743,((1U & (~ (IData)(vlSelf->DotControl__DOT___21650___DOT___1_)))));
        bufp->chgBit(oldp+744,(((~ (IData)(vlSelf->DotControl__DOT___21650___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___12559_))));
        bufp->chgBit(oldp+745,((1U & (~ (IData)(vlSelf->DotControl__DOT___21652___DOT___1_)))));
        bufp->chgBit(oldp+746,((1U & (~ (IData)(vlSelf->DotControl__DOT___21653___DOT___1_)))));
        bufp->chgBit(oldp+747,((1U & (~ (IData)(vlSelf->DotControl__DOT___12667_)))));
        bufp->chgBit(oldp+748,(vlSelf->DotControl__DOT___12667_));
        bufp->chgBit(oldp+749,((1U & (~ (IData)(vlSelf->DotControl__DOT___21656___DOT___1_)))));
        bufp->chgBit(oldp+750,(vlSelf->DotControl__DOT___12669_));
        bufp->chgBit(oldp+751,((1U & (~ (IData)(vlSelf->DotControl__DOT___21658___DOT___1_)))));
        bufp->chgBit(oldp+752,((1U & (~ (IData)(vlSelf->DotControl__DOT___21659___DOT___1_)))));
        bufp->chgBit(oldp+753,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21634___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21659___DOT___1_)))))));
        bufp->chgBit(oldp+754,(vlSelf->DotControl__DOT___12673_));
        bufp->chgBit(oldp+755,((1U & (~ (IData)(vlSelf->DotControl__DOT___21662___DOT___1_)))));
        bufp->chgBit(oldp+756,((1U & (~ (IData)(vlSelf->DotControl__DOT___21663___DOT___1_)))));
        bufp->chgBit(oldp+757,((1U & (~ (IData)(vlSelf->DotControl__DOT___21664___DOT___1_)))));
        bufp->chgBit(oldp+758,((1U & (~ (IData)(vlSelf->DotControl__DOT___21665___DOT___2_)))));
        bufp->chgBit(oldp+759,(vlSelf->DotControl__DOT___12678_));
        bufp->chgBit(oldp+760,(vlSelf->DotControl__DOT___12679_));
        bufp->chgBit(oldp+761,(((IData)(vlSelf->DotControl__DOT___12673_) 
                                & (IData)(vlSelf->DotControl__DOT___12679_))));
        bufp->chgBit(oldp+762,((1U & (~ (IData)(vlSelf->DotControl__DOT___21669___DOT___1_)))));
        bufp->chgBit(oldp+763,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21633___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21669___DOT___1_)))))));
        bufp->chgBit(oldp+764,((1U & (~ (IData)(vlSelf->DotControl__DOT___21671___DOT___1_)))));
        bufp->chgBit(oldp+765,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21562___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21671___DOT___1_)))))));
        bufp->chgBit(oldp+766,(vlSelf->DotControl__DOT___12685_));
        bufp->chgBit(oldp+767,((1U & (~ (IData)(vlSelf->DotControl__DOT___21674___DOT___1_)))));
        bufp->chgBit(oldp+768,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21567___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21569___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___12685_)))));
        bufp->chgBit(oldp+769,((1U & (~ (IData)(vlSelf->DotControl__DOT___21676___DOT___1_)))));
        bufp->chgBit(oldp+770,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21571___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21676___DOT___1_)))))));
        bufp->chgBit(oldp+771,(vlSelf->DotControl__DOT___12690_));
        bufp->chgBit(oldp+772,((1U & (~ (IData)(vlSelf->DotControl__DOT___21679___DOT___1_)))));
        bufp->chgBit(oldp+773,((1U & (~ (IData)(vlSelf->DotControl__DOT___21680___DOT___1_)))));
        bufp->chgBit(oldp+774,((1U & (~ (IData)(vlSelf->DotControl__DOT___21681___DOT___1_)))));
        bufp->chgBit(oldp+775,((1U & (~ (IData)(vlSelf->DotControl__DOT___21682___DOT___2_)))));
        bufp->chgBit(oldp+776,((1U & (~ (IData)(vlSelf->DotControl__DOT___21683___DOT___3_)))));
        bufp->chgBit(oldp+777,(vlSelf->DotControl__DOT___12696_));
        bufp->chgBit(oldp+778,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21287___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___20962___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21041___DOT___2_))))))));
        bufp->chgBit(oldp+779,((1U & (~ (IData)(vlSelf->DotControl__DOT___21686___DOT___2_)))));
        bufp->chgBit(oldp+780,((1U & (~ (IData)(vlSelf->DotControl__DOT___21687___DOT___2_)))));
        bufp->chgBit(oldp+781,((1U & (~ (IData)(vlSelf->DotControl__DOT___21688___DOT___1_)))));
        bufp->chgBit(oldp+782,((1U & (~ (IData)(vlSelf->DotControl__DOT___21689___DOT___1_)))));
        bufp->chgBit(oldp+783,((1U & (~ (IData)(vlSelf->DotControl__DOT___21690___DOT___1_)))));
        bufp->chgBit(oldp+784,((1U & (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___1_)))));
        bufp->chgBit(oldp+785,((1U & (~ (IData)(vlSelf->DotControl__DOT___21692___DOT___1_)))));
        bufp->chgBit(oldp+786,((1U & (~ (IData)(vlSelf->DotControl__DOT___21693___DOT___1_)))));
        bufp->chgBit(oldp+787,((1U & (~ (IData)(vlSelf->DotControl__DOT___21694___DOT___1_)))));
        bufp->chgBit(oldp+788,((1U & (~ (IData)(vlSelf->DotControl__DOT___21695___DOT___1_)))));
        bufp->chgBit(oldp+789,((1U & (~ (IData)(vlSelf->DotControl__DOT___12709_)))));
        bufp->chgBit(oldp+790,(vlSelf->DotControl__DOT___12709_));
        bufp->chgBit(oldp+791,(vlSelf->DotControl__DOT___12710_));
        bufp->chgBit(oldp+792,((1U & (~ (IData)(vlSelf->DotControl__DOT___21699___DOT___1_)))));
        bufp->chgBit(oldp+793,(vlSelf->DotControl__DOT___12712_));
        bufp->chgBit(oldp+794,((1U & (~ (IData)(vlSelf->DotControl__DOT___21701___DOT___1_)))));
        bufp->chgBit(oldp+795,((1U & (~ (IData)(vlSelf->DotControl__DOT___21702___DOT___1_)))));
        bufp->chgBit(oldp+796,((1U & (~ (IData)(vlSelf->DotControl__DOT___12716_)))));
        bufp->chgBit(oldp+797,(vlSelf->DotControl__DOT___12716_));
        bufp->chgBit(oldp+798,((1U & (~ (IData)(vlSelf->DotControl__DOT___21705___DOT___1_)))));
        bufp->chgBit(oldp+799,(vlSelf->DotControl__DOT___12718_));
        bufp->chgBit(oldp+800,((1U & (~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_)))));
        bufp->chgBit(oldp+801,(vlSelf->DotControl__DOT___12720_));
        bufp->chgBit(oldp+802,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12720_))))));
        bufp->chgBit(oldp+803,((1U & (~ (IData)(vlSelf->DotControl__DOT___21710___DOT___2_)))));
        bufp->chgBit(oldp+804,(vlSelf->DotControl__DOT___12723_));
        bufp->chgBit(oldp+805,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21599___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21602___DOT___1_)))))));
        bufp->chgBit(oldp+806,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21309___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___21402___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_))))))));
        bufp->chgBit(oldp+807,((1U & (~ (IData)(vlSelf->DotControl__DOT___21714___DOT___1_)))));
        bufp->chgBit(oldp+808,((1U & (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_)))));
        bufp->chgBit(oldp+809,((1U & (~ (IData)(vlSelf->DotControl__DOT___21716___DOT___2_)))));
        bufp->chgBit(oldp+810,(vlSelf->DotControl__DOT___12729_));
        bufp->chgBit(oldp+811,((1U & (~ (IData)(vlSelf->DotControl__DOT___21718___DOT___2_)))));
        bufp->chgBit(oldp+812,(vlSelf->DotControl__DOT___12731_));
        bufp->chgBit(oldp+813,((1U & (~ (IData)(vlSelf->DotControl__DOT___21720___DOT___1_)))));
        bufp->chgBit(oldp+814,((1U & (~ (IData)(vlSelf->DotControl__DOT___21721___DOT___1_)))));
        bufp->chgBit(oldp+815,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21681___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21721___DOT___1_)))))));
        bufp->chgBit(oldp+816,((1U & (~ (IData)(vlSelf->DotControl__DOT___21723___DOT___1_)))));
        bufp->chgBit(oldp+817,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21611___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21723___DOT___1_)))))));
        bufp->chgBit(oldp+818,(vlSelf->DotControl__DOT___12737_));
        bufp->chgBit(oldp+819,((1U & (~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)))));
        bufp->chgBit(oldp+820,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21616___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21618___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___12737_)))));
        bufp->chgBit(oldp+821,((1U & (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)))));
        bufp->chgBit(oldp+822,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21620___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21728___DOT___1_)))))));
        bufp->chgBit(oldp+823,(vlSelf->DotControl__DOT___12742_));
        bufp->chgBit(oldp+824,((1U & (~ (IData)(vlSelf->DotControl__DOT___21731___DOT___1_)))));
        bufp->chgBit(oldp+825,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21679___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21731___DOT___1_)))))));
        bufp->chgBit(oldp+826,(vlSelf->DotControl__DOT___12745_));
        bufp->chgBit(oldp+827,(vlSelf->DotControl__DOT___12746_));
        bufp->chgBit(oldp+828,((1U & (~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)))));
        bufp->chgBit(oldp+829,((1U & (~ (IData)(vlSelf->DotControl__DOT___21739___DOT___2_)))));
        bufp->chgBit(oldp+830,((1U & (~ (IData)(vlSelf->DotControl__DOT___21740___DOT___1_)))));
        bufp->chgBit(oldp+831,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21643___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21658___DOT___1_)))))));
        bufp->chgBit(oldp+832,((1U & (~ (IData)(vlSelf->DotControl__DOT___21742___DOT___1_)))));
        bufp->chgBit(oldp+833,((1U & (~ (IData)(vlSelf->DotControl__DOT___21743___DOT___1_)))));
        bufp->chgBit(oldp+834,((1U & (~ (IData)(vlSelf->DotControl__DOT___12756_)))));
        bufp->chgBit(oldp+835,(vlSelf->DotControl__DOT___12756_));
        bufp->chgBit(oldp+836,((1U & (~ (IData)(vlSelf->DotControl__DOT___21746___DOT___1_)))));
        bufp->chgBit(oldp+837,((1U & (~ (IData)(vlSelf->DotControl__DOT___21747___DOT___1_)))));
        bufp->chgBit(oldp+838,((1U & (~ (IData)(vlSelf->DotControl__DOT___21748___DOT___1_)))));
        bufp->chgBit(oldp+839,((1U & (~ (IData)(vlSelf->DotControl__DOT___21749___DOT___1_)))));
        bufp->chgBit(oldp+840,((1U & (~ (IData)(vlSelf->DotControl__DOT___12762_)))));
        bufp->chgBit(oldp+841,(vlSelf->DotControl__DOT___12762_));
        bufp->chgBit(oldp+842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21749___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___12762_))))));
        bufp->chgBit(oldp+843,((1U & (~ (IData)(vlSelf->DotControl__DOT___21753___DOT___1_)))));
        bufp->chgBit(oldp+844,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21753___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12660_))))));
        bufp->chgBit(oldp+845,((1U & (~ (IData)(vlSelf->DotControl__DOT___12767_)))));
        bufp->chgBit(oldp+846,(vlSelf->DotControl__DOT___12767_));
        bufp->chgBit(oldp+847,((1U & (~ (IData)(vlSelf->DotControl__DOT___21757___DOT___1_)))));
        bufp->chgBit(oldp+848,((1U & (~ (IData)(vlSelf->DotControl__DOT___12770_)))));
        bufp->chgBit(oldp+849,(vlSelf->DotControl__DOT___12770_));
        bufp->chgBit(oldp+850,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21757___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___21760___DOT___1_))))));
        bufp->chgBit(oldp+851,(vlSelf->DotControl__DOT___12772_));
        bufp->chgBit(oldp+852,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21747___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12772_))))));
        bufp->chgBit(oldp+853,(vlSelf->DotControl__DOT___12774_));
        bufp->chgBit(oldp+854,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12774_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21658___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21643___DOT___1_))))))));
        bufp->chgBit(oldp+855,(vlSelf->DotControl__DOT___12776_));
        bufp->chgBit(oldp+856,(vlSelf->DotControl__DOT___12777_));
        bufp->chgBit(oldp+857,((1U & (~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)))));
        bufp->chgBit(oldp+858,((1U & (~ (IData)(vlSelf->DotControl__DOT___21768___DOT___2_)))));
        bufp->chgBit(oldp+859,((1U & (~ (IData)(vlSelf->DotControl__DOT___12781_)))));
        bufp->chgBit(oldp+860,(vlSelf->DotControl__DOT___12781_));
        bufp->chgBit(oldp+861,((1U & (~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)))));
        bufp->chgBit(oldp+862,((1U & (~ (IData)(vlSelf->DotControl__DOT___21772___DOT___1_)))));
        bufp->chgBit(oldp+863,((1U & (~ (IData)(vlSelf->DotControl__DOT___21773___DOT___2_)))));
        bufp->chgBit(oldp+864,((1U & (~ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)))));
        bufp->chgBit(oldp+865,((1U & (~ (IData)(vlSelf->DotControl__DOT___21775___DOT___1_)))));
        bufp->chgBit(oldp+866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21262___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21775___DOT___1_))))));
        bufp->chgBit(oldp+867,((1U & (~ (IData)(vlSelf->DotControl__DOT___21777___DOT___1_)))));
        bufp->chgBit(oldp+868,((1U & (~ (IData)(vlSelf->DotControl__DOT___21778___DOT___2_)))));
        bufp->chgBit(oldp+869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21777___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21653___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21656___DOT___1_)))))));
        bufp->chgBit(oldp+870,(vlSelf->DotControl__DOT___12791_));
        bufp->chgBit(oldp+871,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21768___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12791_))))));
        bufp->chgBit(oldp+872,((1U & (~ (IData)(vlSelf->DotControl__DOT___21782___DOT___1_)))));
        bufp->chgBit(oldp+873,(vlSelf->DotControl__DOT___12794_));
        bufp->chgBit(oldp+874,((1U & (~ (IData)(vlSelf->DotControl__DOT___21784___DOT___1_)))));
        bufp->chgBit(oldp+875,(((IData)(vlSelf->DotControl__DOT___21784___DOT___2_) 
                                | (IData)(vlSelf->DotControl__DOT___12794_))));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___12797_));
        bufp->chgBit(oldp+877,((1U & (~ (IData)(vlSelf->DotControl__DOT___21787___DOT___1_)))));
        bufp->chgBit(oldp+878,((1U & (~ (IData)(vlSelf->DotControl__DOT___21788___DOT___1_)))));
        bufp->chgBit(oldp+879,((1U & (~ (IData)(vlSelf->DotControl__DOT___21789___DOT___1_)))));
        bufp->chgBit(oldp+880,((1U & (~ (IData)(vlSelf->DotControl__DOT___21790___DOT___1_)))));
        bufp->chgBit(oldp+881,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21674___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21790___DOT___1_)))))));
        bufp->chgBit(oldp+882,(vlSelf->DotControl__DOT___12803_));
        bufp->chgBit(oldp+883,((1U & (~ (IData)(vlSelf->DotControl__DOT___12803_)))));
        bufp->chgBit(oldp+884,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21739___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___12803_)))))));
        bufp->chgBit(oldp+885,((1U & (~ (IData)(vlSelf->DotControl__DOT___21795___DOT___1_)))));
        bufp->chgBit(oldp+886,((1U & (~ (IData)(vlSelf->DotControl__DOT___12808_)))));
        bufp->chgBit(oldp+887,(vlSelf->DotControl__DOT___12808_));
        bufp->chgBit(oldp+888,((1U & (~ (IData)(vlSelf->DotControl__DOT___21798___DOT___1_)))));
        bufp->chgBit(oldp+889,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21691___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_)))))));
        bufp->chgBit(oldp+890,((1U & (~ (IData)(vlSelf->DotControl__DOT___21800___DOT___1_)))));
        bufp->chgBit(oldp+891,((1U & (~ (IData)(vlSelf->DotControl__DOT___21801___DOT___1_)))));
        bufp->chgBit(oldp+892,((1U & (~ (IData)(vlSelf->DotControl__DOT___12814_)))));
        bufp->chgBit(oldp+893,(vlSelf->DotControl__DOT___12814_));
        bufp->chgBit(oldp+894,((1U & (~ (IData)(vlSelf->DotControl__DOT___21804___DOT___1_)))));
        bufp->chgBit(oldp+895,((1U & (~ (IData)(vlSelf->DotControl__DOT___21805___DOT___1_)))));
        bufp->chgBit(oldp+896,((1U & (~ (IData)(vlSelf->DotControl__DOT___21806___DOT___1_)))));
        bufp->chgBit(oldp+897,((1U & (~ (IData)(vlSelf->DotControl__DOT___21807___DOT___1_)))));
        bufp->chgBit(oldp+898,((1U & (~ (IData)(vlSelf->DotControl__DOT___12820_)))));
        bufp->chgBit(oldp+899,(vlSelf->DotControl__DOT___12820_));
        bufp->chgBit(oldp+900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21807___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___12820_)))));
        bufp->chgBit(oldp+901,((1U & (~ (IData)(vlSelf->DotControl__DOT___21811___DOT___1_)))));
        bufp->chgBit(oldp+902,((1U & (~ (IData)(vlSelf->DotControl__DOT___12824_)))));
        bufp->chgBit(oldp+903,(vlSelf->DotControl__DOT___12824_));
        bufp->chgBit(oldp+904,((1U & (~ (IData)(vlSelf->DotControl__DOT___21814___DOT___1_)))));
        bufp->chgBit(oldp+905,((1U & (~ (IData)(vlSelf->DotControl__DOT___12827_)))));
        bufp->chgBit(oldp+906,(vlSelf->DotControl__DOT___12827_));
        bufp->chgBit(oldp+907,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21814___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___12710_) 
                                            | (IData)(vlSelf->DotControl__DOT___12712_)))))));
        bufp->chgBit(oldp+908,(vlSelf->DotControl__DOT___12829_));
        bufp->chgBit(oldp+909,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21805___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12829_))))));
        bufp->chgBit(oldp+910,(vlSelf->DotControl__DOT___12831_));
        bufp->chgBit(oldp+911,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12831_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___21707___DOT___1_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___21691___DOT___1_))))))));
        bufp->chgBit(oldp+912,(vlSelf->DotControl__DOT___12833_));
        bufp->chgBit(oldp+913,((1U & (~ (IData)(vlSelf->DotControl__DOT___21823___DOT___2_)))));
        bufp->chgBit(oldp+914,((1U & (~ (IData)(vlSelf->DotControl__DOT___21824___DOT___1_)))));
        bufp->chgBit(oldp+915,((1U & (~ (IData)(vlSelf->DotControl__DOT___21825___DOT___1_)))));
        bufp->chgBit(oldp+916,((1U & (~ (IData)(vlSelf->DotControl__DOT___21826___DOT___2_)))));
        bufp->chgBit(oldp+917,((1U & (~ (IData)(vlSelf->DotControl__DOT___12839_)))));
        bufp->chgBit(oldp+918,(vlSelf->DotControl__DOT___12839_));
        bufp->chgBit(oldp+919,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21823___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12839_))))));
        bufp->chgBit(oldp+920,((1U & (~ (IData)(vlSelf->DotControl__DOT___21830___DOT___1_)))));
        bufp->chgBit(oldp+921,((1U & (~ (IData)(vlSelf->DotControl__DOT___21831___DOT___1_)))));
        bufp->chgBit(oldp+922,((1U & (~ (IData)(vlSelf->DotControl__DOT___21832___DOT___2_)))));
        bufp->chgBit(oldp+923,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21831___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21702___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21705___DOT___1_)))))));
        bufp->chgBit(oldp+924,(vlSelf->DotControl__DOT___12845_));
        bufp->chgBit(oldp+925,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21716___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12845_))))));
        bufp->chgBit(oldp+926,((1U & (~ (IData)(vlSelf->DotControl__DOT___21836___DOT___1_)))));
        bufp->chgBit(oldp+927,(vlSelf->DotControl__DOT___12848_));
        bufp->chgBit(oldp+928,((1U & (~ (IData)(vlSelf->DotControl__DOT___21838___DOT___1_)))));
        bufp->chgBit(oldp+929,((1U & (((~ (IData)(vlSelf->DotControl__DOT___21710___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21720___DOT___1_))) 
                                      | (IData)(vlSelf->DotControl__DOT___12848_)))));
        bufp->chgBit(oldp+930,(vlSelf->DotControl__DOT___12851_));
        bufp->chgBit(oldp+931,((1U & (~ (IData)(vlSelf->DotControl__DOT___21841___DOT___1_)))));
        bufp->chgBit(oldp+932,((1U & (~ (IData)(vlSelf->DotControl__DOT___21842___DOT___1_)))));
        bufp->chgBit(oldp+933,((1U & (~ (IData)(vlSelf->DotControl__DOT___21843___DOT___1_)))));
        bufp->chgBit(oldp+934,((1U & (~ (IData)(vlSelf->DotControl__DOT___21844___DOT___1_)))));
        bufp->chgBit(oldp+935,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21726___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21844___DOT___1_)))))));
        bufp->chgBit(oldp+936,(vlSelf->DotControl__DOT___12857_));
        bufp->chgBit(oldp+937,((1U & (~ (IData)(vlSelf->DotControl__DOT___21847___DOT___1_)))));
        bufp->chgBit(oldp+938,((1U & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))));
        bufp->chgBit(oldp+939,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21738___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21848___DOT___1_)))))));
        bufp->chgBit(oldp+940,((1U & (~ (IData)(vlSelf->DotControl__DOT___21850___DOT___1_)))));
        bufp->chgBit(oldp+941,((1U & (~ (IData)(vlSelf->DotControl__DOT___21853___DOT___2_)))));
        bufp->chgBit(oldp+942,((1U & (~ (IData)(vlSelf->DotControl__DOT___21854___DOT___1_)))));
        bufp->chgBit(oldp+943,((1U & (~ (IData)(vlSelf->DotControl__DOT___21855___DOT___1_)))));
        bufp->chgBit(oldp+944,((1U & (~ (IData)(vlSelf->DotControl__DOT___21856___DOT___1_)))));
        bufp->chgBit(oldp+945,((1U & (~ (IData)(vlSelf->DotControl__DOT___21857___DOT___2_)))));
        bufp->chgBit(oldp+946,((1U & (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_)))));
        bufp->chgBit(oldp+947,((1U & (~ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)))));
        bufp->chgBit(oldp+948,((1U & (~ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)))));
        bufp->chgBit(oldp+949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_))))));
        bufp->chgBit(oldp+950,((1U & (~ (IData)(vlSelf->DotControl__DOT___21862___DOT___1_)))));
        bufp->chgBit(oldp+951,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21862___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12762_))))));
        bufp->chgBit(oldp+952,((1U & (~ (IData)(vlSelf->DotControl__DOT___12875_)))));
        bufp->chgBit(oldp+953,(vlSelf->DotControl__DOT___12875_));
        bufp->chgBit(oldp+954,((1U & (~ (IData)(vlSelf->DotControl__DOT___21866___DOT___1_)))));
        bufp->chgBit(oldp+955,((1U & (~ (IData)(vlSelf->DotControl__DOT___21867___DOT___1_)))));
        bufp->chgBit(oldp+956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21866___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___21867___DOT___2_)))));
        bufp->chgBit(oldp+957,(vlSelf->DotControl__DOT___12879_));
        bufp->chgBit(oldp+958,((1U & (~ (IData)(vlSelf->DotControl__DOT___21870___DOT___1_)))));
        bufp->chgBit(oldp+959,((1U & (~ (IData)(vlSelf->DotControl__DOT___12882_)))));
        bufp->chgBit(oldp+960,(vlSelf->DotControl__DOT___12882_));
        bufp->chgBit(oldp+961,(vlSelf->DotControl__DOT___12883_));
        bufp->chgBit(oldp+962,((1U & (~ (IData)(vlSelf->DotControl__DOT___12883_)))));
        bufp->chgBit(oldp+963,((1U & (~ (IData)(vlSelf->DotControl__DOT___21875___DOT___1_)))));
        bufp->chgBit(oldp+964,((1U & (~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)))));
        bufp->chgBit(oldp+965,((1U & (~ (IData)(vlSelf->DotControl__DOT___21877___DOT___1_)))));
        bufp->chgBit(oldp+966,((1U & (~ (IData)(vlSelf->DotControl__DOT___12889_)))));
        bufp->chgBit(oldp+967,(vlSelf->DotControl__DOT___12889_));
        bufp->chgBit(oldp+968,((1U & (~ (IData)(vlSelf->DotControl__DOT___21880___DOT___2_)))));
        bufp->chgBit(oldp+969,((1U & (~ (IData)(vlSelf->DotControl__DOT___21881___DOT___1_)))));
        bufp->chgBit(oldp+970,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12464_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21881___DOT___1_)))))));
        bufp->chgBit(oldp+971,((1U & (~ (IData)(vlSelf->DotControl__DOT___21883___DOT___1_)))));
        bufp->chgBit(oldp+972,((1U & (~ (IData)(vlSelf->DotControl__DOT___21884___DOT___1_)))));
        bufp->chgBit(oldp+973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21883___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___21771___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___21773___DOT___2_)))))));
        bufp->chgBit(oldp+974,((1U & (~ (IData)(vlSelf->DotControl__DOT___21886___DOT___1_)))));
        bufp->chgBit(oldp+975,((1U & (~ (IData)(vlSelf->DotControl__DOT___12898_)))));
        bufp->chgBit(oldp+976,(vlSelf->DotControl__DOT___12898_));
        bufp->chgBit(oldp+977,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21880___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12898_))))));
        bufp->chgBit(oldp+978,((1U & (~ (IData)(vlSelf->DotControl__DOT___21890___DOT___1_)))));
        bufp->chgBit(oldp+979,(vlSelf->DotControl__DOT___12901_));
        bufp->chgBit(oldp+980,((1U & (~ (IData)(vlSelf->DotControl__DOT___21892___DOT___1_)))));
        bufp->chgBit(oldp+981,(vlSelf->DotControl__DOT___12903_));
        bufp->chgBit(oldp+982,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21856___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___12903_))))));
        bufp->chgBit(oldp+983,((1U & (~ (IData)(vlSelf->DotControl__DOT___21895___DOT___1_)))));
        bufp->chgBit(oldp+984,((1U & (~ (IData)(vlSelf->DotControl__DOT___21896___DOT___1_)))));
        bufp->chgBit(oldp+985,((1U & (~ (IData)(vlSelf->DotControl__DOT___21897___DOT___2_)))));
        bufp->chgBit(oldp+986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21896___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___21784___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___21787___DOT___1_)))))));
        bufp->chgBit(oldp+987,((1U & (~ (IData)(vlSelf->DotControl__DOT___21899___DOT___1_)))));
        bufp->chgBit(oldp+988,((1U & (~ (IData)(vlSelf->DotControl__DOT___12911_)))));
        bufp->chgBit(oldp+989,(vlSelf->DotControl__DOT___12911_));
        bufp->chgBit(oldp+990,((1U & (~ (IData)(vlSelf->DotControl__DOT___21902___DOT___1_)))));
        bufp->chgBit(oldp+991,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21902___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___12911_))))));
        bufp->chgBit(oldp+992,((1U & (~ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)))));
        bufp->chgBit(oldp+993,((1U & (~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)))));
        bufp->chgBit(oldp+994,((1U & (~ (IData)(vlSelf->DotControl__DOT___21906___DOT___1_)))));
        bufp->chgBit(oldp+995,((1U & (~ (IData)(vlSelf->DotControl__DOT___21907___DOT___1_)))));
        bufp->chgBit(oldp+996,((1U & (~ (IData)(vlSelf->DotControl__DOT___21908___DOT___2_)))));
        bufp->chgBit(oldp+997,((1U & (~ (IData)(vlSelf->DotControl__DOT___21909___DOT___1_)))));
        bufp->chgBit(oldp+998,((1U & (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)))));
        bufp->chgBit(oldp+999,((1U & (~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)))));
        bufp->chgBit(oldp+1000,((1U & (~ (IData)(vlSelf->DotControl__DOT___21912___DOT___3_)))));
        bufp->chgBit(oldp+1001,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21212___DOT___1_))))))));
        bufp->chgBit(oldp+1002,(vlSelf->DotControl__DOT___12924_));
        bufp->chgBit(oldp+1003,((1U & (~ (IData)(vlSelf->DotControl__DOT___21915___DOT___1_)))));
        bufp->chgBit(oldp+1004,((1U & (~ (IData)(vlSelf->DotControl__DOT___12927_)))));
        bufp->chgBit(oldp+1005,(vlSelf->DotControl__DOT___12927_));
        bufp->chgBit(oldp+1006,(vlSelf->DotControl__DOT___12928_));
        bufp->chgBit(oldp+1007,((1U & (~ (IData)(vlSelf->DotControl__DOT___12928_)))));
        bufp->chgBit(oldp+1008,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21909___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___12928_)))))));
        bufp->chgBit(oldp+1009,((1U & (~ (IData)(vlSelf->DotControl__DOT___21921___DOT___1_)))));
        bufp->chgBit(oldp+1010,((1U & (~ (IData)(vlSelf->DotControl__DOT___21922___DOT___1_)))));
        bufp->chgBit(oldp+1011,((1U & (~ (IData)(vlSelf->DotControl__DOT___12934_)))));
        bufp->chgBit(oldp+1012,(vlSelf->DotControl__DOT___12934_));
        bufp->chgBit(oldp+1013,(vlSelf->DotControl__DOT___12935_));
        bufp->chgBit(oldp+1014,((1U & (~ (IData)(vlSelf->DotControl__DOT___12935_)))));
        bufp->chgBit(oldp+1015,((1U & (~ (IData)(vlSelf->DotControl__DOT___21927___DOT___1_)))));
        bufp->chgBit(oldp+1016,(vlSelf->DotControl__DOT___12938_));
        bufp->chgBit(oldp+1017,((1U & (~ (IData)(vlSelf->DotControl__DOT___21929___DOT___1_)))));
        bufp->chgBit(oldp+1018,((1U & (~ (IData)(vlSelf->DotControl__DOT___12941_)))));
        bufp->chgBit(oldp+1019,(vlSelf->DotControl__DOT___12941_));
        bufp->chgBit(oldp+1020,((1U & (~ (IData)(vlSelf->DotControl__DOT___21932___DOT___2_)))));
        bufp->chgBit(oldp+1021,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12607_) 
                                          | (IData)(vlSelf->DotControl__DOT___12709_))))));
        bufp->chgBit(oldp+1022,((1U & (~ (IData)(vlSelf->DotControl__DOT___21934___DOT___1_)))));
        bufp->chgBit(oldp+1023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12509_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21934___DOT___1_))))));
        bufp->chgBit(oldp+1024,((1U & (~ (IData)(vlSelf->DotControl__DOT___21936___DOT___1_)))));
        bufp->chgBit(oldp+1025,((1U & (~ (IData)(vlSelf->DotControl__DOT___21937___DOT___1_)))));
        bufp->chgBit(oldp+1026,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21936___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21824___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21826___DOT___2_)))))));
        bufp->chgBit(oldp+1027,((1U & (~ (IData)(vlSelf->DotControl__DOT___21939___DOT___1_)))));
        bufp->chgBit(oldp+1028,((1U & (~ (IData)(vlSelf->DotControl__DOT___12951_)))));
        bufp->chgBit(oldp+1029,(vlSelf->DotControl__DOT___12951_));
        bufp->chgBit(oldp+1030,((1U & (~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)))));
        bufp->chgBit(oldp+1031,((1U & (~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)))));
        bufp->chgBit(oldp+1032,((1U & (~ (IData)(vlSelf->DotControl__DOT___21944___DOT___1_)))));
        bufp->chgBit(oldp+1033,(vlSelf->DotControl__DOT___12955_));
        bufp->chgBit(oldp+1034,(vlSelf->DotControl__DOT___12956_));
        bufp->chgBit(oldp+1035,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21907___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12956_))))));
        bufp->chgBit(oldp+1036,((1U & (~ (IData)(vlSelf->DotControl__DOT___21948___DOT___1_)))));
        bufp->chgBit(oldp+1037,((1U & (~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_)))));
        bufp->chgBit(oldp+1038,((1U & (~ (IData)(vlSelf->DotControl__DOT___21950___DOT___2_)))));
        bufp->chgBit(oldp+1039,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21949___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21838___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21841___DOT___1_)))))));
        bufp->chgBit(oldp+1040,((1U & (~ (IData)(vlSelf->DotControl__DOT___21952___DOT___1_)))));
        bufp->chgBit(oldp+1041,((1U & (~ (IData)(vlSelf->DotControl__DOT___21953___DOT___1_)))));
        bufp->chgBit(oldp+1042,(vlSelf->DotControl__DOT___12964_));
        bufp->chgBit(oldp+1043,((1U & (~ (IData)(vlSelf->DotControl__DOT___12964_)))));
        bufp->chgBit(oldp+1044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___12964_))))));
        bufp->chgBit(oldp+1045,((1U & (~ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))));
        bufp->chgBit(oldp+1046,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))))));
        bufp->chgBit(oldp+1047,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21904___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))))));
        bufp->chgBit(oldp+1048,(((IData)(vlSelf->DotControl__DOT___21904___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_))));
        bufp->chgBit(oldp+1049,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21853___DOT___2_)) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___21904___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___21957___DOT___1_)))))));
        bufp->chgBit(oldp+1050,((1U & (~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)))));
        bufp->chgBit(oldp+1051,((1U & (~ (IData)(vlSelf->DotControl__DOT___21965___DOT___1_)))));
        bufp->chgBit(oldp+1052,((1U & (~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)))));
        bufp->chgBit(oldp+1053,((1U & (~ (IData)(vlSelf->DotControl__DOT___21967___DOT___2_)))));
        bufp->chgBit(oldp+1054,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21238___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21261___DOT___1_)))))));
        bufp->chgBit(oldp+1055,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21238___DOT___2_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21261___DOT___1_)))))))));
        bufp->chgBit(oldp+1056,((1U & (~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)))));
        bufp->chgBit(oldp+1057,(vlSelf->DotControl__DOT___12980_));
        bufp->chgBit(oldp+1058,((1U & (~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)))));
        bufp->chgBit(oldp+1059,(((IData)(vlSelf->DotControl__DOT___21972___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___12980_))));
        bufp->chgBit(oldp+1060,((1U & (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)))));
        bufp->chgBit(oldp+1061,(vlSelf->DotControl__DOT___12984_));
        bufp->chgBit(oldp+1062,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21967___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12984_))))));
        bufp->chgBit(oldp+1063,(vlSelf->DotControl__DOT___12986_));
        bufp->chgBit(oldp+1064,((1U & (~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)))));
        bufp->chgBit(oldp+1065,((1U & (~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)))));
        bufp->chgBit(oldp+1066,((1U & (~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)))));
        bufp->chgBit(oldp+1067,((1U & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_)))));
        bufp->chgBit(oldp+1068,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))))));
        bufp->chgBit(oldp+1069,(vlSelf->DotControl__DOT___12992_));
        bufp->chgBit(oldp+1070,(vlSelf->DotControl__DOT___12993_));
        bufp->chgBit(oldp+1071,(((~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12993_))));
        bufp->chgBit(oldp+1072,(vlSelf->DotControl__DOT___12995_));
        bufp->chgBit(oldp+1073,((1U & (~ (IData)(vlSelf->DotControl__DOT___12997_)))));
        bufp->chgBit(oldp+1074,(vlSelf->DotControl__DOT___12997_));
        bufp->chgBit(oldp+1075,((1U & (~ (IData)(vlSelf->DotControl__DOT___21989___DOT___1_)))));
        bufp->chgBit(oldp+1076,((1U & (~ (IData)(vlSelf->DotControl__DOT___21990___DOT___1_)))));
        bufp->chgBit(oldp+1077,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21989___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21876___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21892___DOT___1_)))))));
        bufp->chgBit(oldp+1078,((1U & (~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)))));
        bufp->chgBit(oldp+1079,((1U & (~ (IData)(vlSelf->DotControl__DOT___21993___DOT___2_)))));
        bufp->chgBit(oldp+1080,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21559___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21993___DOT___2_)))))));
        bufp->chgBit(oldp+1081,(vlSelf->DotControl__DOT___13004_));
        bufp->chgBit(oldp+1082,((1U & (~ (IData)(vlSelf->DotControl__DOT___13004_)))));
        bufp->chgBit(oldp+1083,((1U & (~ (IData)(vlSelf->DotControl__DOT___21997___DOT___1_)))));
        bufp->chgBit(oldp+1084,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21966___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21997___DOT___1_)))))));
        bufp->chgBit(oldp+1085,(vlSelf->DotControl__DOT___13008_));
        bufp->chgBit(oldp+1086,((1U & (~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_)))));
        bufp->chgBit(oldp+1087,(vlSelf->DotControl__DOT___13010_));
        bufp->chgBit(oldp+1088,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22000___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13010_))))));
        bufp->chgBit(oldp+1089,(vlSelf->DotControl__DOT___13012_));
        bufp->chgBit(oldp+1090,((1U & (~ (IData)(vlSelf->DotControl__DOT___13014_)))));
        bufp->chgBit(oldp+1091,(vlSelf->DotControl__DOT___13014_));
        bufp->chgBit(oldp+1092,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21953___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___12964_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21905___DOT___2_))))))));
        bufp->chgBit(oldp+1093,((1U & (~ (IData)(vlSelf->DotControl__DOT___22007___DOT___1_)))));
        bufp->chgBit(oldp+1094,((1U & (~ (IData)(vlSelf->DotControl__DOT___22008___DOT___2_)))));
        bufp->chgBit(oldp+1095,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21310___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21211___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21286___DOT___2_))))))));
        bufp->chgBit(oldp+1096,((1U & (~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)))));
        bufp->chgBit(oldp+1097,((1U & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))));
        bufp->chgBit(oldp+1098,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))));
        bufp->chgBit(oldp+1099,(vlSelf->DotControl__DOT___13022_));
        bufp->chgBit(oldp+1100,((1U & (~ (IData)(vlSelf->DotControl__DOT___13022_)))));
        bufp->chgBit(oldp+1101,((1U & (~ (IData)(vlSelf->DotControl__DOT___22015___DOT___1_)))));
        bufp->chgBit(oldp+1102,((1U & (~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)))));
        bufp->chgBit(oldp+1103,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22015___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21912___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21915___DOT___1_)))))));
        bufp->chgBit(oldp+1104,((1U & (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_)))));
        bufp->chgBit(oldp+1105,((1U & (~ (IData)(vlSelf->DotControl__DOT___22019___DOT___1_)))));
        bufp->chgBit(oldp+1106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22008___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22019___DOT___1_))))));
        bufp->chgBit(oldp+1107,((1U & (~ (IData)(vlSelf->DotControl__DOT___22021___DOT___1_)))));
        bufp->chgBit(oldp+1108,((1U & (~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)))));
        bufp->chgBit(oldp+1109,((1U & (~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)))));
        bufp->chgBit(oldp+1110,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___12820_)))))));
        bufp->chgBit(oldp+1111,((1U & (~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)))));
        bufp->chgBit(oldp+1112,((1U & (~ (IData)(vlSelf->DotControl__DOT___22026___DOT___1_)))));
        bufp->chgBit(oldp+1113,((1U & (~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)))));
        bufp->chgBit(oldp+1114,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22026___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___22027___DOT___2_)))));
        bufp->chgBit(oldp+1115,(vlSelf->DotControl__DOT___13038_));
        bufp->chgBit(oldp+1116,((1U & (~ (IData)(vlSelf->DotControl__DOT___13038_)))));
        bufp->chgBit(oldp+1117,((1U & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_)))));
        bufp->chgBit(oldp+1118,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_))))));
        bufp->chgBit(oldp+1119,(vlSelf->DotControl__DOT___13042_));
        bufp->chgBit(oldp+1120,((1U & (~ (IData)(vlSelf->DotControl__DOT___22034___DOT___1_)))));
        bufp->chgBit(oldp+1121,((1U & (~ (IData)(vlSelf->DotControl__DOT___22035___DOT___1_)))));
        bufp->chgBit(oldp+1122,((1U & (~ (IData)(vlSelf->DotControl__DOT___22036___DOT___2_)))));
        bufp->chgBit(oldp+1123,(((~ (IData)(vlSelf->DotControl__DOT___22035___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___12938_) 
                                    & (IData)(vlSelf->DotControl__DOT___12955_)))));
        bufp->chgBit(oldp+1124,(vlSelf->DotControl__DOT___13047_));
        bufp->chgBit(oldp+1125,((1U & (~ (IData)(vlSelf->DotControl__DOT___13047_)))));
        bufp->chgBit(oldp+1126,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12941_)))))));
        bufp->chgBit(oldp+1127,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)))) 
                                          & (IData)(vlSelf->DotControl__DOT___12417_))))));
        bufp->chgBit(oldp+1128,((1U & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_)))));
        bufp->chgBit(oldp+1129,((1U & (~ (IData)(vlSelf->DotControl__DOT___22043___DOT___1_)))));
        bufp->chgBit(oldp+1130,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22007___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22043___DOT___1_)))))));
        bufp->chgBit(oldp+1131,(vlSelf->DotControl__DOT___13054_));
        bufp->chgBit(oldp+1132,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21950___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13054_))))));
        bufp->chgBit(oldp+1133,((1U & (~ (IData)(vlSelf->DotControl__DOT___22047___DOT___1_)))));
        bufp->chgBit(oldp+1134,((1U & (~ (IData)(vlSelf->DotControl__DOT___22048___DOT___2_)))));
        bufp->chgBit(oldp+1135,((1U & (~ (IData)(vlSelf->DotControl__DOT___22049___DOT___1_)))));
        bufp->chgBit(oldp+1136,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___13014_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22049___DOT___1_)))))));
        bufp->chgBit(oldp+1137,((1U & (~ (IData)(vlSelf->DotControl__DOT___22051___DOT___1_)))));
        bufp->chgBit(oldp+1138,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21964___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22051___DOT___1_)))))));
        bufp->chgBit(oldp+1139,((1U & (~ (IData)(vlSelf->DotControl__DOT___22053___DOT___1_)))));
        bufp->chgBit(oldp+1140,((1U & (~ (IData)(vlSelf->DotControl__DOT___22056___DOT___1_)))));
        bufp->chgBit(oldp+1141,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))))));
        bufp->chgBit(oldp+1142,(((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_))));
        bufp->chgBit(oldp+1143,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)))))));
        bufp->chgBit(oldp+1144,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                              ^ ((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___12883_))))));
        bufp->chgBit(oldp+1145,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_))))))));
        bufp->chgBit(oldp+1146,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_))))))))))));
        bufp->chgBit(oldp+1147,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_))))))));
        bufp->chgBit(oldp+1148,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12660_) 
                                          & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                             | (IData)(vlSelf->DotControl__DOT___12762_)))))));
        bufp->chgBit(oldp+1149,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___12660_) 
                                              & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                 | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___12559_))))))));
        bufp->chgBit(oldp+1150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                       ^ (~ ((~ ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                 & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                    | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))))));
        bufp->chgBit(oldp+1151,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___21774___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                      & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                         | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))))))));
        bufp->chgBit(oldp+1152,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_))))) 
                                          ^ (~ (1U 
                                                & (((IData)(vlSelf->DotControl__DOT___21774___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                       & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                          | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))))))))));
        bufp->chgBit(oldp+1153,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12992_)))))));
        bufp->chgBit(oldp+1154,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___21774___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                                ^ (
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                        & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                           | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12992_)))))))))));
        bufp->chgBit(oldp+1155,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                                ^ (
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                           | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                              & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                        & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                           | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12992_)))))))))));
        bufp->chgBit(oldp+1156,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___21967___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___12984_))) 
                                          | ((IData)(vlSelf->DotControl__DOT___12997_) 
                                             & (IData)(vlSelf->DotControl__DOT___12986_)))))));
        bufp->chgBit(oldp+1157,((1U & (~ ((~ (1U & 
                                              ((((((IData)(vlSelf->DotControl__DOT___21858___DOT___2_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___21859___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21774___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___21860___DOT___1_)) 
                                               ^ ((
                                                   (((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___21260___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___21151___DOT___1_)) 
                                                             & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___12882_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___12883_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21974___DOT___1_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___21972___DOT___1_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___21970___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21858___DOT___2_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelf->DotControl__DOT___12660_) 
                                                       & ((IData)(vlSelf->DotControl__DOT___12559_) 
                                                          | (IData)(vlSelf->DotControl__DOT___12762_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___12762_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___12559_)))))) 
                                                  ^ 
                                                  (~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___21980___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___21981___DOT___1_))) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___21767___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___12992_)))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___21967___DOT___2_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___12984_))) 
                                                | ((IData)(vlSelf->DotControl__DOT___12997_) 
                                                   & (IData)(vlSelf->DotControl__DOT___12986_)))))))));
        bufp->chgBit(oldp+1158,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___12993_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___12995_)))))));
        bufp->chgBit(oldp+1159,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12781_)) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___12993_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___12995_)))))))));
        bufp->chgBit(oldp+1160,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___21263___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___12781_)) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___21979___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___12993_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___21978___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___12995_)))))))))));
        bufp->chgBit(oldp+1161,((1U & (~ (IData)(vlSelf->DotControl__DOT___22077___DOT___1_)))));
        bufp->chgBit(oldp+1162,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21990___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___13004_))))))));
        bufp->chgBit(oldp+1163,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22077___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___21990___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___13004_))))))))));
        bufp->chgBit(oldp+1164,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___22077___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21559___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___21993___DOT___2_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___21990___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___21992___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___13004_))))))))))));
        bufp->chgBit(oldp+1165,((1U & (~ (IData)(vlSelf->DotControl__DOT___22081___DOT___2_)))));
        bufp->chgBit(oldp+1166,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))))));
        bufp->chgBit(oldp+1167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_))))))))));
        bufp->chgBit(oldp+1168,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12935_) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_))))))))))));
        bufp->chgBit(oldp+1169,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_))))))));
        bufp->chgBit(oldp+1170,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___12935_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_))))))))))));
        bufp->chgBit(oldp+1171,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_))))))));
        bufp->chgBit(oldp+1172,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12607_)))))));
        bufp->chgBit(oldp+1173,(((IData)(vlSelf->DotControl__DOT___21911___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_))));
        bufp->chgBit(oldp+1174,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___12607_)))) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___21911___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)))))));
        bufp->chgBit(oldp+1175,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___12839_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___12607_))))))))));
        bufp->chgBit(oldp+1176,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_))))) 
                                          ^ (~ (1U 
                                                & ((((IData)(vlSelf->DotControl__DOT___12839_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12607_))))))))))));
        bufp->chgBit(oldp+1177,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_))))))));
        bufp->chgBit(oldp+1178,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___12839_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                ^ (
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___12607_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_))))))))))));
        bufp->chgBit(oldp+1179,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___12935_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___12839_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                ^ (
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                            & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___12607_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_))))))))))));
        bufp->chgBit(oldp+1180,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22008___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___22019___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22021___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22034___DOT___1_))))))));
        bufp->chgBit(oldp+1181,((1U & (~ ((~ (1U & 
                                              ((((((IData)(vlSelf->DotControl__DOT___12935_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___12839_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                               ^ ((
                                                   (((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___22010___DOT___2_)) 
                                                       & (~ 
                                                          ((~ (IData)(vlSelf->DotControl__DOT___21911___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___22011___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___12934_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___12935_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___22018___DOT___1_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___22016___DOT___1_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___13022_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21910___DOT___2_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___12709_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___12820_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___22025___DOT___1_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___12607_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___22027___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___13038_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___21715___DOT___1_))))))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___22008___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___22019___DOT___1_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___22021___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___22034___DOT___1_))))))))));
        bufp->chgBit(oldp+1182,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___13042_)))))));
        bufp->chgBit(oldp+1183,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21823___DOT___2_)) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_))) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___13042_)))))))));
        bufp->chgBit(oldp+1184,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___21312___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___21823___DOT___2_)) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___22023___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___22031___DOT___1_))) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___22022___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___13042_)))))))))));
        bufp->chgBit(oldp+1185,((1U & (~ (IData)(vlSelf->DotControl__DOT___22101___DOT___1_)))));
        bufp->chgBit(oldp+1186,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22036___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___13047_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_))))))));
        bufp->chgBit(oldp+1187,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22101___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___22036___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___13047_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_))))))))));
        bufp->chgBit(oldp+1188,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___22101___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___21311___DOT___2_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___21942___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___21943___DOT___1_)))) 
                                                     & (IData)(vlSelf->DotControl__DOT___12417_))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___22036___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___13047_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___22042___DOT___1_))))))))))));
        bufp->chgBit(oldp+1189,((1U & (~ (IData)(vlSelf->DotControl__DOT___22105___DOT___2_)))));
        bufp->chgBit(oldp+1190,(vlSelf->DotControl__DOT___13114_));
        bufp->chgBit(oldp+1191,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22081___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___13012_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22105___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22048___DOT___2_))))))));
        bufp->chgBit(oldp+1192,((1U & (~ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_)))));
        bufp->chgBit(oldp+1193,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22056___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_))))));
        bufp->chgBit(oldp+1194,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13114_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22108___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22056___DOT___1_))))))));
        bufp->chgBit(oldp+1195,((1U & (~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)))));
        bufp->chgBit(oldp+1196,((1U & (~ (IData)(vlSelf->DotControl__DOT___22114___DOT___1_)))));
        bufp->chgBit(oldp+1197,((1U & (~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)))));
        bufp->chgBit(oldp+1198,((1U & (~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)))));
        bufp->chgBit(oldp+1199,((1U & (~ (IData)(vlSelf->DotControl__DOT___13124_)))));
        bufp->chgBit(oldp+1200,(vlSelf->DotControl__DOT___13124_));
        bufp->chgBit(oldp+1201,((1U & (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)))));
        bufp->chgBit(oldp+1202,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1203,((1U & (~ (IData)(vlSelf->DotControl__DOT___13131_)))));
        bufp->chgBit(oldp+1204,(vlSelf->DotControl__DOT___13131_));
        bufp->chgBit(oldp+1205,((1U & (~ (IData)(vlSelf->DotControl__DOT___22126___DOT___2_)))));
        bufp->chgBit(oldp+1206,((1U & (~ (IData)(vlSelf->DotControl__DOT___13135_)))));
        bufp->chgBit(oldp+1207,(vlSelf->DotControl__DOT___13135_));
        bufp->chgBit(oldp+1208,((1U & (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)))));
        bufp->chgBit(oldp+1209,((1U & (~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)))));
        bufp->chgBit(oldp+1210,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22216___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_))))));
        bufp->chgBit(oldp+1211,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___13124_))) 
                                          & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))))));
        bufp->chgBit(oldp+1212,((1U & (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))));
        bufp->chgBit(oldp+1213,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13124_))))));
        bufp->chgBit(oldp+1214,((1U & (~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)))));
        bufp->chgBit(oldp+1215,((1U & (~ (IData)(vlSelf->DotControl__DOT___22137___DOT___1_)))));
        bufp->chgBit(oldp+1216,((1U & (~ (IData)(vlSelf->DotControl__DOT___13145_)))));
        bufp->chgBit(oldp+1217,(vlSelf->DotControl__DOT___13145_));
        bufp->chgBit(oldp+1218,((1U & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)))));
        bufp->chgBit(oldp+1219,((1U & (~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)))));
        bufp->chgBit(oldp+1220,((1U & (~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)))));
        bufp->chgBit(oldp+1221,((1U & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)))));
        bufp->chgBit(oldp+1222,((1U & (~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)))));
        bufp->chgBit(oldp+1223,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))))))));
        bufp->chgBit(oldp+1224,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___13131_)))))));
        bufp->chgBit(oldp+1225,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___13131_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_))))))))))));
        bufp->chgBit(oldp+1226,((1U & (~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)))));
        bufp->chgBit(oldp+1227,((1U & (~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)))));
        bufp->chgBit(oldp+1228,((1U & (~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)))));
        bufp->chgBit(oldp+1229,((1U & (~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)))));
        bufp->chgBit(oldp+1230,(vlSelf->DotControl__DOT___13160_));
        bufp->chgBit(oldp+1231,((1U & (~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)))));
        bufp->chgBit(oldp+1232,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1233,((1U & (~ (IData)(vlSelf->DotControl__DOT___13167_)))));
        bufp->chgBit(oldp+1234,(vlSelf->DotControl__DOT___13167_));
        bufp->chgBit(oldp+1235,((1U & (~ (IData)(vlSelf->DotControl__DOT___22162___DOT___2_)))));
        bufp->chgBit(oldp+1236,((1U & (~ (IData)(vlSelf->DotControl__DOT___13171_)))));
        bufp->chgBit(oldp+1237,(vlSelf->DotControl__DOT___13171_));
        bufp->chgBit(oldp+1238,((1U & (~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)))));
        bufp->chgBit(oldp+1239,((1U & (~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)))));
        bufp->chgBit(oldp+1240,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22237___DOT___1_) 
                                          | (IData)(vlSelf->DotControl__DOT___22168___DOT___2_))))));
        bufp->chgBit(oldp+1241,((1U & (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))));
        bufp->chgBit(oldp+1242,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13160_))))));
        bufp->chgBit(oldp+1243,((1U & (~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)))));
        bufp->chgBit(oldp+1244,((1U & (~ (IData)(vlSelf->DotControl__DOT___22172___DOT___1_)))));
        bufp->chgBit(oldp+1245,((1U & (~ (IData)(vlSelf->DotControl__DOT___13180_)))));
        bufp->chgBit(oldp+1246,(vlSelf->DotControl__DOT___13180_));
        bufp->chgBit(oldp+1247,((1U & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)))));
        bufp->chgBit(oldp+1248,((1U & (~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)))));
        bufp->chgBit(oldp+1249,((1U & (~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)))));
        bufp->chgBit(oldp+1250,((1U & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)))));
        bufp->chgBit(oldp+1251,((1U & (~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)))));
        bufp->chgBit(oldp+1252,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))))))));
        bufp->chgBit(oldp+1253,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___13167_)))))));
        bufp->chgBit(oldp+1254,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___13167_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_))))))))))));
        bufp->chgBit(oldp+1255,((1U & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)))));
        bufp->chgBit(oldp+1256,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22185___DOT___0_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22150___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_))))))));
        bufp->chgBit(oldp+1257,(vlSelf->DotControl__DOT___13191_));
        bufp->chgBit(oldp+1258,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)) 
                                              | (IData)(vlSelf->DotControl__DOT___13131_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22126___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___13135_)))))))));
        bufp->chgBit(oldp+1259,(vlSelf->DotControl__DOT___13195_));
        bufp->chgBit(oldp+1260,(vlSelf->DotControl__DOT___13196_));
        bufp->chgBit(oldp+1261,((1U & (~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)))));
        bufp->chgBit(oldp+1262,((1U & (~ (IData)(vlSelf->DotControl__DOT___22193___DOT___1_)))));
        bufp->chgBit(oldp+1263,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22193___DOT___1_)))))));
        bufp->chgBit(oldp+1264,((1U & (~ (IData)(vlSelf->DotControl__DOT___22195___DOT___2_)))));
        bufp->chgBit(oldp+1265,(vlSelf->DotControl__DOT___13201_));
        bufp->chgBit(oldp+1266,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)) 
                                              | (IData)(vlSelf->DotControl__DOT___13167_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22162___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___13171_)))))))));
        bufp->chgBit(oldp+1267,(vlSelf->DotControl__DOT___13204_));
        bufp->chgBit(oldp+1268,(vlSelf->DotControl__DOT___13205_));
        bufp->chgBit(oldp+1269,((1U & (~ (IData)(vlSelf->DotControl__DOT___22201___DOT___2_)))));
        bufp->chgBit(oldp+1270,((1U & (~ (IData)(vlSelf->DotControl__DOT___22202___DOT___1_)))));
        bufp->chgBit(oldp+1271,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22202___DOT___1_)))))));
        bufp->chgBit(oldp+1272,((1U & (~ (IData)(vlSelf->DotControl__DOT___22204___DOT___2_)))));
        bufp->chgBit(oldp+1273,(vlSelf->DotControl__DOT___13210_));
        bufp->chgBit(oldp+1274,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13201_) 
                                          | (IData)(vlSelf->DotControl__DOT___13210_))))));
        bufp->chgBit(oldp+1275,(vlSelf->DotControl__DOT___13212_));
        bufp->chgBit(oldp+1276,(((IData)(vlSelf->DotControl__DOT___13191_) 
                                 & (IData)(vlSelf->DotControl__DOT___13212_))));
        bufp->chgBit(oldp+1277,((1U & (~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)))));
        bufp->chgBit(oldp+1278,((1U & (~ (IData)(vlSelf->DotControl__DOT___22213___DOT___2_)))));
        bufp->chgBit(oldp+1279,((1U & (~ (IData)(vlSelf->DotControl__DOT___22214___DOT___1_)))));
        bufp->chgBit(oldp+1280,((1U & (~ (IData)(vlSelf->DotControl__DOT___22215___DOT___1_)))));
        bufp->chgBit(oldp+1281,((1U & (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)))));
        bufp->chgBit(oldp+1282,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)))))));
        bufp->chgBit(oldp+1283,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+1284,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                             | (IData)(vlSelf->DotControl__DOT___13131_)))))));
        bufp->chgBit(oldp+1285,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13131_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))))))));
        bufp->chgBit(oldp+1286,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___13131_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22142___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_))))))));
        bufp->chgBit(oldp+1287,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1288,((1U & (~ (IData)(vlSelf->DotControl__DOT___22223___DOT___3_)))));
        bufp->chgBit(oldp+1289,((1U & (~ (IData)(vlSelf->DotControl__DOT___22224___DOT___3_)))));
        bufp->chgBit(oldp+1290,(vlSelf->DotControl__DOT___13229_));
        bufp->chgBit(oldp+1291,((1U & (~ (IData)(vlSelf->DotControl__DOT___13229_)))));
        bufp->chgBit(oldp+1292,((1U & (~ (IData)(vlSelf->DotControl__DOT___22227___DOT___1_)))));
        bufp->chgBit(oldp+1293,((1U & (~ (IData)(vlSelf->DotControl__DOT___22228___DOT___1_)))));
        bufp->chgBit(oldp+1294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22227___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22228___DOT___1_))))));
        bufp->chgBit(oldp+1295,((1U & (~ (IData)(vlSelf->DotControl__DOT___22230___DOT___1_)))));
        bufp->chgBit(oldp+1296,(vlSelf->DotControl__DOT___13235_));
        bufp->chgBit(oldp+1297,((1U & (~ (IData)(vlSelf->DotControl__DOT___22232___DOT___3_)))));
        bufp->chgBit(oldp+1298,((1U & (~ (IData)(vlSelf->DotControl__DOT___22233___DOT___1_)))));
        bufp->chgBit(oldp+1299,((1U & (~ (IData)(vlSelf->DotControl__DOT___22234___DOT___2_)))));
        bufp->chgBit(oldp+1300,((1U & (~ (IData)(vlSelf->DotControl__DOT___22235___DOT___1_)))));
        bufp->chgBit(oldp+1301,((1U & (~ (IData)(vlSelf->DotControl__DOT___22236___DOT___1_)))));
        bufp->chgBit(oldp+1302,((1U & (~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)))));
        bufp->chgBit(oldp+1303,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22176___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)))))));
        bufp->chgBit(oldp+1304,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+1305,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                             | (IData)(vlSelf->DotControl__DOT___13167_)))))));
        bufp->chgBit(oldp+1306,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13167_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))))))));
        bufp->chgBit(oldp+1307,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___13167_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22177___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_))))))));
        bufp->chgBit(oldp+1308,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1309,((1U & (~ (IData)(vlSelf->DotControl__DOT___22244___DOT___3_)))));
        bufp->chgBit(oldp+1310,((1U & (~ (IData)(vlSelf->DotControl__DOT___22245___DOT___3_)))));
        bufp->chgBit(oldp+1311,(vlSelf->DotControl__DOT___13250_));
        bufp->chgBit(oldp+1312,((1U & (~ (IData)(vlSelf->DotControl__DOT___13250_)))));
        bufp->chgBit(oldp+1313,((1U & (~ (IData)(vlSelf->DotControl__DOT___22248___DOT___1_)))));
        bufp->chgBit(oldp+1314,((1U & (~ (IData)(vlSelf->DotControl__DOT___22249___DOT___1_)))));
        bufp->chgBit(oldp+1315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22248___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22249___DOT___1_))))));
        bufp->chgBit(oldp+1316,((1U & (~ (IData)(vlSelf->DotControl__DOT___22251___DOT___1_)))));
        bufp->chgBit(oldp+1317,(vlSelf->DotControl__DOT___13256_));
        bufp->chgBit(oldp+1318,((1U & (~ (IData)(vlSelf->DotControl__DOT___22253___DOT___3_)))));
        bufp->chgBit(oldp+1319,((1U & (~ (IData)(vlSelf->DotControl__DOT___22254___DOT___1_)))));
        bufp->chgBit(oldp+1320,((1U & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_)))));
        bufp->chgBit(oldp+1321,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22212___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22255___DOT___1_)))))));
        bufp->chgBit(oldp+1322,((1U & (~ (IData)(vlSelf->DotControl__DOT___22257___DOT___1_)))));
        bufp->chgBit(oldp+1323,((1U & (~ (IData)(vlSelf->DotControl__DOT___22260___DOT___2_)))));
        bufp->chgBit(oldp+1324,((1U & (~ (IData)(vlSelf->DotControl__DOT___22261___DOT___2_)))));
        bufp->chgBit(oldp+1325,((1U & (~ (IData)(vlSelf->DotControl__DOT___22262___DOT___1_)))));
        bufp->chgBit(oldp+1326,((1U & (~ (IData)(vlSelf->DotControl__DOT___22263___DOT___1_)))));
        bufp->chgBit(oldp+1327,((1U & (~ (IData)(vlSelf->DotControl__DOT___22264___DOT___1_)))));
        bufp->chgBit(oldp+1328,(vlSelf->DotControl__DOT___13268_));
        bufp->chgBit(oldp+1329,((1U & (~ (IData)(vlSelf->DotControl__DOT___13268_)))));
        bufp->chgBit(oldp+1330,((1U & (~ (IData)(vlSelf->DotControl__DOT___22267___DOT___2_)))));
        bufp->chgBit(oldp+1331,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___13131_))))))))));
        bufp->chgBit(oldp+1332,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___13131_))))))));
        bufp->chgBit(oldp+1333,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22134___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22136___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___13145_)) 
                                                           | (IData)(vlSelf->DotControl__DOT___13131_))))))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___3_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___13131_)))))))))));
        bufp->chgBit(oldp+1334,((1U & (~ (IData)(vlSelf->DotControl__DOT___13277_)))));
        bufp->chgBit(oldp+1335,(vlSelf->DotControl__DOT___13277_));
        bufp->chgBit(oldp+1336,((1U & (~ (IData)(vlSelf->DotControl__DOT___22278___DOT___1_)))));
        bufp->chgBit(oldp+1337,((1U & (~ (IData)(vlSelf->DotControl__DOT___22276___DOT___2_)))));
        bufp->chgBit(oldp+1338,((1U & (~ (IData)(vlSelf->DotControl__DOT___22277___DOT___2_)))));
        bufp->chgBit(oldp+1339,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22276___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___22278___DOT___1_))))));
        bufp->chgBit(oldp+1340,((1U & (~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_)))));
        bufp->chgBit(oldp+1341,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13268_))))));
        bufp->chgBit(oldp+1342,((1U & (~ (IData)(vlSelf->DotControl__DOT___22281___DOT___1_)))));
        bufp->chgBit(oldp+1343,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22264___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22281___DOT___1_)))))));
        bufp->chgBit(oldp+1344,((1U & (~ (IData)(vlSelf->DotControl__DOT___22283___DOT___1_)))));
        bufp->chgBit(oldp+1345,((1U & (~ (IData)(vlSelf->DotControl__DOT___22284___DOT___1_)))));
        bufp->chgBit(oldp+1346,((1U & (~ (IData)(vlSelf->DotControl__DOT___22285___DOT___1_)))));
        bufp->chgBit(oldp+1347,((1U & (~ (IData)(vlSelf->DotControl__DOT___22286___DOT___1_)))));
        bufp->chgBit(oldp+1348,((1U & (~ (IData)(vlSelf->DotControl__DOT___22287___DOT___2_)))));
        bufp->chgBit(oldp+1349,((1U & (~ (IData)(vlSelf->DotControl__DOT___22288___DOT___1_)))));
        bufp->chgBit(oldp+1350,((1U & (~ (IData)(vlSelf->DotControl__DOT___22289___DOT___1_)))));
        bufp->chgBit(oldp+1351,((1U & (~ (IData)(vlSelf->DotControl__DOT___22290___DOT___1_)))));
        bufp->chgBit(oldp+1352,(vlSelf->DotControl__DOT___13294_));
        bufp->chgBit(oldp+1353,((1U & (~ (IData)(vlSelf->DotControl__DOT___13294_)))));
        bufp->chgBit(oldp+1354,((1U & (~ (IData)(vlSelf->DotControl__DOT___22293___DOT___2_)))));
        bufp->chgBit(oldp+1355,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___13167_))))))))));
        bufp->chgBit(oldp+1356,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___13167_))))))));
        bufp->chgBit(oldp+1357,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22168___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                                    | (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___22171___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___13180_)) 
                                                           | (IData)(vlSelf->DotControl__DOT___13167_))))))) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___3_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___13167_)))))))))));
        bufp->chgBit(oldp+1358,((1U & (~ (IData)(vlSelf->DotControl__DOT___13303_)))));
        bufp->chgBit(oldp+1359,(vlSelf->DotControl__DOT___13303_));
        bufp->chgBit(oldp+1360,((1U & (~ (IData)(vlSelf->DotControl__DOT___22304___DOT___1_)))));
        bufp->chgBit(oldp+1361,((1U & (~ (IData)(vlSelf->DotControl__DOT___22302___DOT___2_)))));
        bufp->chgBit(oldp+1362,((1U & (~ (IData)(vlSelf->DotControl__DOT___22303___DOT___2_)))));
        bufp->chgBit(oldp+1363,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22302___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___22304___DOT___1_))))));
        bufp->chgBit(oldp+1364,((1U & (~ (IData)(vlSelf->DotControl__DOT___22305___DOT___1_)))));
        bufp->chgBit(oldp+1365,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22305___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13294_))))));
        bufp->chgBit(oldp+1366,((1U & (~ (IData)(vlSelf->DotControl__DOT___22307___DOT___1_)))));
        bufp->chgBit(oldp+1367,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22290___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___22307___DOT___1_)))))));
        bufp->chgBit(oldp+1368,((1U & (~ (IData)(vlSelf->DotControl__DOT___22309___DOT___1_)))));
        bufp->chgBit(oldp+1369,((1U & (~ (IData)(vlSelf->DotControl__DOT___22310___DOT___1_)))));
        bufp->chgBit(oldp+1370,((1U & (~ (IData)(vlSelf->DotControl__DOT___22311___DOT___1_)))));
        bufp->chgBit(oldp+1371,((1U & (~ (IData)(vlSelf->DotControl__DOT___22312___DOT___1_)))));
        bufp->chgBit(oldp+1372,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22286___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22312___DOT___1_))))));
        bufp->chgBit(oldp+1373,((1U & (~ (IData)(vlSelf->DotControl__DOT___22314___DOT___1_)))));
        bufp->chgBit(oldp+1374,((1U & (~ (IData)(vlSelf->DotControl__DOT___22319___DOT___1_)))));
        bufp->chgBit(oldp+1375,((1U & (~ (IData)(vlSelf->DotControl__DOT___22320___DOT___1_)))));
        bufp->chgBit(oldp+1376,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22277___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22276___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___22278___DOT___1_))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___13268_))))))));
        bufp->chgBit(oldp+1377,((1U & (~ (IData)(vlSelf->DotControl__DOT___22322___DOT___1_)))));
        bufp->chgBit(oldp+1378,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___22116___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13124_))) 
                                          & (IData)(vlSelf->DotControl__DOT___22143___DOT___1_))))));
        bufp->chgBit(oldp+1379,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13131_))))));
        bufp->chgBit(oldp+1380,((1U & (~ (IData)(vlSelf->DotControl__DOT___22325___DOT___3_)))));
        bufp->chgBit(oldp+1381,((1U & (~ (IData)(vlSelf->DotControl__DOT___22326___DOT___3_)))));
        bufp->chgBit(oldp+1382,(vlSelf->DotControl__DOT___13329_));
        bufp->chgBit(oldp+1383,((1U & (~ (IData)(vlSelf->DotControl__DOT___13329_)))));
        bufp->chgBit(oldp+1384,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22326___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22113___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22325___DOT___3_))))))));
        bufp->chgBit(oldp+1385,((1U & (~ (IData)(vlSelf->DotControl__DOT___22330___DOT___1_)))));
        bufp->chgBit(oldp+1386,((1U & (~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)))));
        bufp->chgBit(oldp+1387,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22330___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___22331___DOT___1_))))));
        bufp->chgBit(oldp+1388,(vlSelf->DotControl__DOT___13335_));
        bufp->chgBit(oldp+1389,((1U & (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_)))));
        bufp->chgBit(oldp+1390,(vlSelf->DotControl__DOT___13337_));
        bufp->chgBit(oldp+1391,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13337_) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22279___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___13268_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22277___DOT___2_))))))));
        bufp->chgBit(oldp+1392,((1U & (~ (IData)(vlSelf->DotControl__DOT___22337___DOT___1_)))));
        bufp->chgBit(oldp+1393,(vlSelf->DotControl__DOT___13340_));
        bufp->chgBit(oldp+1394,((1U & (~ (IData)(vlSelf->DotControl__DOT___22339___DOT___2_)))));
        bufp->chgBit(oldp+1395,((1U & (~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_)))));
        bufp->chgBit(oldp+1396,((1U & (~ (IData)(vlSelf->DotControl__DOT___13344_)))));
        bufp->chgBit(oldp+1397,(vlSelf->DotControl__DOT___13344_));
        bufp->chgBit(oldp+1398,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13340_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22340___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22148___DOT___1_))))))));
        bufp->chgBit(oldp+1399,((1U & (~ (IData)(vlSelf->DotControl__DOT___22344___DOT___1_)))));
        bufp->chgBit(oldp+1400,(vlSelf->DotControl__DOT___13347_));
        bufp->chgBit(oldp+1401,((1U & (~ (IData)(vlSelf->DotControl__DOT___22346___DOT___1_)))));
        bufp->chgBit(oldp+1402,((1U & (~ (IData)(vlSelf->DotControl__DOT___22347___DOT___1_)))));
        bufp->chgBit(oldp+1403,((1U & (~ (IData)(vlSelf->DotControl__DOT___22348___DOT___2_)))));
        bufp->chgBit(oldp+1404,(vlSelf->DotControl__DOT___13351_));
        bufp->chgBit(oldp+1405,((1U & (~ (IData)(vlSelf->DotControl__DOT___22350___DOT___1_)))));
        bufp->chgBit(oldp+1406,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22303___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22302___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___22304___DOT___1_))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___13294_))))))));
        bufp->chgBit(oldp+1407,((1U & (~ (IData)(vlSelf->DotControl__DOT___22352___DOT___1_)))));
        bufp->chgBit(oldp+1408,((1U & (((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___22153___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___13160_))) 
                                          & (IData)(vlSelf->DotControl__DOT___22178___DOT___2_))))));
        bufp->chgBit(oldp+1409,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13167_))))));
        bufp->chgBit(oldp+1410,((1U & (~ (IData)(vlSelf->DotControl__DOT___22355___DOT___3_)))));
        bufp->chgBit(oldp+1411,((1U & (~ (IData)(vlSelf->DotControl__DOT___22356___DOT___3_)))));
        bufp->chgBit(oldp+1412,(vlSelf->DotControl__DOT___13359_));
        bufp->chgBit(oldp+1413,((1U & (~ (IData)(vlSelf->DotControl__DOT___13359_)))));
        bufp->chgBit(oldp+1414,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22356___DOT___3_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22149___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22355___DOT___3_))))))));
        bufp->chgBit(oldp+1415,((1U & (~ (IData)(vlSelf->DotControl__DOT___22360___DOT___1_)))));
        bufp->chgBit(oldp+1416,((1U & (~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)))));
        bufp->chgBit(oldp+1417,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22360___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___22361___DOT___1_))))));
        bufp->chgBit(oldp+1418,(vlSelf->DotControl__DOT___13365_));
        bufp->chgBit(oldp+1419,((1U & (~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_)))));
        bufp->chgBit(oldp+1420,(vlSelf->DotControl__DOT___13367_));
        bufp->chgBit(oldp+1421,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13367_) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22305___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___13294_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22303___DOT___2_))))))));
        bufp->chgBit(oldp+1422,((1U & (~ (IData)(vlSelf->DotControl__DOT___22367___DOT___1_)))));
        bufp->chgBit(oldp+1423,(vlSelf->DotControl__DOT___13370_));
        bufp->chgBit(oldp+1424,((1U & (~ (IData)(vlSelf->DotControl__DOT___22369___DOT___2_)))));
        bufp->chgBit(oldp+1425,((1U & (~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_)))));
        bufp->chgBit(oldp+1426,((1U & (~ (IData)(vlSelf->DotControl__DOT___13374_)))));
        bufp->chgBit(oldp+1427,(vlSelf->DotControl__DOT___13374_));
        bufp->chgBit(oldp+1428,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13370_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22370___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22183___DOT___1_))))))));
        bufp->chgBit(oldp+1429,((1U & (~ (IData)(vlSelf->DotControl__DOT___22374___DOT___1_)))));
        bufp->chgBit(oldp+1430,(vlSelf->DotControl__DOT___13377_));
        bufp->chgBit(oldp+1431,((1U & (~ (IData)(vlSelf->DotControl__DOT___22376___DOT___1_)))));
        bufp->chgBit(oldp+1432,((1U & (~ (IData)(vlSelf->DotControl__DOT___22377___DOT___1_)))));
        bufp->chgBit(oldp+1433,((1U & (~ (IData)(vlSelf->DotControl__DOT___22378___DOT___2_)))));
        bufp->chgBit(oldp+1434,(vlSelf->DotControl__DOT___13381_));
        bufp->chgBit(oldp+1435,((1U & (~ ((IData)(vlSelf->DotControl__DOT___13351_) 
                                          | (IData)(vlSelf->DotControl__DOT___13381_))))));
        bufp->chgBit(oldp+1436,(vlSelf->DotControl__DOT___13383_));
        bufp->chgBit(oldp+1437,(vlSelf->DotControl__DOT___13384_));
        bufp->chgBit(oldp+1438,((1U & (~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)))));
        bufp->chgBit(oldp+1439,((1U & (~ (IData)(vlSelf->DotControl__DOT___22387___DOT___2_)))));
        bufp->chgBit(oldp+1440,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22330___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___22331___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22322___DOT___1_))))))));
        bufp->chgBit(oldp+1441,((1U & (~ (IData)(vlSelf->DotControl__DOT___22389___DOT___1_)))));
        bufp->chgBit(oldp+1442,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22144___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___22131___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22216___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22134___DOT___3_)))))))));
        bufp->chgBit(oldp+1443,((1U & (~ (IData)(vlSelf->DotControl__DOT___22391___DOT___3_)))));
        bufp->chgBit(oldp+1444,((1U & (~ (IData)(vlSelf->DotControl__DOT___22392___DOT___3_)))));
        bufp->chgBit(oldp+1445,(vlSelf->DotControl__DOT___13394_));
        bufp->chgBit(oldp+1446,((1U & (~ (IData)(vlSelf->DotControl__DOT___13394_)))));
        bufp->chgBit(oldp+1447,((1U & (~ (IData)(vlSelf->DotControl__DOT___22395___DOT___2_)))));
        bufp->chgBit(oldp+1448,((1U & (~ (IData)(vlSelf->DotControl__DOT___22396___DOT___2_)))));
        bufp->chgBit(oldp+1449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22395___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22396___DOT___2_))))));
        bufp->chgBit(oldp+1450,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22395___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22396___DOT___2_))))));
        bufp->chgBit(oldp+1451,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22395___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___22396___DOT___2_))))));
        bufp->chgBit(oldp+1452,((1U & (~ (IData)(vlSelf->DotControl__DOT___22400___DOT___1_)))));
        bufp->chgBit(oldp+1453,((1U & (~ (IData)(vlSelf->DotControl__DOT___22401___DOT___1_)))));
        bufp->chgBit(oldp+1454,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22400___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_))))))));
        bufp->chgBit(oldp+1455,((1U & (~ (IData)(vlSelf->DotControl__DOT___22403___DOT___1_)))));
        bufp->chgBit(oldp+1456,((1U & (~ (IData)(vlSelf->DotControl__DOT___22404___DOT___2_)))));
        bufp->chgBit(oldp+1457,((1U & (~ (IData)(vlSelf->DotControl__DOT___22405___DOT___1_)))));
        bufp->chgBit(oldp+1458,((1U & (~ (IData)(vlSelf->DotControl__DOT___22406___DOT___1_)))));
        bufp->chgBit(oldp+1459,((1U & (~ (IData)(vlSelf->DotControl__DOT___22407___DOT___1_)))));
        bufp->chgBit(oldp+1460,((1U & (~ (IData)(vlSelf->DotControl__DOT___22408___DOT___1_)))));
        bufp->chgBit(oldp+1461,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22407___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22408___DOT___1_))))));
        bufp->chgBit(oldp+1462,((1U & (~ (IData)(vlSelf->DotControl__DOT___22410___DOT___1_)))));
        bufp->chgBit(oldp+1463,(vlSelf->DotControl__DOT___13412_));
        bufp->chgBit(oldp+1464,((1U & (~ (IData)(vlSelf->DotControl__DOT___13412_)))));
        bufp->chgBit(oldp+1465,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22403___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13412_))))));
        bufp->chgBit(oldp+1466,((1U & (~ (IData)(vlSelf->DotControl__DOT___22414___DOT___1_)))));
        bufp->chgBit(oldp+1467,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22387___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22414___DOT___1_)))))));
        bufp->chgBit(oldp+1468,(vlSelf->DotControl__DOT___13417_));
        bufp->chgBit(oldp+1469,((1U & (~ (IData)(vlSelf->DotControl__DOT___22417___DOT___1_)))));
        bufp->chgBit(oldp+1470,((1U & (~ (IData)(vlSelf->DotControl__DOT___22418___DOT___1_)))));
        bufp->chgBit(oldp+1471,(vlSelf->DotControl__DOT___13420_));
        bufp->chgBit(oldp+1472,(vlSelf->DotControl__DOT___13421_));
        bufp->chgBit(oldp+1473,((1U & (~ (IData)(vlSelf->DotControl__DOT___22421___DOT___1_)))));
        bufp->chgBit(oldp+1474,((1U & (~ (IData)(vlSelf->DotControl__DOT___22422___DOT___2_)))));
        bufp->chgBit(oldp+1475,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___22360___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___22361___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___22352___DOT___1_))))))));
        bufp->chgBit(oldp+1476,((1U & (~ (IData)(vlSelf->DotControl__DOT___22424___DOT___1_)))));
        bufp->chgBit(oldp+1477,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___22179___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___22167___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___22178___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___22237___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___22169___DOT___3_)))))))));
        bufp->chgBit(oldp+1478,((1U & (~ (IData)(vlSelf->DotControl__DOT___22426___DOT___3_)))));
        bufp->chgBit(oldp+1479,((1U & (~ (IData)(vlSelf->DotControl__DOT___22427___DOT___3_)))));
        bufp->chgBit(oldp+1480,(vlSelf->DotControl__DOT___13429_));
        bufp->chgBit(oldp+1481,((1U & (~ (IData)(vlSelf->DotControl__DOT___13429_)))));
        bufp->chgBit(oldp+1482,((1U & (~ (IData)(vlSelf->DotControl__DOT___22430___DOT___2_)))));
        bufp->chgBit(oldp+1483,((1U & (~ (IData)(vlSelf->DotControl__DOT___22431___DOT___2_)))));
        bufp->chgBit(oldp+1484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22430___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22431___DOT___2_))))));
        bufp->chgBit(oldp+1485,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22430___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22431___DOT___2_))))));
        bufp->chgBit(oldp+1486,((1U & (~ ((IData)(vlSelf->DotControl__DOT___22430___DOT___2_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___22431___DOT___2_))))));
        bufp->chgBit(oldp+1487,((1U & (~ (IData)(vlSelf->DotControl__DOT___22435___DOT___1_)))));
        bufp->chgBit(oldp+1488,((1U & (~ (IData)(vlSelf->DotControl__DOT___22436___DOT___1_)))));
        bufp->chgBit(oldp+1489,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22435___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22361___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___22364___DOT___2_))))))));
        bufp->chgBit(oldp+1490,((1U & (~ (IData)(vlSelf->DotControl__DOT___22438___DOT___1_)))));
        bufp->chgBit(oldp+1491,((1U & (~ (IData)(vlSelf->DotControl__DOT___22439___DOT___1_)))));
        bufp->chgBit(oldp+1492,((1U & (~ (IData)(vlSelf->DotControl__DOT___22440___DOT___2_)))));
        bufp->chgBit(oldp+1493,((1U & (~ (IData)(vlSelf->DotControl__DOT___22441___DOT___1_)))));
        bufp->chgBit(oldp+1494,((1U & (~ (IData)(vlSelf->DotControl__DOT___22442___DOT___1_)))));
        bufp->chgBit(oldp+1495,((1U & (~ (IData)(vlSelf->DotControl__DOT___22443___DOT___1_)))));
        bufp->chgBit(oldp+1496,((1U & (~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_)))));
        bufp->chgBit(oldp+1497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22443___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22444___DOT___1_))))));
        bufp->chgBit(oldp+1498,((1U & (~ (IData)(vlSelf->DotControl__DOT___22446___DOT___1_)))));
        bufp->chgBit(oldp+1499,(vlSelf->DotControl__DOT___13448_));
        bufp->chgBit(oldp+1500,((1U & (~ (IData)(vlSelf->DotControl__DOT___13448_)))));
        bufp->chgBit(oldp+1501,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22438___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___13448_))))));
        bufp->chgBit(oldp+1502,((1U & (~ (IData)(vlSelf->DotControl__DOT___22450___DOT___1_)))));
        bufp->chgBit(oldp+1503,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22422___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___22450___DOT___1_)))))));
        bufp->chgBit(oldp+1504,(vlSelf->DotControl__DOT___13453_));
        bufp->chgBit(oldp+1505,((1U & (~ (IData)(vlSelf->DotControl__DOT___22453___DOT___1_)))));
        bufp->chgBit(oldp+1506,((1U & (~ (IData)(vlSelf->DotControl__DOT___22454___DOT___1_)))));
        bufp->chgBit(oldp+1507,(vlSelf->DotControl__DOT___13456_));
        bufp->chgBit(oldp+1508,(vlSelf->DotControl__DOT___13457_));
        bufp->chgBit(oldp+1509,((1U & (~ (IData)(vlSelf->DotControl__DOT___22457___DOT___1_)))));
        bufp->chgBit(oldp+1510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22421___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22457___DOT___1_))))));
        bufp->chgBit(oldp+1511,((1U & (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_)))));
        bufp->chgBit(oldp+1512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22386___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___22459___DOT___1_))))));
        bufp->chgBit(oldp+1513,((1U & (~ (IData)(vlSelf->DotControl__DOT___22464___DOT___1_)))));
        bufp->chgBit(oldp+1514,((1U & (~ (IData)(vlSelf->DotControl__DOT___22465___DOT___2_)))));
        bufp->chgBit(oldp+1515,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22401___DOT___1_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___22400___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___22331___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___22334___DOT___2_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___13412_))))))));
        bufp->chgBit(oldp+1516,((1U & (~ (IData)(vlSelf->DotControl__DOT___22467___DOT___2_)))));
        bufp->chgBit(oldp+1517,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22213___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___13329_))))));
        bufp->chgBit(oldp+1518,((1U & (~ (IData)(vlSelf->DotControl__DOT___22470___DOT___1_)))));
        bufp->chgBit(oldp+1519,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22143___DOT___1_)) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___22216___DOT___1_) 
                                                 | (IData)(vlSelf->DotControl__DOT___22134___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___13131_)))))));
        bufp->chgBit(oldp+1520,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22141___DOT___1_)) 
                                          & ((~ (((~ (IData)(vlSelf->DotControl__DOT___22115___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___13124_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___22131___DOT___1_))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___13131_))))))));
        bufp->chgBit(oldp+1521,((1U & (~ (IData)(vlSelf->DotControl__DOT___22473___DOT___1_)))));
        bufp->chgBit(oldp+1522,((1U & (~ (IData)(vlSelf->DotControl__DOT___22474___DOT___1_)))));
        bufp->chgBit(oldp+1523,((1U & (~ (IData)(vlSelf->DotControl__DOT___22475___DOT___2_)))));
        bufp->chgBit(oldp+1524,((1U & (~ (IData)(vlSelf->DotControl__DOT___22476___DOT___2_)))));
        bufp->chgBit(oldp+1525,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___22476___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___22192___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___13394_)))))));
        bufp->chgBit(oldp+1526,(vlSelf->DotControl__DOT___13478_));
        bufp->chgBit(oldp+1527,((1U & (~ (IData)(vlSelf->DotControl__DOT___22479___DOT___01_)))));
        bufp->chgBit(oldp+1528,(((~ (IData)(vlSelf->DotControl__DOT___22479___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___13478_))));
        bufp->chgBit(oldp+1529,(((~ (IData)(vlSelf->DotControl__DOT___22479___DOT___01_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___22214___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___13329_))) 
                                    & (IData)(vlSelf->DotControl__DOT___13478_)))));
        bufp->chgBit(oldp+1530,((1U & (~ (IData)(vlSelf->DotControl__DOT___22482___DOT___1_)))));
        bufp->chgBit(oldp+1531,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22467___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22482___DOT___1_))))));
        bufp->chgBit(oldp+1532,((1U & (~ (IData)(vlSelf->DotControl__DOT___22484___DOT___1_)))));
        bufp->chgBit(oldp+1533,((1U & (~ (IData)(vlSelf->DotControl__DOT___22485___DOT___1_)))));
        bufp->chgBit(oldp+1534,((1U & (~ (IData)(vlSelf->DotControl__DOT___22486___DOT___1_)))));
        bufp->chgBit(oldp+1535,((1U & (~ (IData)(vlSelf->DotControl__DOT___22487___DOT___1_)))));
        bufp->chgBit(oldp+1536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___22486___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___22487___DOT___1_))))));
        bufp->chgBit(oldp+1537,(vlSelf->DotControl__DOT___14311___DOT___1_));
        bufp->chgBit(oldp+1538,(vlSelf->DotControl__DOT___14312___DOT___1_));
        bufp->chgBit(oldp+1539,(vlSelf->DotControl__DOT___14313___DOT___0_));
        bufp->chgBit(oldp+1540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05706_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_)))))));
        bufp->chgBit(oldp+1541,(vlSelf->DotControl__DOT___14315___DOT___2_));
        bufp->chgBit(oldp+1542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14311___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14312___DOT___1_))))));
        bufp->chgBit(oldp+1543,(vlSelf->DotControl__DOT___14316___DOT___1_));
        bufp->chgBit(oldp+1544,(vlSelf->DotControl__DOT___16622___DOT___1_));
        bufp->chgBit(oldp+1545,(vlSelf->DotControl__DOT___14320___DOT___1_));
        bufp->chgBit(oldp+1546,(vlSelf->DotControl__DOT___14321___DOT___2_));
        bufp->chgBit(oldp+1547,(vlSelf->DotControl__DOT___14326___DOT___0_));
        bufp->chgBit(oldp+1548,(((IData)(vlSelf->DotControl__DOT___14326___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___05706_))));
        bufp->chgBit(oldp+1549,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14315___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16622___DOT___1_))))));
        bufp->chgBit(oldp+1550,(vlSelf->DotControl__DOT___14327___DOT___1_));
        bufp->chgBit(oldp+1551,(vlSelf->DotControl__DOT___14329___DOT___1_));
        bufp->chgBit(oldp+1552,(vlSelf->DotControl__DOT___14332___DOT___1_));
        bufp->chgBit(oldp+1553,(vlSelf->DotControl__DOT___14335___DOT___1_));
        bufp->chgBit(oldp+1554,(vlSelf->DotControl__DOT___14338___DOT___1_));
        bufp->chgBit(oldp+1555,(vlSelf->DotControl__DOT___14341___DOT___1_));
        bufp->chgBit(oldp+1556,(vlSelf->DotControl__DOT___14344___DOT___1_));
        bufp->chgBit(oldp+1557,(vlSelf->DotControl__DOT___14347___DOT___1_));
        bufp->chgBit(oldp+1558,(vlSelf->DotControl__DOT___14350___DOT___1_));
        bufp->chgBit(oldp+1559,(vlSelf->DotControl__DOT___14353___DOT___1_));
        bufp->chgBit(oldp+1560,(vlSelf->DotControl__DOT___14356___DOT___1_));
        bufp->chgBit(oldp+1561,(vlSelf->DotControl__DOT___14359___DOT___1_));
        bufp->chgBit(oldp+1562,(vlSelf->DotControl__DOT___14362___DOT___1_));
        bufp->chgBit(oldp+1563,(vlSelf->DotControl__DOT___14365___DOT___1_));
        bufp->chgBit(oldp+1564,(vlSelf->DotControl__DOT___14368___DOT___1_));
        bufp->chgBit(oldp+1565,(vlSelf->DotControl__DOT___14371___DOT___1_));
        bufp->chgBit(oldp+1566,(vlSelf->DotControl__DOT___14374___DOT___1_));
        bufp->chgBit(oldp+1567,(vlSelf->DotControl__DOT___14377___DOT___1_));
        bufp->chgBit(oldp+1568,(vlSelf->DotControl__DOT___14380___DOT___1_));
        bufp->chgBit(oldp+1569,(vlSelf->DotControl__DOT___14383___DOT___1_));
        bufp->chgBit(oldp+1570,(vlSelf->DotControl__DOT___14386___DOT___1_));
        bufp->chgBit(oldp+1571,(vlSelf->DotControl__DOT___14388___DOT___1_));
        bufp->chgBit(oldp+1572,(vlSelf->DotControl__DOT___14389___DOT___1_));
        bufp->chgBit(oldp+1573,(((IData)(vlSelf->DotControl__DOT___14386___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14388___DOT___1_))));
        bufp->chgBit(oldp+1574,(vlSelf->DotControl__DOT___14392___DOT___1_));
        bufp->chgBit(oldp+1575,(vlSelf->DotControl__DOT___14393___DOT___1_));
        bufp->chgBit(oldp+1576,(((IData)(vlSelf->DotControl__DOT___14389___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_))));
        bufp->chgBit(oldp+1577,(vlSelf->DotControl__DOT___14397___DOT___1_));
        bufp->chgBit(oldp+1578,(vlSelf->DotControl__DOT___14397___DOT___2_));
        bufp->chgBit(oldp+1579,(vlSelf->DotControl__DOT___14400___DOT___1_));
        bufp->chgBit(oldp+1580,(vlSelf->DotControl__DOT___14401___DOT___1_));
        bufp->chgBit(oldp+1581,(((IData)(vlSelf->DotControl__DOT___14397___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14400___DOT___1_))));
        bufp->chgBit(oldp+1582,(vlSelf->DotControl__DOT___14405___DOT___1_));
        bufp->chgBit(oldp+1583,(vlSelf->DotControl__DOT___14405___DOT___2_));
        bufp->chgBit(oldp+1584,(vlSelf->DotControl__DOT___14408___DOT___1_));
        bufp->chgBit(oldp+1585,(vlSelf->DotControl__DOT___14409___DOT___1_));
        bufp->chgBit(oldp+1586,(((IData)(vlSelf->DotControl__DOT___14405___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14408___DOT___1_))));
        bufp->chgBit(oldp+1587,(vlSelf->DotControl__DOT___14413___DOT___1_));
        bufp->chgBit(oldp+1588,(vlSelf->DotControl__DOT___14413___DOT___2_));
        bufp->chgBit(oldp+1589,(vlSelf->DotControl__DOT___14416___DOT___1_));
        bufp->chgBit(oldp+1590,(vlSelf->DotControl__DOT___14417___DOT___1_));
        bufp->chgBit(oldp+1591,(((IData)(vlSelf->DotControl__DOT___14413___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14416___DOT___1_))));
        bufp->chgBit(oldp+1592,(vlSelf->DotControl__DOT___14421___DOT___1_));
        bufp->chgBit(oldp+1593,(vlSelf->DotControl__DOT___14421___DOT___2_));
        bufp->chgBit(oldp+1594,(vlSelf->DotControl__DOT___14424___DOT___1_));
        bufp->chgBit(oldp+1595,(vlSelf->DotControl__DOT___14425___DOT___1_));
        bufp->chgBit(oldp+1596,(((IData)(vlSelf->DotControl__DOT___14421___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___14424___DOT___1_))));
        bufp->chgBit(oldp+1597,(vlSelf->DotControl__DOT___14429___DOT___1_));
        bufp->chgBit(oldp+1598,(vlSelf->DotControl__DOT___14429___DOT___2_));
        bufp->chgBit(oldp+1599,(vlSelf->DotControl__DOT___14434___DOT___1_));
        bufp->chgBit(oldp+1600,(((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___14434___DOT___1_))));
        bufp->chgBit(oldp+1601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___14429___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___14434___DOT___1_)))));
        bufp->chgBit(oldp+1602,(vlSelf->DotControl__DOT___15624___DOT___1_));
        bufp->chgBit(oldp+1603,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14329___DOT___1_))))));
        bufp->chgBit(oldp+1604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14332___DOT___1_))))));
        bufp->chgBit(oldp+1605,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14335___DOT___1_))))));
        bufp->chgBit(oldp+1606,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14338___DOT___1_))))));
        bufp->chgBit(oldp+1607,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14341___DOT___1_))))));
        bufp->chgBit(oldp+1608,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14344___DOT___1_))))));
        bufp->chgBit(oldp+1609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14347___DOT___1_))))));
        bufp->chgBit(oldp+1610,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14350___DOT___1_))))));
        bufp->chgBit(oldp+1611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14353___DOT___1_))))));
        bufp->chgBit(oldp+1612,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14356___DOT___1_))))));
        bufp->chgBit(oldp+1613,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14359___DOT___1_))))));
        bufp->chgBit(oldp+1614,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14362___DOT___1_))))));
        bufp->chgBit(oldp+1615,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14365___DOT___1_))))));
        bufp->chgBit(oldp+1616,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14368___DOT___1_))))));
        bufp->chgBit(oldp+1617,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14371___DOT___1_))))));
        bufp->chgBit(oldp+1618,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14374___DOT___1_))))));
        bufp->chgBit(oldp+1619,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14377___DOT___1_))))));
        bufp->chgBit(oldp+1620,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14380___DOT___1_))))));
        bufp->chgBit(oldp+1621,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14383___DOT___1_))))));
        bufp->chgBit(oldp+1622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14386___DOT___1_))))));
        bufp->chgBit(oldp+1623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14388___DOT___1_))))));
        bufp->chgBit(oldp+1624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14392___DOT___1_))))));
        bufp->chgBit(oldp+1625,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14397___DOT___1_))))));
        bufp->chgBit(oldp+1626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14400___DOT___1_))))));
        bufp->chgBit(oldp+1627,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14405___DOT___1_))))));
        bufp->chgBit(oldp+1628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14408___DOT___1_))))));
        bufp->chgBit(oldp+1629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14413___DOT___1_))))));
        bufp->chgBit(oldp+1630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14416___DOT___1_))))));
        bufp->chgBit(oldp+1631,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14421___DOT___1_))))));
        bufp->chgBit(oldp+1632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14424___DOT___1_))))));
        bufp->chgBit(oldp+1633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___14429___DOT___1_))))));
        bufp->chgBit(oldp+1634,((1U & ((~ (IData)(vlSelf->DotControl__DOT___15624___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___14434___DOT___1_)))));
        bufp->chgBit(oldp+1635,(vlSelf->DotControl__DOT___16616___DOT___2_));
        bufp->chgBit(oldp+1636,(vlSelf->DotControl__DOT___16617___DOT___1_));
        bufp->chgBit(oldp+1637,(vlSelf->DotControl__DOT___16622___DOT___3_));
        bufp->chgBit(oldp+1638,(vlSelf->DotControl__DOT___16623___DOT___1_));
        bufp->chgBit(oldp+1639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___05714_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05706_)))));
        bufp->chgBit(oldp+1640,(vlSelf->DotControl__DOT___16625___DOT___1_));
        bufp->chgBit(oldp+1641,(vlSelf->DotControl__DOT___16625___DOT___2_));
        bufp->chgBit(oldp+1642,(vlSelf->DotControl__DOT___16626___DOT___1_));
        bufp->chgBit(oldp+1643,(vlSelf->DotControl__DOT___16626___DOT___2_));
        bufp->chgBit(oldp+1644,(vlSelf->DotControl__DOT___16768___DOT___1_));
        bufp->chgBit(oldp+1645,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1646,(vlSelf->DotControl__DOT___16632___DOT___2_));
        bufp->chgBit(oldp+1647,(vlSelf->DotControl__DOT___16825___DOT___1_));
        bufp->chgBit(oldp+1648,(vlSelf->DotControl__DOT___16637___DOT___1_));
        bufp->chgBit(oldp+1649,(vlSelf->DotControl__DOT___16638___DOT___2_));
        bufp->chgBit(oldp+1650,(vlSelf->DotControl__DOT___16639___DOT___1_));
        bufp->chgBit(oldp+1651,(vlSelf->DotControl__DOT___16645___DOT___1_));
        bufp->chgBit(oldp+1652,(((IData)(vlSelf->DotControl__DOT___16768___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))));
        bufp->chgBit(oldp+1653,((((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___07702_))) 
                                 & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_))));
        bufp->chgBit(oldp+1654,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07702_))))));
        bufp->chgBit(oldp+1655,(vlSelf->DotControl__DOT___16646___DOT___3_));
        bufp->chgBit(oldp+1656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07702_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)))));
        bufp->chgBit(oldp+1657,(vlSelf->DotControl__DOT___16645___DOT___3_));
        bufp->chgBit(oldp+1658,(((~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_))));
        bufp->chgBit(oldp+1659,(vlSelf->DotControl__DOT___16646___DOT___2_));
        bufp->chgBit(oldp+1660,(vlSelf->DotControl__DOT___16647___DOT___2_));
        bufp->chgBit(oldp+1661,(vlSelf->DotControl__DOT___16648___DOT___1_));
        bufp->chgBit(oldp+1662,(vlSelf->DotControl__DOT___16655___DOT___1_));
        bufp->chgBit(oldp+1663,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)))));
        bufp->chgBit(oldp+1664,(vlSelf->DotControl__DOT___16652___DOT___3_));
        bufp->chgBit(oldp+1665,(((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_))));
        bufp->chgBit(oldp+1666,((((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07724_))));
        bufp->chgBit(oldp+1667,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_))))));
        bufp->chgBit(oldp+1668,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_)))))));
        bufp->chgBit(oldp+1669,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07702_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)))));
        bufp->chgBit(oldp+1670,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07702_)) 
                                          | (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))))));
        bufp->chgBit(oldp+1671,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___07724_)))))));
        bufp->chgBit(oldp+1672,(vlSelf->DotControl__DOT___16656___DOT___2_));
        bufp->chgBit(oldp+1673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07724_))))));
        bufp->chgBit(oldp+1674,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)))))));
        bufp->chgBit(oldp+1675,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_))))));
        bufp->chgBit(oldp+1676,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_))))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))))));
        bufp->chgBit(oldp+1677,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))))));
        bufp->chgBit(oldp+1678,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_))))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_))))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1679,(vlSelf->DotControl__DOT___16665___DOT___1_));
        bufp->chgBit(oldp+1680,(vlSelf->DotControl__DOT___16665___DOT___2_));
        bufp->chgBit(oldp+1681,(vlSelf->DotControl__DOT___16666___DOT___1_));
        bufp->chgBit(oldp+1682,(vlSelf->DotControl__DOT___16667___DOT___2_));
        bufp->chgBit(oldp+1683,(vlSelf->DotControl__DOT___16668___DOT___1_));
        bufp->chgBit(oldp+1684,(vlSelf->DotControl__DOT___16669___DOT___2_));
        bufp->chgBit(oldp+1685,(vlSelf->DotControl__DOT___16670___DOT___1_));
        bufp->chgBit(oldp+1686,(vlSelf->DotControl__DOT___16793___DOT___1_));
        bufp->chgBit(oldp+1687,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+1688,(vlSelf->DotControl__DOT___16676___DOT___2_));
        bufp->chgBit(oldp+1689,(vlSelf->DotControl__DOT___16856___DOT___1_));
        bufp->chgBit(oldp+1690,(vlSelf->DotControl__DOT___16681___DOT___1_));
        bufp->chgBit(oldp+1691,(vlSelf->DotControl__DOT___16682___DOT___2_));
        bufp->chgBit(oldp+1692,(vlSelf->DotControl__DOT___16683___DOT___1_));
        bufp->chgBit(oldp+1693,(vlSelf->DotControl__DOT___16689___DOT___1_));
        bufp->chgBit(oldp+1694,(((IData)(vlSelf->DotControl__DOT___16793___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))));
        bufp->chgBit(oldp+1695,((((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___07746_))) 
                                 & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_))));
        bufp->chgBit(oldp+1696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07746_))))));
        bufp->chgBit(oldp+1697,(vlSelf->DotControl__DOT___16690___DOT___3_));
        bufp->chgBit(oldp+1698,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07746_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)))));
        bufp->chgBit(oldp+1699,(vlSelf->DotControl__DOT___16689___DOT___3_));
        bufp->chgBit(oldp+1700,(((~ (IData)(vlSelf->DotControl__DOT___16670___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_))));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___16690___DOT___2_));
        bufp->chgBit(oldp+1702,(vlSelf->DotControl__DOT___16691___DOT___2_));
        bufp->chgBit(oldp+1703,(vlSelf->DotControl__DOT___16692___DOT___1_));
        bufp->chgBit(oldp+1704,(vlSelf->DotControl__DOT___16699___DOT___1_));
        bufp->chgBit(oldp+1705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)))));
        bufp->chgBit(oldp+1706,(vlSelf->DotControl__DOT___16696___DOT___3_));
        bufp->chgBit(oldp+1707,(((~ (IData)(vlSelf->DotControl__DOT___16692___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_))));
        bufp->chgBit(oldp+1708,((((~ (IData)(vlSelf->DotControl__DOT___16692___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07768_))));
        bufp->chgBit(oldp+1709,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_))))));
        bufp->chgBit(oldp+1710,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_)))))));
        bufp->chgBit(oldp+1711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07746_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)))));
        bufp->chgBit(oldp+1712,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07746_)) 
                                          | (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))))));
        bufp->chgBit(oldp+1713,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16670___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___07768_)))))));
        bufp->chgBit(oldp+1714,(vlSelf->DotControl__DOT___16700___DOT___2_));
        bufp->chgBit(oldp+1715,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07768_))))));
        bufp->chgBit(oldp+1716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)))))));
        bufp->chgBit(oldp+1717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_))))));
        bufp->chgBit(oldp+1718,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_))))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))))));
        bufp->chgBit(oldp+1719,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))))));
        bufp->chgBit(oldp+1720,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_))))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_))))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1721,(vlSelf->DotControl__DOT___16711___DOT___2_));
        bufp->chgBit(oldp+1722,(vlSelf->DotControl__DOT___16712___DOT___1_));
        bufp->chgBit(oldp+1723,(vlSelf->DotControl__DOT___16713___DOT___1_));
        bufp->chgBit(oldp+1724,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_))))));
        bufp->chgBit(oldp+1725,((1U & ((IData)(vlSelf->DotControl__DOT___16713___DOT___1_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_)))))));
        bufp->chgBit(oldp+1726,(((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16713___DOT___1_))));
        bufp->chgBit(oldp+1727,(vlSelf->DotControl__DOT___16714___DOT___3_));
        bufp->chgBit(oldp+1728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+1729,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___07715_))))))));
        bufp->chgBit(oldp+1730,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_))))));
        bufp->chgBit(oldp+1731,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))))));
        bufp->chgBit(oldp+1732,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07715_))))));
        bufp->chgBit(oldp+1733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___07715_)))))));
        bufp->chgBit(oldp+1734,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16638___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___07715_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1735,(vlSelf->DotControl__DOT___16723___DOT___1_));
        bufp->chgBit(oldp+1736,(vlSelf->DotControl__DOT___16727___DOT___1_));
        bufp->chgBit(oldp+1737,(vlSelf->DotControl__DOT___16727___DOT___2_));
        bufp->chgBit(oldp+1738,(vlSelf->DotControl__DOT___16728___DOT___1_));
        bufp->chgBit(oldp+1739,(vlSelf->DotControl__DOT___16729___DOT___2_));
        bufp->chgBit(oldp+1740,(vlSelf->DotControl__DOT___16730___DOT___1_));
        bufp->chgBit(oldp+1741,(vlSelf->DotControl__DOT___16731___DOT___2_));
        bufp->chgBit(oldp+1742,(vlSelf->DotControl__DOT___16732___DOT___1_));
        bufp->chgBit(oldp+1743,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+1744,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16682___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___07759_))))))));
        bufp->chgBit(oldp+1745,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_))))));
        bufp->chgBit(oldp+1746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))))));
        bufp->chgBit(oldp+1747,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___07759_))))));
        bufp->chgBit(oldp+1748,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16682___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___07759_)))))));
        bufp->chgBit(oldp+1749,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16682___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___07759_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+1750,(vlSelf->DotControl__DOT___16740___DOT___1_));
        bufp->chgBit(oldp+1751,(vlSelf->DotControl__DOT___16746___DOT___2_));
        bufp->chgBit(oldp+1752,(vlSelf->DotControl__DOT___16747___DOT___1_));
        bufp->chgBit(oldp+1753,(vlSelf->DotControl__DOT___16748___DOT___2_));
        bufp->chgBit(oldp+1754,(vlSelf->DotControl__DOT___16749___DOT___1_));
        bufp->chgBit(oldp+1755,(((IData)(vlSelf->DotControl__DOT___07806_) 
                                 & (IData)(vlSelf->DotControl__DOT___07823_))));
        bufp->chgBit(oldp+1756,(vlSelf->DotControl__DOT___16752___DOT___1_));
        bufp->chgBit(oldp+1757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16714___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___1_))))));
        bufp->chgBit(oldp+1758,(vlSelf->DotControl__DOT___16754___DOT___2_));
        bufp->chgBit(oldp+1759,(vlSelf->DotControl__DOT___16757___DOT___1_));
        bufp->chgBit(oldp+1760,(vlSelf->DotControl__DOT___16761___DOT___1_));
        bufp->chgBit(oldp+1761,(vlSelf->DotControl__DOT___16761___DOT___2_));
        bufp->chgBit(oldp+1762,(vlSelf->DotControl__DOT___16762___DOT___1_));
        bufp->chgBit(oldp+1763,(vlSelf->DotControl__DOT___16763___DOT___2_));
        bufp->chgBit(oldp+1764,(vlSelf->DotControl__DOT___16764___DOT___1_));
        bufp->chgBit(oldp+1765,(vlSelf->DotControl__DOT___16765___DOT___2_));
        bufp->chgBit(oldp+1766,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))))));
        bufp->chgBit(oldp+1767,(((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))));
        bufp->chgBit(oldp+1768,((((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07715_))));
        bufp->chgBit(oldp+1769,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)))));
        bufp->chgBit(oldp+1770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                          | (IData)(vlSelf->DotControl__DOT___16768___DOT___1_))))));
        bufp->chgBit(oldp+1771,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07724_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)))))));
        bufp->chgBit(oldp+1772,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07724_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)))) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___07715_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)))))))));
        bufp->chgBit(oldp+1773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_))))));
        bufp->chgBit(oldp+1774,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07715_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                                | (IData)(vlSelf->DotControl__DOT___16768___DOT___1_))))))));
        bufp->chgBit(oldp+1775,(vlSelf->DotControl__DOT___16771___DOT___1_));
        bufp->chgBit(oldp+1776,((((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___07694_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+1777,(vlSelf->DotControl__DOT___16772___DOT___2_));
        bufp->chgBit(oldp+1778,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+1779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16772___DOT___2_))))));
        bufp->chgBit(oldp+1780,(vlSelf->DotControl__DOT___16774___DOT___1_));
        bufp->chgBit(oldp+1781,(((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16771___DOT___1_))));
        bufp->chgBit(oldp+1782,(vlSelf->DotControl__DOT___16775___DOT___2_));
        bufp->chgBit(oldp+1783,(vlSelf->DotControl__DOT___16776___DOT___1_));
        bufp->chgBit(oldp+1784,(vlSelf->DotControl__DOT___16777___DOT___2_));
        bufp->chgBit(oldp+1785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16777___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16776___DOT___1_)))));
        bufp->chgBit(oldp+1786,(vlSelf->DotControl__DOT___16779___DOT___1_));
        bufp->chgBit(oldp+1787,(vlSelf->DotControl__DOT___16780___DOT___1_));
        bufp->chgBit(oldp+1788,(vlSelf->DotControl__DOT___16782___DOT___1_));
        bufp->chgBit(oldp+1789,(vlSelf->DotControl__DOT___16786___DOT___1_));
        bufp->chgBit(oldp+1790,(vlSelf->DotControl__DOT___16786___DOT___2_));
        bufp->chgBit(oldp+1791,(vlSelf->DotControl__DOT___16787___DOT___1_));
        bufp->chgBit(oldp+1792,(vlSelf->DotControl__DOT___16788___DOT___2_));
        bufp->chgBit(oldp+1793,(vlSelf->DotControl__DOT___16789___DOT___1_));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___16790___DOT___2_));
        bufp->chgBit(oldp+1795,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))))));
        bufp->chgBit(oldp+1796,(((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))));
        bufp->chgBit(oldp+1797,((((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07759_))));
        bufp->chgBit(oldp+1798,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)))));
        bufp->chgBit(oldp+1799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                          | (IData)(vlSelf->DotControl__DOT___16793___DOT___1_))))));
        bufp->chgBit(oldp+1800,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16692___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07768_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)))))));
        bufp->chgBit(oldp+1801,((1U & (((~ (((~ (IData)(vlSelf->DotControl__DOT___16692___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07768_))) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)))) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___07759_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)))))))));
        bufp->chgBit(oldp+1802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_))))));
        bufp->chgBit(oldp+1803,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07759_))) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                                | (IData)(vlSelf->DotControl__DOT___16793___DOT___1_))))))));
        bufp->chgBit(oldp+1804,(vlSelf->DotControl__DOT___16796___DOT___1_));
        bufp->chgBit(oldp+1805,((((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                  | (IData)(vlSelf->DotControl__DOT___07694_)) 
                                 & (IData)(vlSelf->DotControl__DOT___05719_))));
        bufp->chgBit(oldp+1806,(vlSelf->DotControl__DOT___16797___DOT___2_));
        bufp->chgBit(oldp+1807,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+1808,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16797___DOT___2_))))));
        bufp->chgBit(oldp+1809,(vlSelf->DotControl__DOT___16799___DOT___1_));
        bufp->chgBit(oldp+1810,(((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16796___DOT___1_))));
        bufp->chgBit(oldp+1811,(vlSelf->DotControl__DOT___16800___DOT___2_));
        bufp->chgBit(oldp+1812,(vlSelf->DotControl__DOT___16801___DOT___1_));
        bufp->chgBit(oldp+1813,(vlSelf->DotControl__DOT___16802___DOT___2_));
        bufp->chgBit(oldp+1814,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16802___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16801___DOT___1_)))));
        bufp->chgBit(oldp+1815,(vlSelf->DotControl__DOT___16804___DOT___1_));
        bufp->chgBit(oldp+1816,(vlSelf->DotControl__DOT___16805___DOT___1_));
        bufp->chgBit(oldp+1817,(vlSelf->DotControl__DOT___16807___DOT___1_));
        bufp->chgBit(oldp+1818,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16782___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16807___DOT___1_))))));
        bufp->chgBit(oldp+1819,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16757___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07881_)))));
        bufp->chgBit(oldp+1820,(vlSelf->DotControl__DOT___16813___DOT___1_));
        bufp->chgBit(oldp+1821,(vlSelf->DotControl__DOT___16817___DOT___1_));
        bufp->chgBit(oldp+1822,(vlSelf->DotControl__DOT___16817___DOT___2_));
        bufp->chgBit(oldp+1823,(vlSelf->DotControl__DOT___16818___DOT___1_));
        bufp->chgBit(oldp+1824,(vlSelf->DotControl__DOT___16819___DOT___2_));
        bufp->chgBit(oldp+1825,(vlSelf->DotControl__DOT___16820___DOT___1_));
        bufp->chgBit(oldp+1826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07735_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_))))));
        bufp->chgBit(oldp+1827,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16779___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16765___DOT___2_))))));
        bufp->chgBit(oldp+1828,(vlSelf->DotControl__DOT___16822___DOT___2_));
        bufp->chgBit(oldp+1829,(vlSelf->DotControl__DOT___16823___DOT___1_));
        bufp->chgBit(oldp+1830,(vlSelf->DotControl__DOT___16825___DOT___2_));
        bufp->chgBit(oldp+1831,(((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))));
        bufp->chgBit(oldp+1832,(((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16825___DOT___1_))));
        bufp->chgBit(oldp+1833,((((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07715_))));
        bufp->chgBit(oldp+1834,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07715_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)))));
        bufp->chgBit(oldp+1835,(vlSelf->DotControl__DOT___16829___DOT___3_));
        bufp->chgBit(oldp+1836,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_))))));
        bufp->chgBit(oldp+1837,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07715_))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07702_)) 
                                                | (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))))))));
        bufp->chgBit(oldp+1838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)))))));
        bufp->chgBit(oldp+1839,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___07715_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___07702_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)))))))));
        bufp->chgBit(oldp+1840,(vlSelf->DotControl__DOT___16831___DOT___1_));
        bufp->chgBit(oldp+1841,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16652___DOT___3_)))) 
                                           | ((~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16639___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07715_))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___07702_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))))))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+1842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16668___DOT___1_))))));
        bufp->chgBit(oldp+1843,(vlSelf->DotControl__DOT___16834___DOT___2_));
        bufp->chgBit(oldp+1844,(vlSelf->DotControl__DOT___16835___DOT___1_));
        bufp->chgBit(oldp+1845,(vlSelf->DotControl__DOT___16836___DOT___2_));
        bufp->chgBit(oldp+1846,(vlSelf->DotControl__DOT___16837___DOT___1_));
        bufp->chgBit(oldp+1847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16823___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16837___DOT___1_))))));
        bufp->chgBit(oldp+1848,(((IData)(vlSelf->DotControl__DOT___16823___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___16837___DOT___1_))));
        bufp->chgBit(oldp+1849,(vlSelf->DotControl__DOT___16841___DOT___1_));
        bufp->chgBit(oldp+1850,(vlSelf->DotControl__DOT___16842___DOT___1_));
        bufp->chgBit(oldp+1851,(vlSelf->DotControl__DOT___16843___DOT___1_));
        bufp->chgBit(oldp+1852,(vlSelf->DotControl__DOT___16848___DOT___1_));
        bufp->chgBit(oldp+1853,(vlSelf->DotControl__DOT___16848___DOT___2_));
        bufp->chgBit(oldp+1854,(vlSelf->DotControl__DOT___16849___DOT___1_));
        bufp->chgBit(oldp+1855,(vlSelf->DotControl__DOT___16850___DOT___2_));
        bufp->chgBit(oldp+1856,(vlSelf->DotControl__DOT___16851___DOT___1_));
        bufp->chgBit(oldp+1857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_))))));
        bufp->chgBit(oldp+1858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16804___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16790___DOT___2_))))));
        bufp->chgBit(oldp+1859,(vlSelf->DotControl__DOT___16853___DOT___2_));
        bufp->chgBit(oldp+1860,(vlSelf->DotControl__DOT___16854___DOT___1_));
        bufp->chgBit(oldp+1861,(vlSelf->DotControl__DOT___16856___DOT___2_));
        bufp->chgBit(oldp+1862,(((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))));
        bufp->chgBit(oldp+1863,(((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16856___DOT___1_))));
        bufp->chgBit(oldp+1864,((((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07759_))));
        bufp->chgBit(oldp+1865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07759_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)))));
        bufp->chgBit(oldp+1866,(vlSelf->DotControl__DOT___16860___DOT___3_));
        bufp->chgBit(oldp+1867,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_))))));
        bufp->chgBit(oldp+1868,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___07759_))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___07746_)) 
                                                | (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))))))));
        bufp->chgBit(oldp+1869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)))))));
        bufp->chgBit(oldp+1870,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___07759_))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___07746_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)))))))));
        bufp->chgBit(oldp+1871,(vlSelf->DotControl__DOT___16862___DOT___1_));
        bufp->chgBit(oldp+1872,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___16696___DOT___3_)))) 
                                           | ((~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___16683___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07759_))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___07746_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))))))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+1873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_))))));
        bufp->chgBit(oldp+1874,(vlSelf->DotControl__DOT___16865___DOT___2_));
        bufp->chgBit(oldp+1875,(vlSelf->DotControl__DOT___16866___DOT___1_));
        bufp->chgBit(oldp+1876,(vlSelf->DotControl__DOT___16867___DOT___2_));
        bufp->chgBit(oldp+1877,(vlSelf->DotControl__DOT___16868___DOT___1_));
        bufp->chgBit(oldp+1878,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16854___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16868___DOT___1_))))));
        bufp->chgBit(oldp+1879,(((IData)(vlSelf->DotControl__DOT___16854___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___16868___DOT___1_))));
        bufp->chgBit(oldp+1880,(vlSelf->DotControl__DOT___16872___DOT___1_));
        bufp->chgBit(oldp+1881,(vlSelf->DotControl__DOT___16873___DOT___1_));
        bufp->chgBit(oldp+1882,(vlSelf->DotControl__DOT___16874___DOT___1_));
        bufp->chgBit(oldp+1883,(((IData)(vlSelf->DotControl__DOT___07915_) 
                                 & (IData)(vlSelf->DotControl__DOT___07946_))));
        bufp->chgBit(oldp+1884,(((IData)(vlSelf->DotControl__DOT___07915_) 
                                 | (IData)(vlSelf->DotControl__DOT___07946_))));
        bufp->chgBit(oldp+1885,((1U ^ (((IData)(vlSelf->DotControl__DOT___16813___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___07915_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___07946_)))));
        bufp->chgBit(oldp+1886,(vlSelf->DotControl__DOT___16882___DOT___1_));
        bufp->chgBit(oldp+1887,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___07915_) 
                                           | (IData)(vlSelf->DotControl__DOT___07946_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16813___DOT___1_))))));
        bufp->chgBit(oldp+1888,(vlSelf->DotControl__DOT___16883___DOT___01_));
        bufp->chgBit(oldp+1889,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16822___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07909_)))));
        bufp->chgBit(oldp+1890,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16823___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16837___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16822___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07909_))))));
        bufp->chgBit(oldp+1891,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16841___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07735_)))));
        bufp->chgBit(oldp+1892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16841___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07735_))))));
        bufp->chgBit(oldp+1893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16837___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16823___DOT___1_))))));
        bufp->chgBit(oldp+1894,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16836___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16837___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16823___DOT___1_)))))));
        bufp->chgBit(oldp+1895,(vlSelf->DotControl__DOT___16885___DOT___1_));
        bufp->chgBit(oldp+1896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))))));
        bufp->chgBit(oldp+1897,(((~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))));
        bufp->chgBit(oldp+1898,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))))));
        bufp->chgBit(oldp+1899,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)))))));
        bufp->chgBit(oldp+1900,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16646___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___16655___DOT___1_))))))));
        bufp->chgBit(oldp+1901,(vlSelf->DotControl__DOT___16888___DOT___3_));
        bufp->chgBit(oldp+1902,(vlSelf->DotControl__DOT___16890___DOT___1_));
        bufp->chgBit(oldp+1903,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16888___DOT___3_))))));
        bufp->chgBit(oldp+1904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16890___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16888___DOT___3_)))))));
        bufp->chgBit(oldp+1905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16730___DOT___1_))))));
        bufp->chgBit(oldp+1906,(vlSelf->DotControl__DOT___16894___DOT___2_));
        bufp->chgBit(oldp+1907,(vlSelf->DotControl__DOT___16895___DOT___1_));
        bufp->chgBit(oldp+1908,(vlSelf->DotControl__DOT___16895___DOT___2_));
        bufp->chgBit(oldp+1909,(((~ (IData)(vlSelf->DotControl__DOT___16894___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16895___DOT___1_))));
        bufp->chgBit(oldp+1910,(vlSelf->DotControl__DOT___16898___DOT___2_));
        bufp->chgBit(oldp+1911,(vlSelf->DotControl__DOT___16899___DOT___1_));
        bufp->chgBit(oldp+1912,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16899___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16836___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07909_))))));
        bufp->chgBit(oldp+1913,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16836___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07909_)))));
        bufp->chgBit(oldp+1914,(vlSelf->DotControl__DOT___16905___DOT___1_));
        bufp->chgBit(oldp+1915,(vlSelf->DotControl__DOT___16905___DOT___2_));
        bufp->chgBit(oldp+1916,(vlSelf->DotControl__DOT___16906___DOT___1_));
        bufp->chgBit(oldp+1917,(vlSelf->DotControl__DOT___16907___DOT___2_));
        bufp->chgBit(oldp+1918,(vlSelf->DotControl__DOT___16908___DOT___1_));
        bufp->chgBit(oldp+1919,(((~ (IData)(vlSelf->DotControl__DOT___07735_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07794_))));
        bufp->chgBit(oldp+1920,(((~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___07735_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07794_)))));
        bufp->chgBit(oldp+1921,(vlSelf->DotControl__DOT___16909___DOT___3_));
        bufp->chgBit(oldp+1922,((1U & (((~ (IData)(vlSelf->DotControl__DOT___07794_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16907___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07735_))))));
        bufp->chgBit(oldp+1923,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07794_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_))))));
        bufp->chgBit(oldp+1924,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16907___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07735_)))));
        bufp->chgBit(oldp+1925,(vlSelf->DotControl__DOT___16911___DOT___1_));
        bufp->chgBit(oldp+1926,(vlSelf->DotControl__DOT___16913___DOT___1_));
        bufp->chgBit(oldp+1927,(vlSelf->DotControl__DOT___16914___DOT___1_));
        bufp->chgBit(oldp+1928,(vlSelf->DotControl__DOT___16915___DOT___2_));
        bufp->chgBit(oldp+1929,(vlSelf->DotControl__DOT___16917___DOT___01_));
        bufp->chgBit(oldp+1930,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16853___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07940_)))));
        bufp->chgBit(oldp+1931,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16854___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16868___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16853___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07940_))))));
        bufp->chgBit(oldp+1932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16872___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07779_)))));
        bufp->chgBit(oldp+1933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16872___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07779_))))));
        bufp->chgBit(oldp+1934,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16868___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16854___DOT___1_))))));
        bufp->chgBit(oldp+1935,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16867___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16868___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16854___DOT___1_)))))));
        bufp->chgBit(oldp+1936,(vlSelf->DotControl__DOT___16919___DOT___1_));
        bufp->chgBit(oldp+1937,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))))));
        bufp->chgBit(oldp+1938,(((~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))));
        bufp->chgBit(oldp+1939,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))))));
        bufp->chgBit(oldp+1940,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)))))));
        bufp->chgBit(oldp+1941,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___16690___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___16699___DOT___1_))))))));
        bufp->chgBit(oldp+1942,(vlSelf->DotControl__DOT___16922___DOT___3_));
        bufp->chgBit(oldp+1943,(vlSelf->DotControl__DOT___16924___DOT___1_));
        bufp->chgBit(oldp+1944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16922___DOT___3_))))));
        bufp->chgBit(oldp+1945,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16924___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16922___DOT___3_)))))));
        bufp->chgBit(oldp+1946,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16747___DOT___1_))))));
        bufp->chgBit(oldp+1947,(vlSelf->DotControl__DOT___16928___DOT___2_));
        bufp->chgBit(oldp+1948,(vlSelf->DotControl__DOT___16929___DOT___1_));
        bufp->chgBit(oldp+1949,(vlSelf->DotControl__DOT___16929___DOT___2_));
        bufp->chgBit(oldp+1950,(((~ (IData)(vlSelf->DotControl__DOT___16928___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___16929___DOT___1_))));
        bufp->chgBit(oldp+1951,(vlSelf->DotControl__DOT___16932___DOT___2_));
        bufp->chgBit(oldp+1952,(vlSelf->DotControl__DOT___16933___DOT___1_));
        bufp->chgBit(oldp+1953,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16933___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16867___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07940_))))));
        bufp->chgBit(oldp+1954,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16867___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07940_)))));
        bufp->chgBit(oldp+1955,(vlSelf->DotControl__DOT___16939___DOT___1_));
        bufp->chgBit(oldp+1956,(vlSelf->DotControl__DOT___16939___DOT___2_));
        bufp->chgBit(oldp+1957,(vlSelf->DotControl__DOT___16940___DOT___1_));
        bufp->chgBit(oldp+1958,(vlSelf->DotControl__DOT___16941___DOT___2_));
        bufp->chgBit(oldp+1959,(vlSelf->DotControl__DOT___16942___DOT___1_));
        bufp->chgBit(oldp+1960,(((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                 & (IData)(vlSelf->DotControl__DOT___07811_))));
        bufp->chgBit(oldp+1961,(((~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___07779_)) 
                                    & (IData)(vlSelf->DotControl__DOT___07811_)))));
        bufp->chgBit(oldp+1962,(vlSelf->DotControl__DOT___16943___DOT___3_));
        bufp->chgBit(oldp+1963,((1U & (((~ (IData)(vlSelf->DotControl__DOT___07811_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07779_))))));
        bufp->chgBit(oldp+1964,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07811_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_))))));
        bufp->chgBit(oldp+1965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07779_)))));
        bufp->chgBit(oldp+1966,(vlSelf->DotControl__DOT___16945___DOT___1_));
        bufp->chgBit(oldp+1967,(vlSelf->DotControl__DOT___16947___DOT___1_));
        bufp->chgBit(oldp+1968,(vlSelf->DotControl__DOT___16948___DOT___1_));
        bufp->chgBit(oldp+1969,(vlSelf->DotControl__DOT___16949___DOT___2_));
        bufp->chgBit(oldp+1970,(((IData)(vlSelf->DotControl__DOT___07986_) 
                                 | (IData)(vlSelf->DotControl__DOT___08020_))));
        bufp->chgBit(oldp+1971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08022_)))));
        bufp->chgBit(oldp+1972,(vlSelf->DotControl__DOT___16958___DOT___1_));
        bufp->chgBit(oldp+1973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16911___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07971_)))));
        bufp->chgBit(oldp+1974,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16894___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___16895___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16885___DOT___1_))))));
        bufp->chgBit(oldp+1975,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16895___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16894___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___16895___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16885___DOT___1_)))))));
        bufp->chgBit(oldp+1976,(vlSelf->DotControl__DOT___16960___DOT___1_));
        bufp->chgBit(oldp+1977,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_))))))));
        bufp->chgBit(oldp+1978,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)))));
        bufp->chgBit(oldp+1979,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_))))));
        bufp->chgBit(oldp+1980,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))))));
        bufp->chgBit(oldp+1981,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))))));
        bufp->chgBit(oldp+1982,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___1_)))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___16656___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___16646___DOT___3_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___16829___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___16645___DOT___3_)))))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))))));
        bufp->chgBit(oldp+1983,(vlSelf->DotControl__DOT___16964___DOT___3_));
        bufp->chgBit(oldp+1984,(vlSelf->DotControl__DOT___16965___DOT___1_));
        bufp->chgBit(oldp+1985,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08031_)))));
        bufp->chgBit(oldp+1986,(vlSelf->DotControl__DOT___16966___DOT___2_));
        bufp->chgBit(oldp+1987,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16888___DOT___3_))))));
        bufp->chgBit(oldp+1988,(vlSelf->DotControl__DOT___16967___DOT___2_));
        bufp->chgBit(oldp+1989,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16966___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16967___DOT___2_))))));
        bufp->chgBit(oldp+1990,(vlSelf->DotControl__DOT___16969___DOT___1_));
        bufp->chgBit(oldp+1991,(((IData)(vlSelf->DotControl__DOT___08039_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16898___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___16895___DOT___2_))))));
        bufp->chgBit(oldp+1992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16898___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16895___DOT___2_))))));
        bufp->chgBit(oldp+1993,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16895___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16898___DOT___2_))))));
        bufp->chgBit(oldp+1994,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16895___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___16898___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___08039_)))));
        bufp->chgBit(oldp+1995,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16895___DOT___2_)) 
                                           | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16894___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16895___DOT___1_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16885___DOT___1_))))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___08039_)))));
        bufp->chgBit(oldp+1996,(vlSelf->DotControl__DOT___16977___DOT___1_));
        bufp->chgBit(oldp+1997,(vlSelf->DotControl__DOT___16977___DOT___2_));
        bufp->chgBit(oldp+1998,(vlSelf->DotControl__DOT___16978___DOT___1_));
        bufp->chgBit(oldp+1999,(vlSelf->DotControl__DOT___16979___DOT___1_));
        bufp->chgBit(oldp+2000,(vlSelf->DotControl__DOT___16981___DOT___1_));
        bufp->chgBit(oldp+2001,(vlSelf->DotControl__DOT___16982___DOT___1_));
        bufp->chgBit(oldp+2002,(vlSelf->DotControl__DOT___16985___DOT___1_));
        bufp->chgBit(oldp+2003,(vlSelf->DotControl__DOT___16986___DOT___1_));
        bufp->chgBit(oldp+2004,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16958___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16986___DOT___1_))))));
        bufp->chgBit(oldp+2005,(vlSelf->DotControl__DOT___16988___DOT___1_));
        bufp->chgBit(oldp+2006,(vlSelf->DotControl__DOT___16989___DOT___1_));
        bufp->chgBit(oldp+2007,(vlSelf->DotControl__DOT___16990___DOT___1_));
        bufp->chgBit(oldp+2008,(vlSelf->DotControl__DOT___16992___DOT___1_));
        bufp->chgBit(oldp+2009,(vlSelf->DotControl__DOT___16993___DOT___1_));
        bufp->chgBit(oldp+2010,(vlSelf->DotControl__DOT___16994___DOT___1_));
        bufp->chgBit(oldp+2011,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16945___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08005_)))));
        bufp->chgBit(oldp+2012,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16928___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___16929___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16919___DOT___1_))))));
        bufp->chgBit(oldp+2013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16929___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16928___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___16929___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16919___DOT___1_)))))));
        bufp->chgBit(oldp+2014,(vlSelf->DotControl__DOT___16996___DOT___1_));
        bufp->chgBit(oldp+2015,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_))))))));
        bufp->chgBit(oldp+2016,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)))));
        bufp->chgBit(oldp+2017,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_))))));
        bufp->chgBit(oldp+2018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))))));
        bufp->chgBit(oldp+2019,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))))));
        bufp->chgBit(oldp+2020,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___1_)))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___16690___DOT___3_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___16860___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___16689___DOT___3_)))))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))))));
        bufp->chgBit(oldp+2021,(vlSelf->DotControl__DOT___16998___DOT___3_));
        bufp->chgBit(oldp+2022,(vlSelf->DotControl__DOT___17000___DOT___1_));
        bufp->chgBit(oldp+2023,(vlSelf->DotControl__DOT___17001___DOT___1_));
        bufp->chgBit(oldp+2024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16998___DOT___3_))))));
        bufp->chgBit(oldp+2025,(vlSelf->DotControl__DOT___17002___DOT___2_));
        bufp->chgBit(oldp+2026,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16922___DOT___3_))))));
        bufp->chgBit(oldp+2027,(vlSelf->DotControl__DOT___17003___DOT___2_));
        bufp->chgBit(oldp+2028,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17002___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17003___DOT___2_))))));
        bufp->chgBit(oldp+2029,(vlSelf->DotControl__DOT___17005___DOT___1_));
        bufp->chgBit(oldp+2030,(((IData)(vlSelf->DotControl__DOT___08075_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___16932___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___16929___DOT___2_))))));
        bufp->chgBit(oldp+2031,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16932___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16929___DOT___2_))))));
        bufp->chgBit(oldp+2032,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16929___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16932___DOT___2_))))));
        bufp->chgBit(oldp+2033,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16929___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___16932___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___08075_)))));
        bufp->chgBit(oldp+2034,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16929___DOT___2_)) 
                                           | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16928___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___16929___DOT___1_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___16919___DOT___1_))))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___08075_)))));
        bufp->chgBit(oldp+2035,(vlSelf->DotControl__DOT___22440___DOT___1_));
        bufp->chgBit(oldp+2036,(vlSelf->DotControl__DOT___17014___DOT___1_));
        bufp->chgBit(oldp+2037,(vlSelf->DotControl__DOT___17016___DOT___1_));
        bufp->chgBit(oldp+2038,(vlSelf->DotControl__DOT___17017___DOT___1_));
        bufp->chgBit(oldp+2039,(vlSelf->DotControl__DOT___17020___DOT___1_));
        bufp->chgBit(oldp+2040,(vlSelf->DotControl__DOT___17021___DOT___1_));
        bufp->chgBit(oldp+2041,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16994___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17021___DOT___1_))))));
        bufp->chgBit(oldp+2042,(vlSelf->DotControl__DOT___17023___DOT___1_));
        bufp->chgBit(oldp+2043,(vlSelf->DotControl__DOT___17024___DOT___1_));
        bufp->chgBit(oldp+2044,(vlSelf->DotControl__DOT___17025___DOT___1_));
        bufp->chgBit(oldp+2045,(vlSelf->DotControl__DOT___17027___DOT___1_));
        bufp->chgBit(oldp+2046,(vlSelf->DotControl__DOT___17028___DOT___1_));
        bufp->chgBit(oldp+2047,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16993___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17028___DOT___1_))))));
        bufp->chgBit(oldp+2048,(((IData)(vlSelf->DotControl__DOT___08026_) 
                                 | (IData)(vlSelf->DotControl__DOT___08099_))));
        bufp->chgBit(oldp+2049,(((IData)(vlSelf->DotControl__DOT___08099_) 
                                 & (IData)(vlSelf->DotControl__DOT___08026_))));
        bufp->chgBit(oldp+2050,(vlSelf->DotControl__DOT___17035___DOT___2_));
        bufp->chgBit(oldp+2051,(vlSelf->DotControl__DOT___17036___DOT___1_));
        bufp->chgBit(oldp+2052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16988___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16909___DOT___3_))))));
        bufp->chgBit(oldp+2053,(vlSelf->DotControl__DOT___17037___DOT___1_));
        bufp->chgBit(oldp+2054,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16895___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16898___DOT___2_))) 
                                           | (IData)(vlSelf->DotControl__DOT___08039_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16985___DOT___1_))))));
        bufp->chgBit(oldp+2055,(vlSelf->DotControl__DOT___17038___DOT___1_));
        bufp->chgBit(oldp+2056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16969___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16960___DOT___1_))))));
        bufp->chgBit(oldp+2057,(vlSelf->DotControl__DOT___17039___DOT___1_));
        bufp->chgBit(oldp+2058,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+2059,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2060,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16768___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_))))));
        bufp->chgBit(oldp+2061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___16768___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))))));
        bufp->chgBit(oldp+2062,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16655___DOT___1_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___16768___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___16645___DOT___1_))) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+2063,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07724_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16647___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07702_))) 
                                              & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_)))))));
        bufp->chgBit(oldp+2064,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16625___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___07702_))) 
                                           & (IData)(vlSelf->DotControl__DOT___16646___DOT___3_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16825___DOT___1_))))));
        bufp->chgBit(oldp+2065,(vlSelf->DotControl__DOT___17047___DOT___2_));
        bufp->chgBit(oldp+2066,(vlSelf->DotControl__DOT___17050___DOT___1_));
        bufp->chgBit(oldp+2067,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08031_)))));
        bufp->chgBit(oldp+2068,(vlSelf->DotControl__DOT___17049___DOT___2_));
        bufp->chgBit(oldp+2069,(vlSelf->DotControl__DOT___17051___DOT___1_));
        bufp->chgBit(oldp+2070,(((~ (IData)(vlSelf->DotControl__DOT___17038___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08120_))));
        bufp->chgBit(oldp+2071,(vlSelf->DotControl__DOT___17054___DOT___1_));
        bufp->chgBit(oldp+2072,(vlSelf->DotControl__DOT___17060___DOT___1_));
        bufp->chgBit(oldp+2073,(vlSelf->DotControl__DOT___17056___DOT___1_));
        bufp->chgBit(oldp+2074,(vlSelf->DotControl__DOT___17057___DOT___1_));
        bufp->chgBit(oldp+2075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17057___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17056___DOT___1_)))));
        bufp->chgBit(oldp+2076,(vlSelf->DotControl__DOT___17059___DOT___1_));
        bufp->chgBit(oldp+2077,(((~ (IData)(vlSelf->DotControl__DOT___17037___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08130_))));
        bufp->chgBit(oldp+2078,(vlSelf->DotControl__DOT___17064___DOT___1_));
        bufp->chgBit(oldp+2079,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16982___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16981___DOT___1_))))));
        bufp->chgBit(oldp+2080,(vlSelf->DotControl__DOT___17065___DOT___2_));
        bufp->chgBit(oldp+2081,(vlSelf->DotControl__DOT___17069___DOT___1_));
        bufp->chgBit(oldp+2082,(vlSelf->DotControl__DOT___17069___DOT___2_));
        bufp->chgBit(oldp+2083,(vlSelf->DotControl__DOT___17070___DOT___1_));
        bufp->chgBit(oldp+2084,(vlSelf->DotControl__DOT___17071___DOT___2_));
        bufp->chgBit(oldp+2085,(vlSelf->DotControl__DOT___17072___DOT___1_));
        bufp->chgBit(oldp+2086,(vlSelf->DotControl__DOT___17073___DOT___1_));
        bufp->chgBit(oldp+2087,(vlSelf->DotControl__DOT___17075___DOT___1_));
        bufp->chgBit(oldp+2088,(vlSelf->DotControl__DOT___17077___DOT___1_));
        bufp->chgBit(oldp+2089,(vlSelf->DotControl__DOT___17078___DOT___1_));
        bufp->chgBit(oldp+2090,(vlSelf->DotControl__DOT___17079___DOT___2_));
        bufp->chgBit(oldp+2091,(vlSelf->DotControl__DOT___17082___DOT___1_));
        bufp->chgBit(oldp+2092,(vlSelf->DotControl__DOT___17083___DOT___1_));
        bufp->chgBit(oldp+2093,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17023___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16943___DOT___3_))))));
        bufp->chgBit(oldp+2094,(vlSelf->DotControl__DOT___17084___DOT___1_));
        bufp->chgBit(oldp+2095,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16929___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16932___DOT___2_))) 
                                           | (IData)(vlSelf->DotControl__DOT___08075_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17020___DOT___1_))))));
        bufp->chgBit(oldp+2096,(vlSelf->DotControl__DOT___17085___DOT___1_));
        bufp->chgBit(oldp+2097,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17005___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16996___DOT___1_))))));
        bufp->chgBit(oldp+2098,(vlSelf->DotControl__DOT___17086___DOT___1_));
        bufp->chgBit(oldp+2099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+2100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2101,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___16793___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_))))));
        bufp->chgBit(oldp+2102,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___16793___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))))));
        bufp->chgBit(oldp+2103,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16699___DOT___1_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___16793___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___16689___DOT___1_))) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+2104,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___07768_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16691___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                       & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___07746_))) 
                                              & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)))))));
        bufp->chgBit(oldp+2105,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___16669___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___07746_))) 
                                           & (IData)(vlSelf->DotControl__DOT___16690___DOT___3_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_))))));
        bufp->chgBit(oldp+2106,(vlSelf->DotControl__DOT___17094___DOT___2_));
        bufp->chgBit(oldp+2107,(vlSelf->DotControl__DOT___17097___DOT___1_));
        bufp->chgBit(oldp+2108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16998___DOT___3_))))));
        bufp->chgBit(oldp+2109,(vlSelf->DotControl__DOT___17096___DOT___2_));
        bufp->chgBit(oldp+2110,(vlSelf->DotControl__DOT___17098___DOT___1_));
        bufp->chgBit(oldp+2111,(((~ (IData)(vlSelf->DotControl__DOT___17085___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08167_))));
        bufp->chgBit(oldp+2112,(vlSelf->DotControl__DOT___17101___DOT___1_));
        bufp->chgBit(oldp+2113,(vlSelf->DotControl__DOT___17107___DOT___1_));
        bufp->chgBit(oldp+2114,(vlSelf->DotControl__DOT___17103___DOT___1_));
        bufp->chgBit(oldp+2115,(vlSelf->DotControl__DOT___17104___DOT___1_));
        bufp->chgBit(oldp+2116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17104___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17103___DOT___1_)))));
        bufp->chgBit(oldp+2117,(vlSelf->DotControl__DOT___17106___DOT___1_));
        bufp->chgBit(oldp+2118,(((~ (IData)(vlSelf->DotControl__DOT___17084___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08177_))));
        bufp->chgBit(oldp+2119,(vlSelf->DotControl__DOT___17111___DOT___1_));
        bufp->chgBit(oldp+2120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17017___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17016___DOT___1_))))));
        bufp->chgBit(oldp+2121,(vlSelf->DotControl__DOT___17112___DOT___2_));
        bufp->chgBit(oldp+2122,(vlSelf->DotControl__DOT___17116___DOT___1_));
        bufp->chgBit(oldp+2123,(vlSelf->DotControl__DOT___17116___DOT___2_));
        bufp->chgBit(oldp+2124,(vlSelf->DotControl__DOT___17117___DOT___1_));
        bufp->chgBit(oldp+2125,(vlSelf->DotControl__DOT___17118___DOT___2_));
        bufp->chgBit(oldp+2126,(vlSelf->DotControl__DOT___17119___DOT___1_));
        bufp->chgBit(oldp+2127,(vlSelf->DotControl__DOT___17120___DOT___1_));
        bufp->chgBit(oldp+2128,(vlSelf->DotControl__DOT___17122___DOT___1_));
        bufp->chgBit(oldp+2129,(vlSelf->DotControl__DOT___17124___DOT___1_));
        bufp->chgBit(oldp+2130,(vlSelf->DotControl__DOT___17125___DOT___1_));
        bufp->chgBit(oldp+2131,(vlSelf->DotControl__DOT___17126___DOT___2_));
        bufp->chgBit(oldp+2132,(vlSelf->DotControl__DOT___17129___DOT___1_));
        bufp->chgBit(oldp+2133,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17082___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17129___DOT___1_))))));
        bufp->chgBit(oldp+2134,(vlSelf->DotControl__DOT___17131___DOT___1_));
        bufp->chgBit(oldp+2135,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17035___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))));
        bufp->chgBit(oldp+2136,(vlSelf->DotControl__DOT___17133___DOT___1_));
        bufp->chgBit(oldp+2137,(vlSelf->DotControl__DOT___17137___DOT___1_));
        bufp->chgBit(oldp+2138,(vlSelf->DotControl__DOT___17138___DOT___1_));
        bufp->chgBit(oldp+2139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17064___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17075___DOT___1_))))));
        bufp->chgBit(oldp+2140,(vlSelf->DotControl__DOT___17139___DOT___1_));
        bufp->chgBit(oldp+2141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17054___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08129_)))));
        bufp->chgBit(oldp+2142,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17051___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17039___DOT___1_))))));
        bufp->chgBit(oldp+2143,(vlSelf->DotControl__DOT___17140___DOT___2_));
        bufp->chgBit(oldp+2144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16764___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16965___DOT___1_))))));
        bufp->chgBit(oldp+2145,(((IData)(vlSelf->DotControl__DOT___08209_) 
                                 | (IData)(vlSelf->DotControl__DOT___16825___DOT___1_))));
        bufp->chgBit(oldp+2146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07709_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16632___DOT___2_)))))));
        bufp->chgBit(oldp+2147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07709_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16632___DOT___2_))))));
        bufp->chgBit(oldp+2148,(vlSelf->DotControl__DOT___17148___DOT___2_));
        bufp->chgBit(oldp+2149,(vlSelf->DotControl__DOT___17149___DOT___1_));
        bufp->chgBit(oldp+2150,(vlSelf->DotControl__DOT___17150___DOT___1_));
        bufp->chgBit(oldp+2151,(vlSelf->DotControl__DOT___17151___DOT___2_));
        bufp->chgBit(oldp+2152,(vlSelf->DotControl__DOT___17153___DOT___1_));
        bufp->chgBit(oldp+2153,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16763___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08031_)))));
        bufp->chgBit(oldp+2154,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16964___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16763___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08031_))))));
        bufp->chgBit(oldp+2155,(vlSelf->DotControl__DOT___17155___DOT___1_));
        bufp->chgBit(oldp+2156,(vlSelf->DotControl__DOT___17157___DOT___1_));
        bufp->chgBit(oldp+2157,(vlSelf->DotControl__DOT___17158___DOT___1_));
        bufp->chgBit(oldp+2158,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16888___DOT___3_))))));
        bufp->chgBit(oldp+2159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16890___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16888___DOT___3_)))))));
        bufp->chgBit(oldp+2160,(vlSelf->DotControl__DOT___17160___DOT___2_));
        bufp->chgBit(oldp+2161,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07962_)))));
        bufp->chgBit(oldp+2162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17160___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07962_))))));
        bufp->chgBit(oldp+2163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17158___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08229_)))));
        bufp->chgBit(oldp+2164,(vlSelf->DotControl__DOT___17164___DOT___1_));
        bufp->chgBit(oldp+2165,(((~ (IData)(vlSelf->DotControl__DOT___17139___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08232_))));
        bufp->chgBit(oldp+2166,(vlSelf->DotControl__DOT___17167___DOT___1_));
        bufp->chgBit(oldp+2167,(vlSelf->DotControl__DOT___17168___DOT___1_));
        bufp->chgBit(oldp+2168,(vlSelf->DotControl__DOT___17172___DOT___1_));
        bufp->chgBit(oldp+2169,(vlSelf->DotControl__DOT___17175___DOT___1_));
        bufp->chgBit(oldp+2170,(vlSelf->DotControl__DOT___17583___DOT___0_));
        bufp->chgBit(oldp+2171,(vlSelf->DotControl__DOT___17178___DOT___1_));
        bufp->chgBit(oldp+2172,(vlSelf->DotControl__DOT___17179___DOT___1_));
        bufp->chgBit(oldp+2173,(vlSelf->DotControl__DOT___17179___DOT___2_));
        bufp->chgBit(oldp+2174,(vlSelf->DotControl__DOT___17181___DOT___1_));
        bufp->chgBit(oldp+2175,(((~ (IData)(vlSelf->DotControl__DOT___17138___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08249_))));
        bufp->chgBit(oldp+2176,(vlSelf->DotControl__DOT___17184___DOT___1_));
        bufp->chgBit(oldp+2177,(vlSelf->DotControl__DOT___17185___DOT___1_));
        bufp->chgBit(oldp+2178,(vlSelf->DotControl__DOT___17186___DOT___1_));
        bufp->chgBit(oldp+2179,(vlSelf->DotControl__DOT___17188___DOT___1_));
        bufp->chgBit(oldp+2180,(vlSelf->DotControl__DOT___17189___DOT___1_));
        bufp->chgBit(oldp+2181,(vlSelf->DotControl__DOT___17190___DOT___1_));
        bufp->chgBit(oldp+2182,(vlSelf->DotControl__DOT___17191___DOT___1_));
        bufp->chgBit(oldp+2183,(vlSelf->DotControl__DOT___17192___DOT___1_));
        bufp->chgBit(oldp+2184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17111___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17122___DOT___1_))))));
        bufp->chgBit(oldp+2185,(vlSelf->DotControl__DOT___17193___DOT___1_));
        bufp->chgBit(oldp+2186,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17101___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08176_)))));
        bufp->chgBit(oldp+2187,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17098___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17086___DOT___1_))))));
        bufp->chgBit(oldp+2188,(vlSelf->DotControl__DOT___17194___DOT___2_));
        bufp->chgBit(oldp+2189,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16789___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17001___DOT___1_))))));
        bufp->chgBit(oldp+2190,(((IData)(vlSelf->DotControl__DOT___08209_) 
                                 | (IData)(vlSelf->DotControl__DOT___16856___DOT___1_))));
        bufp->chgBit(oldp+2191,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___07753_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16676___DOT___2_)))))));
        bufp->chgBit(oldp+2192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07753_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16676___DOT___2_))))));
        bufp->chgBit(oldp+2193,(vlSelf->DotControl__DOT___17200___DOT___2_));
        bufp->chgBit(oldp+2194,(vlSelf->DotControl__DOT___17201___DOT___1_));
        bufp->chgBit(oldp+2195,(vlSelf->DotControl__DOT___17202___DOT___1_));
        bufp->chgBit(oldp+2196,(vlSelf->DotControl__DOT___17203___DOT___2_));
        bufp->chgBit(oldp+2197,(vlSelf->DotControl__DOT___17205___DOT___1_));
        bufp->chgBit(oldp+2198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16788___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16998___DOT___3_))))));
        bufp->chgBit(oldp+2199,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17000___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16788___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16998___DOT___3_)))))));
        bufp->chgBit(oldp+2200,(vlSelf->DotControl__DOT___17207___DOT___1_));
        bufp->chgBit(oldp+2201,(vlSelf->DotControl__DOT___17209___DOT___1_));
        bufp->chgBit(oldp+2202,(vlSelf->DotControl__DOT___17210___DOT___1_));
        bufp->chgBit(oldp+2203,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16922___DOT___3_))))));
        bufp->chgBit(oldp+2204,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16924___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16922___DOT___3_)))))));
        bufp->chgBit(oldp+2205,(vlSelf->DotControl__DOT___17212___DOT___2_));
        bufp->chgBit(oldp+2206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07996_)))));
        bufp->chgBit(oldp+2207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17212___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07996_))))));
        bufp->chgBit(oldp+2208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17210___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08281_)))));
        bufp->chgBit(oldp+2209,(vlSelf->DotControl__DOT___17216___DOT___1_));
        bufp->chgBit(oldp+2210,(((~ (IData)(vlSelf->DotControl__DOT___17193___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08284_))));
        bufp->chgBit(oldp+2211,(vlSelf->DotControl__DOT___17219___DOT___1_));
        bufp->chgBit(oldp+2212,(vlSelf->DotControl__DOT___17220___DOT___1_));
        bufp->chgBit(oldp+2213,(vlSelf->DotControl__DOT___17224___DOT___1_));
        bufp->chgBit(oldp+2214,(vlSelf->DotControl__DOT___17224___DOT___2_));
        bufp->chgBit(oldp+2215,(vlSelf->DotControl__DOT___17225___DOT___1_));
        bufp->chgBit(oldp+2216,(vlSelf->DotControl__DOT___17226___DOT___2_));
        bufp->chgBit(oldp+2217,(vlSelf->DotControl__DOT___17227___DOT___1_));
        bufp->chgBit(oldp+2218,(vlSelf->DotControl__DOT___17228___DOT___1_));
        bufp->chgBit(oldp+2219,(vlSelf->DotControl__DOT___17631___DOT___0_));
        bufp->chgBit(oldp+2220,(vlSelf->DotControl__DOT___17231___DOT___1_));
        bufp->chgBit(oldp+2221,(vlSelf->DotControl__DOT___17232___DOT___1_));
        bufp->chgBit(oldp+2222,(vlSelf->DotControl__DOT___17232___DOT___2_));
        bufp->chgBit(oldp+2223,(vlSelf->DotControl__DOT___17234___DOT___1_));
        bufp->chgBit(oldp+2224,(((~ (IData)(vlSelf->DotControl__DOT___17192___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08302_))));
        bufp->chgBit(oldp+2225,(vlSelf->DotControl__DOT___17237___DOT___1_));
        bufp->chgBit(oldp+2226,(vlSelf->DotControl__DOT___17238___DOT___1_));
        bufp->chgBit(oldp+2227,(vlSelf->DotControl__DOT___17239___DOT___1_));
        bufp->chgBit(oldp+2228,(vlSelf->DotControl__DOT___17241___DOT___1_));
        bufp->chgBit(oldp+2229,(vlSelf->DotControl__DOT___17242___DOT___1_));
        bufp->chgBit(oldp+2230,(vlSelf->DotControl__DOT___17243___DOT___1_));
        bufp->chgBit(oldp+2231,(vlSelf->DotControl__DOT___17244___DOT___1_));
        bufp->chgBit(oldp+2232,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17244___DOT___1_))))));
        bufp->chgBit(oldp+2233,(vlSelf->DotControl__DOT___17246___DOT___1_));
        bufp->chgBit(oldp+2234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17137___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17246___DOT___1_))))));
        bufp->chgBit(oldp+2235,(vlSelf->DotControl__DOT___17248___DOT___1_));
        bufp->chgBit(oldp+2236,(vlSelf->DotControl__DOT___17251___DOT___1_));
        bufp->chgBit(oldp+2237,(vlSelf->DotControl__DOT___17252___DOT___1_));
        bufp->chgBit(oldp+2238,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17184___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08142_)))));
        bufp->chgBit(oldp+2239,(vlSelf->DotControl__DOT___17253___DOT___1_));
        bufp->chgBit(oldp+2240,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17167___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17181___DOT___1_))))));
        bufp->chgBit(oldp+2241,(vlSelf->DotControl__DOT___17254___DOT___1_));
        bufp->chgBit(oldp+2242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17157___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17164___DOT___1_))))));
        bufp->chgBit(oldp+2243,(vlSelf->DotControl__DOT___17255___DOT___1_));
        bufp->chgBit(oldp+2244,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16668___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16730___DOT___1_))))));
        bufp->chgBit(oldp+2245,(vlSelf->DotControl__DOT___17256___DOT___2_));
        bufp->chgBit(oldp+2246,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_))))));
        bufp->chgBit(oldp+2247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17149___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_)))))));
        bufp->chgBit(oldp+2248,(vlSelf->DotControl__DOT___17258___DOT___1_));
        bufp->chgBit(oldp+2249,(vlSelf->DotControl__DOT___17260___DOT___1_));
        bufp->chgBit(oldp+2250,(((IData)(vlSelf->DotControl__DOT___08221_) 
                                 & (IData)(vlSelf->DotControl__DOT___08219_))));
        bufp->chgBit(oldp+2251,(vlSelf->DotControl__DOT___17261___DOT___2_));
        bufp->chgBit(oldp+2252,(((IData)(vlSelf->DotControl__DOT___08219_) 
                                 & (IData)(vlSelf->DotControl__DOT___08221_))));
        bufp->chgBit(oldp+2253,(vlSelf->DotControl__DOT___17265___DOT___1_));
        bufp->chgBit(oldp+2254,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07962_))))));
        bufp->chgBit(oldp+2255,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16908___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07962_)))))));
        bufp->chgBit(oldp+2256,(vlSelf->DotControl__DOT___17266___DOT___3_));
        bufp->chgBit(oldp+2257,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16907___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07962_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___16965___DOT___1_))))));
        bufp->chgBit(oldp+2258,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16907___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07962_)))));
        bufp->chgBit(oldp+2259,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___16965___DOT___1_)))));
        bufp->chgBit(oldp+2260,(vlSelf->DotControl__DOT___17268___DOT___1_));
        bufp->chgBit(oldp+2261,(vlSelf->DotControl__DOT___17270___DOT___1_));
        bufp->chgBit(oldp+2262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17254___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17270___DOT___1_))))));
        bufp->chgBit(oldp+2263,(vlSelf->DotControl__DOT___17272___DOT___1_));
        bufp->chgBit(oldp+2264,(vlSelf->DotControl__DOT___17273___DOT___1_));
        bufp->chgBit(oldp+2265,(vlSelf->DotControl__DOT___17274___DOT___1_));
        bufp->chgBit(oldp+2266,(vlSelf->DotControl__DOT___17275___DOT___1_));
        bufp->chgBit(oldp+2267,(vlSelf->DotControl__DOT___17276___DOT___1_));
        bufp->chgBit(oldp+2268,(vlSelf->DotControl__DOT___17278___DOT___1_));
        bufp->chgBit(oldp+2269,(vlSelf->DotControl__DOT___17279___DOT___1_));
        bufp->chgBit(oldp+2270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17273___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17279___DOT___1_))))));
        bufp->chgBit(oldp+2271,(vlSelf->DotControl__DOT___17282___DOT___1_));
        bufp->chgBit(oldp+2272,(((~ (IData)(vlSelf->DotControl__DOT___17253___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08351_))));
        bufp->chgBit(oldp+2273,(vlSelf->DotControl__DOT___17289___DOT___1_));
        bufp->chgBit(oldp+2274,(vlSelf->DotControl__DOT___17290___DOT___1_));
        bufp->chgBit(oldp+2275,(vlSelf->DotControl__DOT___17291___DOT___2_));
        bufp->chgBit(oldp+2276,(vlSelf->DotControl__DOT___17294___DOT___1_));
        bufp->chgBit(oldp+2277,(vlSelf->DotControl__DOT___17296___DOT___1_));
        bufp->chgBit(oldp+2278,(vlSelf->DotControl__DOT___17297___DOT___1_));
        bufp->chgBit(oldp+2279,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17237___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08189_)))));
        bufp->chgBit(oldp+2280,(vlSelf->DotControl__DOT___17298___DOT___1_));
        bufp->chgBit(oldp+2281,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17219___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17234___DOT___1_))))));
        bufp->chgBit(oldp+2282,(vlSelf->DotControl__DOT___17299___DOT___1_));
        bufp->chgBit(oldp+2283,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17209___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17216___DOT___1_))))));
        bufp->chgBit(oldp+2284,(vlSelf->DotControl__DOT___17300___DOT___1_));
        bufp->chgBit(oldp+2285,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16712___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16747___DOT___1_))))));
        bufp->chgBit(oldp+2286,(vlSelf->DotControl__DOT___17301___DOT___2_));
        bufp->chgBit(oldp+2287,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_))))));
        bufp->chgBit(oldp+2288,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17201___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_)))))));
        bufp->chgBit(oldp+2289,(vlSelf->DotControl__DOT___17303___DOT___1_));
        bufp->chgBit(oldp+2290,(vlSelf->DotControl__DOT___17305___DOT___1_));
        bufp->chgBit(oldp+2291,(((IData)(vlSelf->DotControl__DOT___08273_) 
                                 & (IData)(vlSelf->DotControl__DOT___08271_))));
        bufp->chgBit(oldp+2292,(vlSelf->DotControl__DOT___17306___DOT___2_));
        bufp->chgBit(oldp+2293,(((IData)(vlSelf->DotControl__DOT___08271_) 
                                 & (IData)(vlSelf->DotControl__DOT___08273_))));
        bufp->chgBit(oldp+2294,(vlSelf->DotControl__DOT___17310___DOT___1_));
        bufp->chgBit(oldp+2295,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07996_))))));
        bufp->chgBit(oldp+2296,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16942___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___07996_)))))));
        bufp->chgBit(oldp+2297,(vlSelf->DotControl__DOT___17311___DOT___3_));
        bufp->chgBit(oldp+2298,((1U & (((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___07996_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___17001___DOT___1_))))));
        bufp->chgBit(oldp+2299,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07996_)))));
        bufp->chgBit(oldp+2300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17001___DOT___1_)))));
        bufp->chgBit(oldp+2301,(vlSelf->DotControl__DOT___17313___DOT___1_));
        bufp->chgBit(oldp+2302,(vlSelf->DotControl__DOT___17315___DOT___1_));
        bufp->chgBit(oldp+2303,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17299___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17315___DOT___1_))))));
        bufp->chgBit(oldp+2304,(vlSelf->DotControl__DOT___17317___DOT___1_));
        bufp->chgBit(oldp+2305,(vlSelf->DotControl__DOT___17318___DOT___1_));
        bufp->chgBit(oldp+2306,(vlSelf->DotControl__DOT___17319___DOT___1_));
        bufp->chgBit(oldp+2307,(vlSelf->DotControl__DOT___17320___DOT___1_));
        bufp->chgBit(oldp+2308,(vlSelf->DotControl__DOT___17321___DOT___1_));
        bufp->chgBit(oldp+2309,(vlSelf->DotControl__DOT___17323___DOT___1_));
        bufp->chgBit(oldp+2310,(vlSelf->DotControl__DOT___17324___DOT___1_));
        bufp->chgBit(oldp+2311,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17318___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17324___DOT___1_))))));
        bufp->chgBit(oldp+2312,(vlSelf->DotControl__DOT___17327___DOT___1_));
        bufp->chgBit(oldp+2313,(((~ (IData)(vlSelf->DotControl__DOT___17298___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08396_))));
        bufp->chgBit(oldp+2314,(vlSelf->DotControl__DOT___17334___DOT___1_));
        bufp->chgBit(oldp+2315,(vlSelf->DotControl__DOT___17335___DOT___1_));
        bufp->chgBit(oldp+2316,(vlSelf->DotControl__DOT___17336___DOT___2_));
        bufp->chgBit(oldp+2317,(vlSelf->DotControl__DOT___17339___DOT___1_));
        bufp->chgBit(oldp+2318,(vlSelf->DotControl__DOT___17341___DOT___1_));
        bufp->chgBit(oldp+2319,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17296___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17341___DOT___1_))))));
        bufp->chgBit(oldp+2320,(vlSelf->DotControl__DOT___17343___DOT___1_));
        bufp->chgBit(oldp+2321,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17251___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17343___DOT___1_))))));
        bufp->chgBit(oldp+2322,(vlSelf->DotControl__DOT___17349___DOT___1_));
        bufp->chgBit(oldp+2323,(((IData)(vlSelf->DotControl__DOT___08359_) 
                                 & (IData)(vlSelf->DotControl__DOT___08361_))));
        bufp->chgBit(oldp+2324,(vlSelf->DotControl__DOT___17351___DOT___1_));
        bufp->chgBit(oldp+2325,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17179___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08353_)))));
        bufp->chgBit(oldp+2326,(((~ (IData)(vlSelf->DotControl__DOT___08328_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08335_))));
        bufp->chgBit(oldp+2327,(vlSelf->DotControl__DOT___17352___DOT___2_));
        bufp->chgBit(oldp+2328,(vlSelf->DotControl__DOT___17354___DOT___1_));
        bufp->chgBit(oldp+2329,(vlSelf->DotControl__DOT___17357___DOT___1_));
        bufp->chgBit(oldp+2330,(vlSelf->DotControl__DOT___17358___DOT___1_));
        bufp->chgBit(oldp+2331,(vlSelf->DotControl__DOT___17359___DOT___1_));
        bufp->chgBit(oldp+2332,(vlSelf->DotControl__DOT___17360___DOT___1_));
        bufp->chgBit(oldp+2333,(vlSelf->DotControl__DOT___17362___DOT___1_));
        bufp->chgBit(oldp+2334,(vlSelf->DotControl__DOT___17364___DOT___1_));
        bufp->chgBit(oldp+2335,(vlSelf->DotControl__DOT___17365___DOT___1_));
        bufp->chgBit(oldp+2336,(vlSelf->DotControl__DOT___17366___DOT___1_));
        bufp->chgBit(oldp+2337,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17278___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17175___DOT___1_))))));
        bufp->chgBit(oldp+2338,(vlSelf->DotControl__DOT___17367___DOT___2_));
        bufp->chgBit(oldp+2339,(vlSelf->DotControl__DOT___17368___DOT___1_));
        bufp->chgBit(oldp+2340,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17268___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17265___DOT___1_))))));
        bufp->chgBit(oldp+2341,(vlSelf->DotControl__DOT___17369___DOT___1_));
        bufp->chgBit(oldp+2342,(vlSelf->DotControl__DOT___17797___DOT___1_));
        bufp->chgBit(oldp+2343,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17797___DOT___1_))))));
        bufp->chgBit(oldp+2344,(vlSelf->DotControl__DOT___17373___DOT___1_));
        bufp->chgBit(oldp+2345,(vlSelf->DotControl__DOT___17374___DOT___1_));
        bufp->chgBit(oldp+2346,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17367___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17374___DOT___1_))))));
        bufp->chgBit(oldp+2347,(vlSelf->DotControl__DOT___17376___DOT___1_));
        bufp->chgBit(oldp+2348,(vlSelf->DotControl__DOT___17377___DOT___1_));
        bufp->chgBit(oldp+2349,(vlSelf->DotControl__DOT___17378___DOT___1_));
        bufp->chgBit(oldp+2350,(vlSelf->DotControl__DOT___17380___DOT___1_));
        bufp->chgBit(oldp+2351,(vlSelf->DotControl__DOT___17379___DOT___2_));
        bufp->chgBit(oldp+2352,(((IData)(vlSelf->DotControl__DOT___08347_) 
                                 & (IData)(vlSelf->DotControl__DOT___08244_))));
        bufp->chgBit(oldp+2353,(vlSelf->DotControl__DOT___17382___DOT___2_));
        bufp->chgBit(oldp+2354,(vlSelf->DotControl__DOT___17384___DOT___1_));
        bufp->chgBit(oldp+2355,(vlSelf->DotControl__DOT___17385___DOT___1_));
        bufp->chgBit(oldp+2356,(vlSelf->DotControl__DOT___17387___DOT___1_));
        bufp->chgBit(oldp+2357,(vlSelf->DotControl__DOT___17388___DOT___1_));
        bufp->chgBit(oldp+2358,(vlSelf->DotControl__DOT___17389___DOT___1_));
        bufp->chgBit(oldp+2359,(vlSelf->DotControl__DOT___17392___DOT___1_));
        bufp->chgBit(oldp+2360,(((IData)(vlSelf->DotControl__DOT___08361_) 
                                 & (IData)(vlSelf->DotControl__DOT___08359_))));
        bufp->chgBit(oldp+2361,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17392___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___08361_) 
                                          & (IData)(vlSelf->DotControl__DOT___08359_))))));
        bufp->chgBit(oldp+2362,(vlSelf->DotControl__DOT___17395___DOT___1_));
        bufp->chgBit(oldp+2363,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17232___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08398_)))));
        bufp->chgBit(oldp+2364,(((~ (IData)(vlSelf->DotControl__DOT___08373_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08380_))));
        bufp->chgBit(oldp+2365,(vlSelf->DotControl__DOT___17396___DOT___2_));
        bufp->chgBit(oldp+2366,(vlSelf->DotControl__DOT___17398___DOT___1_));
        bufp->chgBit(oldp+2367,(vlSelf->DotControl__DOT___17401___DOT___1_));
        bufp->chgBit(oldp+2368,(vlSelf->DotControl__DOT___17402___DOT___1_));
        bufp->chgBit(oldp+2369,(vlSelf->DotControl__DOT___17403___DOT___1_));
        bufp->chgBit(oldp+2370,(vlSelf->DotControl__DOT___17404___DOT___1_));
        bufp->chgBit(oldp+2371,(vlSelf->DotControl__DOT___17406___DOT___1_));
        bufp->chgBit(oldp+2372,(vlSelf->DotControl__DOT___17408___DOT___1_));
        bufp->chgBit(oldp+2373,(vlSelf->DotControl__DOT___17409___DOT___1_));
        bufp->chgBit(oldp+2374,(vlSelf->DotControl__DOT___17410___DOT___1_));
        bufp->chgBit(oldp+2375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17323___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17228___DOT___1_))))));
        bufp->chgBit(oldp+2376,(vlSelf->DotControl__DOT___17411___DOT___2_));
        bufp->chgBit(oldp+2377,(vlSelf->DotControl__DOT___17412___DOT___1_));
        bufp->chgBit(oldp+2378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17313___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17310___DOT___1_))))));
        bufp->chgBit(oldp+2379,(vlSelf->DotControl__DOT___17413___DOT___1_));
        bufp->chgBit(oldp+2380,(vlSelf->DotControl__DOT___17846___DOT___1_));
        bufp->chgBit(oldp+2381,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17413___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))))));
        bufp->chgBit(oldp+2382,(vlSelf->DotControl__DOT___17417___DOT___1_));
        bufp->chgBit(oldp+2383,(vlSelf->DotControl__DOT___17418___DOT___1_));
        bufp->chgBit(oldp+2384,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17411___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17418___DOT___1_))))));
        bufp->chgBit(oldp+2385,(vlSelf->DotControl__DOT___17420___DOT___1_));
        bufp->chgBit(oldp+2386,(vlSelf->DotControl__DOT___17421___DOT___1_));
        bufp->chgBit(oldp+2387,(vlSelf->DotControl__DOT___17422___DOT___1_));
        bufp->chgBit(oldp+2388,(vlSelf->DotControl__DOT___17424___DOT___1_));
        bufp->chgBit(oldp+2389,(vlSelf->DotControl__DOT___17423___DOT___2_));
        bufp->chgBit(oldp+2390,(((IData)(vlSelf->DotControl__DOT___08392_) 
                                 & (IData)(vlSelf->DotControl__DOT___08297_))));
        bufp->chgBit(oldp+2391,(vlSelf->DotControl__DOT___17426___DOT___2_));
        bufp->chgBit(oldp+2392,(vlSelf->DotControl__DOT___17428___DOT___1_));
        bufp->chgBit(oldp+2393,(vlSelf->DotControl__DOT___17429___DOT___1_));
        bufp->chgBit(oldp+2394,(vlSelf->DotControl__DOT___17431___DOT___1_));
        bufp->chgBit(oldp+2395,(vlSelf->DotControl__DOT___17432___DOT___1_));
        bufp->chgBit(oldp+2396,(vlSelf->DotControl__DOT___17433___DOT___1_));
        bufp->chgBit(oldp+2397,(vlSelf->DotControl__DOT___17436___DOT___1_));
        bufp->chgBit(oldp+2398,(((IData)(vlSelf->DotControl__DOT___08406_) 
                                 & (IData)(vlSelf->DotControl__DOT___08404_))));
        bufp->chgBit(oldp+2399,(vlSelf->DotControl__DOT___17437___DOT___2_));
        bufp->chgBit(oldp+2400,(((IData)(vlSelf->DotControl__DOT___08404_) 
                                 & (IData)(vlSelf->DotControl__DOT___08406_))));
        bufp->chgBit(oldp+2401,(((IData)(vlSelf->DotControl__DOT___08459_) 
                                 | (IData)(vlSelf->DotControl__DOT___08504_))));
        bufp->chgBit(oldp+2402,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17349___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08506_)))));
        bufp->chgBit(oldp+2403,(vlSelf->DotControl__DOT___17446___DOT___2_));
        bufp->chgBit(oldp+2404,(vlSelf->DotControl__DOT___17447___DOT___1_));
        bufp->chgBit(oldp+2405,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17365___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17377___DOT___1_))))));
        bufp->chgBit(oldp+2406,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_))))));
        bufp->chgBit(oldp+2407,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16763___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16667___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_)))))));
        bufp->chgBit(oldp+2408,(vlSelf->DotControl__DOT___17449___DOT___3_));
        bufp->chgBit(oldp+2409,(((~ (IData)(vlSelf->DotControl__DOT___17357___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08428_))));
        bufp->chgBit(oldp+2410,(vlSelf->DotControl__DOT___17450___DOT___2_));
        bufp->chgBit(oldp+2411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17256___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17258___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17354___DOT___1_)))))));
        bufp->chgBit(oldp+2412,((1U & ((IData)(vlSelf->DotControl__DOT___08421_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17256___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17258___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17354___DOT___1_))))))));
        bufp->chgBit(oldp+2413,(((IData)(vlSelf->DotControl__DOT___08421_) 
                                 & (IData)(vlSelf->DotControl__DOT___08418_))));
        bufp->chgBit(oldp+2414,(vlSelf->DotControl__DOT___17452___DOT___2_));
        bufp->chgBit(oldp+2415,(vlSelf->DotControl__DOT___17453___DOT___1_));
        bufp->chgBit(oldp+2416,(vlSelf->DotControl__DOT___17454___DOT___1_));
        bufp->chgBit(oldp+2417,(vlSelf->DotControl__DOT___17455___DOT___1_));
        bufp->chgBit(oldp+2418,(vlSelf->DotControl__DOT___17457___DOT___1_));
        bufp->chgBit(oldp+2419,(vlSelf->DotControl__DOT___17458___DOT___1_));
        bufp->chgBit(oldp+2420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17452___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_))))));
        bufp->chgBit(oldp+2421,(((~ (IData)(vlSelf->DotControl__DOT___17275___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08437_))));
        bufp->chgBit(oldp+2422,(vlSelf->DotControl__DOT___17463___DOT___2_));
        bufp->chgBit(oldp+2423,(vlSelf->DotControl__DOT___17464___DOT___1_));
        bufp->chgBit(oldp+2424,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17362___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17358___DOT___1_))))));
        bufp->chgBit(oldp+2425,(vlSelf->DotControl__DOT___17467___DOT___2_));
        bufp->chgBit(oldp+2426,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17071___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07962_)))));
        bufp->chgBit(oldp+2427,(vlSelf->DotControl__DOT___17466___DOT___2_));
        bufp->chgBit(oldp+2428,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07962_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_))))));
        bufp->chgBit(oldp+2429,((1U & (((~ (IData)(vlSelf->DotControl__DOT___07962_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))));
        bufp->chgBit(oldp+2430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17797___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08532_)))));
        bufp->chgBit(oldp+2431,(vlSelf->DotControl__DOT___17472___DOT___1_));
        bufp->chgBit(oldp+2432,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17463___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17472___DOT___1_))))));
        bufp->chgBit(oldp+2433,(vlSelf->DotControl__DOT___17474___DOT___1_));
        bufp->chgBit(oldp+2434,(((IData)(vlSelf->DotControl__DOT___08540_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___17377___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___17365___DOT___1_))))));
        bufp->chgBit(oldp+2435,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17377___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17365___DOT___1_))))));
        bufp->chgBit(oldp+2436,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17373___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17368___DOT___1_))))));
        bufp->chgBit(oldp+2437,(vlSelf->DotControl__DOT___17479___DOT___2_));
        bufp->chgBit(oldp+2438,(vlSelf->DotControl__DOT___17480___DOT___1_));
        bufp->chgBit(oldp+2439,(vlSelf->DotControl__DOT___17481___DOT___1_));
        bufp->chgBit(oldp+2440,(vlSelf->DotControl__DOT___17482___DOT___1_));
        bufp->chgBit(oldp+2441,(vlSelf->DotControl__DOT___17483___DOT___1_));
        bufp->chgBit(oldp+2442,(vlSelf->DotControl__DOT___17485___DOT___1_));
        bufp->chgBit(oldp+2443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17385___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17379___DOT___2_))))));
        bufp->chgBit(oldp+2444,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17379___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17385___DOT___1_))))));
        bufp->chgBit(oldp+2445,(vlSelf->DotControl__DOT___17487___DOT___1_));
        bufp->chgBit(oldp+2446,(vlSelf->DotControl__DOT___17488___DOT___1_));
        bufp->chgBit(oldp+2447,(vlSelf->DotControl__DOT___17489___DOT___1_));
        bufp->chgBit(oldp+2448,(vlSelf->DotControl__DOT___17491___DOT___1_));
        bufp->chgBit(oldp+2449,(vlSelf->DotControl__DOT___17493___DOT___1_));
        bufp->chgBit(oldp+2450,(vlSelf->DotControl__DOT___17494___DOT___1_));
        bufp->chgBit(oldp+2451,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17409___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17421___DOT___1_))))));
        bufp->chgBit(oldp+2452,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_))))));
        bufp->chgBit(oldp+2453,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16788___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16711___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_)))))));
        bufp->chgBit(oldp+2454,(vlSelf->DotControl__DOT___17496___DOT___3_));
        bufp->chgBit(oldp+2455,(((~ (IData)(vlSelf->DotControl__DOT___17401___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08472_))));
        bufp->chgBit(oldp+2456,(vlSelf->DotControl__DOT___17497___DOT___2_));
        bufp->chgBit(oldp+2457,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17301___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17303___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17398___DOT___1_)))))));
        bufp->chgBit(oldp+2458,((1U & ((IData)(vlSelf->DotControl__DOT___08465_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17301___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17303___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17398___DOT___1_))))))));
        bufp->chgBit(oldp+2459,(((IData)(vlSelf->DotControl__DOT___08465_) 
                                 & (IData)(vlSelf->DotControl__DOT___08462_))));
        bufp->chgBit(oldp+2460,(vlSelf->DotControl__DOT___17499___DOT___2_));
        bufp->chgBit(oldp+2461,(vlSelf->DotControl__DOT___17500___DOT___1_));
        bufp->chgBit(oldp+2462,(vlSelf->DotControl__DOT___17501___DOT___1_));
        bufp->chgBit(oldp+2463,(vlSelf->DotControl__DOT___17502___DOT___1_));
        bufp->chgBit(oldp+2464,(vlSelf->DotControl__DOT___17504___DOT___1_));
        bufp->chgBit(oldp+2465,(vlSelf->DotControl__DOT___17505___DOT___1_));
        bufp->chgBit(oldp+2466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17505___DOT___1_))))));
        bufp->chgBit(oldp+2467,(((~ (IData)(vlSelf->DotControl__DOT___17320___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08481_))));
        bufp->chgBit(oldp+2468,(vlSelf->DotControl__DOT___17510___DOT___2_));
        bufp->chgBit(oldp+2469,(vlSelf->DotControl__DOT___17511___DOT___1_));
        bufp->chgBit(oldp+2470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17406___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17402___DOT___1_))))));
        bufp->chgBit(oldp+2471,(vlSelf->DotControl__DOT___17514___DOT___2_));
        bufp->chgBit(oldp+2472,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17118___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07996_)))));
        bufp->chgBit(oldp+2473,(vlSelf->DotControl__DOT___17513___DOT___2_));
        bufp->chgBit(oldp+2474,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07996_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17119___DOT___1_))))));
        bufp->chgBit(oldp+2475,((1U & (((~ (IData)(vlSelf->DotControl__DOT___07996_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___17119___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___17514___DOT___2_)))));
        bufp->chgBit(oldp+2476,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08579_)))));
        bufp->chgBit(oldp+2477,(vlSelf->DotControl__DOT___17519___DOT___1_));
        bufp->chgBit(oldp+2478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17510___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17519___DOT___1_))))));
        bufp->chgBit(oldp+2479,(vlSelf->DotControl__DOT___17521___DOT___1_));
        bufp->chgBit(oldp+2480,(((IData)(vlSelf->DotControl__DOT___08587_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___17421___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___17409___DOT___1_))))));
        bufp->chgBit(oldp+2481,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17421___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17409___DOT___1_))))));
        bufp->chgBit(oldp+2482,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17417___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17412___DOT___1_))))));
        bufp->chgBit(oldp+2483,(vlSelf->DotControl__DOT___17526___DOT___2_));
        bufp->chgBit(oldp+2484,(vlSelf->DotControl__DOT___17527___DOT___1_));
        bufp->chgBit(oldp+2485,(vlSelf->DotControl__DOT___17528___DOT___1_));
        bufp->chgBit(oldp+2486,(vlSelf->DotControl__DOT___17529___DOT___1_));
        bufp->chgBit(oldp+2487,(vlSelf->DotControl__DOT___17530___DOT___1_));
        bufp->chgBit(oldp+2488,(vlSelf->DotControl__DOT___17532___DOT___1_));
        bufp->chgBit(oldp+2489,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17429___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17423___DOT___2_))))));
        bufp->chgBit(oldp+2490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17423___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17429___DOT___1_))))));
        bufp->chgBit(oldp+2491,(vlSelf->DotControl__DOT___17534___DOT___1_));
        bufp->chgBit(oldp+2492,(vlSelf->DotControl__DOT___17535___DOT___1_));
        bufp->chgBit(oldp+2493,(vlSelf->DotControl__DOT___17536___DOT___1_));
        bufp->chgBit(oldp+2494,(vlSelf->DotControl__DOT___17538___DOT___1_));
        bufp->chgBit(oldp+2495,(vlSelf->DotControl__DOT___17540___DOT___1_));
        bufp->chgBit(oldp+2496,(vlSelf->DotControl__DOT___17540___DOT___2_));
        bufp->chgBit(oldp+2497,(((~ (IData)(vlSelf->DotControl__DOT___17494___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08606_))));
        bufp->chgBit(oldp+2498,(vlSelf->DotControl__DOT___17544___DOT___1_));
        bufp->chgBit(oldp+2499,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_))))));
        bufp->chgBit(oldp+2500,(vlSelf->DotControl__DOT___17549___DOT___1_));
        bufp->chgBit(oldp+2501,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17446___DOT___2_))))));
        bufp->chgBit(oldp+2502,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17491___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17493___DOT___1_))))));
        bufp->chgBit(oldp+2503,(vlSelf->DotControl__DOT___17551___DOT___1_));
        bufp->chgBit(oldp+2504,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17487___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08448_)))));
        bufp->chgBit(oldp+2505,(vlSelf->DotControl__DOT___17552___DOT___1_));
        bufp->chgBit(oldp+2506,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17483___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08542_)))));
        bufp->chgBit(oldp+2507,(vlSelf->DotControl__DOT___17553___DOT___1_));
        bufp->chgBit(oldp+2508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08524_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17450___DOT___2_))))));
        bufp->chgBit(oldp+2509,(vlSelf->DotControl__DOT___17555___DOT___1_));
        bufp->chgBit(oldp+2510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16908___DOT___1_))))));
        bufp->chgBit(oldp+2511,(vlSelf->DotControl__DOT___17556___DOT___2_));
        bufp->chgBit(oldp+2512,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16907___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_))))));
        bufp->chgBit(oldp+2513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17149___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16907___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16819___DOT___2_)))))));
        bufp->chgBit(oldp+2514,(vlSelf->DotControl__DOT___17558___DOT___1_));
        bufp->chgBit(oldp+2515,(vlSelf->DotControl__DOT___17560___DOT___1_));
        bufp->chgBit(oldp+2516,(vlSelf->DotControl__DOT___17561___DOT___1_));
        bufp->chgBit(oldp+2517,(vlSelf->DotControl__DOT___17564___DOT___1_));
        bufp->chgBit(oldp+2518,(vlSelf->DotControl__DOT___17565___DOT___1_));
        bufp->chgBit(oldp+2519,(vlSelf->DotControl__DOT___17566___DOT___1_));
        bufp->chgBit(oldp+2520,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17457___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17453___DOT___1_))))));
        bufp->chgBit(oldp+2521,(vlSelf->DotControl__DOT___17567___DOT___1_));
        bufp->chgBit(oldp+2522,(((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17567___DOT___1_))));
        bufp->chgBit(oldp+2523,(vlSelf->DotControl__DOT___17574___DOT___1_));
        bufp->chgBit(oldp+2524,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17574___DOT___1_))))));
        bufp->chgBit(oldp+2525,(vlSelf->DotControl__DOT___17576___DOT___1_));
        bufp->chgBit(oldp+2526,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17564___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_))))));
        bufp->chgBit(oldp+2527,(vlSelf->DotControl__DOT___17580___DOT___1_));
        bufp->chgBit(oldp+2528,(vlSelf->DotControl__DOT___17581___DOT___1_));
        bufp->chgBit(oldp+2529,(((~ (IData)(vlSelf->DotControl__DOT___17583___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08645_))));
        bufp->chgBit(oldp+2530,(((~ (IData)(vlSelf->DotControl__DOT___17797___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17583___DOT___0_))));
        bufp->chgBit(oldp+2531,(vlSelf->DotControl__DOT___17584___DOT___1_));
        bufp->chgBit(oldp+2532,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17580___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08648_)))));
        bufp->chgBit(oldp+2533,(vlSelf->DotControl__DOT___17589___DOT___1_));
        bufp->chgBit(oldp+2534,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17589___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17482___DOT___1_)))));
        bufp->chgBit(oldp+2535,(vlSelf->DotControl__DOT___17593___DOT___1_));
        bufp->chgBit(oldp+2536,(vlSelf->DotControl__DOT___17595___DOT___2_));
        bufp->chgBit(oldp+2537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17493___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17491___DOT___1_))))));
        bufp->chgBit(oldp+2538,(vlSelf->DotControl__DOT___17597___DOT___2_));
        bufp->chgBit(oldp+2539,(vlSelf->DotControl__DOT___17598___DOT___1_));
        bufp->chgBit(oldp+2540,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17538___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17540___DOT___1_))))));
        bufp->chgBit(oldp+2541,(vlSelf->DotControl__DOT___17600___DOT___1_));
        bufp->chgBit(oldp+2542,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17534___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08492_)))));
        bufp->chgBit(oldp+2543,(vlSelf->DotControl__DOT___17601___DOT___1_));
        bufp->chgBit(oldp+2544,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17530___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08589_)))));
        bufp->chgBit(oldp+2545,(vlSelf->DotControl__DOT___17602___DOT___1_));
        bufp->chgBit(oldp+2546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08571_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17497___DOT___2_))))));
        bufp->chgBit(oldp+2547,(vlSelf->DotControl__DOT___17604___DOT___1_));
        bufp->chgBit(oldp+2548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16942___DOT___1_))))));
        bufp->chgBit(oldp+2549,(vlSelf->DotControl__DOT___17605___DOT___2_));
        bufp->chgBit(oldp+2550,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_))))));
        bufp->chgBit(oldp+2551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17201___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16850___DOT___2_)))))));
        bufp->chgBit(oldp+2552,(vlSelf->DotControl__DOT___17607___DOT___1_));
        bufp->chgBit(oldp+2553,(vlSelf->DotControl__DOT___17609___DOT___1_));
        bufp->chgBit(oldp+2554,(vlSelf->DotControl__DOT___17610___DOT___1_));
        bufp->chgBit(oldp+2555,(vlSelf->DotControl__DOT___17613___DOT___1_));
        bufp->chgBit(oldp+2556,(vlSelf->DotControl__DOT___17614___DOT___1_));
        bufp->chgBit(oldp+2557,(vlSelf->DotControl__DOT___17615___DOT___1_));
        bufp->chgBit(oldp+2558,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17504___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17500___DOT___1_))))));
        bufp->chgBit(oldp+2559,(vlSelf->DotControl__DOT___17616___DOT___1_));
        bufp->chgBit(oldp+2560,(((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17616___DOT___1_))));
        bufp->chgBit(oldp+2561,(vlSelf->DotControl__DOT___17623___DOT___1_));
        bufp->chgBit(oldp+2562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17614___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17623___DOT___1_))))));
        bufp->chgBit(oldp+2563,(vlSelf->DotControl__DOT___17625___DOT___1_));
        bufp->chgBit(oldp+2564,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17613___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17625___DOT___1_))))));
        bufp->chgBit(oldp+2565,(vlSelf->DotControl__DOT___17629___DOT___1_));
        bufp->chgBit(oldp+2566,(vlSelf->DotControl__DOT___17630___DOT___1_));
        bufp->chgBit(oldp+2567,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17631___DOT___0_))))));
        bufp->chgBit(oldp+2568,(((~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17631___DOT___0_))));
        bufp->chgBit(oldp+2569,(vlSelf->DotControl__DOT___17632___DOT___1_));
        bufp->chgBit(oldp+2570,(vlSelf->DotControl__DOT___17632___DOT___2_));
        bufp->chgBit(oldp+2571,(vlSelf->DotControl__DOT___17634___DOT___1_));
        bufp->chgBit(oldp+2572,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17629___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_))))));
        bufp->chgBit(oldp+2573,(vlSelf->DotControl__DOT___17638___DOT___1_));
        bufp->chgBit(oldp+2574,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17529___DOT___1_)))));
        bufp->chgBit(oldp+2575,(vlSelf->DotControl__DOT___17642___DOT___1_));
        bufp->chgBit(oldp+2576,(vlSelf->DotControl__DOT___17644___DOT___2_));
        bufp->chgBit(oldp+2577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17540___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17538___DOT___1_))))));
        bufp->chgBit(oldp+2578,(vlSelf->DotControl__DOT___17646___DOT___2_));
        bufp->chgBit(oldp+2579,(vlSelf->DotControl__DOT___17647___DOT___1_));
        bufp->chgBit(oldp+2580,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17598___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17647___DOT___1_))))));
        bufp->chgBit(oldp+2581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17549___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08712_)))));
        bufp->chgBit(oldp+2582,(vlSelf->DotControl__DOT___17651___DOT___1_));
        bufp->chgBit(oldp+2583,(vlSelf->DotControl__DOT___17656___DOT___1_));
        bufp->chgBit(oldp+2584,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17452___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08720_))))));
        bufp->chgBit(oldp+2585,(vlSelf->DotControl__DOT___17663___DOT___1_));
        bufp->chgBit(oldp+2586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17561___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17449___DOT___3_))))));
        bufp->chgBit(oldp+2587,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17449___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17561___DOT___1_))))));
        bufp->chgBit(oldp+2588,(vlSelf->DotControl__DOT___17665___DOT___1_));
        bufp->chgBit(oldp+2589,(vlSelf->DotControl__DOT___17666___DOT___1_));
        bufp->chgBit(oldp+2590,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08634_)))));
        bufp->chgBit(oldp+2591,(vlSelf->DotControl__DOT___17668___DOT___1_));
        bufp->chgBit(oldp+2592,(vlSelf->DotControl__DOT___17669___DOT___2_));
        bufp->chgBit(oldp+2593,(((~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17668___DOT___1_))));
        bufp->chgBit(oldp+2594,(((~ (IData)(vlSelf->DotControl__DOT___17666___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08735_))));
        bufp->chgBit(oldp+2595,(vlSelf->DotControl__DOT___17675___DOT___1_));
        bufp->chgBit(oldp+2596,(vlSelf->DotControl__DOT___17678___DOT___1_));
        bufp->chgBit(oldp+2597,(vlSelf->DotControl__DOT___17678___DOT___2_));
        bufp->chgBit(oldp+2598,(vlSelf->DotControl__DOT___17680___DOT___1_));
        bufp->chgBit(oldp+2599,(((~ (IData)(vlSelf->DotControl__DOT___17175___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08645_))));
        bufp->chgBit(oldp+2600,(vlSelf->DotControl__DOT___17682___DOT___1_));
        bufp->chgBit(oldp+2601,(vlSelf->DotControl__DOT___17683___DOT___2_));
        bufp->chgBit(oldp+2602,(vlSelf->DotControl__DOT___17684___DOT___1_));
        bufp->chgBit(oldp+2603,(vlSelf->DotControl__DOT___17685___DOT___1_));
        bufp->chgBit(oldp+2604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17797___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17276___DOT___1_))))));
        bufp->chgBit(oldp+2605,(vlSelf->DotControl__DOT___17686___DOT___1_));
        bufp->chgBit(oldp+2606,(vlSelf->DotControl__DOT___17687___DOT___1_));
        bufp->chgBit(oldp+2607,(vlSelf->DotControl__DOT___17688___DOT___1_));
        bufp->chgBit(oldp+2608,(((~ (IData)(vlSelf->DotControl__DOT___17685___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08751_))));
        bufp->chgBit(oldp+2609,(vlSelf->DotControl__DOT___17691___DOT___1_));
        bufp->chgBit(oldp+2610,(vlSelf->DotControl__DOT___17692___DOT___1_));
        bufp->chgBit(oldp+2611,(vlSelf->DotControl__DOT___17693___DOT___1_));
        bufp->chgBit(oldp+2612,(vlSelf->DotControl__DOT___17694___DOT___1_));
        bufp->chgBit(oldp+2613,(vlSelf->DotControl__DOT___17695___DOT___1_));
        bufp->chgBit(oldp+2614,(vlSelf->DotControl__DOT___17696___DOT___1_));
        bufp->chgBit(oldp+2615,(vlSelf->DotControl__DOT___17699___DOT___1_));
        bufp->chgBit(oldp+2616,(vlSelf->DotControl__DOT___17699___DOT___2_));
        bufp->chgBit(oldp+2617,(vlSelf->DotControl__DOT___17701___DOT___1_));
        bufp->chgBit(oldp+2618,(vlSelf->DotControl__DOT___17703___DOT___1_));
        bufp->chgBit(oldp+2619,(vlSelf->DotControl__DOT___17703___DOT___2_));
        bufp->chgBit(oldp+2620,(vlSelf->DotControl__DOT___17705___DOT___1_));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___17707___DOT___1_));
        bufp->chgBit(oldp+2622,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17595___DOT___2_))))));
        bufp->chgBit(oldp+2623,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17595___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17597___DOT___2_))))));
        bufp->chgBit(oldp+2624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17644___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17646___DOT___2_))))));
        bufp->chgBit(oldp+2625,(vlSelf->DotControl__DOT___17711___DOT___1_));
        bufp->chgBit(oldp+2626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___08775_))))));
        bufp->chgBit(oldp+2627,(vlSelf->DotControl__DOT___17718___DOT___1_));
        bufp->chgBit(oldp+2628,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17496___DOT___3_))))));
        bufp->chgBit(oldp+2629,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17496___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_))))));
        bufp->chgBit(oldp+2630,(vlSelf->DotControl__DOT___17720___DOT___1_));
        bufp->chgBit(oldp+2631,(vlSelf->DotControl__DOT___17721___DOT___1_));
        bufp->chgBit(oldp+2632,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08683_)))));
        bufp->chgBit(oldp+2633,(vlSelf->DotControl__DOT___17723___DOT___1_));
        bufp->chgBit(oldp+2634,(vlSelf->DotControl__DOT___17724___DOT___2_));
        bufp->chgBit(oldp+2635,(((~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17723___DOT___1_))));
        bufp->chgBit(oldp+2636,(((~ (IData)(vlSelf->DotControl__DOT___17721___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08790_))));
        bufp->chgBit(oldp+2637,(vlSelf->DotControl__DOT___17730___DOT___1_));
        bufp->chgBit(oldp+2638,(vlSelf->DotControl__DOT___17733___DOT___1_));
        bufp->chgBit(oldp+2639,(vlSelf->DotControl__DOT___17733___DOT___2_));
        bufp->chgBit(oldp+2640,(vlSelf->DotControl__DOT___17735___DOT___1_));
        bufp->chgBit(oldp+2641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17228___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_))))));
        bufp->chgBit(oldp+2642,(vlSelf->DotControl__DOT___17737___DOT___1_));
        bufp->chgBit(oldp+2643,(vlSelf->DotControl__DOT___17738___DOT___2_));
        bufp->chgBit(oldp+2644,(vlSelf->DotControl__DOT___17739___DOT___1_));
        bufp->chgBit(oldp+2645,(vlSelf->DotControl__DOT___17740___DOT___1_));
        bufp->chgBit(oldp+2646,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17321___DOT___1_))))));
        bufp->chgBit(oldp+2647,(vlSelf->DotControl__DOT___17741___DOT___1_));
        bufp->chgBit(oldp+2648,(vlSelf->DotControl__DOT___17742___DOT___1_));
        bufp->chgBit(oldp+2649,(vlSelf->DotControl__DOT___17743___DOT___1_));
        bufp->chgBit(oldp+2650,(vlSelf->DotControl__DOT___17744___DOT___1_));
        bufp->chgBit(oldp+2651,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17740___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17744___DOT___1_))))));
        bufp->chgBit(oldp+2652,(vlSelf->DotControl__DOT___17746___DOT___1_));
        bufp->chgBit(oldp+2653,(vlSelf->DotControl__DOT___17747___DOT___1_));
        bufp->chgBit(oldp+2654,(vlSelf->DotControl__DOT___17748___DOT___1_));
        bufp->chgBit(oldp+2655,(vlSelf->DotControl__DOT___17749___DOT___1_));
        bufp->chgBit(oldp+2656,(vlSelf->DotControl__DOT___17750___DOT___1_));
        bufp->chgBit(oldp+2657,(vlSelf->DotControl__DOT___17751___DOT___1_));
        bufp->chgBit(oldp+2658,(vlSelf->DotControl__DOT___17754___DOT___1_));
        bufp->chgBit(oldp+2659,(vlSelf->DotControl__DOT___17754___DOT___2_));
        bufp->chgBit(oldp+2660,(vlSelf->DotControl__DOT___17756___DOT___1_));
        bufp->chgBit(oldp+2661,(vlSelf->DotControl__DOT___17758___DOT___1_));
        bufp->chgBit(oldp+2662,(vlSelf->DotControl__DOT___17758___DOT___2_));
        bufp->chgBit(oldp+2663,(vlSelf->DotControl__DOT___17760___DOT___1_));
        bufp->chgBit(oldp+2664,(((IData)(vlSelf->DotControl__DOT___08823_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___17646___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___17644___DOT___2_))))));
        bufp->chgBit(oldp+2665,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17646___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17644___DOT___2_))))));
        bufp->chgBit(oldp+2666,(vlSelf->DotControl__DOT___17763___DOT___1_));
        bufp->chgBit(oldp+2667,(((~ (IData)(vlSelf->DotControl__DOT___17763___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08771_))));
        bufp->chgBit(oldp+2668,(vlSelf->DotControl__DOT___17765___DOT___1_));
        bufp->chgBit(oldp+2669,(vlSelf->DotControl__DOT___17767___DOT___2_));
        bufp->chgBit(oldp+2670,(vlSelf->DotControl__DOT___17770___DOT___1_));
        bufp->chgBit(oldp+2671,(vlSelf->DotControl__DOT___17771___DOT___1_));
        bufp->chgBit(oldp+2672,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17705___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_))))));
        bufp->chgBit(oldp+2673,(vlSelf->DotControl__DOT___17772___DOT___1_));
        bufp->chgBit(oldp+2674,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17701___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17584___DOT___1_))))));
        bufp->chgBit(oldp+2675,(vlSelf->DotControl__DOT___17773___DOT___1_));
        bufp->chgBit(oldp+2676,(((IData)(vlSelf->DotControl__DOT___08632_) 
                                 | (IData)(vlSelf->DotControl__DOT___08733_))));
        bufp->chgBit(oldp+2677,(vlSelf->DotControl__DOT___17775___DOT___1_));
        bufp->chgBit(oldp+2678,(vlSelf->DotControl__DOT___17778___DOT___1_));
        bufp->chgBit(oldp+2679,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17778___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))));
        bufp->chgBit(oldp+2680,(((IData)(vlSelf->DotControl__DOT___08835_) 
                                 | (IData)(vlSelf->DotControl__DOT___08841_))));
        bufp->chgBit(oldp+2681,(vlSelf->DotControl__DOT___17786___DOT___1_));
        bufp->chgBit(oldp+2682,(vlSelf->DotControl__DOT___17787___DOT___1_));
        bufp->chgBit(oldp+2683,(vlSelf->DotControl__DOT___17788___DOT___1_));
        bufp->chgBit(oldp+2684,(vlSelf->DotControl__DOT___17789___DOT___1_));
        bufp->chgBit(oldp+2685,(vlSelf->DotControl__DOT___17791___DOT___1_));
        bufp->chgBit(oldp+2686,(vlSelf->DotControl__DOT___17790___DOT___2_));
        bufp->chgBit(oldp+2687,(vlSelf->DotControl__DOT___17793___DOT___1_));
        bufp->chgBit(oldp+2688,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17691___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17583___DOT___0_))))));
        bufp->chgBit(oldp+2689,(vlSelf->DotControl__DOT___17794___DOT___1_));
        bufp->chgBit(oldp+2690,(((IData)(vlSelf->DotControl__DOT___08734_) 
                                 | (IData)(vlSelf->DotControl__DOT___08729_))));
        bufp->chgBit(oldp+2691,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08632_)))));
        bufp->chgBit(oldp+2692,(vlSelf->DotControl__DOT___17796___DOT___1_));
        bufp->chgBit(oldp+2693,(vlSelf->DotControl__DOT___17798___DOT___1_));
        bufp->chgBit(oldp+2694,(vlSelf->DotControl__DOT___17799___DOT___1_));
        bufp->chgBit(oldp+2695,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17688___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17686___DOT___1_))))));
        bufp->chgBit(oldp+2696,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17686___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17688___DOT___1_))))));
        bufp->chgBit(oldp+2697,(vlSelf->DotControl__DOT___17801___DOT___1_));
        bufp->chgBit(oldp+2698,(((~ (IData)(vlSelf->DotControl__DOT___17794___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08863_))));
        bufp->chgBit(oldp+2699,(((~ (IData)(vlSelf->DotControl__DOT___17793___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08865_))));
        bufp->chgBit(oldp+2700,(vlSelf->DotControl__DOT___17806___DOT___1_));
        bufp->chgBit(oldp+2701,(vlSelf->DotControl__DOT___17807___DOT___1_));
        bufp->chgBit(oldp+2702,(vlSelf->DotControl__DOT___17808___DOT___1_));
        bufp->chgBit(oldp+2703,(vlSelf->DotControl__DOT___17810___DOT___1_));
        bufp->chgBit(oldp+2704,(vlSelf->DotControl__DOT___17809___DOT___2_));
        bufp->chgBit(oldp+2705,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17695___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17693___DOT___1_))))));
        bufp->chgBit(oldp+2706,(vlSelf->DotControl__DOT___17812___DOT___2_));
        bufp->chgBit(oldp+2707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17693___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17695___DOT___1_))))));
        bufp->chgBit(oldp+2708,(vlSelf->DotControl__DOT___17814___DOT___1_));
        bufp->chgBit(oldp+2709,(vlSelf->DotControl__DOT___17815___DOT___1_));
        bufp->chgBit(oldp+2710,(vlSelf->DotControl__DOT___17816___DOT___1_));
        bufp->chgBit(oldp+2711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17703___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17816___DOT___1_))))));
        bufp->chgBit(oldp+2712,(vlSelf->DotControl__DOT___17819___DOT___1_));
        bufp->chgBit(oldp+2713,(vlSelf->DotControl__DOT___17820___DOT___1_));
        bufp->chgBit(oldp+2714,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17642___DOT___1_))))));
        bufp->chgBit(oldp+2715,(vlSelf->DotControl__DOT___17821___DOT___1_));
        bufp->chgBit(oldp+2716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17756___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17632___DOT___1_))))));
        bufp->chgBit(oldp+2717,(vlSelf->DotControl__DOT___17822___DOT___1_));
        bufp->chgBit(oldp+2718,(((IData)(vlSelf->DotControl__DOT___08681_) 
                                 | (IData)(vlSelf->DotControl__DOT___08788_))));
        bufp->chgBit(oldp+2719,(vlSelf->DotControl__DOT___17824___DOT___1_));
        bufp->chgBit(oldp+2720,(vlSelf->DotControl__DOT___17825___DOT___1_));
        bufp->chgBit(oldp+2721,(vlSelf->DotControl__DOT___17826___DOT___1_));
        bufp->chgBit(oldp+2722,(vlSelf->DotControl__DOT___17827___DOT___1_));
        bufp->chgBit(oldp+2723,(vlSelf->DotControl__DOT___17828___DOT___3_));
        bufp->chgBit(oldp+2724,(((IData)(vlSelf->DotControl__DOT___08884_) 
                                 | (IData)(vlSelf->DotControl__DOT___08890_))));
        bufp->chgBit(oldp+2725,(vlSelf->DotControl__DOT___17835___DOT___1_));
        bufp->chgBit(oldp+2726,(vlSelf->DotControl__DOT___17836___DOT___1_));
        bufp->chgBit(oldp+2727,(vlSelf->DotControl__DOT___17837___DOT___1_));
        bufp->chgBit(oldp+2728,(vlSelf->DotControl__DOT___17838___DOT___1_));
        bufp->chgBit(oldp+2729,(vlSelf->DotControl__DOT___17840___DOT___1_));
        bufp->chgBit(oldp+2730,(vlSelf->DotControl__DOT___17839___DOT___2_));
        bufp->chgBit(oldp+2731,(vlSelf->DotControl__DOT___17842___DOT___1_));
        bufp->chgBit(oldp+2732,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17746___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17631___DOT___0_))))));
        bufp->chgBit(oldp+2733,(vlSelf->DotControl__DOT___17843___DOT___1_));
        bufp->chgBit(oldp+2734,(((IData)(vlSelf->DotControl__DOT___08789_) 
                                 | (IData)(vlSelf->DotControl__DOT___08784_))));
        bufp->chgBit(oldp+2735,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08681_)))));
        bufp->chgBit(oldp+2736,(vlSelf->DotControl__DOT___17845___DOT___1_));
        bufp->chgBit(oldp+2737,(vlSelf->DotControl__DOT___17847___DOT___1_));
        bufp->chgBit(oldp+2738,(vlSelf->DotControl__DOT___17848___DOT___1_));
        bufp->chgBit(oldp+2739,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17743___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17741___DOT___1_))))));
        bufp->chgBit(oldp+2740,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17741___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17743___DOT___1_))))));
        bufp->chgBit(oldp+2741,(vlSelf->DotControl__DOT___17850___DOT___1_));
        bufp->chgBit(oldp+2742,(((~ (IData)(vlSelf->DotControl__DOT___17843___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08912_))));
        bufp->chgBit(oldp+2743,(((~ (IData)(vlSelf->DotControl__DOT___17842___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08914_))));
        bufp->chgBit(oldp+2744,(vlSelf->DotControl__DOT___17855___DOT___1_));
        bufp->chgBit(oldp+2745,(vlSelf->DotControl__DOT___17856___DOT___1_));
        bufp->chgBit(oldp+2746,(vlSelf->DotControl__DOT___17857___DOT___1_));
        bufp->chgBit(oldp+2747,(vlSelf->DotControl__DOT___17859___DOT___1_));
        bufp->chgBit(oldp+2748,(vlSelf->DotControl__DOT___17858___DOT___2_));
        bufp->chgBit(oldp+2749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17748___DOT___1_))))));
        bufp->chgBit(oldp+2750,(vlSelf->DotControl__DOT___17861___DOT___2_));
        bufp->chgBit(oldp+2751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17748___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17750___DOT___1_))))));
        bufp->chgBit(oldp+2752,(vlSelf->DotControl__DOT___17863___DOT___1_));
        bufp->chgBit(oldp+2753,(vlSelf->DotControl__DOT___17864___DOT___1_));
        bufp->chgBit(oldp+2754,(vlSelf->DotControl__DOT___17865___DOT___1_));
        bufp->chgBit(oldp+2755,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17758___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17865___DOT___1_))))));
        bufp->chgBit(oldp+2756,(vlSelf->DotControl__DOT___17868___DOT___1_));
        bufp->chgBit(oldp+2757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17819___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))));
        bufp->chgBit(oldp+2758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17819___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_))))));
        bufp->chgBit(oldp+2759,((1U ^ (((IData)(vlSelf->DotControl__DOT___17770___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___17819___DOT___1_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))));
        bufp->chgBit(oldp+2760,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17819___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17770___DOT___1_))))));
        bufp->chgBit(oldp+2761,(vlSelf->DotControl__DOT___17875___DOT___2_));
        bufp->chgBit(oldp+2762,(((~ (IData)(vlSelf->DotControl__DOT___17771___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08879_))));
        bufp->chgBit(oldp+2763,(((~ (IData)(vlSelf->DotControl__DOT___17788___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08846_))));
        bufp->chgBit(oldp+2764,(vlSelf->DotControl__DOT___17878___DOT___2_));
        bufp->chgBit(oldp+2765,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___08241_))))));
        bufp->chgBit(oldp+2766,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17775___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___08241_))))))));
        bufp->chgBit(oldp+2767,(vlSelf->DotControl__DOT___17881___DOT___1_));
        bufp->chgBit(oldp+2768,(vlSelf->DotControl__DOT___17883___DOT___1_));
        bufp->chgBit(oldp+2769,(vlSelf->DotControl__DOT___17883___DOT___2_));
        bufp->chgBit(oldp+2770,(vlSelf->DotControl__DOT___17887___DOT___1_));
        bufp->chgBit(oldp+2771,(vlSelf->DotControl__DOT___17889___DOT___1_));
        bufp->chgBit(oldp+2772,(vlSelf->DotControl__DOT___17890___DOT___1_));
        bufp->chgBit(oldp+2773,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17801___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17481___DOT___1_))))));
        bufp->chgBit(oldp+2774,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_))))));
        bufp->chgBit(oldp+2775,(vlSelf->DotControl__DOT___17892___DOT___1_));
        bufp->chgBit(oldp+2776,(vlSelf->DotControl__DOT___17894___DOT___1_));
        bufp->chgBit(oldp+2777,(vlSelf->DotControl__DOT___17895___DOT___1_));
        bufp->chgBit(oldp+2778,(vlSelf->DotControl__DOT___17898___DOT___1_));
        bufp->chgBit(oldp+2779,(vlSelf->DotControl__DOT___17899___DOT___1_));
        bufp->chgBit(oldp+2780,(vlSelf->DotControl__DOT___17899___DOT___2_));
        bufp->chgBit(oldp+2781,(((~ (IData)(vlSelf->DotControl__DOT___17890___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08961_))));
        bufp->chgBit(oldp+2782,(vlSelf->DotControl__DOT___17903___DOT___1_));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___17905___DOT___1_));
        bufp->chgBit(oldp+2784,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17790___DOT___2_))))));
        bufp->chgBit(oldp+2785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17790___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_))))));
        bufp->chgBit(oldp+2786,(vlSelf->DotControl__DOT___17907___DOT___1_));
        bufp->chgBit(oldp+2787,(vlSelf->DotControl__DOT___17908___DOT___1_));
        bufp->chgBit(oldp+2788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17480___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17908___DOT___1_))))));
        bufp->chgBit(oldp+2789,(vlSelf->DotControl__DOT___17910___DOT___1_));
        bufp->chgBit(oldp+2790,(vlSelf->DotControl__DOT___17912___DOT___1_));
        bufp->chgBit(oldp+2791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17812___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17809___DOT___2_))))));
        bufp->chgBit(oldp+2792,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17809___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17812___DOT___2_))))));
        bufp->chgBit(oldp+2793,(vlSelf->DotControl__DOT___17914___DOT___1_));
        bufp->chgBit(oldp+2794,(((IData)(vlSelf->DotControl__DOT___08937_) 
                                 & (IData)(vlSelf->DotControl__DOT___08976_))));
        bufp->chgBit(oldp+2795,(vlSelf->DotControl__DOT___17918___DOT___1_));
        bufp->chgBit(oldp+2796,(((~ (IData)(vlSelf->DotControl__DOT___17820___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08928_))));
        bufp->chgBit(oldp+2797,(((~ (IData)(vlSelf->DotControl__DOT___17837___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08895_))));
        bufp->chgBit(oldp+2798,(vlSelf->DotControl__DOT___17921___DOT___2_));
        bufp->chgBit(oldp+2799,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17118___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17200___DOT___2_))))));
        bufp->chgBit(oldp+2800,(vlSelf->DotControl__DOT___17922___DOT___2_));
        bufp->chgBit(oldp+2801,(vlSelf->DotControl__DOT___17923___DOT___2_));
        bufp->chgBit(oldp+2802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17922___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17923___DOT___2_))))));
        bufp->chgBit(oldp+2803,(vlSelf->DotControl__DOT___17927___DOT___1_));
        bufp->chgBit(oldp+2804,(vlSelf->DotControl__DOT___17928___DOT___1_));
        bufp->chgBit(oldp+2805,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17828___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17826___DOT___1_))))));
        bufp->chgBit(oldp+2806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17826___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17828___DOT___3_))))));
        bufp->chgBit(oldp+2807,(vlSelf->DotControl__DOT___17932___DOT___1_));
        bufp->chgBit(oldp+2808,(vlSelf->DotControl__DOT___17934___DOT___1_));
        bufp->chgBit(oldp+2809,(vlSelf->DotControl__DOT___17935___DOT___1_));
        bufp->chgBit(oldp+2810,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17850___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17528___DOT___1_))))));
        bufp->chgBit(oldp+2811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_))))));
        bufp->chgBit(oldp+2812,(vlSelf->DotControl__DOT___17937___DOT___1_));
        bufp->chgBit(oldp+2813,(vlSelf->DotControl__DOT___17939___DOT___1_));
        bufp->chgBit(oldp+2814,(vlSelf->DotControl__DOT___17940___DOT___1_));
        bufp->chgBit(oldp+2815,(vlSelf->DotControl__DOT___17943___DOT___1_));
        bufp->chgBit(oldp+2816,(vlSelf->DotControl__DOT___17944___DOT___1_));
        bufp->chgBit(oldp+2817,(vlSelf->DotControl__DOT___17944___DOT___2_));
        bufp->chgBit(oldp+2818,(((~ (IData)(vlSelf->DotControl__DOT___17935___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09006_))));
        bufp->chgBit(oldp+2819,(vlSelf->DotControl__DOT___17948___DOT___1_));
        bufp->chgBit(oldp+2820,(vlSelf->DotControl__DOT___17950___DOT___1_));
        bufp->chgBit(oldp+2821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17856___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17839___DOT___2_))))));
        bufp->chgBit(oldp+2822,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17839___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17856___DOT___1_))))));
        bufp->chgBit(oldp+2823,(vlSelf->DotControl__DOT___17952___DOT___1_));
        bufp->chgBit(oldp+2824,(vlSelf->DotControl__DOT___17953___DOT___1_));
        bufp->chgBit(oldp+2825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17527___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17953___DOT___1_))))));
        bufp->chgBit(oldp+2826,(vlSelf->DotControl__DOT___17955___DOT___1_));
        bufp->chgBit(oldp+2827,(vlSelf->DotControl__DOT___17957___DOT___1_));
        bufp->chgBit(oldp+2828,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17861___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17858___DOT___2_))))));
        bufp->chgBit(oldp+2829,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17858___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17861___DOT___2_))))));
        bufp->chgBit(oldp+2830,(vlSelf->DotControl__DOT___17959___DOT___1_));
        bufp->chgBit(oldp+2831,(((IData)(vlSelf->DotControl__DOT___08980_) 
                                 & (IData)(vlSelf->DotControl__DOT___09021_))));
        bufp->chgBit(oldp+2832,(vlSelf->DotControl__DOT___17963___DOT___1_));
        bufp->chgBit(oldp+2833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17918___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17963___DOT___1_))))));
        bufp->chgBit(oldp+2834,(vlSelf->DotControl__DOT___17965___DOT___1_));
        bufp->chgBit(oldp+2835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_))))));
        bufp->chgBit(oldp+2836,(vlSelf->DotControl__DOT___17970___DOT___1_));
        bufp->chgBit(oldp+2837,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17965___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17875___DOT___2_))))));
        bufp->chgBit(oldp+2838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_)))))));
        bufp->chgBit(oldp+2839,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08241_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_))))))));
        bufp->chgBit(oldp+2840,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_))))));
        bufp->chgBit(oldp+2841,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___08241_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_)))))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___17775___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08835_))))));
        bufp->chgBit(oldp+2842,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___17788___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17775___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___08241_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_)))))))))));
        bufp->chgBit(oldp+2843,(((~ (IData)(vlSelf->DotControl__DOT___17788___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08946_))));
        bufp->chgBit(oldp+2844,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17787___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17788___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08946_))))));
        bufp->chgBit(oldp+2845,((1U & ((((IData)(vlSelf->DotControl__DOT___17788___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___17775___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___08241_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17787___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___17788___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08946_)))))))));
        bufp->chgBit(oldp+2846,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17883___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17881___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08835_))))));
        bufp->chgBit(oldp+2847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17881___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___08835_)))));
        bufp->chgBit(oldp+2848,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))))));
        bufp->chgBit(oldp+2849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_))))));
        bufp->chgBit(oldp+2850,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_))))) 
                                       ^ ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08837_))))));
        bufp->chgBit(oldp+2851,((1U & ((((IData)(vlSelf->DotControl__DOT___17892___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___08837_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08751_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))))))));
        bufp->chgBit(oldp+2852,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___17892___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___08837_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08751_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17883___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___17881___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___08835_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))))))))));
        bufp->chgBit(oldp+2853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17894___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___08956_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17682___DOT___1_)))))));
        bufp->chgBit(oldp+2854,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08956_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17682___DOT___1_))))));
        bufp->chgBit(oldp+2855,((1U & ((((IData)(vlSelf->DotControl__DOT___17892___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___08837_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08751_)) 
                                       ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___17883___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___17881___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___08835_)))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17894___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___08956_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17682___DOT___1_))))))))));
        bufp->chgBit(oldp+2856,((1U & (((((((IData)(vlSelf->DotControl__DOT___17788___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17775___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___08837_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08751_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___08241_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17787___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___17788___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08946_))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17883___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17881___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___08835_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17894___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___08956_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17682___DOT___1_))))))))));
        bufp->chgBit(oldp+2857,((1U & (((~ (IData)(vlSelf->DotControl__DOT___17878___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17889___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17903___DOT___1_)))))));
        bufp->chgBit(oldp+2858,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17889___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17903___DOT___1_))))));
        bufp->chgBit(oldp+2859,((1U & (~ (((((((IData)(vlSelf->DotControl__DOT___17788___DOT___1_) 
                                               ^ (IData)(vlSelf->DotControl__DOT___17775___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___08835_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___08837_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08751_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___08241_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17148___DOT___2_)) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___17047___DOT___2_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_)))))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___17787___DOT___1_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___17788___DOT___1_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08946_))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17883___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___17881___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___08835_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___08632_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17669___DOT___2_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17892___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17894___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___08956_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17682___DOT___1_)))))) 
                                             ^ (~ (
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17878___DOT___2_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17889___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17903___DOT___1_)))))))))));
        bufp->chgBit(oldp+2860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17899___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___17890___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08961_)))))));
        bufp->chgBit(oldp+2861,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17685___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17899___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17890___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08961_)))))))));
        bufp->chgBit(oldp+2862,((1U & (~ (((IData)(vlSelf->DotControl__DOT___17583___DOT___0_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17685___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17899___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17890___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08961_))))))))));
        bufp->chgBit(oldp+2863,(vlSelf->DotControl__DOT___17991___DOT___1_));
        bufp->chgBit(oldp+2864,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17907___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17910___DOT___1_)))))));
        bufp->chgBit(oldp+2865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17907___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17910___DOT___1_))))));
        bufp->chgBit(oldp+2866,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17991___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17907___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17910___DOT___1_)))))))));
        bufp->chgBit(oldp+2867,((1U & ((IData)(vlSelf->DotControl__DOT___17991___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17480___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17908___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17907___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17910___DOT___1_))))))))));
        bufp->chgBit(oldp+2868,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17912___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17815___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17914___DOT___1_)))))));
        bufp->chgBit(oldp+2869,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08937_) 
                                           & (IData)(vlSelf->DotControl__DOT___08976_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17912___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17815___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17914___DOT___1_))))))));
        bufp->chgBit(oldp+2870,(vlSelf->DotControl__DOT___17995___DOT___3_));
        bufp->chgBit(oldp+2871,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17923___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17922___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)))))));
        bufp->chgBit(oldp+2872,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17922___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))));
        bufp->chgBit(oldp+2873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17837___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17923___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___17922___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08884_))))));
        bufp->chgBit(oldp+2874,(((~ (IData)(vlSelf->DotControl__DOT___17837___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08991_))));
        bufp->chgBit(oldp+2875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17836___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17837___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08991_))))));
        bufp->chgBit(oldp+2876,((1U & (((IData)(vlSelf->DotControl__DOT___17837___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08884_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17923___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___17922___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17836___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___17837___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08991_)))))))));
        bufp->chgBit(oldp+2877,(((~ (IData)(vlSelf->DotControl__DOT___17928___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___08986_) 
                                    | (IData)(vlSelf->DotControl__DOT___08884_)))));
        bufp->chgBit(oldp+2878,(((IData)(vlSelf->DotControl__DOT___08986_) 
                                 | (IData)(vlSelf->DotControl__DOT___08884_))));
        bufp->chgBit(oldp+2879,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_)))))));
        bufp->chgBit(oldp+2880,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_))))));
        bufp->chgBit(oldp+2881,(((IData)(vlSelf->DotControl__DOT___17825___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_))));
        bufp->chgBit(oldp+2882,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___17825___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)))))));
        bufp->chgBit(oldp+2883,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___17744___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_))))))))));
        bufp->chgBit(oldp+2884,((1U & ((((IData)(vlSelf->DotControl__DOT___17744___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17928___DOT___1_)) 
                                              & ((IData)(vlSelf->DotControl__DOT___08986_) 
                                                 | (IData)(vlSelf->DotControl__DOT___08884_)))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_))))))))));
        bufp->chgBit(oldp+2885,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17939___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___09001_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17737___DOT___1_)))))));
        bufp->chgBit(oldp+2886,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09001_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17737___DOT___1_))))));
        bufp->chgBit(oldp+2887,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___17744___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                          ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___17928___DOT___1_)) 
                                                  & ((IData)(vlSelf->DotControl__DOT___08986_) 
                                                     | (IData)(vlSelf->DotControl__DOT___08884_)))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17939___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___09001_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17737___DOT___1_)))))))))));
        bufp->chgBit(oldp+2888,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___17837___DOT___1_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___08884_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17744___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                          ^ (((((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17923___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17922___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17836___DOT___1_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___17837___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___08991_))))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___17928___DOT___1_)) 
                                                   & ((IData)(vlSelf->DotControl__DOT___08986_) 
                                                      | (IData)(vlSelf->DotControl__DOT___08884_))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17939___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___09001_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___17737___DOT___1_)))))))))));
        bufp->chgBit(oldp+2889,((1U & (((~ (IData)(vlSelf->DotControl__DOT___17921___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17934___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17948___DOT___1_)))))));
        bufp->chgBit(oldp+2890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17934___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17948___DOT___1_))))));
        bufp->chgBit(oldp+2891,((1U & ((((((IData)(vlSelf->DotControl__DOT___17837___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___08884_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17744___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                       ^ ((((((~ ((~ (IData)(vlSelf->DotControl__DOT___17923___DOT___2_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17922___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17836___DOT___1_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___17837___DOT___1_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___08991_))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17928___DOT___1_)) 
                                                   & ((IData)(vlSelf->DotControl__DOT___08986_) 
                                                      | (IData)(vlSelf->DotControl__DOT___08884_))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___08681_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17724___DOT___2_)))) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___17937___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___17514___DOT___2_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17939___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___09001_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17737___DOT___1_)))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___17921___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___17932___DOT___1_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17934___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17948___DOT___1_))))))))));
        bufp->chgBit(oldp+2892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17944___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___17935___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09006_)))))));
        bufp->chgBit(oldp+2893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17740___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17944___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17935___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09006_)))))))));
        bufp->chgBit(oldp+2894,((1U & (~ (((IData)(vlSelf->DotControl__DOT___17631___DOT___0_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___17740___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17944___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17935___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___09006_))))))))));
        bufp->chgBit(oldp+2895,(vlSelf->DotControl__DOT___18015___DOT___1_));
        bufp->chgBit(oldp+2896,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17950___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17952___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17955___DOT___1_)))))));
        bufp->chgBit(oldp+2897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17952___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17955___DOT___1_))))));
        bufp->chgBit(oldp+2898,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18015___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17950___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17952___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17955___DOT___1_)))))))));
        bufp->chgBit(oldp+2899,((1U & ((IData)(vlSelf->DotControl__DOT___18015___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17527___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17953___DOT___1_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17950___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17952___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17955___DOT___1_))))))))));
        bufp->chgBit(oldp+2900,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17957___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17864___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17959___DOT___1_)))))));
        bufp->chgBit(oldp+2901,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___08980_) 
                                           & (IData)(vlSelf->DotControl__DOT___09021_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17957___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17864___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17959___DOT___1_))))))));
        bufp->chgBit(oldp+2902,(vlSelf->DotControl__DOT___18019___DOT___3_));
        bufp->chgBit(oldp+2903,((1U ^ (((IData)(vlSelf->DotControl__DOT___17970___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                       ^ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_)))));
        bufp->chgBit(oldp+2904,((1U & (((~ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17970___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_))))))));
        bufp->chgBit(oldp+2905,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17970___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17995___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18019___DOT___3_)))))));
        bufp->chgBit(oldp+2906,(vlSelf->DotControl__DOT___18028___DOT___2_));
        bufp->chgBit(oldp+2907,(vlSelf->DotControl__DOT___18029___DOT___1_));
        bufp->chgBit(oldp+2908,(vlSelf->DotControl__DOT___18167___DOT___1_));
        bufp->chgBit(oldp+2909,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+2910,(vlSelf->DotControl__DOT___18036___DOT___2_));
        bufp->chgBit(oldp+2911,(vlSelf->DotControl__DOT___18037___DOT___2_));
        bufp->chgBit(oldp+2912,(vlSelf->DotControl__DOT___18040___DOT___2_));
        bufp->chgBit(oldp+2913,(vlSelf->DotControl__DOT___18041___DOT___1_));
        bufp->chgBit(oldp+2914,(vlSelf->DotControl__DOT___18047___DOT___1_));
        bufp->chgBit(oldp+2915,(((IData)(vlSelf->DotControl__DOT___18167___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))));
        bufp->chgBit(oldp+2916,(((IData)(vlSelf->DotControl__DOT___18168___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___18048___DOT___3_))));
        bufp->chgBit(oldp+2917,(vlSelf->DotControl__DOT___18168___DOT___3_));
        bufp->chgBit(oldp+2918,(vlSelf->DotControl__DOT___18048___DOT___3_));
        bufp->chgBit(oldp+2919,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)))));
        bufp->chgBit(oldp+2920,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                          | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))))));
        bufp->chgBit(oldp+2921,(((~ (IData)(vlSelf->DotControl__DOT___18029___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18048___DOT___3_))));
        bufp->chgBit(oldp+2922,(vlSelf->DotControl__DOT___18048___DOT___2_));
        bufp->chgBit(oldp+2923,(vlSelf->DotControl__DOT___18049___DOT___2_));
        bufp->chgBit(oldp+2924,(vlSelf->DotControl__DOT___18050___DOT___1_));
        bufp->chgBit(oldp+2925,(vlSelf->DotControl__DOT___18058___DOT___1_));
        bufp->chgBit(oldp+2926,(vlSelf->DotControl__DOT___18054___DOT___1_));
        bufp->chgBit(oldp+2927,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09109_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)))));
        bufp->chgBit(oldp+2928,(vlSelf->DotControl__DOT___18055___DOT___3_));
        bufp->chgBit(oldp+2929,(((~ (IData)(vlSelf->DotControl__DOT___18050___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18048___DOT___3_))));
        bufp->chgBit(oldp+2930,((((~ (IData)(vlSelf->DotControl__DOT___18050___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___18048___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09109_))));
        bufp->chgBit(oldp+2931,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_))))));
        bufp->chgBit(oldp+2932,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_)))))));
        bufp->chgBit(oldp+2933,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)))));
        bufp->chgBit(oldp+2934,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                          | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))))));
        bufp->chgBit(oldp+2935,(((~ (IData)(vlSelf->DotControl__DOT___18029___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18054___DOT___1_))));
        bufp->chgBit(oldp+2936,(vlSelf->DotControl__DOT___18059___DOT___2_));
        bufp->chgBit(oldp+2937,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_)))))));
        bufp->chgBit(oldp+2938,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_))))));
        bufp->chgBit(oldp+2939,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_))))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09095_)))))));
        bufp->chgBit(oldp+2940,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09095_))))));
        bufp->chgBit(oldp+2941,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_))))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_))))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___09095_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2942,(vlSelf->DotControl__DOT___18068___DOT___1_));
        bufp->chgBit(oldp+2943,(vlSelf->DotControl__DOT___18068___DOT___2_));
        bufp->chgBit(oldp+2944,(vlSelf->DotControl__DOT___18069___DOT___1_));
        bufp->chgBit(oldp+2945,(vlSelf->DotControl__DOT___18070___DOT___2_));
        bufp->chgBit(oldp+2946,(vlSelf->DotControl__DOT___18071___DOT___1_));
        bufp->chgBit(oldp+2947,(vlSelf->DotControl__DOT___18072___DOT___2_));
        bufp->chgBit(oldp+2948,(vlSelf->DotControl__DOT___18073___DOT___1_));
        bufp->chgBit(oldp+2949,(vlSelf->DotControl__DOT___18263___DOT___1_));
        bufp->chgBit(oldp+2950,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+2951,(vlSelf->DotControl__DOT___18193___DOT___1_));
        bufp->chgBit(oldp+2952,(vlSelf->DotControl__DOT___18084___DOT___1_));
        bufp->chgBit(oldp+2953,(vlSelf->DotControl__DOT___18085___DOT___2_));
        bufp->chgBit(oldp+2954,(vlSelf->DotControl__DOT___18086___DOT___1_));
        bufp->chgBit(oldp+2955,(vlSelf->DotControl__DOT___18092___DOT___1_));
        bufp->chgBit(oldp+2956,(((IData)(vlSelf->DotControl__DOT___18263___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_))));
        bufp->chgBit(oldp+2957,(((IData)(vlSelf->DotControl__DOT___18194___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___18093___DOT___3_))));
        bufp->chgBit(oldp+2958,(vlSelf->DotControl__DOT___18194___DOT___3_));
        bufp->chgBit(oldp+2959,(vlSelf->DotControl__DOT___18093___DOT___3_));
        bufp->chgBit(oldp+2960,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09132_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)))));
        bufp->chgBit(oldp+2961,(vlSelf->DotControl__DOT___18092___DOT___3_));
        bufp->chgBit(oldp+2962,(((~ (IData)(vlSelf->DotControl__DOT___18073___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18093___DOT___3_))));
        bufp->chgBit(oldp+2963,(vlSelf->DotControl__DOT___18093___DOT___2_));
        bufp->chgBit(oldp+2964,(vlSelf->DotControl__DOT___18094___DOT___2_));
        bufp->chgBit(oldp+2965,(vlSelf->DotControl__DOT___18095___DOT___1_));
        bufp->chgBit(oldp+2966,(vlSelf->DotControl__DOT___18101___DOT___1_));
        bufp->chgBit(oldp+2967,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)))));
        bufp->chgBit(oldp+2968,(vlSelf->DotControl__DOT___18099___DOT___3_));
        bufp->chgBit(oldp+2969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_))))));
        bufp->chgBit(oldp+2970,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_)))))));
        bufp->chgBit(oldp+2971,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09132_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)))));
        bufp->chgBit(oldp+2972,(vlSelf->DotControl__DOT___18101___DOT___3_));
        bufp->chgBit(oldp+2973,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18073___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09154_)))))));
        bufp->chgBit(oldp+2974,(vlSelf->DotControl__DOT___18102___DOT___2_));
        bufp->chgBit(oldp+2975,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09154_))))));
        bufp->chgBit(oldp+2976,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)))))));
        bufp->chgBit(oldp+2977,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_))))));
        bufp->chgBit(oldp+2978,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_))))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_))))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))))));
        bufp->chgBit(oldp+2979,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_))))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))));
        bufp->chgBit(oldp+2980,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_))))) 
                                           & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_))))) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2981,(vlSelf->DotControl__DOT___18106___DOT___1_));
        bufp->chgBit(oldp+2982,(vlSelf->DotControl__DOT___18110___DOT___1_));
        bufp->chgBit(oldp+2983,(vlSelf->DotControl__DOT___18110___DOT___2_));
        bufp->chgBit(oldp+2984,(vlSelf->DotControl__DOT___18111___DOT___1_));
        bufp->chgBit(oldp+2985,(vlSelf->DotControl__DOT___18112___DOT___2_));
        bufp->chgBit(oldp+2986,(vlSelf->DotControl__DOT___18113___DOT___1_));
        bufp->chgBit(oldp+2987,(vlSelf->DotControl__DOT___18114___DOT___1_));
        bufp->chgBit(oldp+2988,(vlSelf->DotControl__DOT___18147___DOT___0_));
        bufp->chgBit(oldp+2989,(((IData)(vlSelf->DotControl__DOT___18114___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___18147___DOT___0_))));
        bufp->chgBit(oldp+2990,(((~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18114___DOT___1_))));
        bufp->chgBit(oldp+2991,(vlSelf->DotControl__DOT___18115___DOT___3_));
        bufp->chgBit(oldp+2992,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+2993,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___09100_))))))));
        bufp->chgBit(oldp+2994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))))))));
        bufp->chgBit(oldp+2995,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)))))))));
        bufp->chgBit(oldp+2996,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09100_))))));
        bufp->chgBit(oldp+2997,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09100_)))))));
        bufp->chgBit(oldp+2998,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18059___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___09100_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+2999,(vlSelf->DotControl__DOT___18685___DOT___1_));
        bufp->chgBit(oldp+3000,(vlSelf->DotControl__DOT___18123___DOT___1_));
        bufp->chgBit(oldp+3001,(vlSelf->DotControl__DOT___18127___DOT___1_));
        bufp->chgBit(oldp+3002,(vlSelf->DotControl__DOT___18127___DOT___2_));
        bufp->chgBit(oldp+3003,(vlSelf->DotControl__DOT___18128___DOT___1_));
        bufp->chgBit(oldp+3004,(vlSelf->DotControl__DOT___18129___DOT___2_));
        bufp->chgBit(oldp+3005,(vlSelf->DotControl__DOT___18130___DOT___1_));
        bufp->chgBit(oldp+3006,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09121_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18123___DOT___1_))))));
        bufp->chgBit(oldp+3007,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18130___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09121_))))));
        bufp->chgBit(oldp+3008,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18123___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18130___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___09121_)))))));
        bufp->chgBit(oldp+3009,(vlSelf->DotControl__DOT___18133___DOT___1_));
        bufp->chgBit(oldp+3010,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18092___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+3011,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___09145_))))))));
        bufp->chgBit(oldp+3012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_))))));
        bufp->chgBit(oldp+3013,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))))));
        bufp->chgBit(oldp+3014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09145_))))));
        bufp->chgBit(oldp+3015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09145_)))))));
        bufp->chgBit(oldp+3016,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___18085___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___09145_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+3017,(vlSelf->DotControl__DOT___18143___DOT___1_));
        bufp->chgBit(oldp+3018,(vlSelf->DotControl__DOT___18143___DOT___2_));
        bufp->chgBit(oldp+3019,(vlSelf->DotControl__DOT___18144___DOT___1_));
        bufp->chgBit(oldp+3020,(vlSelf->DotControl__DOT___18145___DOT___2_));
        bufp->chgBit(oldp+3021,(vlSelf->DotControl__DOT___18146___DOT___1_));
        bufp->chgBit(oldp+3022,(((IData)(vlSelf->DotControl__DOT___18147___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___09194_))));
        bufp->chgBit(oldp+3023,(((~ (IData)(vlSelf->DotControl__DOT___18113___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09194_))));
        bufp->chgBit(oldp+3024,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18146___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_))))));
        bufp->chgBit(oldp+3025,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18113___DOT___1_)) 
                                        & (IData)(vlSelf->DotControl__DOT___09194_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18146___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_)))))));
        bufp->chgBit(oldp+3026,(vlSelf->DotControl__DOT___18149___DOT___1_));
        bufp->chgBit(oldp+3027,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18133___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18149___DOT___1_))))));
        bufp->chgBit(oldp+3028,(vlSelf->DotControl__DOT___18151___DOT___1_));
        bufp->chgBit(oldp+3029,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18115___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18151___DOT___1_))))));
        bufp->chgBit(oldp+3030,(vlSelf->DotControl__DOT___18153___DOT___2_));
        bufp->chgBit(oldp+3031,(vlSelf->DotControl__DOT___18156___DOT___1_));
        bufp->chgBit(oldp+3032,(vlSelf->DotControl__DOT___18160___DOT___1_));
        bufp->chgBit(oldp+3033,(vlSelf->DotControl__DOT___18160___DOT___2_));
        bufp->chgBit(oldp+3034,(vlSelf->DotControl__DOT___18161___DOT___1_));
        bufp->chgBit(oldp+3035,(vlSelf->DotControl__DOT___18162___DOT___2_));
        bufp->chgBit(oldp+3036,(vlSelf->DotControl__DOT___18163___DOT___1_));
        bufp->chgBit(oldp+3037,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+3038,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09100_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)))));
        bufp->chgBit(oldp+3039,(vlSelf->DotControl__DOT___18167___DOT___3_));
        bufp->chgBit(oldp+3040,(((~ (IData)(vlSelf->DotControl__DOT___18041___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18168___DOT___3_))));
        bufp->chgBit(oldp+3041,(vlSelf->DotControl__DOT___18168___DOT___2_));
        bufp->chgBit(oldp+3042,(((IData)(vlSelf->DotControl__DOT___18047___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))));
        bufp->chgBit(oldp+3043,(vlSelf->DotControl__DOT___18170___DOT___1_));
        bufp->chgBit(oldp+3044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_))))));
        bufp->chgBit(oldp+3045,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___18047___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_)))))));
        bufp->chgBit(oldp+3046,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___18047___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_))))))));
        bufp->chgBit(oldp+3047,((((~ (IData)(vlSelf->DotControl__DOT___18168___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09095_))));
        bufp->chgBit(oldp+3048,(((~ (IData)(vlSelf->DotControl__DOT___18170___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___18168___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___09095_)))));
        bufp->chgBit(oldp+3049,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18168___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))))));
        bufp->chgBit(oldp+3050,(vlSelf->DotControl__DOT___18173___DOT___1_));
        bufp->chgBit(oldp+3051,(((IData)(vlSelf->DotControl__DOT___09095_) 
                                 | (IData)(vlSelf->DotControl__DOT___18173___DOT___1_))));
        bufp->chgBit(oldp+3052,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)))))))));
        bufp->chgBit(oldp+3053,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))))))));
        bufp->chgBit(oldp+3054,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18170___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___18168___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___09095_)))) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)))))))))));
        bufp->chgBit(oldp+3055,((1U & ((IData)(vlSelf->DotControl__DOT___05719_) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18170___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___18168___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___09095_)))) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))))))))))));
        bufp->chgBit(oldp+3056,(vlSelf->DotControl__DOT___18176___DOT___1_));
        bufp->chgBit(oldp+3057,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                           | ((~ ((IData)(vlSelf->DotControl__DOT___18047___DOT___1_) 
                                                  | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___3_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_)))))) 
                                       | (~ ((IData)(vlSelf->DotControl__DOT___09095_) 
                                             | (IData)(vlSelf->DotControl__DOT___18173___DOT___1_)))))));
        bufp->chgBit(oldp+3058,(vlSelf->DotControl__DOT___18238___DOT___1_));
        bufp->chgBit(oldp+3059,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___05719_) 
                                           | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18170___DOT___1_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___18168___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___09095_)))) 
                                              & (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___18055___DOT___3_)) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18028___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___09088_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)))))))))) 
                                       | (IData)(vlSelf->DotControl__DOT___09220_)))));
        bufp->chgBit(oldp+3060,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18123___DOT___1_)))));
        bufp->chgBit(oldp+3061,(vlSelf->DotControl__DOT___18180___DOT___1_));
        bufp->chgBit(oldp+3062,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18685___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_))))));
        bufp->chgBit(oldp+3063,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18238___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_))))));
        bufp->chgBit(oldp+3064,(vlSelf->DotControl__DOT___18184___DOT___1_));
        bufp->chgBit(oldp+3065,(vlSelf->DotControl__DOT___18185___DOT___1_));
        bufp->chgBit(oldp+3066,(vlSelf->DotControl__DOT___18189___DOT___1_));
        bufp->chgBit(oldp+3067,(vlSelf->DotControl__DOT___18189___DOT___2_));
        bufp->chgBit(oldp+3068,(vlSelf->DotControl__DOT___18190___DOT___1_));
        bufp->chgBit(oldp+3069,(vlSelf->DotControl__DOT___18191___DOT___2_));
        bufp->chgBit(oldp+3070,(vlSelf->DotControl__DOT___18192___DOT___1_));
        bufp->chgBit(oldp+3071,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09145_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)))));
        bufp->chgBit(oldp+3072,(vlSelf->DotControl__DOT___18193___DOT___3_));
        bufp->chgBit(oldp+3073,(((~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18194___DOT___3_))));
        bufp->chgBit(oldp+3074,((((~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___18194___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09154_))));
        bufp->chgBit(oldp+3075,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))));
        bufp->chgBit(oldp+3076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___3_)) 
                                       & (~ (((~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___18194___DOT___3_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09154_)))))));
        bufp->chgBit(oldp+3077,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))))));
        bufp->chgBit(oldp+3078,(vlSelf->DotControl__DOT___18195___DOT___4_));
        bufp->chgBit(oldp+3079,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___07694_)))));
        bufp->chgBit(oldp+3080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+3081,(vlSelf->DotControl__DOT___18197___DOT___3_));
        bufp->chgBit(oldp+3082,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18195___DOT___4_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+3083,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18197___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18195___DOT___4_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___05719_)))))));
        bufp->chgBit(oldp+3084,(vlSelf->DotControl__DOT___18199___DOT___3_));
        bufp->chgBit(oldp+3085,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18197___DOT___3_))))));
        bufp->chgBit(oldp+3086,(vlSelf->DotControl__DOT___18201___DOT___1_));
        bufp->chgBit(oldp+3087,(vlSelf->DotControl__DOT___18202___DOT___2_));
        bufp->chgBit(oldp+3088,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18201___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18202___DOT___2_))))));
        bufp->chgBit(oldp+3089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18192___DOT___1_))))));
        bufp->chgBit(oldp+3090,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18192___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_))))));
        bufp->chgBit(oldp+3091,((1U & ((IData)(vlSelf->DotControl__DOT___09259_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18192___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_)))))));
        bufp->chgBit(oldp+3092,(vlSelf->DotControl__DOT___18207___DOT___1_));
        bufp->chgBit(oldp+3093,(vlSelf->DotControl__DOT___18208___DOT___1_));
        bufp->chgBit(oldp+3094,(vlSelf->DotControl__DOT___18209___DOT___1_));
        bufp->chgBit(oldp+3095,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18185___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18209___DOT___1_))))));
        bufp->chgBit(oldp+3096,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18156___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09266_)))));
        bufp->chgBit(oldp+3097,(vlSelf->DotControl__DOT___18216___DOT___1_));
        bufp->chgBit(oldp+3098,(vlSelf->DotControl__DOT___18220___DOT___1_));
        bufp->chgBit(oldp+3099,(vlSelf->DotControl__DOT___18220___DOT___2_));
        bufp->chgBit(oldp+3100,(vlSelf->DotControl__DOT___18221___DOT___1_));
        bufp->chgBit(oldp+3101,(vlSelf->DotControl__DOT___18222___DOT___2_));
        bufp->chgBit(oldp+3102,(vlSelf->DotControl__DOT___18223___DOT___1_));
        bufp->chgBit(oldp+3103,(vlSelf->DotControl__DOT___18224___DOT___1_));
        bufp->chgBit(oldp+3104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18180___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18163___DOT___1_))))));
        bufp->chgBit(oldp+3105,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09234_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18180___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18163___DOT___1_)))))));
        bufp->chgBit(oldp+3106,(vlSelf->DotControl__DOT___18226___DOT___1_));
        bufp->chgBit(oldp+3107,(vlSelf->DotControl__DOT___18227___DOT___3_));
        bufp->chgBit(oldp+3108,(vlSelf->DotControl__DOT___18228___DOT___1_));
        bufp->chgBit(oldp+3109,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18170___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09095_))))));
        bufp->chgBit(oldp+3110,(vlSelf->DotControl__DOT___18229___DOT___3_));
        bufp->chgBit(oldp+3111,(vlSelf->DotControl__DOT___18230___DOT___1_));
        bufp->chgBit(oldp+3112,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18229___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18230___DOT___1_))))));
        bufp->chgBit(oldp+3113,(vlSelf->DotControl__DOT___18234___DOT___1_));
        bufp->chgBit(oldp+3114,(vlSelf->DotControl__DOT___18234___DOT___2_));
        bufp->chgBit(oldp+3115,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18234___DOT___1_))))));
        bufp->chgBit(oldp+3116,(vlSelf->DotControl__DOT___18236___DOT___1_));
        bufp->chgBit(oldp+3117,(vlSelf->DotControl__DOT___18297___DOT___3_));
        bufp->chgBit(oldp+3118,(vlSelf->DotControl__DOT___18238___DOT___2_));
        bufp->chgBit(oldp+3119,(vlSelf->DotControl__DOT___18239___DOT___1_));
        bufp->chgBit(oldp+3120,(vlSelf->DotControl__DOT___18240___DOT___1_));
        bufp->chgBit(oldp+3121,(vlSelf->DotControl__DOT___18241___DOT___2_));
        bufp->chgBit(oldp+3122,(vlSelf->DotControl__DOT___18242___DOT___1_));
        bufp->chgBit(oldp+3123,(((~ (IData)(vlSelf->DotControl__DOT___18242___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18244___DOT___1_))));
        bufp->chgBit(oldp+3124,(vlSelf->DotControl__DOT___18244___DOT___1_));
        bufp->chgBit(oldp+3125,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18242___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18244___DOT___1_)))));
        bufp->chgBit(oldp+3126,(vlSelf->DotControl__DOT___18246___DOT___1_));
        bufp->chgBit(oldp+3127,(vlSelf->DotControl__DOT___18247___DOT___1_));
        bufp->chgBit(oldp+3128,(vlSelf->DotControl__DOT___18252___DOT___1_));
        bufp->chgBit(oldp+3129,(vlSelf->DotControl__DOT___18252___DOT___2_));
        bufp->chgBit(oldp+3130,(vlSelf->DotControl__DOT___18253___DOT___1_));
        bufp->chgBit(oldp+3131,(vlSelf->DotControl__DOT___18254___DOT___2_));
        bufp->chgBit(oldp+3132,(vlSelf->DotControl__DOT___18255___DOT___1_));
        bufp->chgBit(oldp+3133,(vlSelf->DotControl__DOT___18256___DOT___1_));
        bufp->chgBit(oldp+3134,(vlSelf->DotControl__DOT___18257___DOT___1_));
        bufp->chgBit(oldp+3135,(vlSelf->DotControl__DOT___18259___DOT___2_));
        bufp->chgBit(oldp+3136,(((~ (IData)(vlSelf->DotControl__DOT___07694_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))));
        bufp->chgBit(oldp+3137,(((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18193___DOT___1_))));
        bufp->chgBit(oldp+3138,((((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09145_))));
        bufp->chgBit(oldp+3139,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09145_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)))));
        bufp->chgBit(oldp+3140,(vlSelf->DotControl__DOT___18263___DOT___3_));
        bufp->chgBit(oldp+3141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_))))));
        bufp->chgBit(oldp+3142,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___09145_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18101___DOT___3_))))));
        bufp->chgBit(oldp+3143,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)))))));
        bufp->chgBit(oldp+3144,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)))) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                               & (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___09145_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18101___DOT___3_)))))));
        bufp->chgBit(oldp+3145,(vlSelf->DotControl__DOT___18265___DOT___1_));
        bufp->chgBit(oldp+3146,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___18099___DOT___3_)))) 
                                           | ((~ ((
                                                   (~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___09145_))) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18101___DOT___3_))))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+3147,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18113___DOT___1_))))));
        bufp->chgBit(oldp+3148,(vlSelf->DotControl__DOT___18268___DOT___2_));
        bufp->chgBit(oldp+3149,(vlSelf->DotControl__DOT___18269___DOT___1_));
        bufp->chgBit(oldp+3150,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18268___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18269___DOT___1_))))));
        bufp->chgBit(oldp+3151,(vlSelf->DotControl__DOT___18274___DOT___1_));
        bufp->chgBit(oldp+3152,(vlSelf->DotControl__DOT___18275___DOT___1_));
        bufp->chgBit(oldp+3153,(((~ (IData)(vlSelf->DotControl__DOT___18274___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09330_))));
        bufp->chgBit(oldp+3154,(vlSelf->DotControl__DOT___18278___DOT___1_));
        bufp->chgBit(oldp+3155,(vlSelf->DotControl__DOT___18279___DOT___1_));
        bufp->chgBit(oldp+3156,(((IData)(vlSelf->DotControl__DOT___09302_) 
                                 & (IData)(vlSelf->DotControl__DOT___09334_))));
        bufp->chgBit(oldp+3157,(vlSelf->DotControl__DOT___18282___DOT___1_));
        bufp->chgBit(oldp+3158,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_))))));
        bufp->chgBit(oldp+3159,(vlSelf->DotControl__DOT___18287___DOT___1_));
        bufp->chgBit(oldp+3160,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18282___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18216___DOT___1_))))));
        bufp->chgBit(oldp+3161,(vlSelf->DotControl__DOT___18288___DOT___1_));
        bufp->chgBit(oldp+3162,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18242___DOT___1_)) 
                                           | (IData)(vlSelf->DotControl__DOT___18244___DOT___1_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18224___DOT___1_))))));
        bufp->chgBit(oldp+3163,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09220_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_))))));
        bufp->chgBit(oldp+3164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18162___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___09220_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_)))))));
        bufp->chgBit(oldp+3165,(vlSelf->DotControl__DOT___18289___DOT___3_));
        bufp->chgBit(oldp+3166,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))))));
        bufp->chgBit(oldp+3167,(((~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))));
        bufp->chgBit(oldp+3168,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09095_))))));
        bufp->chgBit(oldp+3169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)))))));
        bufp->chgBit(oldp+3170,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___09095_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___09095_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___18167___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___18048___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___18058___DOT___1_))))))));
        bufp->chgBit(oldp+3171,(vlSelf->DotControl__DOT___18292___DOT___3_));
        bufp->chgBit(oldp+3172,(vlSelf->DotControl__DOT___18294___DOT___1_));
        bufp->chgBit(oldp+3173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18292___DOT___3_))))));
        bufp->chgBit(oldp+3174,(vlSelf->DotControl__DOT___18296___DOT___2_));
        bufp->chgBit(oldp+3175,(((~ (IData)(vlSelf->DotControl__DOT___18130___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18297___DOT___3_))));
        bufp->chgBit(oldp+3176,(vlSelf->DotControl__DOT___18297___DOT___2_));
        bufp->chgBit(oldp+3177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18297___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18296___DOT___2_)))));
        bufp->chgBit(oldp+3178,((1U & (((~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___18234___DOT___1_)))) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                           | (~ ((~ (IData)(vlSelf->DotControl__DOT___18229___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___18230___DOT___1_)))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09348_))))));
        bufp->chgBit(oldp+3179,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18229___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18230___DOT___1_))))))));
        bufp->chgBit(oldp+3180,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18234___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___18229___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18230___DOT___1_)))))))));
        bufp->chgBit(oldp+3181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09348_)))));
        bufp->chgBit(oldp+3182,(vlSelf->DotControl__DOT___18301___DOT___1_));
        bufp->chgBit(oldp+3183,(vlSelf->DotControl__DOT___18302___DOT___1_));
        bufp->chgBit(oldp+3184,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18241___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18239___DOT___1_))))));
        bufp->chgBit(oldp+3185,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18239___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18241___DOT___2_))))));
        bufp->chgBit(oldp+3186,(vlSelf->DotControl__DOT___18309___DOT___1_));
        bufp->chgBit(oldp+3187,(vlSelf->DotControl__DOT___18309___DOT___2_));
        bufp->chgBit(oldp+3188,(vlSelf->DotControl__DOT___18310___DOT___1_));
        bufp->chgBit(oldp+3189,(vlSelf->DotControl__DOT___18311___DOT___2_));
        bufp->chgBit(oldp+3190,(vlSelf->DotControl__DOT___18312___DOT___1_));
        bufp->chgBit(oldp+3191,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18685___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09121_)))));
        bufp->chgBit(oldp+3192,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18685___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09121_))))));
        bufp->chgBit(oldp+3193,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18685___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09121_))))));
        bufp->chgBit(oldp+3194,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18685___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_))))));
        bufp->chgBit(oldp+3195,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09121_)))));
        bufp->chgBit(oldp+3196,(vlSelf->DotControl__DOT___18315___DOT___1_));
        bufp->chgBit(oldp+3197,(vlSelf->DotControl__DOT___18316___DOT___1_));
        bufp->chgBit(oldp+3198,(vlSelf->DotControl__DOT___18317___DOT___1_));
        bufp->chgBit(oldp+3199,(vlSelf->DotControl__DOT___18319___DOT___1_));
        bufp->chgBit(oldp+3200,(vlSelf->DotControl__DOT___18320___DOT___1_));
        bufp->chgBit(oldp+3201,(vlSelf->DotControl__DOT___18321___DOT___1_));
        bufp->chgBit(oldp+3202,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09330_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18256___DOT___1_))))));
        bufp->chgBit(oldp+3203,(vlSelf->DotControl__DOT___18322___DOT___2_));
        bufp->chgBit(oldp+3204,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_))))));
        bufp->chgBit(oldp+3205,(((~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18101___DOT___1_))));
        bufp->chgBit(oldp+3206,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))));
        bufp->chgBit(oldp+3207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                       & (((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)))))));
        bufp->chgBit(oldp+3208,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___1_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___18093___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___18101___DOT___1_))))))));
        bufp->chgBit(oldp+3209,(vlSelf->DotControl__DOT___18327___DOT___3_));
        bufp->chgBit(oldp+3210,(vlSelf->DotControl__DOT___18329___DOT___1_));
        bufp->chgBit(oldp+3211,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___3_))))));
        bufp->chgBit(oldp+3212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18329___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___3_)))))));
        bufp->chgBit(oldp+3213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18146___DOT___1_))))));
        bufp->chgBit(oldp+3214,(vlSelf->DotControl__DOT___18333___DOT___2_));
        bufp->chgBit(oldp+3215,(vlSelf->DotControl__DOT___18334___DOT___1_));
        bufp->chgBit(oldp+3216,(vlSelf->DotControl__DOT___18334___DOT___2_));
        bufp->chgBit(oldp+3217,(((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18334___DOT___1_))));
        bufp->chgBit(oldp+3218,(vlSelf->DotControl__DOT___18337___DOT___1_));
        bufp->chgBit(oldp+3219,(vlSelf->DotControl__DOT___18338___DOT___1_));
        bufp->chgBit(oldp+3220,(((~ (IData)(vlSelf->DotControl__DOT___18338___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18322___DOT___2_))));
        bufp->chgBit(oldp+3221,(vlSelf->DotControl__DOT___18341___DOT___1_));
        bufp->chgBit(oldp+3222,(vlSelf->DotControl__DOT___18345___DOT___1_));
        bufp->chgBit(oldp+3223,(vlSelf->DotControl__DOT___18345___DOT___2_));
        bufp->chgBit(oldp+3224,(vlSelf->DotControl__DOT___18346___DOT___1_));
        bufp->chgBit(oldp+3225,(vlSelf->DotControl__DOT___18347___DOT___2_));
        bufp->chgBit(oldp+3226,(vlSelf->DotControl__DOT___18348___DOT___1_));
        bufp->chgBit(oldp+3227,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18348___DOT___1_))))));
        bufp->chgBit(oldp+3228,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18106___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18341___DOT___1_))))));
        bufp->chgBit(oldp+3229,(vlSelf->DotControl__DOT___18350___DOT___2_));
        bufp->chgBit(oldp+3230,(vlSelf->DotControl__DOT___18353___DOT___1_));
        bufp->chgBit(oldp+3231,(vlSelf->DotControl__DOT___18354___DOT___1_));
        bufp->chgBit(oldp+3232,(vlSelf->DotControl__DOT___18355___DOT___2_));
        bufp->chgBit(oldp+3233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18320___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09409_)))));
        bufp->chgBit(oldp+3234,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18287___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09411_)))));
        bufp->chgBit(oldp+3235,(vlSelf->DotControl__DOT___18363___DOT___2_));
        bufp->chgBit(oldp+3236,(vlSelf->DotControl__DOT___18364___DOT___1_));
        bufp->chgBit(oldp+3237,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09357_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18315___DOT___1_))))));
        bufp->chgBit(oldp+3238,((1U & ((~ (((~ ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___18234___DOT___1_)))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                               | (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18229___DOT___3_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___18230___DOT___1_)))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___09348_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18289___DOT___3_))))));
        bufp->chgBit(oldp+3239,(vlSelf->DotControl__DOT___18365___DOT___2_));
        bufp->chgBit(oldp+3240,(vlSelf->DotControl__DOT___18366___DOT___1_));
        bufp->chgBit(oldp+3241,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18037___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)))));
        bufp->chgBit(oldp+3242,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18036___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18037___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___18167___DOT___1_))))));
        bufp->chgBit(oldp+3243,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                        | (IData)(vlSelf->DotControl__DOT___18455___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18036___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___18037___DOT___2_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___09100_))))))));
        bufp->chgBit(oldp+3244,(vlSelf->DotControl__DOT___18455___DOT___3_));
        bufp->chgBit(oldp+3245,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18455___DOT___3_)))));
        bufp->chgBit(oldp+3246,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18036___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18037___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09100_))))));
        bufp->chgBit(oldp+3247,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18040___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18036___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18037___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___18167___DOT___1_)))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09100_)))))));
        bufp->chgBit(oldp+3248,(vlSelf->DotControl__DOT___18372___DOT___1_));
        bufp->chgBit(oldp+3249,(vlSelf->DotControl__DOT___18373___DOT___1_));
        bufp->chgBit(oldp+3250,(((~ (IData)(vlSelf->DotControl__DOT___18071___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18372___DOT___1_))));
        bufp->chgBit(oldp+3251,(((~ (IData)(vlSelf->DotControl__DOT___09423_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18071___DOT___1_)) 
                                    & (IData)(vlSelf->DotControl__DOT___18372___DOT___1_)))));
        bufp->chgBit(oldp+3252,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18292___DOT___3_))))));
        bufp->chgBit(oldp+3253,(vlSelf->DotControl__DOT___18375___DOT___2_));
        bufp->chgBit(oldp+3254,(vlSelf->DotControl__DOT___18377___DOT___01_));
        bufp->chgBit(oldp+3255,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18372___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09423_)))));
        bufp->chgBit(oldp+3256,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18372___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09423_))))));
        bufp->chgBit(oldp+3257,(((~ (IData)(vlSelf->DotControl__DOT___18366___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09428_))));
        bufp->chgBit(oldp+3258,(((~ (IData)(vlSelf->DotControl__DOT___18377___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09428_))));
        bufp->chgBit(oldp+3259,(vlSelf->DotControl__DOT___18379___DOT___2_));
        bufp->chgBit(oldp+3260,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18365___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09430_)))));
        bufp->chgBit(oldp+3261,(vlSelf->DotControl__DOT___18382___DOT___1_));
        bufp->chgBit(oldp+3262,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18379___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09430_)))));
        bufp->chgBit(oldp+3263,(((~ (IData)(vlSelf->DotControl__DOT___18382___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09433_))));
        bufp->chgBit(oldp+3264,(vlSelf->DotControl__DOT___18387___DOT___1_));
        bufp->chgBit(oldp+3265,(vlSelf->DotControl__DOT___18387___DOT___2_));
        bufp->chgBit(oldp+3266,(vlSelf->DotControl__DOT___18388___DOT___1_));
        bufp->chgBit(oldp+3267,(vlSelf->DotControl__DOT___18389___DOT___2_));
        bufp->chgBit(oldp+3268,(vlSelf->DotControl__DOT___18390___DOT___2_));
        bufp->chgBit(oldp+3269,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09220_))))));
        bufp->chgBit(oldp+3270,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___09220_)))))));
        bufp->chgBit(oldp+3271,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___09220_))))))));
        bufp->chgBit(oldp+3272,(vlSelf->DotControl__DOT___18392___DOT___2_));
        bufp->chgBit(oldp+3273,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18238___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_))))));
        bufp->chgBit(oldp+3274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18392___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18238___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_)))))));
        bufp->chgBit(oldp+3275,(vlSelf->DotControl__DOT___18394___DOT___1_));
        bufp->chgBit(oldp+3276,(vlSelf->DotControl__DOT___18396___DOT___1_));
        bufp->chgBit(oldp+3277,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18364___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18396___DOT___1_))))));
        bufp->chgBit(oldp+3278,(vlSelf->DotControl__DOT___18398___DOT___1_));
        bufp->chgBit(oldp+3279,(vlSelf->DotControl__DOT___18399___DOT___1_));
        bufp->chgBit(oldp+3280,(vlSelf->DotControl__DOT___18400___DOT___1_));
        bufp->chgBit(oldp+3281,(vlSelf->DotControl__DOT___18401___DOT___1_));
        bufp->chgBit(oldp+3282,(vlSelf->DotControl__DOT___18402___DOT___1_));
        bufp->chgBit(oldp+3283,(vlSelf->DotControl__DOT___18403___DOT___1_));
        bufp->chgBit(oldp+3284,(vlSelf->DotControl__DOT___18404___DOT___1_));
        bufp->chgBit(oldp+3285,(((IData)(vlSelf->DotControl__DOT___09393_) 
                                 | (IData)(vlSelf->DotControl__DOT___09404_))));
        bufp->chgBit(oldp+3286,(((~ ((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___2_)) 
                                     & (IData)(vlSelf->DotControl__DOT___18334___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09377_))));
        bufp->chgBit(oldp+3287,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18334___DOT___2_)) 
                                       | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___18334___DOT___1_))) 
                                          & (IData)(vlSelf->DotControl__DOT___09377_))))));
        bufp->chgBit(oldp+3288,(vlSelf->DotControl__DOT___18406___DOT___1_));
        bufp->chgBit(oldp+3289,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___18093___DOT___3_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_))))))));
        bufp->chgBit(oldp+3290,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18093___DOT___3_)))));
        bufp->chgBit(oldp+3291,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_))))));
        bufp->chgBit(oldp+3292,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))))));
        bufp->chgBit(oldp+3293,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___18093___DOT___3_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))));
        bufp->chgBit(oldp+3294,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18193___DOT___3_)) 
                                       | ((~ (((~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)) 
                                               | (IData)(vlSelf->DotControl__DOT___18093___DOT___3_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___18263___DOT___3_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___3_)))))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))))));
        bufp->chgBit(oldp+3295,(vlSelf->DotControl__DOT___18408___DOT___3_));
        bufp->chgBit(oldp+3296,(vlSelf->DotControl__DOT___18410___DOT___1_));
        bufp->chgBit(oldp+3297,(vlSelf->DotControl__DOT___18411___DOT___1_));
        bufp->chgBit(oldp+3298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18408___DOT___3_))))));
        bufp->chgBit(oldp+3299,(vlSelf->DotControl__DOT___18412___DOT___2_));
        bufp->chgBit(oldp+3300,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18145___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___3_))))));
        bufp->chgBit(oldp+3301,(vlSelf->DotControl__DOT___18413___DOT___2_));
        bufp->chgBit(oldp+3302,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18412___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18413___DOT___2_))))));
        bufp->chgBit(oldp+3303,(vlSelf->DotControl__DOT___18415___DOT___1_));
        bufp->chgBit(oldp+3304,(((IData)(vlSelf->DotControl__DOT___09468_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___18334___DOT___2_))))));
        bufp->chgBit(oldp+3305,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18334___DOT___2_))))));
        bufp->chgBit(oldp+3306,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18334___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_))))));
        bufp->chgBit(oldp+3307,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18334___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___09468_)))));
        bufp->chgBit(oldp+3308,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18334___DOT___2_)) 
                                           | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___2_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___18334___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___09377_)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09468_)))));
        bufp->chgBit(oldp+3309,(vlSelf->DotControl__DOT___18423___DOT___1_));
        bufp->chgBit(oldp+3310,(vlSelf->DotControl__DOT___18424___DOT___1_));
        bufp->chgBit(oldp+3311,(vlSelf->DotControl__DOT___18426___DOT___1_));
        bufp->chgBit(oldp+3312,(vlSelf->DotControl__DOT___18427___DOT___1_));
        bufp->chgBit(oldp+3313,(vlSelf->DotControl__DOT___18430___DOT___1_));
        bufp->chgBit(oldp+3314,(vlSelf->DotControl__DOT___18431___DOT___1_));
        bufp->chgBit(oldp+3315,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18431___DOT___1_))))));
        bufp->chgBit(oldp+3316,(vlSelf->DotControl__DOT___18433___DOT___1_));
        bufp->chgBit(oldp+3317,(vlSelf->DotControl__DOT___18434___DOT___1_));
        bufp->chgBit(oldp+3318,(vlSelf->DotControl__DOT___18435___DOT___1_));
        bufp->chgBit(oldp+3319,(vlSelf->DotControl__DOT___18437___DOT___1_));
        bufp->chgBit(oldp+3320,(vlSelf->DotControl__DOT___18438___DOT___1_));
        bufp->chgBit(oldp+3321,(vlSelf->DotControl__DOT___18440___DOT___1_));
        bufp->chgBit(oldp+3322,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_))))));
        bufp->chgBit(oldp+3323,(vlSelf->DotControl__DOT___18445___DOT___1_));
        bufp->chgBit(oldp+3324,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18363___DOT___2_))))));
        bufp->chgBit(oldp+3325,(vlSelf->DotControl__DOT___18446___DOT___1_));
        bufp->chgBit(oldp+3326,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18398___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09366_)))));
        bufp->chgBit(oldp+3327,(((~ (IData)(vlSelf->DotControl__DOT___18382___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09447_))));
        bufp->chgBit(oldp+3328,(vlSelf->DotControl__DOT___18447___DOT___2_));
        bufp->chgBit(oldp+3329,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18377___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18366___DOT___1_))))));
        bufp->chgBit(oldp+3330,(vlSelf->DotControl__DOT___18448___DOT___2_));
        bufp->chgBit(oldp+3331,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18162___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18292___DOT___3_))))));
        bufp->chgBit(oldp+3332,(vlSelf->DotControl__DOT___18449___DOT___2_));
        bufp->chgBit(oldp+3333,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___18167___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___09095_))))));
        bufp->chgBit(oldp+3334,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___18167___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___09095_)))))));
        bufp->chgBit(oldp+3335,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18058___DOT___1_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___18167___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___18047___DOT___1_))) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___09095_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+3336,(((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18455___DOT___3_))));
        bufp->chgBit(oldp+3337,(((~ (IData)(vlSelf->DotControl__DOT___18054___DOT___1_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___05719_)) 
                                    & (IData)(vlSelf->DotControl__DOT___18455___DOT___3_)))));
        bufp->chgBit(oldp+3338,(vlSelf->DotControl__DOT___18556___DOT___1_));
        bufp->chgBit(oldp+3339,(vlSelf->DotControl__DOT___18456___DOT___2_));
        bufp->chgBit(oldp+3340,(vlSelf->DotControl__DOT___18458___DOT___1_));
        bufp->chgBit(oldp+3341,(vlSelf->DotControl__DOT___18458___DOT___2_));
        bufp->chgBit(oldp+3342,(((~ (IData)(vlSelf->DotControl__DOT___18130___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18372___DOT___1_))));
        bufp->chgBit(oldp+3343,(vlSelf->DotControl__DOT___18459___DOT___2_));
        bufp->chgBit(oldp+3344,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18458___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18459___DOT___2_))))));
        bufp->chgBit(oldp+3345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18458___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18459___DOT___2_))))));
        bufp->chgBit(oldp+3346,(((IData)(vlSelf->DotControl__DOT___18458___DOT___2_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___18459___DOT___2_))));
        bufp->chgBit(oldp+3347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18448___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09514_)))));
        bufp->chgBit(oldp+3348,(vlSelf->DotControl__DOT___18466___DOT___1_));
        bufp->chgBit(oldp+3349,(vlSelf->DotControl__DOT___18468___DOT___2_));
        bufp->chgBit(oldp+3350,(vlSelf->DotControl__DOT___18469___DOT___1_));
        bufp->chgBit(oldp+3351,(vlSelf->DotControl__DOT___18471___DOT___1_));
        bufp->chgBit(oldp+3352,(vlSelf->DotControl__DOT___18472___DOT___1_));
        bufp->chgBit(oldp+3353,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18447___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18472___DOT___1_))))));
        bufp->chgBit(oldp+3354,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18394___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18390___DOT___2_))))));
        bufp->chgBit(oldp+3355,(vlSelf->DotControl__DOT___18475___DOT___2_));
        bufp->chgBit(oldp+3356,(vlSelf->DotControl__DOT___18479___DOT___1_));
        bufp->chgBit(oldp+3357,(vlSelf->DotControl__DOT___18479___DOT___2_));
        bufp->chgBit(oldp+3358,(vlSelf->DotControl__DOT___18480___DOT___1_));
        bufp->chgBit(oldp+3359,(vlSelf->DotControl__DOT___18481___DOT___2_));
        bufp->chgBit(oldp+3360,(vlSelf->DotControl__DOT___18482___DOT___1_));
        bufp->chgBit(oldp+3361,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18481___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09121_)))));
        bufp->chgBit(oldp+3362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18475___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09121_)))));
        bufp->chgBit(oldp+3363,(vlSelf->DotControl__DOT___18484___DOT___2_));
        bufp->chgBit(oldp+3364,(vlSelf->DotControl__DOT___18485___DOT___1_));
        bufp->chgBit(oldp+3365,(vlSelf->DotControl__DOT___18487___DOT___1_));
        bufp->chgBit(oldp+3366,(vlSelf->DotControl__DOT___18488___DOT___1_));
        bufp->chgBit(oldp+3367,(vlSelf->DotControl__DOT___18489___DOT___2_));
        bufp->chgBit(oldp+3368,(vlSelf->DotControl__DOT___18491___DOT___2_));
        bufp->chgBit(oldp+3369,(vlSelf->DotControl__DOT___18493___DOT___1_));
        bufp->chgBit(oldp+3370,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18433___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18350___DOT___2_))))));
        bufp->chgBit(oldp+3371,(vlSelf->DotControl__DOT___18494___DOT___1_));
        bufp->chgBit(oldp+3372,((1U & ((~ (((~ (IData)(vlSelf->DotControl__DOT___18334___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_))) 
                                           | (IData)(vlSelf->DotControl__DOT___09468_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18430___DOT___1_))))));
        bufp->chgBit(oldp+3373,(vlSelf->DotControl__DOT___18495___DOT___1_));
        bufp->chgBit(oldp+3374,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18415___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18406___DOT___1_))))));
        bufp->chgBit(oldp+3375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18191___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___3_))))));
        bufp->chgBit(oldp+3376,(vlSelf->DotControl__DOT___18496___DOT___2_));
        bufp->chgBit(oldp+3377,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+3378,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___05719_))))));
        bufp->chgBit(oldp+3379,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___18263___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))))));
        bufp->chgBit(oldp+3380,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___18263___DOT___1_) 
                                              | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_))) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))))));
        bufp->chgBit(oldp+3381,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18101___DOT___1_)) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___18263___DOT___1_) 
                                               | (IData)(vlSelf->DotControl__DOT___18092___DOT___1_))) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))) 
                                       | (IData)(vlSelf->DotControl__DOT___05719_)))));
        bufp->chgBit(oldp+3382,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___09154_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18094___DOT___2_)) 
                                              | (IData)(vlSelf->DotControl__DOT___05719_)))) 
                                       & ((~ ((IData)(vlSelf->DotControl__DOT___18194___DOT___3_) 
                                              & (IData)(vlSelf->DotControl__DOT___18093___DOT___3_))) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_)))))));
        bufp->chgBit(oldp+3383,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___18194___DOT___3_) 
                                           & (IData)(vlSelf->DotControl__DOT___18093___DOT___3_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18193___DOT___1_))))));
        bufp->chgBit(oldp+3384,(vlSelf->DotControl__DOT___18504___DOT___1_));
        bufp->chgBit(oldp+3385,(vlSelf->DotControl__DOT___18505___DOT___2_));
        bufp->chgBit(oldp+3386,(vlSelf->DotControl__DOT___18506___DOT___1_));
        bufp->chgBit(oldp+3387,(((~ (IData)(vlSelf->DotControl__DOT___18113___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18506___DOT___1_))));
        bufp->chgBit(oldp+3388,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18145___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18408___DOT___3_))))));
        bufp->chgBit(oldp+3389,(vlSelf->DotControl__DOT___18507___DOT___2_));
        bufp->chgBit(oldp+3390,(vlSelf->DotControl__DOT___18509___DOT___01_));
        bufp->chgBit(oldp+3391,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_))))));
        bufp->chgBit(oldp+3392,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___16616___DOT___2_)))))));
        bufp->chgBit(oldp+3393,(((~ (IData)(vlSelf->DotControl__DOT___18509___DOT___01_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09559_))));
        bufp->chgBit(oldp+3394,(vlSelf->DotControl__DOT___18511___DOT___1_));
        bufp->chgBit(oldp+3395,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18495___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18511___DOT___1_))))));
        bufp->chgBit(oldp+3396,(vlSelf->DotControl__DOT___18513___DOT___1_));
        bufp->chgBit(oldp+3397,(vlSelf->DotControl__DOT___18514___DOT___1_));
        bufp->chgBit(oldp+3398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09320_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18426___DOT___1_)))));
        bufp->chgBit(oldp+3399,(vlSelf->DotControl__DOT___18515___DOT___3_));
        bufp->chgBit(oldp+3400,(((~ (IData)(vlSelf->DotControl__DOT___18255___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09320_))));
        bufp->chgBit(oldp+3401,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18348___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18199___DOT___3_))))));
        bufp->chgBit(oldp+3402,(vlSelf->DotControl__DOT___18516___DOT___3_));
        bufp->chgBit(oldp+3403,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18515___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18516___DOT___3_))))));
        bufp->chgBit(oldp+3404,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18514___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18515___DOT___3_))))));
        bufp->chgBit(oldp+3405,(vlSelf->DotControl__DOT___18518___DOT___2_));
        bufp->chgBit(oldp+3406,(((~ (IData)(vlSelf->DotControl__DOT___18494___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09571_))));
        bufp->chgBit(oldp+3407,(vlSelf->DotControl__DOT___18522___DOT___1_));
        bufp->chgBit(oldp+3408,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18427___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18426___DOT___1_))))));
        bufp->chgBit(oldp+3409,(vlSelf->DotControl__DOT___18523___DOT___2_));
        bufp->chgBit(oldp+3410,(vlSelf->DotControl__DOT___18527___DOT___1_));
        bufp->chgBit(oldp+3411,(vlSelf->DotControl__DOT___18527___DOT___2_));
        bufp->chgBit(oldp+3412,(vlSelf->DotControl__DOT___18528___DOT___1_));
        bufp->chgBit(oldp+3413,(vlSelf->DotControl__DOT___18529___DOT___2_));
        bufp->chgBit(oldp+3414,(vlSelf->DotControl__DOT___18530___DOT___1_));
        bufp->chgBit(oldp+3415,(vlSelf->DotControl__DOT___18531___DOT___1_));
        bufp->chgBit(oldp+3416,(vlSelf->DotControl__DOT___18533___DOT___1_));
        bufp->chgBit(oldp+3417,(vlSelf->DotControl__DOT___18535___DOT___1_));
        bufp->chgBit(oldp+3418,(vlSelf->DotControl__DOT___18536___DOT___1_));
        bufp->chgBit(oldp+3419,(vlSelf->DotControl__DOT___18537___DOT___2_));
        bufp->chgBit(oldp+3420,(vlSelf->DotControl__DOT___18540___DOT___1_));
        bufp->chgBit(oldp+3421,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18540___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09543_)))));
        bufp->chgBit(oldp+3422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09593_)))));
        bufp->chgBit(oldp+3423,(((~ (IData)(vlSelf->DotControl__DOT___18485___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09525_))));
        bufp->chgBit(oldp+3424,(vlSelf->DotControl__DOT___18548___DOT___2_));
        bufp->chgBit(oldp+3425,(((~ (IData)(vlSelf->DotControl__DOT___18471___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09516_))));
        bufp->chgBit(oldp+3426,(vlSelf->DotControl__DOT___18549___DOT___2_));
        bufp->chgBit(oldp+3427,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18458___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___18459___DOT___2_)))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18449___DOT___2_))))));
        bufp->chgBit(oldp+3428,(vlSelf->DotControl__DOT___18550___DOT___2_));
        bufp->chgBit(oldp+3429,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09095_))));
        bufp->chgBit(oldp+3430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18071___DOT___1_))))));
        bufp->chgBit(oldp+3431,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18556___DOT___1_)))));
        bufp->chgBit(oldp+3432,(vlSelf->DotControl__DOT___18556___DOT___3_));
        bufp->chgBit(oldp+3433,(((~ (IData)(vlSelf->DotControl__DOT___18556___DOT___3_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09605_))));
        bufp->chgBit(oldp+3434,(vlSelf->DotControl__DOT___18558___DOT___1_));
        bufp->chgBit(oldp+3435,(vlSelf->DotControl__DOT___18559___DOT___1_));
        bufp->chgBit(oldp+3436,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18550___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18559___DOT___1_))))));
        bufp->chgBit(oldp+3437,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18292___DOT___3_))))));
        bufp->chgBit(oldp+3438,(vlSelf->DotControl__DOT___18563___DOT___2_));
        bufp->chgBit(oldp+3439,(vlSelf->DotControl__DOT___18564___DOT___1_));
        bufp->chgBit(oldp+3440,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18563___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18564___DOT___1_))))));
        bufp->chgBit(oldp+3441,(vlSelf->DotControl__DOT___18566___DOT___1_));
        bufp->chgBit(oldp+3442,(vlSelf->DotControl__DOT___18569___DOT___1_));
        bufp->chgBit(oldp+3443,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18549___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18569___DOT___1_))))));
        bufp->chgBit(oldp+3444,(vlSelf->DotControl__DOT___18572___DOT___1_));
        bufp->chgBit(oldp+3445,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18468___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09518_)))));
        bufp->chgBit(oldp+3446,(vlSelf->DotControl__DOT___18573___DOT___1_));
        bufp->chgBit(oldp+3447,(vlSelf->DotControl__DOT___18577___DOT___1_));
        bufp->chgBit(oldp+3448,(vlSelf->DotControl__DOT___18577___DOT___2_));
        bufp->chgBit(oldp+3449,(vlSelf->DotControl__DOT___18578___DOT___1_));
        bufp->chgBit(oldp+3450,(vlSelf->DotControl__DOT___18579___DOT___2_));
        bufp->chgBit(oldp+3451,(vlSelf->DotControl__DOT___18580___DOT___1_));
        bufp->chgBit(oldp+3452,(vlSelf->DotControl__DOT___18998___DOT___0_));
        bufp->chgBit(oldp+3453,(vlSelf->DotControl__DOT___18582___DOT___1_));
        bufp->chgBit(oldp+3454,(vlSelf->DotControl__DOT___18583___DOT___1_));
        bufp->chgBit(oldp+3455,(vlSelf->DotControl__DOT___18587___DOT___1_));
        bufp->chgBit(oldp+3456,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18548___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18587___DOT___1_))))));
        bufp->chgBit(oldp+3457,(vlSelf->DotControl__DOT___18590___DOT___1_));
        bufp->chgBit(oldp+3458,(vlSelf->DotControl__DOT___18591___DOT___1_));
        bufp->chgBit(oldp+3459,(vlSelf->DotControl__DOT___18593___DOT___1_));
        bufp->chgBit(oldp+3460,(((~ (IData)(vlSelf->DotControl__DOT___18491___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09645_))));
        bufp->chgBit(oldp+3461,(vlSelf->DotControl__DOT___18597___DOT___1_));
        bufp->chgBit(oldp+3462,(vlSelf->DotControl__DOT___18598___DOT___1_));
        bufp->chgBit(oldp+3463,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18522___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18533___DOT___1_))))));
        bufp->chgBit(oldp+3464,(vlSelf->DotControl__DOT___18599___DOT___1_));
        bufp->chgBit(oldp+3465,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18513___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09570_)))));
        bufp->chgBit(oldp+3466,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18509___DOT___01_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18496___DOT___2_))))));
        bufp->chgBit(oldp+3467,(vlSelf->DotControl__DOT___18600___DOT___2_));
        bufp->chgBit(oldp+3468,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18191___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18408___DOT___3_))))));
        bufp->chgBit(oldp+3469,(((IData)(vlSelf->DotControl__DOT___08209_) 
                                 | (IData)(vlSelf->DotControl__DOT___18193___DOT___1_))));
        bufp->chgBit(oldp+3470,(((~ (IData)(vlSelf->DotControl__DOT___08209_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18084___DOT___1_))));
        bufp->chgBit(oldp+3471,(vlSelf->DotControl__DOT___18606___DOT___2_));
        bufp->chgBit(oldp+3472,(vlSelf->DotControl__DOT___18607___DOT___1_));
        bufp->chgBit(oldp+3473,(vlSelf->DotControl__DOT___18608___DOT___1_));
        bufp->chgBit(oldp+3474,(vlSelf->DotControl__DOT___18609___DOT___2_));
        bufp->chgBit(oldp+3475,(vlSelf->DotControl__DOT___18611___DOT___1_));
        bufp->chgBit(oldp+3476,(vlSelf->DotControl__DOT___18613___DOT___1_));
        bufp->chgBit(oldp+3477,(vlSelf->DotControl__DOT___18615___DOT___1_));
        bufp->chgBit(oldp+3478,(vlSelf->DotControl__DOT___18616___DOT___1_));
        bufp->chgBit(oldp+3479,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18254___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___3_))))));
        bufp->chgBit(oldp+3480,(vlSelf->DotControl__DOT___18617___DOT___2_));
        bufp->chgBit(oldp+3481,(vlSelf->DotControl__DOT___18619___DOT___1_));
        bufp->chgBit(oldp+3482,(((~ (IData)(vlSelf->DotControl__DOT___18617___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18619___DOT___1_))));
        bufp->chgBit(oldp+3483,(vlSelf->DotControl__DOT___18622___DOT___1_));
        bufp->chgBit(oldp+3484,(((~ (IData)(vlSelf->DotControl__DOT___18599___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09673_))));
        bufp->chgBit(oldp+3485,(vlSelf->DotControl__DOT___18625___DOT___1_));
        bufp->chgBit(oldp+3486,(vlSelf->DotControl__DOT___18626___DOT___1_));
        bufp->chgBit(oldp+3487,(vlSelf->DotControl__DOT___19043___DOT___0_));
        bufp->chgBit(oldp+3488,(vlSelf->DotControl__DOT___18635___DOT___1_));
        bufp->chgBit(oldp+3489,(vlSelf->DotControl__DOT___18638___DOT___1_));
        bufp->chgBit(oldp+3490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18518___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18515___DOT___3_))))));
        bufp->chgBit(oldp+3491,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18515___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18518___DOT___2_))))));
        bufp->chgBit(oldp+3492,(vlSelf->DotControl__DOT___18640___DOT___1_));
        bufp->chgBit(oldp+3493,(((~ (IData)(vlSelf->DotControl__DOT___18598___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09691_))));
        bufp->chgBit(oldp+3494,(vlSelf->DotControl__DOT___18643___DOT___1_));
        bufp->chgBit(oldp+3495,(vlSelf->DotControl__DOT___18644___DOT___1_));
        bufp->chgBit(oldp+3496,(vlSelf->DotControl__DOT___18645___DOT___1_));
        bufp->chgBit(oldp+3497,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18537___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09696_)))));
        bufp->chgBit(oldp+3498,(vlSelf->DotControl__DOT___18650___DOT___1_));
        bufp->chgBit(oldp+3499,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18650___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09590_)))));
        bufp->chgBit(oldp+3500,(vlSelf->DotControl__DOT___18652___DOT___1_));
        bufp->chgBit(oldp+3501,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18597___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18652___DOT___1_))))));
        bufp->chgBit(oldp+3502,(((IData)(vlSelf->DotControl__DOT___09597_) 
                                 | (IData)(vlSelf->DotControl__DOT___09704_))));
        bufp->chgBit(oldp+3503,(((IData)(vlSelf->DotControl__DOT___09704_) 
                                 & (IData)(vlSelf->DotControl__DOT___09597_))));
        bufp->chgBit(oldp+3504,(vlSelf->DotControl__DOT___18659___DOT___2_));
        bufp->chgBit(oldp+3505,(((~ (IData)(vlSelf->DotControl__DOT___18484___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09639_))));
        bufp->chgBit(oldp+3506,(vlSelf->DotControl__DOT___18660___DOT___2_));
        bufp->chgBit(oldp+3507,(((IData)(vlSelf->DotControl__DOT___09621_) 
                                 & (IData)(vlSelf->DotControl__DOT___09636_))));
        bufp->chgBit(oldp+3508,(vlSelf->DotControl__DOT___18661___DOT___2_));
        bufp->chgBit(oldp+3509,(vlSelf->DotControl__DOT___18662___DOT___2_));
        bufp->chgBit(oldp+3510,(vlSelf->DotControl__DOT___18663___DOT___1_));
        bufp->chgBit(oldp+3511,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18558___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09601_)))));
        bufp->chgBit(oldp+3512,(vlSelf->DotControl__DOT___18664___DOT___1_));
        bufp->chgBit(oldp+3513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18130___DOT___1_))))));
        bufp->chgBit(oldp+3514,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_))))));
        bufp->chgBit(oldp+3515,(vlSelf->DotControl__DOT___18666___DOT___2_));
        bufp->chgBit(oldp+3516,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_))))));
        bufp->chgBit(oldp+3517,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09603_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_)))))));
        bufp->chgBit(oldp+3518,(vlSelf->DotControl__DOT___18668___DOT___1_));
        bufp->chgBit(oldp+3519,(vlSelf->DotControl__DOT___18669___DOT___1_));
        bufp->chgBit(oldp+3520,(((IData)(vlSelf->DotControl__DOT___18663___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___18669___DOT___1_))));
        bufp->chgBit(oldp+3521,(vlSelf->DotControl__DOT___18675___DOT___1_));
        bufp->chgBit(oldp+3522,(vlSelf->DotControl__DOT___18676___DOT___2_));
        bufp->chgBit(oldp+3523,(vlSelf->DotControl__DOT___18679___DOT___1_));
        bufp->chgBit(oldp+3524,(vlSelf->DotControl__DOT___18680___DOT___1_));
        bufp->chgBit(oldp+3525,(((~ (IData)(vlSelf->DotControl__DOT___18680___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18662___DOT___2_))));
        bufp->chgBit(oldp+3526,(vlSelf->DotControl__DOT___18683___DOT___1_));
        bufp->chgBit(oldp+3527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18566___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09612_)))));
        bufp->chgBit(oldp+3528,(vlSelf->DotControl__DOT___18684___DOT___2_));
        bufp->chgBit(oldp+3529,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18684___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09734_))))));
        bufp->chgBit(oldp+3530,(vlSelf->DotControl__DOT___18688___DOT___1_));
        bufp->chgBit(oldp+3531,(((~ (IData)(vlSelf->DotControl__DOT___18683___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09738_))));
        bufp->chgBit(oldp+3532,(vlSelf->DotControl__DOT___18691___DOT___1_));
        bufp->chgBit(oldp+3533,(vlSelf->DotControl__DOT___18692___DOT___1_));
        bufp->chgBit(oldp+3534,(vlSelf->DotControl__DOT___18693___DOT___1_));
        bufp->chgBit(oldp+3535,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18661___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18693___DOT___1_))))));
        bufp->chgBit(oldp+3536,(vlSelf->DotControl__DOT___18696___DOT___1_));
        bufp->chgBit(oldp+3537,(vlSelf->DotControl__DOT___18697___DOT___1_));
        bufp->chgBit(oldp+3538,(vlSelf->DotControl__DOT___18699___DOT___1_));
        bufp->chgBit(oldp+3539,(((IData)(vlSelf->DotControl__DOT___18593___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09749_))));
        bufp->chgBit(oldp+3540,((1U ^ ((IData)(vlSelf->DotControl__DOT___18593___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09749_)))));
        bufp->chgBit(oldp+3541,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18491___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18593___DOT___1_))))));
        bufp->chgBit(oldp+3542,((((~ (IData)(vlSelf->DotControl__DOT___18491___DOT___2_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___18593___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09644_))));
        bufp->chgBit(oldp+3543,(((((~ (IData)(vlSelf->DotControl__DOT___18491___DOT___2_)) 
                                   & (~ (IData)(vlSelf->DotControl__DOT___18593___DOT___1_))) 
                                  & (IData)(vlSelf->DotControl__DOT___09644_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09749_))));
        bufp->chgBit(oldp+3544,(vlSelf->DotControl__DOT___18704___DOT___1_));
        bufp->chgBit(oldp+3545,(vlSelf->DotControl__DOT___18705___DOT___1_));
        bufp->chgBit(oldp+3546,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18643___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09583_)))));
        bufp->chgBit(oldp+3547,(vlSelf->DotControl__DOT___18706___DOT___1_));
        bufp->chgBit(oldp+3548,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18625___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18640___DOT___1_))))));
        bufp->chgBit(oldp+3549,(vlSelf->DotControl__DOT___18707___DOT___1_));
        bufp->chgBit(oldp+3550,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18615___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18622___DOT___1_))))));
        bufp->chgBit(oldp+3551,(vlSelf->DotControl__DOT___18716___DOT___1_));
        bufp->chgBit(oldp+3552,(vlSelf->DotControl__DOT___18709___DOT___1_));
        bufp->chgBit(oldp+3553,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18113___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18146___DOT___1_))))));
        bufp->chgBit(oldp+3554,(vlSelf->DotControl__DOT___18710___DOT___2_));
        bufp->chgBit(oldp+3555,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18145___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_))))));
        bufp->chgBit(oldp+3556,(vlSelf->DotControl__DOT___18711___DOT___2_));
        bufp->chgBit(oldp+3557,(vlSelf->DotControl__DOT___18712___DOT___1_));
        bufp->chgBit(oldp+3558,(((~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18709___DOT___1_))));
        bufp->chgBit(oldp+3559,(((~ (IData)(vlSelf->DotControl__DOT___18711___DOT___2_)) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_)) 
                                    & (IData)(vlSelf->DotControl__DOT___18709___DOT___1_)))));
        bufp->chgBit(oldp+3560,(vlSelf->DotControl__DOT___18714___DOT___1_));
        bufp->chgBit(oldp+3561,(((IData)(vlSelf->DotControl__DOT___09662_) 
                                 & (IData)(vlSelf->DotControl__DOT___09660_))));
        bufp->chgBit(oldp+3562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18714___DOT___1_)) 
                                       | ((IData)(vlSelf->DotControl__DOT___09662_) 
                                          & (IData)(vlSelf->DotControl__DOT___09660_))))));
        bufp->chgBit(oldp+3563,(((~ (IData)(vlSelf->DotControl__DOT___18714___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18716___DOT___1_))));
        bufp->chgBit(oldp+3564,(vlSelf->DotControl__DOT___18718___DOT___1_));
        bufp->chgBit(oldp+3565,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18254___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18408___DOT___3_))))));
        bufp->chgBit(oldp+3566,(vlSelf->DotControl__DOT___18719___DOT___2_));
        bufp->chgBit(oldp+3567,(vlSelf->DotControl__DOT___18720___DOT___2_));
        bufp->chgBit(oldp+3568,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18719___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18720___DOT___2_))))));
        bufp->chgBit(oldp+3569,(vlSelf->DotControl__DOT___18722___DOT___1_));
        bufp->chgBit(oldp+3570,(vlSelf->DotControl__DOT___18724___DOT___1_));
        bufp->chgBit(oldp+3571,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18707___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18724___DOT___1_))))));
        bufp->chgBit(oldp+3572,(vlSelf->DotControl__DOT___18726___DOT___1_));
        bufp->chgBit(oldp+3573,(vlSelf->DotControl__DOT___18734___DOT___1_));
        bufp->chgBit(oldp+3574,(vlSelf->DotControl__DOT___18728___DOT___1_));
        bufp->chgBit(oldp+3575,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09194_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09683_)))));
        bufp->chgBit(oldp+3576,(vlSelf->DotControl__DOT___18730___DOT___2_));
        bufp->chgBit(oldp+3577,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18728___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18730___DOT___2_))))));
        bufp->chgBit(oldp+3578,(vlSelf->DotControl__DOT___18733___DOT___1_));
        bufp->chgBit(oldp+3579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18733___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18734___DOT___1_)))));
        bufp->chgBit(oldp+3580,(vlSelf->DotControl__DOT___18735___DOT___1_));
        bufp->chgBit(oldp+3581,(vlSelf->DotControl__DOT___18736___DOT___1_));
        bufp->chgBit(oldp+3582,(((~ (IData)(vlSelf->DotControl__DOT___18706___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09788_))));
        bufp->chgBit(oldp+3583,(vlSelf->DotControl__DOT___18741___DOT___1_));
        bufp->chgBit(oldp+3584,(vlSelf->DotControl__DOT___18743___DOT___1_));
        bufp->chgBit(oldp+3585,(vlSelf->DotControl__DOT___18744___DOT___1_));
        bufp->chgBit(oldp+3586,(vlSelf->DotControl__DOT___18745___DOT___2_));
        bufp->chgBit(oldp+3587,((1U ^ ((IData)(vlSelf->DotControl__DOT___09697_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09795_)))));
        bufp->chgBit(oldp+3588,(((IData)(vlSelf->DotControl__DOT___09590_) 
                                 | (IData)(vlSelf->DotControl__DOT___09697_))));
        bufp->chgBit(oldp+3589,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18537___DOT___2_)) 
                                           | (IData)(vlSelf->DotControl__DOT___09696_))) 
                                       | ((IData)(vlSelf->DotControl__DOT___09590_) 
                                          | (IData)(vlSelf->DotControl__DOT___09697_))))));
        bufp->chgBit(oldp+3590,(vlSelf->DotControl__DOT___18750___DOT___1_));
        bufp->chgBit(oldp+3591,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18704___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18750___DOT___1_))))));
        bufp->chgBit(oldp+3592,(vlSelf->DotControl__DOT___18752___DOT___1_));
        bufp->chgBit(oldp+3593,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_))))));
        bufp->chgBit(oldp+3594,(vlSelf->DotControl__DOT___18757___DOT___1_));
        bufp->chgBit(oldp+3595,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18752___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18659___DOT___2_))))));
        bufp->chgBit(oldp+3596,(vlSelf->DotControl__DOT___18758___DOT___1_));
        bufp->chgBit(oldp+3597,(((IData)(vlSelf->DotControl__DOT___09744_) 
                                 & (IData)(vlSelf->DotControl__DOT___09635_))));
        bufp->chgBit(oldp+3598,(vlSelf->DotControl__DOT___18759___DOT___2_));
        bufp->chgBit(oldp+3599,(vlSelf->DotControl__DOT___18760___DOT___1_));
        bufp->chgBit(oldp+3600,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18692___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09731_)))));
        bufp->chgBit(oldp+3601,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18679___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18663___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18669___DOT___1_)))))));
        bufp->chgBit(oldp+3602,(vlSelf->DotControl__DOT___18761___DOT___2_));
        bufp->chgBit(oldp+3603,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___09603_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___18070___DOT___2_))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18664___DOT___1_))))));
        bufp->chgBit(oldp+3604,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18668___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09812_)))));
        bufp->chgBit(oldp+3605,(vlSelf->DotControl__DOT___18768___DOT___1_));
        bufp->chgBit(oldp+3606,(vlSelf->DotControl__DOT___18769___DOT___1_));
        bufp->chgBit(oldp+3607,(vlSelf->DotControl__DOT___18770___DOT___1_));
        bufp->chgBit(oldp+3608,(vlSelf->DotControl__DOT___18772___DOT___1_));
        bufp->chgBit(oldp+3609,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18772___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18768___DOT___1_)))));
        bufp->chgBit(oldp+3610,(vlSelf->DotControl__DOT___18775___DOT___1_));
        bufp->chgBit(oldp+3611,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18761___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18775___DOT___1_))))));
        bufp->chgBit(oldp+3612,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18688___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18998___DOT___0_))))));
        bufp->chgBit(oldp+3613,(vlSelf->DotControl__DOT___18778___DOT___2_));
        bufp->chgBit(oldp+3614,(((~ (IData)(vlSelf->DotControl__DOT___09722_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09727_))));
        bufp->chgBit(oldp+3615,(vlSelf->DotControl__DOT___18779___DOT___2_));
        bufp->chgBit(oldp+3616,(vlSelf->DotControl__DOT___18781___DOT___1_));
        bufp->chgBit(oldp+3617,(vlSelf->DotControl__DOT___18782___DOT___2_));
        bufp->chgBit(oldp+3618,(vlSelf->DotControl__DOT___18784___DOT___1_));
        bufp->chgBit(oldp+3619,(vlSelf->DotControl__DOT___18785___DOT___1_));
        bufp->chgBit(oldp+3620,(vlSelf->DotControl__DOT___18786___DOT___1_));
        bufp->chgBit(oldp+3621,(vlSelf->DotControl__DOT___18787___DOT___1_));
        bufp->chgBit(oldp+3622,(vlSelf->DotControl__DOT___18788___DOT___1_));
        bufp->chgBit(oldp+3623,(vlSelf->DotControl__DOT___18794___DOT___1_));
        bufp->chgBit(oldp+3624,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18691___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18583___DOT___1_))))));
        bufp->chgBit(oldp+3625,(vlSelf->DotControl__DOT___18795___DOT___1_));
        bufp->chgBit(oldp+3626,(vlSelf->DotControl__DOT___18796___DOT___1_));
        bufp->chgBit(oldp+3627,(vlSelf->DotControl__DOT___18798___DOT___1_));
        bufp->chgBit(oldp+3628,(vlSelf->DotControl__DOT___18800___DOT___1_));
        bufp->chgBit(oldp+3629,(vlSelf->DotControl__DOT___18801___DOT___1_));
        bufp->chgBit(oldp+3630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18699___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18801___DOT___1_))))));
        bufp->chgBit(oldp+3631,(vlSelf->DotControl__DOT___18804___DOT___1_));
        bufp->chgBit(oldp+3632,(vlSelf->DotControl__DOT___18805___DOT___1_));
        bufp->chgBit(oldp+3633,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18741___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18638___DOT___1_))))));
        bufp->chgBit(oldp+3634,(vlSelf->DotControl__DOT___18834___DOT___1_));
        bufp->chgBit(oldp+3635,(((~ ((~ (IData)(vlSelf->DotControl__DOT___18714___DOT___1_)) 
                                     & (IData)(vlSelf->DotControl__DOT___18716___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09772_))));
        bufp->chgBit(oldp+3636,(vlSelf->DotControl__DOT___18807___DOT___2_));
        bufp->chgBit(oldp+3637,(vlSelf->DotControl__DOT___18809___DOT___1_));
        bufp->chgBit(oldp+3638,(vlSelf->DotControl__DOT___18812___DOT___1_));
        bufp->chgBit(oldp+3639,(vlSelf->DotControl__DOT___18813___DOT___1_));
        bufp->chgBit(oldp+3640,(vlSelf->DotControl__DOT___18814___DOT___1_));
        bufp->chgBit(oldp+3641,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18347___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18408___DOT___3_))))));
        bufp->chgBit(oldp+3642,(vlSelf->DotControl__DOT___18815___DOT___2_));
        bufp->chgBit(oldp+3643,(((~ (IData)(vlSelf->DotControl__DOT___18815___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18814___DOT___1_))));
        bufp->chgBit(oldp+3644,(vlSelf->DotControl__DOT___18819___DOT___1_));
        bufp->chgBit(oldp+3645,(vlSelf->DotControl__DOT___18820___DOT___1_));
        bufp->chgBit(oldp+3646,(vlSelf->DotControl__DOT___18821___DOT___1_));
        bufp->chgBit(oldp+3647,(((~ (IData)(vlSelf->DotControl__DOT___19043___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09781_))));
        bufp->chgBit(oldp+3648,(vlSelf->DotControl__DOT___18822___DOT___2_));
        bufp->chgBit(oldp+3649,(vlSelf->DotControl__DOT___18823___DOT___1_));
        bufp->chgBit(oldp+3650,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18722___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18718___DOT___1_))))));
        bufp->chgBit(oldp+3651,(vlSelf->DotControl__DOT___18824___DOT___2_));
        bufp->chgBit(oldp+3652,(vlSelf->DotControl__DOT___19207___DOT___1_));
        bufp->chgBit(oldp+3653,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18824___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19207___DOT___1_))))));
        bufp->chgBit(oldp+3654,(vlSelf->DotControl__DOT___18828___DOT___1_));
        bufp->chgBit(oldp+3655,(vlSelf->DotControl__DOT___18829___DOT___1_));
        bufp->chgBit(oldp+3656,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18822___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18829___DOT___1_))))));
        bufp->chgBit(oldp+3657,(vlSelf->DotControl__DOT___18831___DOT___1_));
        bufp->chgBit(oldp+3658,(vlSelf->DotControl__DOT___18832___DOT___1_));
        bufp->chgBit(oldp+3659,(vlSelf->DotControl__DOT___18833___DOT___1_));
        bufp->chgBit(oldp+3660,(vlSelf->DotControl__DOT___18834___DOT___2_));
        bufp->chgBit(oldp+3661,(((~ (IData)(vlSelf->DotControl__DOT___18735___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09686_))));
        bufp->chgBit(oldp+3662,(vlSelf->DotControl__DOT___18836___DOT___2_));
        bufp->chgBit(oldp+3663,(vlSelf->DotControl__DOT___18838___DOT___1_));
        bufp->chgBit(oldp+3664,(vlSelf->DotControl__DOT___18839___DOT___1_));
        bufp->chgBit(oldp+3665,(vlSelf->DotControl__DOT___18841___DOT___1_));
        bufp->chgBit(oldp+3666,(vlSelf->DotControl__DOT___18842___DOT___1_));
        bufp->chgBit(oldp+3667,(vlSelf->DotControl__DOT___18843___DOT___1_));
        bufp->chgBit(oldp+3668,(vlSelf->DotControl__DOT___18846___DOT___1_));
        bufp->chgBit(oldp+3669,(((IData)(vlSelf->DotControl__DOT___09798_) 
                                 & (IData)(vlSelf->DotControl__DOT___09796_))));
        bufp->chgBit(oldp+3670,(vlSelf->DotControl__DOT___18847___DOT___2_));
        bufp->chgBit(oldp+3671,(((IData)(vlSelf->DotControl__DOT___09796_) 
                                 & (IData)(vlSelf->DotControl__DOT___09798_))));
        bufp->chgBit(oldp+3672,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18804___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09897_)))));
        bufp->chgBit(oldp+3673,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18757___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09899_)))));
        bufp->chgBit(oldp+3674,(vlSelf->DotControl__DOT___18856___DOT___2_));
        bufp->chgBit(oldp+3675,(((~ (IData)(vlSelf->DotControl__DOT___18758___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09851_))));
        bufp->chgBit(oldp+3676,(vlSelf->DotControl__DOT___18857___DOT___2_));
        bufp->chgBit(oldp+3677,(((~ (IData)(vlSelf->DotControl__DOT___18796___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09841_))));
        bufp->chgBit(oldp+3678,(vlSelf->DotControl__DOT___18858___DOT___2_));
        bufp->chgBit(oldp+3679,(((IData)(vlSelf->DotControl__DOT___09825_) 
                                 & (IData)(vlSelf->DotControl__DOT___09837_))));
        bufp->chgBit(oldp+3680,(vlSelf->DotControl__DOT___18859___DOT___2_));
        bufp->chgBit(oldp+3681,(vlSelf->DotControl__DOT___18966___DOT___1_));
        bufp->chgBit(oldp+3682,(vlSelf->DotControl__DOT___18861___DOT___1_));
        bufp->chgBit(oldp+3683,(((IData)(vlSelf->DotControl__DOT___09822_) 
                                 | (IData)(vlSelf->DotControl__DOT___09815_))));
        bufp->chgBit(oldp+3684,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18666___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18668___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09812_)))))));
        bufp->chgBit(oldp+3685,((1U & (~ (IData)(vlSelf->DotControl__DOT___09814_)))));
        bufp->chgBit(oldp+3686,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09814_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___18666___DOT___2_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___18668___DOT___1_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___09812_)))))))));
        bufp->chgBit(oldp+3687,(vlSelf->DotControl__DOT___18865___DOT___1_));
        bufp->chgBit(oldp+3688,(vlSelf->DotControl__DOT___18968___DOT___1_));
        bufp->chgBit(oldp+3689,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18458___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18968___DOT___1_)))));
        bufp->chgBit(oldp+3690,(vlSelf->DotControl__DOT___18866___DOT___3_));
        bufp->chgBit(oldp+3691,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18312___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_))))));
        bufp->chgBit(oldp+3692,(((~ (IData)(vlSelf->DotControl__DOT___18223___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09603_))));
        bufp->chgBit(oldp+3693,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18312___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18223___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09603_))))));
        bufp->chgBit(oldp+3694,(((IData)(vlSelf->DotControl__DOT___18865___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___09915_))));
        bufp->chgBit(oldp+3695,(vlSelf->DotControl__DOT___18870___DOT___1_));
        bufp->chgBit(oldp+3696,(vlSelf->DotControl__DOT___18871___DOT___1_));
        bufp->chgBit(oldp+3697,(vlSelf->DotControl__DOT___18872___DOT___1_));
        bufp->chgBit(oldp+3698,(vlSelf->DotControl__DOT___18873___DOT___1_));
        bufp->chgBit(oldp+3699,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18784___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09734_))))));
        bufp->chgBit(oldp+3700,(vlSelf->DotControl__DOT___18874___DOT___1_));
        bufp->chgBit(oldp+3701,(vlSelf->DotControl__DOT___18877___DOT___2_));
        bufp->chgBit(oldp+3702,(((IData)(vlSelf->DotControl__DOT___09922_) 
                                 & (IData)(vlSelf->DotControl__DOT___18877___DOT___2_))));
        bufp->chgBit(oldp+3703,(vlSelf->DotControl__DOT___18878___DOT___1_));
        bufp->chgBit(oldp+3704,(vlSelf->DotControl__DOT___18879___DOT___1_));
        bufp->chgBit(oldp+3705,(((~ (IData)(vlSelf->DotControl__DOT___18879___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18874___DOT___1_))));
        bufp->chgBit(oldp+3706,(vlSelf->DotControl__DOT___18881___DOT___1_));
        bufp->chgBit(oldp+3707,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18873___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18881___DOT___1_))))));
        bufp->chgBit(oldp+3708,(vlSelf->DotControl__DOT___18883___DOT___1_));
        bufp->chgBit(oldp+3709,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18872___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18883___DOT___1_))))));
        bufp->chgBit(oldp+3710,(vlSelf->DotControl__DOT___18885___DOT___1_));
        bufp->chgBit(oldp+3711,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18859___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18885___DOT___1_))))));
        bufp->chgBit(oldp+3712,(vlSelf->DotControl__DOT___18887___DOT___1_));
        bufp->chgBit(oldp+3713,(vlSelf->DotControl__DOT___18888___DOT___1_));
        bufp->chgBit(oldp+3714,(vlSelf->DotControl__DOT___18891___DOT___1_));
        bufp->chgBit(oldp+3715,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18788___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18786___DOT___1_))))));
        bufp->chgBit(oldp+3716,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18786___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18788___DOT___1_))))));
        bufp->chgBit(oldp+3717,(vlSelf->DotControl__DOT___18893___DOT___1_));
        bufp->chgBit(oldp+3718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18887___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18893___DOT___1_))))));
        bufp->chgBit(oldp+3719,(vlSelf->DotControl__DOT___18895___DOT___1_));
        bufp->chgBit(oldp+3720,(vlSelf->DotControl__DOT___18896___DOT___1_));
        bufp->chgBit(oldp+3721,(vlSelf->DotControl__DOT___18897___DOT___1_));
        bufp->chgBit(oldp+3722,(vlSelf->DotControl__DOT___18898___DOT___1_));
        bufp->chgBit(oldp+3723,(vlSelf->DotControl__DOT___18900___DOT___1_));
        bufp->chgBit(oldp+3724,(vlSelf->DotControl__DOT___18901___DOT___1_));
        bufp->chgBit(oldp+3725,(vlSelf->DotControl__DOT___18905___DOT___1_));
        bufp->chgBit(oldp+3726,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18834___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18839___DOT___1_))))));
        bufp->chgBit(oldp+3727,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18820___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18832___DOT___1_))))));
        bufp->chgBit(oldp+3728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18145___DOT___2_))))));
        bufp->chgBit(oldp+3729,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18191___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18145___DOT___2_)))))));
        bufp->chgBit(oldp+3730,(vlSelf->DotControl__DOT___18908___DOT___3_));
        bufp->chgBit(oldp+3731,(((~ (IData)(vlSelf->DotControl__DOT___18812___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09866_))));
        bufp->chgBit(oldp+3732,(vlSelf->DotControl__DOT___18909___DOT___2_));
        bufp->chgBit(oldp+3733,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18712___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18809___DOT___1_)))))));
        bufp->chgBit(oldp+3734,((1U & ((IData)(vlSelf->DotControl__DOT___09859_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18712___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18809___DOT___1_))))))));
        bufp->chgBit(oldp+3735,(((IData)(vlSelf->DotControl__DOT___09859_) 
                                 & (IData)(vlSelf->DotControl__DOT___09856_))));
        bufp->chgBit(oldp+3736,(vlSelf->DotControl__DOT___18911___DOT___2_));
        bufp->chgBit(oldp+3737,(vlSelf->DotControl__DOT___18912___DOT___1_));
        bufp->chgBit(oldp+3738,(vlSelf->DotControl__DOT___18913___DOT___1_));
        bufp->chgBit(oldp+3739,(vlSelf->DotControl__DOT___18914___DOT___1_));
        bufp->chgBit(oldp+3740,(vlSelf->DotControl__DOT___18916___DOT___1_));
        bufp->chgBit(oldp+3741,(vlSelf->DotControl__DOT___18917___DOT___1_));
        bufp->chgBit(oldp+3742,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18911___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18917___DOT___1_))))));
        bufp->chgBit(oldp+3743,(((~ ((~ (IData)(vlSelf->DotControl__DOT___09194_)) 
                                     | (IData)(vlSelf->DotControl__DOT___09683_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09875_))));
        bufp->chgBit(oldp+3744,(vlSelf->DotControl__DOT___18922___DOT___2_));
        bufp->chgBit(oldp+3745,(vlSelf->DotControl__DOT___18923___DOT___1_));
        bufp->chgBit(oldp+3746,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18813___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09865_)))));
        bufp->chgBit(oldp+3747,(vlSelf->DotControl__DOT___18924___DOT___1_));
        bufp->chgBit(oldp+3748,(vlSelf->DotControl__DOT___18925___DOT___1_));
        bufp->chgBit(oldp+3749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18924___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_))))));
        bufp->chgBit(oldp+3750,(vlSelf->DotControl__DOT___18927___DOT___1_));
        bufp->chgBit(oldp+3751,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19207___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18927___DOT___1_))))));
        bufp->chgBit(oldp+3752,(vlSelf->DotControl__DOT___18931___DOT___1_));
        bufp->chgBit(oldp+3753,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18922___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18931___DOT___1_))))));
        bufp->chgBit(oldp+3754,(vlSelf->DotControl__DOT___18933___DOT___1_));
        bufp->chgBit(oldp+3755,(((IData)(vlSelf->DotControl__DOT___09982_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18832___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___18820___DOT___1_))))));
        bufp->chgBit(oldp+3756,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18832___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18820___DOT___1_))))));
        bufp->chgBit(oldp+3757,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18828___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_))))));
        bufp->chgBit(oldp+3758,(vlSelf->DotControl__DOT___18938___DOT___2_));
        bufp->chgBit(oldp+3759,(vlSelf->DotControl__DOT___18939___DOT___1_));
        bufp->chgBit(oldp+3760,(vlSelf->DotControl__DOT___18941___DOT___1_));
        bufp->chgBit(oldp+3761,(vlSelf->DotControl__DOT___18942___DOT___1_));
        bufp->chgBit(oldp+3762,(((IData)(vlSelf->DotControl__DOT___09990_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18839___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___18834___DOT___2_))))));
        bufp->chgBit(oldp+3763,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18839___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18834___DOT___2_))))));
        bufp->chgBit(oldp+3764,(vlSelf->DotControl__DOT___18946___DOT___1_));
        bufp->chgBit(oldp+3765,(vlSelf->DotControl__DOT___18950___DOT___1_));
        bufp->chgBit(oldp+3766,(vlSelf->DotControl__DOT___18952___DOT___1_));
        bufp->chgBit(oldp+3767,(vlSelf->DotControl__DOT___18952___DOT___2_));
        bufp->chgBit(oldp+3768,(((~ (IData)(vlSelf->DotControl__DOT___18905___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10001_))));
        bufp->chgBit(oldp+3769,(vlSelf->DotControl__DOT___18956___DOT___1_));
        bufp->chgBit(oldp+3770,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_))))));
        bufp->chgBit(oldp+3771,(vlSelf->DotControl__DOT___18961___DOT___1_));
        bufp->chgBit(oldp+3772,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18856___DOT___2_))))));
        bufp->chgBit(oldp+3773,(vlSelf->DotControl__DOT___18962___DOT___1_));
        bufp->chgBit(oldp+3774,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18857___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18800___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18901___DOT___1_)))))));
        bufp->chgBit(oldp+3775,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18896___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18898___DOT___1_))))));
        bufp->chgBit(oldp+3776,(vlSelf->DotControl__DOT___18964___DOT___1_));
        bufp->chgBit(oldp+3777,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18871___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18861___DOT___1_))))));
        bufp->chgBit(oldp+3778,(vlSelf->DotControl__DOT___18965___DOT___2_));
        bufp->chgBit(oldp+3779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09910_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18870___DOT___1_))))));
        bufp->chgBit(oldp+3780,(vlSelf->DotControl__DOT___18966___DOT___3_));
        bufp->chgBit(oldp+3781,(vlSelf->DotControl__DOT___18967___DOT___1_));
        bufp->chgBit(oldp+3782,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09603_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18968___DOT___1_)))));
        bufp->chgBit(oldp+3783,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18223___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18312___DOT___1_))))));
        bufp->chgBit(oldp+3784,(vlSelf->DotControl__DOT___18969___DOT___2_));
        bufp->chgBit(oldp+3785,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18222___DOT___2_))))));
        bufp->chgBit(oldp+3786,(vlSelf->DotControl__DOT___18970___DOT___2_));
        bufp->chgBit(oldp+3787,(vlSelf->DotControl__DOT___18971___DOT___1_));
        bufp->chgBit(oldp+3788,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18967___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___2_))))));
        bufp->chgBit(oldp+3789,(vlSelf->DotControl__DOT___18972___DOT___2_));
        bufp->chgBit(oldp+3790,(vlSelf->DotControl__DOT___18974___DOT___1_));
        bufp->chgBit(oldp+3791,(vlSelf->DotControl__DOT___18975___DOT___1_));
        bufp->chgBit(oldp+3792,(vlSelf->DotControl__DOT___18976___DOT___1_));
        bufp->chgBit(oldp+3793,(vlSelf->DotControl__DOT___18977___DOT___1_));
        bufp->chgBit(oldp+3794,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18878___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18782___DOT___2_))))));
        bufp->chgBit(oldp+3795,(vlSelf->DotControl__DOT___18979___DOT___1_));
        bufp->chgBit(oldp+3796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10027_))))));
        bufp->chgBit(oldp+3797,(vlSelf->DotControl__DOT___18985___DOT___1_));
        bufp->chgBit(oldp+3798,(vlSelf->DotControl__DOT___18986___DOT___1_));
        bufp->chgBit(oldp+3799,(vlSelf->DotControl__DOT___18989___DOT___1_));
        bufp->chgBit(oldp+3800,(vlSelf->DotControl__DOT___18991___DOT___1_));
        bufp->chgBit(oldp+3801,(vlSelf->DotControl__DOT___18992___DOT___1_));
        bufp->chgBit(oldp+3802,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18965___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_))))));
        bufp->chgBit(oldp+3803,(vlSelf->DotControl__DOT___18995___DOT___1_));
        bufp->chgBit(oldp+3804,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09734_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18782___DOT___2_))))));
        bufp->chgBit(oldp+3805,(vlSelf->DotControl__DOT___18997___DOT___1_));
        bufp->chgBit(oldp+3806,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18782___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18998___DOT___0_))))));
        bufp->chgBit(oldp+3807,(((~ (IData)(vlSelf->DotControl__DOT___18997___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18998___DOT___0_))));
        bufp->chgBit(oldp+3808,(vlSelf->DotControl__DOT___19002___DOT___1_));
        bufp->chgBit(oldp+3809,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18964___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19002___DOT___1_))))));
        bufp->chgBit(oldp+3810,(vlSelf->DotControl__DOT___19004___DOT___1_));
        bufp->chgBit(oldp+3811,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18891___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19004___DOT___1_))))));
        bufp->chgBit(oldp+3812,(vlSelf->DotControl__DOT___19007___DOT___1_));
        bufp->chgBit(oldp+3813,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18898___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18896___DOT___1_))))));
        bufp->chgBit(oldp+3814,(((~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10055_))));
        bufp->chgBit(oldp+3815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_))))));
        bufp->chgBit(oldp+3816,(vlSelf->DotControl__DOT___19013___DOT___1_));
        bufp->chgBit(oldp+3817,(((IData)(vlSelf->DotControl__DOT___09992_) 
                                 | (IData)(vlSelf->DotControl__DOT___09885_))));
        bufp->chgBit(oldp+3818,(vlSelf->DotControl__DOT___19014___DOT___1_));
        bufp->chgBit(oldp+3819,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09984_)))));
        bufp->chgBit(oldp+3820,(vlSelf->DotControl__DOT___19015___DOT___1_));
        bufp->chgBit(oldp+3821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09966_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18909___DOT___2_))))));
        bufp->chgBit(oldp+3822,(vlSelf->DotControl__DOT___19017___DOT___1_));
        bufp->chgBit(oldp+3823,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18255___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18348___DOT___1_))))));
        bufp->chgBit(oldp+3824,(vlSelf->DotControl__DOT___19018___DOT___2_));
        bufp->chgBit(oldp+3825,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18347___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18254___DOT___2_))))));
        bufp->chgBit(oldp+3826,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18607___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18347___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18254___DOT___2_)))))));
        bufp->chgBit(oldp+3827,(vlSelf->DotControl__DOT___19020___DOT___1_));
        bufp->chgBit(oldp+3828,(vlSelf->DotControl__DOT___19022___DOT___1_));
        bufp->chgBit(oldp+3829,(vlSelf->DotControl__DOT___19023___DOT___1_));
        bufp->chgBit(oldp+3830,(vlSelf->DotControl__DOT___19026___DOT___1_));
        bufp->chgBit(oldp+3831,(vlSelf->DotControl__DOT___19027___DOT___1_));
        bufp->chgBit(oldp+3832,(vlSelf->DotControl__DOT___19028___DOT___1_));
        bufp->chgBit(oldp+3833,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18916___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18912___DOT___1_))))));
        bufp->chgBit(oldp+3834,(vlSelf->DotControl__DOT___19029___DOT___1_));
        bufp->chgBit(oldp+3835,(vlSelf->DotControl__DOT___19030___DOT___1_));
        bufp->chgBit(oldp+3836,(((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19029___DOT___1_))));
        bufp->chgBit(oldp+3837,(vlSelf->DotControl__DOT___19035___DOT___1_));
        bufp->chgBit(oldp+3838,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19027___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19035___DOT___1_))))));
        bufp->chgBit(oldp+3839,(vlSelf->DotControl__DOT___19037___DOT___1_));
        bufp->chgBit(oldp+3840,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19037___DOT___1_))))));
        bufp->chgBit(oldp+3841,(vlSelf->DotControl__DOT___19041___DOT___1_));
        bufp->chgBit(oldp+3842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19207___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19043___DOT___0_))))));
        bufp->chgBit(oldp+3843,(((IData)(vlSelf->DotControl__DOT___19043___DOT___0_) 
                                 & (IData)(vlSelf->DotControl__DOT___10088_))));
        bufp->chgBit(oldp+3844,(vlSelf->DotControl__DOT___19044___DOT___1_));
        bufp->chgBit(oldp+3845,(vlSelf->DotControl__DOT___19044___DOT___2_));
        bufp->chgBit(oldp+3846,(vlSelf->DotControl__DOT___19046___DOT___1_));
        bufp->chgBit(oldp+3847,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19041___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19046___DOT___1_))))));
        bufp->chgBit(oldp+3848,(vlSelf->DotControl__DOT___19050___DOT___1_));
        bufp->chgBit(oldp+3849,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19050___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___18941___DOT___1_)))));
        bufp->chgBit(oldp+3850,(vlSelf->DotControl__DOT___19054___DOT___1_));
        bufp->chgBit(oldp+3851,(vlSelf->DotControl__DOT___19056___DOT___1_));
        bufp->chgBit(oldp+3852,(vlSelf->DotControl__DOT___19057___DOT___1_));
        bufp->chgBit(oldp+3853,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_))))));
        bufp->chgBit(oldp+3854,(vlSelf->DotControl__DOT___19058___DOT___2_));
        bufp->chgBit(oldp+3855,(vlSelf->DotControl__DOT___19059___DOT___1_));
        bufp->chgBit(oldp+3856,(((~ (IData)(vlSelf->DotControl__DOT___19059___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10057_))));
        bufp->chgBit(oldp+3857,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18961___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10107_)))));
        bufp->chgBit(oldp+3858,(vlSelf->DotControl__DOT___19063___DOT___1_));
        bufp->chgBit(oldp+3859,(vlSelf->DotControl__DOT___19068___DOT___1_));
        bufp->chgBit(oldp+3860,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18900___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10054_)))));
        bufp->chgBit(oldp+3861,(vlSelf->DotControl__DOT___19069___DOT___1_));
        bufp->chgBit(oldp+3862,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18975___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_))))));
        bufp->chgBit(oldp+3863,(vlSelf->DotControl__DOT___19071___DOT___1_));
        bufp->chgBit(oldp+3864,(((IData)(vlSelf->DotControl__DOT___09910_) 
                                 | (IData)(vlSelf->DotControl__DOT___10019_))));
        bufp->chgBit(oldp+3865,(vlSelf->DotControl__DOT___19072___DOT___1_));
        bufp->chgBit(oldp+3866,(vlSelf->DotControl__DOT___19075___DOT___1_));
        bufp->chgBit(oldp+3867,(vlSelf->DotControl__DOT___19076___DOT___1_));
        bufp->chgBit(oldp+3868,(((IData)(vlSelf->DotControl__DOT___10030_) 
                                 | (IData)(vlSelf->DotControl__DOT___09922_))));
        bufp->chgBit(oldp+3869,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18969___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18972___DOT___2_))))));
        bufp->chgBit(oldp+3870,(vlSelf->DotControl__DOT___19078___DOT___1_));
        bufp->chgBit(oldp+3871,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19078___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10124_)))));
        bufp->chgBit(oldp+3872,(vlSelf->DotControl__DOT___19081___DOT___1_));
        bufp->chgBit(oldp+3873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19081___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10027_)))));
        bufp->chgBit(oldp+3874,(vlSelf->DotControl__DOT___19083___DOT___1_));
        bufp->chgBit(oldp+3875,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18972___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___2_))))));
        bufp->chgBit(oldp+3876,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19083___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18972___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___2_)))))));
        bufp->chgBit(oldp+3877,(vlSelf->DotControl__DOT___19085___DOT___1_));
        bufp->chgBit(oldp+3878,(vlSelf->DotControl__DOT___19086___DOT___1_));
        bufp->chgBit(oldp+3879,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19075___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19086___DOT___1_))))));
        bufp->chgBit(oldp+3880,(((IData)(vlSelf->DotControl__DOT___10133_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___18975___DOT___1_))))));
        bufp->chgBit(oldp+3881,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18975___DOT___1_))))));
        bufp->chgBit(oldp+3882,(vlSelf->DotControl__DOT___19091___DOT___1_));
        bufp->chgBit(oldp+3883,(vlSelf->DotControl__DOT___19092___DOT___2_));
        bufp->chgBit(oldp+3884,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18997___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18998___DOT___0_))))));
        bufp->chgBit(oldp+3885,(vlSelf->DotControl__DOT___19093___DOT___2_));
        bufp->chgBit(oldp+3886,(vlSelf->DotControl__DOT___19095___DOT___1_));
        bufp->chgBit(oldp+3887,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19093___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10142_)))));
        bufp->chgBit(oldp+3888,(vlSelf->DotControl__DOT___19099___DOT___1_));
        bufp->chgBit(oldp+3889,(vlSelf->DotControl__DOT___19100___DOT___1_));
        bufp->chgBit(oldp+3890,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18986___DOT___1_))))));
        bufp->chgBit(oldp+3891,(vlSelf->DotControl__DOT___19101___DOT___2_));
        bufp->chgBit(oldp+3892,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_))))));
        bufp->chgBit(oldp+3893,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19092___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10148_)))));
        bufp->chgBit(oldp+3894,(vlSelf->DotControl__DOT___19105___DOT___1_));
        bufp->chgBit(oldp+3895,(vlSelf->DotControl__DOT___19107___DOT___1_));
        bufp->chgBit(oldp+3896,(vlSelf->DotControl__DOT___19107___DOT___2_));
        bufp->chgBit(oldp+3897,(vlSelf->DotControl__DOT___19110___DOT___1_));
        bufp->chgBit(oldp+3898,(vlSelf->DotControl__DOT___19111___DOT___1_));
        bufp->chgBit(oldp+3899,(vlSelf->DotControl__DOT___19112___DOT___1_));
        bufp->chgBit(oldp+3900,(vlSelf->DotControl__DOT___19113___DOT___1_));
        bufp->chgBit(oldp+3901,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19007___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19113___DOT___1_))))));
        bufp->chgBit(oldp+3902,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19068___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10160_)))));
        bufp->chgBit(oldp+3903,(vlSelf->DotControl__DOT___19118___DOT___1_));
        bufp->chgBit(oldp+3904,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19056___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19058___DOT___2_))))));
        bufp->chgBit(oldp+3905,(vlSelf->DotControl__DOT___19120___DOT___1_));
        bufp->chgBit(oldp+3906,(vlSelf->DotControl__DOT___19121___DOT___1_));
        bufp->chgBit(oldp+3907,(vlSelf->DotControl__DOT___19125___DOT___1_));
        bufp->chgBit(oldp+3908,(vlSelf->DotControl__DOT___19126___DOT___1_));
        bufp->chgBit(oldp+3909,(vlSelf->DotControl__DOT___19127___DOT___1_));
        bufp->chgBit(oldp+3910,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18908___DOT___3_))))));
        bufp->chgBit(oldp+3911,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18908___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_))))));
        bufp->chgBit(oldp+3912,(vlSelf->DotControl__DOT___19129___DOT___1_));
        bufp->chgBit(oldp+3913,(vlSelf->DotControl__DOT___19130___DOT___1_));
        bufp->chgBit(oldp+3914,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10078_)))));
        bufp->chgBit(oldp+3915,(vlSelf->DotControl__DOT___19132___DOT___1_));
        bufp->chgBit(oldp+3916,(((~ (IData)(vlSelf->DotControl__DOT___19130___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10183_))));
        bufp->chgBit(oldp+3917,(vlSelf->DotControl__DOT___19140___DOT___1_));
        bufp->chgBit(oldp+3918,(vlSelf->DotControl__DOT___19143___DOT___1_));
        bufp->chgBit(oldp+3919,(vlSelf->DotControl__DOT___19143___DOT___2_));
        bufp->chgBit(oldp+3920,(vlSelf->DotControl__DOT___19145___DOT___1_));
        bufp->chgBit(oldp+3921,(((~ (IData)(vlSelf->DotControl__DOT___19043___DOT___0_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10088_))));
        bufp->chgBit(oldp+3922,(vlSelf->DotControl__DOT___19148___DOT___2_));
        bufp->chgBit(oldp+3923,(vlSelf->DotControl__DOT___19149___DOT___1_));
        bufp->chgBit(oldp+3924,(vlSelf->DotControl__DOT___19150___DOT___1_));
        bufp->chgBit(oldp+3925,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19207___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18730___DOT___2_))))));
        bufp->chgBit(oldp+3926,(vlSelf->DotControl__DOT___19151___DOT___1_));
        bufp->chgBit(oldp+3927,(vlSelf->DotControl__DOT___19152___DOT___1_));
        bufp->chgBit(oldp+3928,(vlSelf->DotControl__DOT___19153___DOT___1_));
        bufp->chgBit(oldp+3929,(((~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10199_))));
        bufp->chgBit(oldp+3930,(vlSelf->DotControl__DOT___19156___DOT___1_));
        bufp->chgBit(oldp+3931,(vlSelf->DotControl__DOT___19157___DOT___1_));
        bufp->chgBit(oldp+3932,(vlSelf->DotControl__DOT___19158___DOT___1_));
        bufp->chgBit(oldp+3933,(vlSelf->DotControl__DOT___19159___DOT___1_));
        bufp->chgBit(oldp+3934,(vlSelf->DotControl__DOT___19160___DOT___1_));
        bufp->chgBit(oldp+3935,(vlSelf->DotControl__DOT___19161___DOT___1_));
        bufp->chgBit(oldp+3936,(((IData)(vlSelf->DotControl__DOT___10208_) 
                                 & (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))));
        bufp->chgBit(oldp+3937,(vlSelf->DotControl__DOT___19167___DOT___1_));
        bufp->chgBit(oldp+3938,(vlSelf->DotControl__DOT___19167___DOT___2_));
        bufp->chgBit(oldp+3939,(vlSelf->DotControl__DOT___19169___DOT___1_));
        bufp->chgBit(oldp+3940,(((IData)(vlSelf->DotControl__DOT___10215_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___19058___DOT___2_)) 
                                    | (~ (IData)(vlSelf->DotControl__DOT___19056___DOT___1_))))));
        bufp->chgBit(oldp+3941,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19058___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19056___DOT___1_))))));
        bufp->chgBit(oldp+3942,(((IData)(vlSelf->DotControl__DOT___19118___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___10217_))));
        bufp->chgBit(oldp+3943,(((IData)(vlSelf->DotControl__DOT___10112_) 
                                 & (IData)(vlSelf->DotControl__DOT___10219_))));
        bufp->chgBit(oldp+3944,(vlSelf->DotControl__DOT___19176___DOT___1_));
        bufp->chgBit(oldp+3945,(vlSelf->DotControl__DOT___19179___DOT___1_));
        bufp->chgBit(oldp+3946,(vlSelf->DotControl__DOT___19180___DOT___1_));
        bufp->chgBit(oldp+3947,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19169___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19054___DOT___1_))))));
        bufp->chgBit(oldp+3948,(vlSelf->DotControl__DOT___19181___DOT___1_));
        bufp->chgBit(oldp+3949,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19044___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10210_)))));
        bufp->chgBit(oldp+3950,(vlSelf->DotControl__DOT___19182___DOT___1_));
        bufp->chgBit(oldp+3951,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19132___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10179_)))));
        bufp->chgBit(oldp+3952,(vlSelf->DotControl__DOT___19184___DOT___1_));
        bufp->chgBit(oldp+3953,(vlSelf->DotControl__DOT___19185___DOT___1_));
        bufp->chgBit(oldp+3954,(vlSelf->DotControl__DOT___19187___DOT___1_));
        bufp->chgBit(oldp+3955,(vlSelf->DotControl__DOT___19188___DOT___1_));
        bufp->chgBit(oldp+3956,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19188___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10227_)))));
        bufp->chgBit(oldp+3957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19125___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18908___DOT___3_))))));
        bufp->chgBit(oldp+3958,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18908___DOT___3_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19125___DOT___1_))))));
        bufp->chgBit(oldp+3959,(vlSelf->DotControl__DOT___19196___DOT___2_));
        bufp->chgBit(oldp+3960,(vlSelf->DotControl__DOT___19197___DOT___1_));
        bufp->chgBit(oldp+3961,(vlSelf->DotControl__DOT___19198___DOT___1_));
        bufp->chgBit(oldp+3962,(vlSelf->DotControl__DOT___19199___DOT___1_));
        bufp->chgBit(oldp+3963,(vlSelf->DotControl__DOT___19201___DOT___1_));
        bufp->chgBit(oldp+3964,(vlSelf->DotControl__DOT___19200___DOT___2_));
        bufp->chgBit(oldp+3965,(vlSelf->DotControl__DOT___19203___DOT___1_));
        bufp->chgBit(oldp+3966,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19156___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18635___DOT___1_))))));
        bufp->chgBit(oldp+3967,(vlSelf->DotControl__DOT___19204___DOT___1_));
        bufp->chgBit(oldp+3968,(((IData)(vlSelf->DotControl__DOT___10182_) 
                                 | (IData)(vlSelf->DotControl__DOT___10176_))));
        bufp->chgBit(oldp+3969,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09320_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09384_)))));
        bufp->chgBit(oldp+3970,((1U & ((IData)(vlSelf->DotControl__DOT___09683_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___09320_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09384_))))));
        bufp->chgBit(oldp+3971,(vlSelf->DotControl__DOT___19206___DOT___1_));
        bufp->chgBit(oldp+3972,(vlSelf->DotControl__DOT___19208___DOT___1_));
        bufp->chgBit(oldp+3973,(vlSelf->DotControl__DOT___19209___DOT___1_));
        bufp->chgBit(oldp+3974,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19153___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19151___DOT___1_))))));
        bufp->chgBit(oldp+3975,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19151___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19153___DOT___1_))))));
        bufp->chgBit(oldp+3976,(vlSelf->DotControl__DOT___19211___DOT___1_));
        bufp->chgBit(oldp+3977,(((~ (IData)(vlSelf->DotControl__DOT___19204___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10256_))));
        bufp->chgBit(oldp+3978,(((~ (IData)(vlSelf->DotControl__DOT___19203___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10258_))));
        bufp->chgBit(oldp+3979,(vlSelf->DotControl__DOT___19216___DOT___1_));
        bufp->chgBit(oldp+3980,(vlSelf->DotControl__DOT___19217___DOT___1_));
        bufp->chgBit(oldp+3981,(vlSelf->DotControl__DOT___19218___DOT___1_));
        bufp->chgBit(oldp+3982,(vlSelf->DotControl__DOT___19220___DOT___1_));
        bufp->chgBit(oldp+3983,(vlSelf->DotControl__DOT___19219___DOT___2_));
        bufp->chgBit(oldp+3984,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19158___DOT___1_))))));
        bufp->chgBit(oldp+3985,(vlSelf->DotControl__DOT___19222___DOT___2_));
        bufp->chgBit(oldp+3986,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19158___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_))))));
        bufp->chgBit(oldp+3987,(vlSelf->DotControl__DOT___19224___DOT___1_));
        bufp->chgBit(oldp+3988,(vlSelf->DotControl__DOT___19225___DOT___1_));
        bufp->chgBit(oldp+3989,(vlSelf->DotControl__DOT___19226___DOT___1_));
        bufp->chgBit(oldp+3990,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19167___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19226___DOT___1_))))));
        bufp->chgBit(oldp+3991,(vlSelf->DotControl__DOT___19231___DOT___1_));
        bufp->chgBit(oldp+3992,(vlSelf->DotControl__DOT___19232___DOT___1_));
        bufp->chgBit(oldp+3993,(vlSelf->DotControl__DOT___19233___DOT___1_));
        bufp->chgBit(oldp+3994,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19105___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10135_)))));
        bufp->chgBit(oldp+3995,(((~ (IData)(vlSelf->DotControl__DOT___19071___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10119_))));
        bufp->chgBit(oldp+3996,(vlSelf->DotControl__DOT___19234___DOT___2_));
        bufp->chgBit(oldp+3997,(vlSelf->DotControl__DOT___19235___DOT___1_));
        bufp->chgBit(oldp+3998,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18970___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19072___DOT___1_))))));
        bufp->chgBit(oldp+3999,(vlSelf->DotControl__DOT___19238___DOT___1_));
        bufp->chgBit(oldp+4000,(vlSelf->DotControl__DOT___19239___DOT___1_));
        bufp->chgBit(oldp+4001,(vlSelf->DotControl__DOT___19241___DOT___1_));
        bufp->chgBit(oldp+4002,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19241___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10124_)))));
        bufp->chgBit(oldp+4003,(((IData)(vlSelf->DotControl__DOT___10281_) 
                                 & (IData)(vlSelf->DotControl__DOT___10287_))));
        bufp->chgBit(oldp+4004,(((IData)(vlSelf->DotControl__DOT___10281_) 
                                 | (IData)(vlSelf->DotControl__DOT___10287_))));
        bufp->chgBit(oldp+4005,((1U ^ ((IData)(vlSelf->DotControl__DOT___10281_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___10287_)))));
        bufp->chgBit(oldp+4006,(vlSelf->DotControl__DOT___19247___DOT___1_));
        bufp->chgBit(oldp+4007,(vlSelf->DotControl__DOT___19248___DOT___1_));
        bufp->chgBit(oldp+4008,(((IData)(vlSelf->DotControl__DOT___09910_) 
                                 | (IData)(vlSelf->DotControl__DOT___10118_))));
        bufp->chgBit(oldp+4009,(vlSelf->DotControl__DOT___19249___DOT___1_));
        bufp->chgBit(oldp+4010,(((~ (IData)(vlSelf->DotControl__DOT___19247___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10294_))));
        bufp->chgBit(oldp+4011,(vlSelf->DotControl__DOT___19253___DOT___1_));
        bufp->chgBit(oldp+4012,(vlSelf->DotControl__DOT___19254___DOT___1_));
        bufp->chgBit(oldp+4013,(vlSelf->DotControl__DOT___19255___DOT___1_));
        bufp->chgBit(oldp+4014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19099___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18998___DOT___0_))))));
        bufp->chgBit(oldp+4015,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19085___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19076___DOT___1_))))));
        bufp->chgBit(oldp+4016,(vlSelf->DotControl__DOT___19258___DOT___2_));
        bufp->chgBit(oldp+4017,(vlSelf->DotControl__DOT___19259___DOT___1_));
        bufp->chgBit(oldp+4018,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19095___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09734_))))));
        bufp->chgBit(oldp+4019,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09922_)))));
        bufp->chgBit(oldp+4020,(((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09922_))));
        bufp->chgBit(oldp+4021,(vlSelf->DotControl__DOT___19262___DOT___1_));
        bufp->chgBit(oldp+4022,((1U & ((~ (IData)(vlSelf->DotControl__DOT___09937_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10309_)))));
        bufp->chgBit(oldp+4023,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19258___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10312_)))));
        bufp->chgBit(oldp+4024,(vlSelf->DotControl__DOT___19270___DOT___1_));
        bufp->chgBit(oldp+4025,(vlSelf->DotControl__DOT___19271___DOT___1_));
        bufp->chgBit(oldp+4026,(vlSelf->DotControl__DOT___19272___DOT___1_));
        bufp->chgBit(oldp+4027,(((~ (IData)(vlSelf->DotControl__DOT___19233___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10317_))));
        bufp->chgBit(oldp+4028,(vlSelf->DotControl__DOT___19275___DOT___1_));
        bufp->chgBit(oldp+4029,(vlSelf->DotControl__DOT___19276___DOT___1_));
        bufp->chgBit(oldp+4030,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19110___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19107___DOT___1_))))));
        bufp->chgBit(oldp+4031,(vlSelf->DotControl__DOT___19277___DOT___2_));
        bufp->chgBit(oldp+4032,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19107___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19110___DOT___1_))))));
        bufp->chgBit(oldp+4033,(vlSelf->DotControl__DOT___19279___DOT___1_));
        bufp->chgBit(oldp+4034,(vlSelf->DotControl__DOT___19280___DOT___1_));
        bufp->chgBit(oldp+4035,(vlSelf->DotControl__DOT___19282___DOT___1_));
        bufp->chgBit(oldp+4036,(vlSelf->DotControl__DOT___19283___DOT___1_));
        bufp->chgBit(oldp+4037,(((~ (IData)(vlSelf->DotControl__DOT___19283___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10274_))));
        bufp->chgBit(oldp+4038,((((IData)(vlSelf->DotControl__DOT___19179___DOT___1_) 
                                  ^ (IData)(vlSelf->DotControl__DOT___19283___DOT___1_)) 
                                 ^ (IData)(vlSelf->DotControl__DOT___10274_))));
        bufp->chgBit(oldp+4039,(((IData)(vlSelf->DotControl__DOT___19179___DOT___1_) 
                                 & ((~ (IData)(vlSelf->DotControl__DOT___19283___DOT___1_)) 
                                    | (IData)(vlSelf->DotControl__DOT___10274_)))));
        bufp->chgBit(oldp+4040,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19283___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10274_)))));
        bufp->chgBit(oldp+4041,(vlSelf->DotControl__DOT___19291___DOT___1_));
        bufp->chgBit(oldp+4042,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19275___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19232___DOT___1_))))));
        bufp->chgBit(oldp+4043,(((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09603_))));
        bufp->chgBit(oldp+4044,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19238___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09603_)))))));
        bufp->chgBit(oldp+4045,(vlSelf->DotControl__DOT___19296___DOT___1_));
        bufp->chgBit(oldp+4046,(vlSelf->DotControl__DOT___19297___DOT___1_));
        bufp->chgBit(oldp+4047,(vlSelf->DotControl__DOT___19298___DOT___1_));
        bufp->chgBit(oldp+4048,(vlSelf->DotControl__DOT___19298___DOT___2_));
        bufp->chgBit(oldp+4049,(vlSelf->DotControl__DOT___19300___DOT___1_));
        bufp->chgBit(oldp+4050,(((IData)(vlSelf->DotControl__DOT___10336_) 
                                 | (IData)(vlSelf->DotControl__DOT___10344_))));
        bufp->chgBit(oldp+4051,(((IData)(vlSelf->DotControl__DOT___10336_) 
                                 & (IData)(vlSelf->DotControl__DOT___10344_))));
        bufp->chgBit(oldp+4052,(((~ (IData)(vlSelf->DotControl__DOT___19259___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10308_))));
        bufp->chgBit(oldp+4053,(vlSelf->DotControl__DOT___19305___DOT___2_));
        bufp->chgBit(oldp+4054,(vlSelf->DotControl__DOT___19306___DOT___1_));
        bufp->chgBit(oldp+4055,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10281_) 
                                           | (IData)(vlSelf->DotControl__DOT___10287_))) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19235___DOT___1_))))));
        bufp->chgBit(oldp+4056,(((IData)(vlSelf->DotControl__DOT___09922_) 
                                 | (IData)(vlSelf->DotControl__DOT___10027_))));
        bufp->chgBit(oldp+4057,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19262___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18781___DOT___1_))))));
        bufp->chgBit(oldp+4058,(vlSelf->DotControl__DOT___19308___DOT___2_));
        bufp->chgBit(oldp+4059,(vlSelf->DotControl__DOT___19311___DOT___1_));
        bufp->chgBit(oldp+4060,(((~ (IData)(vlSelf->DotControl__DOT___19306___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10355_))));
        bufp->chgBit(oldp+4061,(vlSelf->DotControl__DOT___19314___DOT___1_));
        bufp->chgBit(oldp+4062,(vlSelf->DotControl__DOT___19316___DOT___1_));
        bufp->chgBit(oldp+4063,(vlSelf->DotControl__DOT___19317___DOT___1_));
        bufp->chgBit(oldp+4064,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19272___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19254___DOT___1_))))));
        bufp->chgBit(oldp+4065,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19254___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19272___DOT___1_))))));
        bufp->chgBit(oldp+4066,(vlSelf->DotControl__DOT___19319___DOT___1_));
        bufp->chgBit(oldp+4067,(((~ (IData)(vlSelf->DotControl__DOT___19270___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10301_))));
        bufp->chgBit(oldp+4068,(vlSelf->DotControl__DOT___19320___DOT___2_));
        bufp->chgBit(oldp+4069,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18888___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19320___DOT___2_))))));
        bufp->chgBit(oldp+4070,(vlSelf->DotControl__DOT___19324___DOT___1_));
        bufp->chgBit(oldp+4071,(vlSelf->DotControl__DOT___19328___DOT___1_));
        bufp->chgBit(oldp+4072,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19282___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19280___DOT___1_))))));
        bufp->chgBit(oldp+4073,(vlSelf->DotControl__DOT___19329___DOT___2_));
        bufp->chgBit(oldp+4074,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19280___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19282___DOT___1_))))));
        bufp->chgBit(oldp+4075,(vlSelf->DotControl__DOT___19332___DOT___1_));
        bufp->chgBit(oldp+4076,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19187___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10179_)))));
        bufp->chgBit(oldp+4077,(vlSelf->DotControl__DOT___19333___DOT___2_));
        bufp->chgBit(oldp+4078,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18529___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18606___DOT___2_))))));
        bufp->chgBit(oldp+4079,(vlSelf->DotControl__DOT___19334___DOT___2_));
        bufp->chgBit(oldp+4080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19333___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19334___DOT___2_))))));
        bufp->chgBit(oldp+4081,(vlSelf->DotControl__DOT___19338___DOT___1_));
        bufp->chgBit(oldp+4082,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19332___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19338___DOT___1_))))));
        bufp->chgBit(oldp+4083,(vlSelf->DotControl__DOT___19341___DOT___1_));
        bufp->chgBit(oldp+4084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19198___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10239_))))));
        bufp->chgBit(oldp+4085,(vlSelf->DotControl__DOT___19342___DOT___2_));
        bufp->chgBit(oldp+4086,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10239_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19198___DOT___1_))))));
        bufp->chgBit(oldp+4087,(vlSelf->DotControl__DOT___19345___DOT___1_));
        bufp->chgBit(oldp+4088,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19211___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09987_)))));
        bufp->chgBit(oldp+4089,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___10179_))))));
        bufp->chgBit(oldp+4090,(vlSelf->DotControl__DOT___19347___DOT___1_));
        bufp->chgBit(oldp+4091,(vlSelf->DotControl__DOT___19349___DOT___1_));
        bufp->chgBit(oldp+4092,(vlSelf->DotControl__DOT___19349___DOT___2_));
        bufp->chgBit(oldp+4093,(((IData)(vlSelf->DotControl__DOT___10192_) 
                                 & (IData)(vlSelf->DotControl__DOT___10394_))));
        bufp->chgBit(oldp+4094,(vlSelf->DotControl__DOT___19354___DOT___1_));
        bufp->chgBit(oldp+4095,(vlSelf->DotControl__DOT___19354___DOT___2_));
        bufp->chgBit(oldp+4096,(((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10399_))));
        bufp->chgBit(oldp+4097,(vlSelf->DotControl__DOT___19358___DOT___1_));
        bufp->chgBit(oldp+4098,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19358___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10387_)))));
        bufp->chgBit(oldp+4099,(vlSelf->DotControl__DOT___19361___DOT___1_));
        bufp->chgBit(oldp+4100,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19200___DOT___2_))))));
        bufp->chgBit(oldp+4101,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19200___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))))));
        bufp->chgBit(oldp+4102,(vlSelf->DotControl__DOT___19363___DOT___1_));
        bufp->chgBit(oldp+4103,(vlSelf->DotControl__DOT___19364___DOT___1_));
        bufp->chgBit(oldp+4104,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19364___DOT___1_))))));
        bufp->chgBit(oldp+4105,(vlSelf->DotControl__DOT___19366___DOT___1_));
        bufp->chgBit(oldp+4106,(vlSelf->DotControl__DOT___19368___DOT___1_));
        bufp->chgBit(oldp+4107,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19222___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19219___DOT___2_))))));
        bufp->chgBit(oldp+4108,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19219___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19222___DOT___2_))))));
        bufp->chgBit(oldp+4109,(vlSelf->DotControl__DOT___19370___DOT___1_));
        bufp->chgBit(oldp+4110,(vlSelf->DotControl__DOT___19372___DOT___1_));
        bufp->chgBit(oldp+4111,(vlSelf->DotControl__DOT___19372___DOT___2_));
        bufp->chgBit(oldp+4112,(vlSelf->DotControl__DOT___19374___DOT___1_));
        bufp->chgBit(oldp+4113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19374___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___10374_)))));
        bufp->chgBit(oldp+4114,(vlSelf->DotControl__DOT___19376___DOT___1_));
        bufp->chgBit(oldp+4115,(((~ (IData)(vlSelf->DotControl__DOT___19376___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10333_))));
        bufp->chgBit(oldp+4116,(vlSelf->DotControl__DOT___19378___DOT___1_));
        bufp->chgBit(oldp+4117,(vlSelf->DotControl__DOT___19382___DOT___1_));
        bufp->chgBit(oldp+4118,((((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                  | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09603_))));
        bufp->chgBit(oldp+4119,(((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                 & (((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                     | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))) 
                                    & (IData)(vlSelf->DotControl__DOT___09603_)))));
        bufp->chgBit(oldp+4120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))))));
        bufp->chgBit(oldp+4121,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                           & (((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                               | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))) 
                                              & (IData)(vlSelf->DotControl__DOT___09603_)))) 
                                       ^ ((IData)(vlSelf->DotControl__DOT___10281_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___19238___DOT___1_))))));
        bufp->chgBit(oldp+4122,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                               & (((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))) 
                                                  & (IData)(vlSelf->DotControl__DOT___09603_)))) 
                                           ^ ((IData)(vlSelf->DotControl__DOT___10281_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___19238___DOT___1_)))) 
                                       ^ (IData)(vlSelf->DotControl__DOT___10294_)))));
        bufp->chgBit(oldp+4123,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19249___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19300___DOT___1_)))))));
        bufp->chgBit(oldp+4124,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19300___DOT___1_))))));
        bufp->chgBit(oldp+4125,((1U & ((((IData)(vlSelf->DotControl__DOT___10281_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___19238___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___09603_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19249___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19300___DOT___1_))))))))));
        bufp->chgBit(oldp+4126,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___10281_)))))));
        bufp->chgBit(oldp+4127,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10281_))))));
        bufp->chgBit(oldp+4128,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                           & (IData)(vlSelf->DotControl__DOT___09922_))) 
                                       & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                              | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                          | (IData)(vlSelf->DotControl__DOT___10124_))))));
        bufp->chgBit(oldp+4129,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                           | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                       | (IData)(vlSelf->DotControl__DOT___10124_)))));
        bufp->chgBit(oldp+4130,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19239___DOT___1_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___09922_))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                | (IData)(vlSelf->DotControl__DOT___10124_))))))));
        bufp->chgBit(oldp+4131,((1U & (((IData)(vlSelf->DotControl__DOT___19239___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___10142_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___09922_))) 
                                             & ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                | (IData)(vlSelf->DotControl__DOT___10124_))))))));
        bufp->chgBit(oldp+4132,((1U & (~ (((IData)(vlSelf->DotControl__DOT___19239___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___10142_)) 
                                          ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___10281_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                      | (IData)(vlSelf->DotControl__DOT___10124_))))))))));
        bufp->chgBit(oldp+4133,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19308___DOT___2_)) 
                                        | (IData)(vlSelf->DotControl__DOT___10352_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19311___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19091___DOT___1_)))))));
        bufp->chgBit(oldp+4134,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19311___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19091___DOT___1_))))));
        bufp->chgBit(oldp+4135,((1U & (((IData)(vlSelf->DotControl__DOT___19239___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___10142_)) 
                                       ^ (((~ ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___10281_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                 & ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                    | (IData)(vlSelf->DotControl__DOT___10124_))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___19308___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___10352_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___19311___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19091___DOT___1_))))))))));
        bufp->chgBit(oldp+4136,((1U & ((((((IData)(vlSelf->DotControl__DOT___10281_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___19238___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___19239___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___10142_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                                 & (((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))) 
                                                    & (IData)(vlSelf->DotControl__DOT___09603_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19249___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___19300___DOT___1_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___10281_)))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                 & ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                    | (IData)(vlSelf->DotControl__DOT___10124_))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___19308___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___10352_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___19311___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19091___DOT___1_))))))))));
        bufp->chgBit(oldp+4137,(((~ ((IData)(vlSelf->DotControl__DOT___10336_) 
                                     & (IData)(vlSelf->DotControl__DOT___10344_))) 
                                 & (IData)(vlSelf->DotControl__DOT___10358_))));
        bufp->chgBit(oldp+4138,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___10336_) 
                                           | (IData)(vlSelf->DotControl__DOT___10344_))) 
                                       | ((~ ((IData)(vlSelf->DotControl__DOT___10336_) 
                                              & (IData)(vlSelf->DotControl__DOT___10344_))) 
                                          & (IData)(vlSelf->DotControl__DOT___10358_))))));
        bufp->chgBit(oldp+4139,((1U & (~ ((((((IData)(vlSelf->DotControl__DOT___10281_) 
                                              ^ (IData)(vlSelf->DotControl__DOT___19238___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___19239___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___10142_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18580___DOT___1_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___18456___DOT___2_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___09603_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19249___DOT___1_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___10294_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___19300___DOT___1_)))))) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___10281_)))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___10027_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___09922_))) 
                                                      | (IData)(vlSelf->DotControl__DOT___10124_))))) 
                                              ^ (~ 
                                                 (((~ (IData)(vlSelf->DotControl__DOT___19308___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___10352_)) 
                                                  & ((~ (IData)(vlSelf->DotControl__DOT___19311___DOT___1_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___19091___DOT___1_)))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((IData)(vlSelf->DotControl__DOT___10336_) 
                                                     | (IData)(vlSelf->DotControl__DOT___10344_))) 
                                                   | ((~ 
                                                       ((IData)(vlSelf->DotControl__DOT___10336_) 
                                                        & (IData)(vlSelf->DotControl__DOT___10344_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___10358_))))))))));
        bufp->chgBit(oldp+4140,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19306___DOT___1_)) 
                                           & (IData)(vlSelf->DotControl__DOT___10355_))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19314___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19305___DOT___2_)))))));
        bufp->chgBit(oldp+4141,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19314___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19305___DOT___2_))))));
        bufp->chgBit(oldp+4142,((1U & (((IData)(vlSelf->DotControl__DOT___18582___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___19093___DOT___2_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19306___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___10355_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19314___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19305___DOT___2_)))))))));
        bufp->chgBit(oldp+4143,(vlSelf->DotControl__DOT___19402___DOT___1_));
        bufp->chgBit(oldp+4144,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19317___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19319___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___10365_)))))));
        bufp->chgBit(oldp+4145,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19319___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10365_))))));
        bufp->chgBit(oldp+4146,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19402___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19317___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19319___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___10365_)))))))));
        bufp->chgBit(oldp+4147,((1U & ((IData)(vlSelf->DotControl__DOT___19402___DOT___1_) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18888___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___19320___DOT___2_)))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19317___DOT___1_)) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___19319___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___10365_))))))))));
        bufp->chgBit(oldp+4148,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19291___DOT___1_)) 
                                        & (~ (IData)(vlSelf->DotControl__DOT___19324___DOT___1_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19277___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10369_))))));
        bufp->chgBit(oldp+4149,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___2_)) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___19291___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19324___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19277___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10369_)))))));
        bufp->chgBit(oldp+4150,(vlSelf->DotControl__DOT___19406___DOT___3_));
        bufp->chgBit(oldp+4151,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19333___DOT___2_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19334___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_)))))));
        bufp->chgBit(oldp+4152,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19334___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_))))));
        bufp->chgBit(oldp+4153,(((~ (IData)(vlSelf->DotControl__DOT___10239_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10383_))));
        bufp->chgBit(oldp+4154,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19196___DOT___2_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___10239_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10383_))))));
        bufp->chgBit(oldp+4155,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19196___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___10239_)) 
                                              & (IData)(vlSelf->DotControl__DOT___10383_)))) 
                                       ^ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19333___DOT___2_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19334___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_))))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___10227_))))));
        bufp->chgBit(oldp+4156,(((~ ((~ (IData)(vlSelf->DotControl__DOT___19332___DOT___1_)) 
                                     & (~ (IData)(vlSelf->DotControl__DOT___19338___DOT___1_)))) 
                                 & ((IData)(vlSelf->DotControl__DOT___10380_) 
                                    | (IData)(vlSelf->DotControl__DOT___10227_)))));
        bufp->chgBit(oldp+4157,(((IData)(vlSelf->DotControl__DOT___10380_) 
                                 | (IData)(vlSelf->DotControl__DOT___10227_))));
        bufp->chgBit(oldp+4158,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)))))));
        bufp->chgBit(oldp+4159,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_))))));
        bufp->chgBit(oldp+4160,(((IData)(vlSelf->DotControl__DOT___19185___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_))));
        bufp->chgBit(oldp+4161,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                               & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_))))) 
                                       ^ (~ ((IData)(vlSelf->DotControl__DOT___19185___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)))))));
        bufp->chgBit(oldp+4162,((1U & ((((IData)(vlSelf->DotControl__DOT___19185___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___10199_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)))))))));
        bufp->chgBit(oldp+4163,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___19185___DOT___1_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___10199_)) 
                                          ^ ((~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19332___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___19338___DOT___1_)))) 
                                                 & ((IData)(vlSelf->DotControl__DOT___10380_) 
                                                    | (IData)(vlSelf->DotControl__DOT___10227_)))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)))))))))));
        bufp->chgBit(oldp+4164,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                       & (~ ((IData)(vlSelf->DotControl__DOT___10192_) 
                                             & (IData)(vlSelf->DotControl__DOT___10394_)))))));
        bufp->chgBit(oldp+4165,((1U & ((((IData)(vlSelf->DotControl__DOT___19185___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___10199_)) 
                                       ^ (((~ ((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19332___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___19338___DOT___1_)))) 
                                               & ((IData)(vlSelf->DotControl__DOT___10380_) 
                                                  | (IData)(vlSelf->DotControl__DOT___10227_)))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___10192_) 
                                                    & (IData)(vlSelf->DotControl__DOT___10394_))))))))));
        bufp->chgBit(oldp+4166,((1U & (((((IData)(vlSelf->DotControl__DOT___10227_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___10199_)) 
                                       ^ (((((~ ((~ (IData)(vlSelf->DotControl__DOT___19196___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___10239_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___10383_)))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19333___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19334___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_)))))) 
                                            ^ (~ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19332___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19338___DOT___1_)))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___10380_) 
                                                     | (IData)(vlSelf->DotControl__DOT___10227_))))) 
                                           ^ (~ ((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                                & (~ 
                                                   ((IData)(vlSelf->DotControl__DOT___10192_) 
                                                    & (IData)(vlSelf->DotControl__DOT___10394_))))))))));
        bufp->chgBit(oldp+4167,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19342___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___19358___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10387_)))))));
        bufp->chgBit(oldp+4168,((1U & (~ (((((IData)(vlSelf->DotControl__DOT___10227_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_)) 
                                            ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___10199_)) 
                                          ^ ((((((~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19196___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___10239_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___10383_)))) 
                                                 ^ 
                                                 (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19333___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19334___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_)))))) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___19332___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___19338___DOT___1_)))) 
                                                    & ((IData)(vlSelf->DotControl__DOT___10380_) 
                                                       | (IData)(vlSelf->DotControl__DOT___10227_))))) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                                  & (~ 
                                                     ((IData)(vlSelf->DotControl__DOT___10192_) 
                                                      & (IData)(vlSelf->DotControl__DOT___10394_)))))) 
                                             ^ (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19342___DOT___2_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___19358___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___10387_)))))))))));
        bufp->chgBit(oldp+4169,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19354___DOT___1_)) 
                                       & (~ ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10399_)))))));
        bufp->chgBit(oldp+4170,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19354___DOT___1_)) 
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10399_)))))))));
        bufp->chgBit(oldp+4171,((1U & (~ (((IData)(vlSelf->DotControl__DOT___18635___DOT___1_) 
                                           ^ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19354___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___10399_))))))))));
        bufp->chgBit(oldp+4172,((1U & (((((((IData)(vlSelf->DotControl__DOT___10227_) 
                                            ^ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_)) 
                                           ^ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___10199_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___18635___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)) 
                                       ^ (((((((~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19196___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___10239_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___10383_)))) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___19333___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19334___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___19185___DOT___1_)))))) 
                                              ^ (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19332___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19338___DOT___1_)))) 
                                                  & ((IData)(vlSelf->DotControl__DOT___10380_) 
                                                     | (IData)(vlSelf->DotControl__DOT___10227_))))) 
                                             ^ (~ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19030___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___10179_)))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___19347___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___18925___DOT___1_)))))) 
                                            ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)) 
                                                  & (~ 
                                                     ((IData)(vlSelf->DotControl__DOT___10192_) 
                                                      & (IData)(vlSelf->DotControl__DOT___10394_)))))) 
                                           ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19342___DOT___2_)) 
                                                 | (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19358___DOT___1_)) 
                                                     | (IData)(vlSelf->DotControl__DOT___10387_)))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19354___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___10399_))))))))));
        bufp->chgBit(oldp+4173,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19361___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19363___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19366___DOT___1_)))))));
        bufp->chgBit(oldp+4174,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19363___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19366___DOT___1_))))));
        bufp->chgBit(oldp+4175,(vlSelf->DotControl__DOT___19427___DOT___1_));
        bufp->chgBit(oldp+4176,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19364___DOT___1_)))) 
                                       ^ (~ (IData)(vlSelf->DotControl__DOT___19427___DOT___1_))))));
        bufp->chgBit(oldp+4177,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19368___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19370___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19225___DOT___1_)))))));
        bufp->chgBit(oldp+4178,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19370___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19225___DOT___1_))))));
        bufp->chgBit(oldp+4179,(vlSelf->DotControl__DOT___19430___DOT___1_));
        bufp->chgBit(oldp+4180,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19430___DOT___1_))))));
        bufp->chgBit(oldp+4181,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19406___DOT___3_))))));
        bufp->chgBit(oldp+4182,(((IData)(vlSelf->DotControl__DOT___19382___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___10475_))));
        bufp->chgBit(oldp+4183,((1U ^ ((IData)(vlSelf->DotControl__DOT___19382___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___10475_)))));
        bufp->chgBit(oldp+4184,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___19382___DOT___1_) 
                                           | (IData)(vlSelf->DotControl__DOT___10475_))) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___19430___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19406___DOT___3_))))))));
        bufp->chgBit(oldp+4185,(vlSelf->DotControl__DOT___19440___DOT___2_));
        bufp->chgBit(oldp+4186,(vlSelf->DotControl__DOT___19441___DOT___1_));
        bufp->chgBit(oldp+4187,(vlSelf->DotControl__DOT___19554___DOT___1_));
        bufp->chgBit(oldp+4188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19554___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___07694_))))));
        bufp->chgBit(oldp+4189,(vlSelf->DotControl__DOT___19597___DOT___1_));
        bufp->chgBit(oldp+4190,(vlSelf->DotControl__DOT___19452___DOT___1_));
        bufp->chgBit(oldp+4191,(vlSelf->DotControl__DOT___19453___DOT___2_));
        bufp->chgBit(oldp+4192,(vlSelf->DotControl__DOT___19454___DOT___1_));
        bufp->chgBit(oldp+4193,(vlSelf->DotControl__DOT___19461___DOT___1_));
        bufp->chgBit(oldp+4194,(vlSelf->DotControl__DOT___19458___DOT___1_));
        bufp->chgBit(oldp+4195,(((IData)(vlSelf->DotControl__DOT___19554___DOT___1_) 
                                 | (IData)(vlSelf->DotControl__DOT___19461___DOT___1_))));
        bufp->chgBit(oldp+4196,(((IData)(vlSelf->DotControl__DOT___19602___DOT___3_) 
                                 & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))));
        bufp->chgBit(oldp+4197,(vlSelf->DotControl__DOT___19602___DOT___3_));
        bufp->chgBit(oldp+4198,((1U & ((~ (IData)(vlSelf->DotControl__DOT___10483_)) 
                                       | (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)))));
        bufp->chgBit(oldp+4199,(vlSelf->DotControl__DOT___19461___DOT___3_));
        bufp->chgBit(oldp+4200,(((~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))));
        bufp->chgBit(oldp+4201,((((~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                  & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10483_))));
        bufp->chgBit(oldp+4202,(vlSelf->DotControl__DOT___19463___DOT___2_));
        bufp->chgBit(oldp+4203,(vlSelf->DotControl__DOT___19464___DOT___1_));
        bufp->chgBit(oldp+4204,(vlSelf->DotControl__DOT___19469___DOT___0_));
        bufp->chgBit(oldp+4205,(((~ (IData)(vlSelf->DotControl__DOT___19464___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19458___DOT___1_))));
        bufp->chgBit(oldp+4206,(vlSelf->DotControl__DOT___19468___DOT___2_));
        bufp->chgBit(oldp+4207,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))))));
        bufp->chgBit(oldp+4208,(((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))));
        bufp->chgBit(oldp+4209,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19441___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___10506_)))))));
        bufp->chgBit(oldp+4210,(vlSelf->DotControl__DOT___19470___DOT___2_));
        bufp->chgBit(oldp+4211,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19463___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___10506_))))));
        bufp->chgBit(oldp+4212,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_)))))));
        bufp->chgBit(oldp+4213,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_))))));
        bufp->chgBit(oldp+4214,((1U & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_))))) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                          | (((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))))))));
        bufp->chgBit(oldp+4215,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                       | (((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)))))));
        bufp->chgBit(oldp+4216,((1U & ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                               & ((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___2_))))) 
                                           & ((~ (IData)(vlSelf->DotControl__DOT___19452___DOT___1_)) 
                                              | (((~ (IData)(vlSelf->DotControl__DOT___19461___DOT___3_)) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___0_))) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___19469___DOT___0_)))))) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___05719_))))));
    }
}
