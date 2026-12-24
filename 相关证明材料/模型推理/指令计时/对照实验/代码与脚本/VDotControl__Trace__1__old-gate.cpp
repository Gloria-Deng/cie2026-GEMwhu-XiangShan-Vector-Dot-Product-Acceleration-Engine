// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "VDotControl__Syms.h"


void VDotControl___024root__trace_chg_0_sub_1(VDotControl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDotControl___024root__trace_chg_0_sub_1\n"); );
    
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 4385);
    
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgBit(oldp+0,((1U & (~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)))));
        bufp->chgBit(oldp+1,((1U & (~ ((IData)(vlSelf->DotControl__DOT___26691___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_))))));
        bufp->chgBit(oldp+2,((1U & (~ ((IData)(vlSelf->DotControl__DOT___05001_) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___26744___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___26691___DOT___1_))))))));
        bufp->chgBit(oldp+3,((1U & (~ (IData)(vlSelf->DotControl__DOT___14030___DOT___1_)))));
        bufp->chgBit(oldp+4,((1U & (~ (IData)(vlSelf->DotControl__DOT___14031___DOT___1_)))));
        bufp->chgBit(oldp+5,(vlSelf->DotControl__DOT___05430_));
        bufp->chgBit(oldp+6,((1U & (~ (IData)(vlSelf->DotControl__DOT___05430_)))));
        bufp->chgBit(oldp+7,(vlSelf->DotControl__DOT___05432_));
        bufp->chgBit(oldp+8,(vlSelf->DotControl__DOT___05434_));
        bufp->chgBit(oldp+9,((1U & (~ (IData)(vlSelf->DotControl__DOT___05434_)))));
        bufp->chgBit(oldp+10,((1U & (~ (IData)(vlSelf->DotControl__DOT___14038___DOT___1_)))));
        bufp->chgBit(oldp+11,((1U & (~ (IData)(vlSelf->DotControl__DOT___14039___DOT___1_)))));
        bufp->chgBit(oldp+12,((1U & (~ (IData)(vlSelf->DotControl__DOT___14040___DOT___1_)))));
        bufp->chgBit(oldp+13,((1U & (~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)))));
        bufp->chgBit(oldp+14,((1U & (~ (IData)(vlSelf->DotControl__DOT___14042___DOT___3_)))));
        bufp->chgBit(oldp+15,(vlSelf->DotControl__DOT___05441_));
        bufp->chgBit(oldp+16,((1U & (~ (IData)(vlSelf->DotControl__DOT___05441_)))));
        bufp->chgBit(oldp+17,((1U & (~ (IData)(vlSelf->DotControl__DOT___14045___DOT___1_)))));
        bufp->chgBit(oldp+18,(vlSelf->DotControl__DOT___05444_));
        bufp->chgBit(oldp+19,(vlSelf->DotControl__DOT___05445_));
        bufp->chgBit(oldp+20,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___05430_)) 
                                         | (IData)(vlSelf->DotControl__DOT___05432_)) 
                                        | (IData)(vlSelf->DotControl__DOT___05445_))))));
        bufp->chgBit(oldp+21,((1U & (~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)))));
        bufp->chgBit(oldp+22,((1U & (~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)))));
        bufp->chgBit(oldp+23,((1U & (~ (IData)(vlSelf->DotControl__DOT___16838___DOT___0_)))));
        bufp->chgBit(oldp+24,((1U & (~ (IData)(vlSelf->DotControl__DOT___05452_)))));
        bufp->chgBit(oldp+25,(vlSelf->DotControl__DOT___05452_));
        bufp->chgBit(oldp+26,((1U & (~ (IData)(vlSelf->DotControl__DOT___14055___DOT___1_)))));
        bufp->chgBit(oldp+27,((1U & (~ (IData)(vlSelf->DotControl__DOT___14058___DOT___1_)))));
        bufp->chgBit(oldp+28,((1U & (~ (IData)(vlSelf->DotControl__DOT___14061___DOT___1_)))));
        bufp->chgBit(oldp+29,((1U & (~ (IData)(vlSelf->DotControl__DOT___14064___DOT___1_)))));
        bufp->chgBit(oldp+30,((1U & (~ (IData)(vlSelf->DotControl__DOT___14067___DOT___1_)))));
        bufp->chgBit(oldp+31,((1U & (~ (IData)(vlSelf->DotControl__DOT___14070___DOT___1_)))));
        bufp->chgBit(oldp+32,((1U & (~ (IData)(vlSelf->DotControl__DOT___14073___DOT___1_)))));
        bufp->chgBit(oldp+33,((1U & (~ (IData)(vlSelf->DotControl__DOT___14076___DOT___1_)))));
        bufp->chgBit(oldp+34,((1U & (~ (IData)(vlSelf->DotControl__DOT___14079___DOT___1_)))));
        bufp->chgBit(oldp+35,((1U & (~ (IData)(vlSelf->DotControl__DOT___14082___DOT___1_)))));
        bufp->chgBit(oldp+36,((1U & (~ (IData)(vlSelf->DotControl__DOT___14085___DOT___1_)))));
        bufp->chgBit(oldp+37,((1U & (~ (IData)(vlSelf->DotControl__DOT___14088___DOT___1_)))));
        bufp->chgBit(oldp+38,((1U & (~ (IData)(vlSelf->DotControl__DOT___14091___DOT___1_)))));
        bufp->chgBit(oldp+39,((1U & (~ (IData)(vlSelf->DotControl__DOT___14094___DOT___1_)))));
        bufp->chgBit(oldp+40,((1U & (~ (IData)(vlSelf->DotControl__DOT___14097___DOT___1_)))));
        bufp->chgBit(oldp+41,((1U & (~ (IData)(vlSelf->DotControl__DOT___14100___DOT___1_)))));
        bufp->chgBit(oldp+42,((1U & (~ (IData)(vlSelf->DotControl__DOT___14103___DOT___1_)))));
        bufp->chgBit(oldp+43,((1U & (~ (IData)(vlSelf->DotControl__DOT___14106___DOT___1_)))));
        bufp->chgBit(oldp+44,((1U & (~ (IData)(vlSelf->DotControl__DOT___14109___DOT___1_)))));
        bufp->chgBit(oldp+45,((1U & (~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)))));
        bufp->chgBit(oldp+46,((1U & (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))));
        bufp->chgBit(oldp+47,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14112___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___14114___DOT___1_)))))));
        bufp->chgBit(oldp+48,((1U & (~ (IData)(vlSelf->DotControl__DOT___14116___DOT___1_)))));
        bufp->chgBit(oldp+49,((1U & (~ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_)))));
        bufp->chgBit(oldp+50,((1U & (~ (IData)(vlSelf->DotControl__DOT___14120___DOT___1_)))));
        bufp->chgBit(oldp+51,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14116___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14119___DOT___1_))))));
        bufp->chgBit(oldp+52,((1U & (~ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_)))));
        bufp->chgBit(oldp+53,((1U & (~ (IData)(vlSelf->DotControl__DOT___14124___DOT___2_)))));
        bufp->chgBit(oldp+54,(((IData)(vlSelf->DotControl__DOT___14120___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14123___DOT___1_))));
        bufp->chgBit(oldp+55,((1U & (~ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_)))));
        bufp->chgBit(oldp+56,((1U & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_)))));
        bufp->chgBit(oldp+57,(((IData)(vlSelf->DotControl__DOT___14124___DOT___2_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14127___DOT___1_))));
        bufp->chgBit(oldp+58,((1U & (~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)))));
        bufp->chgBit(oldp+59,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14128___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_))))));
        bufp->chgBit(oldp+60,((1U & (~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)))));
        bufp->chgBit(oldp+61,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14134___DOT___1_)) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14131___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14128___DOT___2_))))))));
        bufp->chgBit(oldp+62,(vlSelf->DotControl__DOT___05509_));
        bufp->chgBit(oldp+63,((1U & (~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_)))));
        bufp->chgBit(oldp+64,((1U & (~ (IData)(vlSelf->DotControl__DOT___14140___DOT___1_)))));
        bufp->chgBit(oldp+65,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14139___DOT___1_)) 
                                        ^ (IData)(vlSelf->DotControl__DOT___05509_))))));
        bufp->chgBit(oldp+66,((1U & (~ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_)))));
        bufp->chgBit(oldp+67,((1U & (~ (IData)(vlSelf->DotControl__DOT___14144___DOT___2_)))));
        bufp->chgBit(oldp+68,(((IData)(vlSelf->DotControl__DOT___14140___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14143___DOT___1_))));
        bufp->chgBit(oldp+69,((1U & (~ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_)))));
        bufp->chgBit(oldp+70,((1U & (~ (IData)(vlSelf->DotControl__DOT___14148___DOT___1_)))));
        bufp->chgBit(oldp+71,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14144___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14147___DOT___1_))))));
        bufp->chgBit(oldp+72,((1U & (~ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_)))));
        bufp->chgBit(oldp+73,((1U & (~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)))));
        bufp->chgBit(oldp+74,(((IData)(vlSelf->DotControl__DOT___14148___DOT___1_) 
                               ^ (IData)(vlSelf->DotControl__DOT___14151___DOT___1_))));
        bufp->chgBit(oldp+75,((1U & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)))));
        bufp->chgBit(oldp+76,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14152___DOT___2_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))));
        bufp->chgBit(oldp+77,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_)) 
                                        & ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                           & (IData)(vlSelf->DotControl__DOT___14160___DOT___1_)))))));
        bufp->chgBit(oldp+78,((1U & (~ ((IData)(vlSelf->DotControl__DOT___14160___DOT___1_) 
                                        | ((~ (IData)(vlSelf->DotControl__DOT___14152___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___14155___DOT___1_))))))));
        bufp->chgBit(oldp+79,((1U & (~ (IData)(vlSelf->DotControl__DOT___15361___DOT___1_)))));
        bufp->chgBit(oldp+80,((1U & (~ (IData)(vlSelf->DotControl__DOT___15362___DOT___1_)))));
        bufp->chgBit(oldp+81,((1U & (~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)))));
        bufp->chgBit(oldp+82,((1U & (~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)))));
        bufp->chgBit(oldp+83,((1U & (~ (IData)(vlSelf->DotControl__DOT___16346___DOT___0_)))));
        bufp->chgBit(oldp+84,(vlSelf->DotControl__DOT___07421_));
        bufp->chgBit(oldp+85,(vlSelf->DotControl__DOT___07422_));
        bufp->chgBit(oldp+86,(vlSelf->DotControl__DOT___07425_));
        bufp->chgBit(oldp+87,(vlSelf->DotControl__DOT___07426_));
        bufp->chgBit(oldp+88,(vlSelf->DotControl__DOT___07427_));
        bufp->chgBit(oldp+89,(vlSelf->DotControl__DOT___07428_));
        bufp->chgBit(oldp+90,(vlSelf->DotControl__DOT___07429_));
        bufp->chgBit(oldp+91,(vlSelf->DotControl__DOT___07430_));
        bufp->chgBit(oldp+92,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07429_) 
                                        & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))))));
        bufp->chgBit(oldp+93,((1U & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_)))));
        bufp->chgBit(oldp+94,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                        | ((~ ((IData)(vlSelf->DotControl__DOT___07429_) 
                                               & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_))))))));
        bufp->chgBit(oldp+95,((1U & (~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)))));
        bufp->chgBit(oldp+96,(((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                               & (IData)(vlSelf->DotControl__DOT___07426_))));
        bufp->chgBit(oldp+97,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                        & ((~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                               | ((~ 
                                                   ((IData)(vlSelf->DotControl__DOT___07429_) 
                                                    & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                                  & (~ (IData)(vlSelf->DotControl__DOT___16457___DOT___1_))))) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___07426_))))))));
        bufp->chgBit(oldp+98,((1U & (~ (IData)(vlSelf->DotControl__DOT___16362___DOT___2_)))));
        bufp->chgBit(oldp+99,(vlSelf->DotControl__DOT___07441_));
        bufp->chgBit(oldp+100,((1U & (~ (IData)(vlSelf->DotControl__DOT___07441_)))));
        bufp->chgBit(oldp+101,((1U & (~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)))));
        bufp->chgBit(oldp+102,((1U & (~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_)))));
        bufp->chgBit(oldp+103,(vlSelf->DotControl__DOT___07445_));
        bufp->chgBit(oldp+104,(vlSelf->DotControl__DOT___07446_));
        bufp->chgBit(oldp+105,(vlSelf->DotControl__DOT___07449_));
        bufp->chgBit(oldp+106,(vlSelf->DotControl__DOT___07450_));
        bufp->chgBit(oldp+107,(vlSelf->DotControl__DOT___07451_));
        bufp->chgBit(oldp+108,(vlSelf->DotControl__DOT___07452_));
        bufp->chgBit(oldp+109,(vlSelf->DotControl__DOT___07453_));
        bufp->chgBit(oldp+110,(vlSelf->DotControl__DOT___07454_));
        bufp->chgBit(oldp+111,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07453_) 
                                         & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))))));
        bufp->chgBit(oldp+112,((1U & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_)))));
        bufp->chgBit(oldp+113,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07450_) 
                                         | ((~ ((IData)(vlSelf->DotControl__DOT___07453_) 
                                                & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_))))))));
        bufp->chgBit(oldp+114,((1U & (~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)))));
        bufp->chgBit(oldp+115,(((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___07450_))));
        bufp->chgBit(oldp+116,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                         & ((~ ((IData)(vlSelf->DotControl__DOT___07450_) 
                                                | ((~ 
                                                    ((IData)(vlSelf->DotControl__DOT___07453_) 
                                                     & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16485___DOT___1_))))) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                               & (IData)(vlSelf->DotControl__DOT___07450_))))))));
        bufp->chgBit(oldp+117,((1U & (~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)))));
        bufp->chgBit(oldp+118,(vlSelf->DotControl__DOT___07465_));
        bufp->chgBit(oldp+119,((1U & (~ (IData)(vlSelf->DotControl__DOT___07465_)))));
        bufp->chgBit(oldp+120,((1U & (~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)))));
        bufp->chgBit(oldp+121,((1U & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_)))));
        bufp->chgBit(oldp+122,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16394___DOT___1_) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))))));
        bufp->chgBit(oldp+123,((1U & (~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)))));
        bufp->chgBit(oldp+124,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07430_) 
                                         & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))))));
        bufp->chgBit(oldp+125,((1U & (~ (((IData)(vlSelf->DotControl__DOT___16402___DOT___3_) 
                                          & (IData)(vlSelf->DotControl__DOT___07425_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07430_))))));
        bufp->chgBit(oldp+126,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16359___DOT___2_)) 
                                            & (~ (((IData)(vlSelf->DotControl__DOT___16402___DOT___3_) 
                                                   & (IData)(vlSelf->DotControl__DOT___07425_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07430_)))))))));
        bufp->chgBit(oldp+127,((1U & (~ (IData)(vlSelf->DotControl__DOT___16404___DOT___1_)))));
        bufp->chgBit(oldp+128,((1U & (~ (IData)(vlSelf->DotControl__DOT___16405___DOT___1_)))));
        bufp->chgBit(oldp+129,((1U & (~ (IData)(vlSelf->DotControl__DOT___16406___DOT___1_)))));
        bufp->chgBit(oldp+130,((1U & (~ (IData)(vlSelf->DotControl__DOT___16407___DOT___1_)))));
        bufp->chgBit(oldp+131,(vlSelf->DotControl__DOT___07485_));
        bufp->chgBit(oldp+132,((1U & (~ (IData)(vlSelf->DotControl__DOT___07485_)))));
        bufp->chgBit(oldp+133,((1U & (~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)))));
        bufp->chgBit(oldp+134,((1U & (~ (IData)(vlSelf->DotControl__DOT___16414___DOT___1_)))));
        bufp->chgBit(oldp+135,(vlSelf->DotControl__DOT___07489_));
        bufp->chgBit(oldp+136,((1U & (~ (IData)(vlSelf->DotControl__DOT___16416___DOT___1_)))));
        bufp->chgBit(oldp+137,((1U & (~ (IData)(vlSelf->DotControl__DOT___16417___DOT___1_)))));
        bufp->chgBit(oldp+138,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07454_) 
                                         & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))))));
        bufp->chgBit(oldp+139,((1U & (~ (((IData)(vlSelf->DotControl__DOT___16421___DOT___3_) 
                                          & (IData)(vlSelf->DotControl__DOT___07449_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07454_))))));
        bufp->chgBit(oldp+140,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16383___DOT___2_)) 
                                            & (~ (((IData)(vlSelf->DotControl__DOT___16421___DOT___3_) 
                                                   & (IData)(vlSelf->DotControl__DOT___07449_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___07454_)))))))));
        bufp->chgBit(oldp+141,((1U & (~ (IData)(vlSelf->DotControl__DOT___16423___DOT___1_)))));
        bufp->chgBit(oldp+142,((1U & (~ (IData)(vlSelf->DotControl__DOT___16424___DOT___1_)))));
        bufp->chgBit(oldp+143,((1U & (~ (IData)(vlSelf->DotControl__DOT___16425___DOT___1_)))));
        bufp->chgBit(oldp+144,((1U & (~ (IData)(vlSelf->DotControl__DOT___16426___DOT___1_)))));
        bufp->chgBit(oldp+145,(vlSelf->DotControl__DOT___07504_));
        bufp->chgBit(oldp+146,((1U & (~ (IData)(vlSelf->DotControl__DOT___07504_)))));
        bufp->chgBit(oldp+147,((1U & (~ (IData)(vlSelf->DotControl__DOT___16432___DOT___2_)))));
        bufp->chgBit(oldp+148,((1U & (~ (IData)(vlSelf->DotControl__DOT___16433___DOT___1_)))));
        bufp->chgBit(oldp+149,(vlSelf->DotControl__DOT___07508_));
        bufp->chgBit(oldp+150,((1U & (~ (IData)(vlSelf->DotControl__DOT___16435___DOT___1_)))));
        bufp->chgBit(oldp+151,((1U & (~ (IData)(vlSelf->DotControl__DOT___16436___DOT___1_)))));
        bufp->chgBit(oldp+152,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16417___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16436___DOT___1_)))))));
        bufp->chgBit(oldp+153,((1U & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))));
        bufp->chgBit(oldp+154,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16395___DOT___3_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16438___DOT___1_)))))));
        bufp->chgBit(oldp+155,((1U & (~ (IData)(vlSelf->DotControl__DOT___16440___DOT___1_)))));
        bufp->chgBit(oldp+156,((1U & (~ (IData)(vlSelf->DotControl__DOT___16443___DOT___1_)))));
        bufp->chgBit(oldp+157,((1U & (~ (IData)(vlSelf->DotControl__DOT___19162___DOT___1_)))));
        bufp->chgBit(oldp+158,((1U & (~ (IData)(vlSelf->DotControl__DOT___07522_)))));
        bufp->chgBit(oldp+159,(vlSelf->DotControl__DOT___07522_));
        bufp->chgBit(oldp+160,((1U & (~ (IData)(vlSelf->DotControl__DOT___16450___DOT___1_)))));
        bufp->chgBit(oldp+161,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07429_))))));
        bufp->chgBit(oldp+162,((1U & (~ (IData)(vlSelf->DotControl__DOT___16453___DOT___1_)))));
        bufp->chgBit(oldp+163,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16453___DOT___1_))))));
        bufp->chgBit(oldp+164,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                         & (IData)(vlSelf->DotControl__DOT___07430_))))));
        bufp->chgBit(oldp+165,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                         | ((IData)(vlSelf->DotControl__DOT___07427_) 
                                            & (IData)(vlSelf->DotControl__DOT___07429_)))))));
        bufp->chgBit(oldp+166,(vlSelf->DotControl__DOT___07530_));
        bufp->chgBit(oldp+167,((1U & (~ (IData)(vlSelf->DotControl__DOT___16458___DOT___3_)))));
        bufp->chgBit(oldp+168,(vlSelf->DotControl__DOT___07532_));
        bufp->chgBit(oldp+169,((1U & (~ (IData)(vlSelf->DotControl__DOT___16460___DOT___1_)))));
        bufp->chgBit(oldp+170,((1U & (~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)))));
        bufp->chgBit(oldp+171,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16460___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16462___DOT___1_))))));
        bufp->chgBit(oldp+172,((1U & (~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)))));
        bufp->chgBit(oldp+173,((1U & (~ (IData)(vlSelf->DotControl__DOT___16464___DOT___2_)))));
        bufp->chgBit(oldp+174,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_))))))));
        bufp->chgBit(oldp+175,((1U & (~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)))));
        bufp->chgBit(oldp+176,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16450___DOT___1_))))));
        bufp->chgBit(oldp+177,(vlSelf->DotControl__DOT___07541_));
        bufp->chgBit(oldp+178,(vlSelf->DotControl__DOT___07542_));
        bufp->chgBit(oldp+179,(vlSelf->DotControl__DOT___07543_));
        bufp->chgBit(oldp+180,((1U & (~ (IData)(vlSelf->DotControl__DOT___19187___DOT___1_)))));
        bufp->chgBit(oldp+181,((1U & (~ (IData)(vlSelf->DotControl__DOT___07549_)))));
        bufp->chgBit(oldp+182,(vlSelf->DotControl__DOT___07549_));
        bufp->chgBit(oldp+183,((1U & (~ (IData)(vlSelf->DotControl__DOT___16477___DOT___1_)))));
        bufp->chgBit(oldp+184,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07453_))))));
        bufp->chgBit(oldp+185,((1U & (~ (IData)(vlSelf->DotControl__DOT___16480___DOT___1_)))));
        bufp->chgBit(oldp+186,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16480___DOT___1_))))));
        bufp->chgBit(oldp+187,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___07454_))))));
        bufp->chgBit(oldp+188,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07450_) 
                                         | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_))))));
        bufp->chgBit(oldp+189,((((IData)(vlSelf->DotControl__DOT___07452_) 
                                 & (IData)(vlSelf->DotControl__DOT___07454_)) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                   & (IData)(vlSelf->DotControl__DOT___07445_)))));
        bufp->chgBit(oldp+190,(((IData)(vlSelf->DotControl__DOT___16485___DOT___1_) 
                                | ((~ (IData)(vlSelf->DotControl__DOT___07454_)) 
                                   & (IData)(vlSelf->DotControl__DOT___07446_)))));
        bufp->chgBit(oldp+191,((1U & (~ (IData)(vlSelf->DotControl__DOT___16486___DOT___3_)))));
        bufp->chgBit(oldp+192,(vlSelf->DotControl__DOT___07560_));
        bufp->chgBit(oldp+193,((1U & (~ (IData)(vlSelf->DotControl__DOT___16488___DOT___1_)))));
        bufp->chgBit(oldp+194,((1U & (~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)))));
        bufp->chgBit(oldp+195,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16488___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16490___DOT___1_))))));
        bufp->chgBit(oldp+196,((1U & (~ (IData)(vlSelf->DotControl__DOT___16491___DOT___1_)))));
        bufp->chgBit(oldp+197,((1U & (~ (IData)(vlSelf->DotControl__DOT___16492___DOT___2_)))));
        bufp->chgBit(oldp+198,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16491___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))))));
        bufp->chgBit(oldp+199,((1U & (~ (IData)(vlSelf->DotControl__DOT___16494___DOT___1_)))));
        bufp->chgBit(oldp+200,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16477___DOT___1_))))));
        bufp->chgBit(oldp+201,(vlSelf->DotControl__DOT___07569_));
        bufp->chgBit(oldp+202,(vlSelf->DotControl__DOT___07570_));
        bufp->chgBit(oldp+203,(vlSelf->DotControl__DOT___07571_));
        bufp->chgBit(oldp+204,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07543_) 
                                         & (IData)(vlSelf->DotControl__DOT___07571_))))));
        bufp->chgBit(oldp+205,((1U & (~ (IData)(vlSelf->DotControl__DOT___16500___DOT___1_)))));
        bufp->chgBit(oldp+206,((1U & (~ (IData)(vlSelf->DotControl__DOT___16504___DOT___1_)))));
        bufp->chgBit(oldp+207,((1U & (~ (IData)(vlSelf->DotControl__DOT___16508___DOT___1_)))));
        bufp->chgBit(oldp+208,((1U & (~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_)))));
        bufp->chgBit(oldp+209,(vlSelf->DotControl__DOT___07582_));
        bufp->chgBit(oldp+210,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16464___DOT___2_)) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16463___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16369___DOT___1_))))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16450___DOT___1_))))))));
        bufp->chgBit(oldp+211,((1U & (~ (IData)(vlSelf->DotControl__DOT___16512___DOT___1_)))));
        bufp->chgBit(oldp+212,((1U & (~ (IData)(vlSelf->DotControl__DOT___16652___DOT___1_)))));
        bufp->chgBit(oldp+213,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07426_) 
                                         & ((IData)(vlSelf->DotControl__DOT___07428_) 
                                            | (IData)(vlSelf->DotControl__DOT___07430_)))))));
        bufp->chgBit(oldp+214,((1U & (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___4_)))));
        bufp->chgBit(oldp+215,((1U & (~ (IData)(vlSelf->DotControl__DOT___16516___DOT___2_)))));
        bufp->chgBit(oldp+216,(vlSelf->DotControl__DOT___07589_));
        bufp->chgBit(oldp+217,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16516___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07426_)))))));
        bufp->chgBit(oldp+218,((1U & (~ (IData)(vlSelf->DotControl__DOT___16519___DOT___1_)))));
        bufp->chgBit(oldp+219,(vlSelf->DotControl__DOT___07592_));
        bufp->chgBit(oldp+220,((1U & (~ (IData)(vlSelf->DotControl__DOT___16521___DOT___1_)))));
        bufp->chgBit(oldp+221,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16519___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___4_))))))));
        bufp->chgBit(oldp+222,(vlSelf->DotControl__DOT___07595_));
        bufp->chgBit(oldp+223,((1U & (~ (IData)(vlSelf->DotControl__DOT___07595_)))));
        bufp->chgBit(oldp+224,((1U & (~ (IData)(vlSelf->DotControl__DOT___16525___DOT___01_)))));
        bufp->chgBit(oldp+225,((1U & ((~ (IData)(vlSelf->DotControl__DOT___07595_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16525___DOT___01_))))));
        bufp->chgBit(oldp+226,((1U & (~ (IData)(vlSelf->DotControl__DOT___16527___DOT___1_)))));
        bufp->chgBit(oldp+227,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16527___DOT___1_)) 
                                         | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16466___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___16450___DOT___1_))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16464___DOT___2_))))))));
        bufp->chgBit(oldp+228,((1U & (~ (IData)(vlSelf->DotControl__DOT___16529___DOT___1_)))));
        bufp->chgBit(oldp+229,(((~ (IData)(vlSelf->DotControl__DOT___16529___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07582_))));
        bufp->chgBit(oldp+230,((1U & (~ (IData)(vlSelf->DotControl__DOT___16531___DOT___1_)))));
        bufp->chgBit(oldp+231,((1U & (~ (IData)(vlSelf->DotControl__DOT___16532___DOT___1_)))));
        bufp->chgBit(oldp+232,((1U & (~ (IData)(vlSelf->DotControl__DOT___16533___DOT___1_)))));
        bufp->chgBit(oldp+233,((1U & (~ (IData)(vlSelf->DotControl__DOT___19242___DOT___1_)))));
        bufp->chgBit(oldp+234,((1U & (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)))));
        bufp->chgBit(oldp+235,(vlSelf->DotControl__DOT___07611_));
        bufp->chgBit(oldp+236,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16492___DOT___2_)) 
                                         & ((~ ((~ (IData)(vlSelf->DotControl__DOT___16491___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                                   & (~ (IData)(vlSelf->DotControl__DOT___16393___DOT___1_))))) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16477___DOT___1_))))))));
        bufp->chgBit(oldp+237,((1U & (~ (IData)(vlSelf->DotControl__DOT___16541___DOT___1_)))));
        bufp->chgBit(oldp+238,((1U & (~ (IData)(vlSelf->DotControl__DOT___16695___DOT___1_)))));
        bufp->chgBit(oldp+239,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07449_) 
                                         | (IData)(vlSelf->DotControl__DOT___16483___DOT___1_))))));
        bufp->chgBit(oldp+240,(vlSelf->DotControl__DOT___07617_));
        bufp->chgBit(oldp+241,((1U & (~ (IData)(vlSelf->DotControl__DOT___07617_)))));
        bufp->chgBit(oldp+242,((1U & (~ (IData)(vlSelf->DotControl__DOT___16547___DOT___2_)))));
        bufp->chgBit(oldp+243,((1U & (~ (IData)(vlSelf->DotControl__DOT___16548___DOT___1_)))));
        bufp->chgBit(oldp+244,(vlSelf->DotControl__DOT___07621_));
        bufp->chgBit(oldp+245,((1U & (~ (IData)(vlSelf->DotControl__DOT___16550___DOT___3_)))));
        bufp->chgBit(oldp+246,((1U & (~ (IData)(vlSelf->DotControl__DOT___16551___DOT___2_)))));
        bufp->chgBit(oldp+247,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16550___DOT___3_)) 
                                         | (IData)(vlSelf->DotControl__DOT___16551___DOT___2_))))));
        bufp->chgBit(oldp+248,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16551___DOT___2_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                            | ((~ (IData)(vlSelf->DotControl__DOT___16548___DOT___1_)) 
                                               | (IData)(vlSelf->DotControl__DOT___07617_))))))));
        bufp->chgBit(oldp+249,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16550___DOT___3_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___16551___DOT___2_))))));
        bufp->chgBit(oldp+250,((1U & (~ (IData)(vlSelf->DotControl__DOT___16555___DOT___1_)))));
        bufp->chgBit(oldp+251,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16555___DOT___1_)) 
                                         | ((~ ((~ (IData)(vlSelf->DotControl__DOT___16494___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___16477___DOT___1_))) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16492___DOT___2_))))))));
        bufp->chgBit(oldp+252,((1U & (~ (IData)(vlSelf->DotControl__DOT___16557___DOT___1_)))));
        bufp->chgBit(oldp+253,(((~ (IData)(vlSelf->DotControl__DOT___16557___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07611_))));
        bufp->chgBit(oldp+254,((1U & (~ (IData)(vlSelf->DotControl__DOT___16559___DOT___1_)))));
        bufp->chgBit(oldp+255,((1U & (~ (IData)(vlSelf->DotControl__DOT___16560___DOT___1_)))));
        bufp->chgBit(oldp+256,((1U & (~ (IData)(vlSelf->DotControl__DOT___16561___DOT___1_)))));
        bufp->chgBit(oldp+257,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16533___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16561___DOT___1_)))))));
        bufp->chgBit(oldp+258,(vlSelf->DotControl__DOT___07635_));
        bufp->chgBit(oldp+259,((1U & (~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)))));
        bufp->chgBit(oldp+260,((1U & (~ (IData)(vlSelf->DotControl__DOT___16569___DOT___2_)))));
        bufp->chgBit(oldp+261,((1U & (~ (IData)(vlSelf->DotControl__DOT___16570___DOT___2_)))));
        bufp->chgBit(oldp+262,((1U & (~ (IData)(vlSelf->DotControl__DOT___16571___DOT___2_)))));
        bufp->chgBit(oldp+263,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                         & (IData)(vlSelf->DotControl__DOT___07429_))))));
        bufp->chgBit(oldp+264,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07425_) 
                                         | ((~ ((IData)(vlSelf->DotControl__DOT___07430_) 
                                                & (IData)(vlSelf->DotControl__DOT___16402___DOT___3_))) 
                                            & (~ ((IData)(vlSelf->DotControl__DOT___16515___DOT___2_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07429_)))))))));
        bufp->chgBit(oldp+265,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07421_) 
                                         | (IData)(vlSelf->DotControl__DOT___07426_))))));
        bufp->chgBit(oldp+266,((1U & (~ (IData)(vlSelf->DotControl__DOT___07647_)))));
        bufp->chgBit(oldp+267,(vlSelf->DotControl__DOT___07647_));
        bufp->chgBit(oldp+268,(vlSelf->DotControl__DOT___07649_));
        bufp->chgBit(oldp+269,((1U & (~ (IData)(vlSelf->DotControl__DOT___07649_)))));
        bufp->chgBit(oldp+270,((1U & (~ (IData)(vlSelf->DotControl__DOT___16580___DOT___1_)))));
        bufp->chgBit(oldp+271,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16519___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16413___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16515___DOT___4_))))))));
        bufp->chgBit(oldp+272,(vlSelf->DotControl__DOT___07653_));
        bufp->chgBit(oldp+273,((1U & (~ (IData)(vlSelf->DotControl__DOT___07653_)))));
        bufp->chgBit(oldp+274,((1U & (~ (IData)(vlSelf->DotControl__DOT___16584___DOT___01_)))));
        bufp->chgBit(oldp+275,(vlSelf->DotControl__DOT___07656_));
        bufp->chgBit(oldp+276,((1U & (~ (IData)(vlSelf->DotControl__DOT___16586___DOT___2_)))));
        bufp->chgBit(oldp+277,((1U & (~ (IData)(vlSelf->DotControl__DOT___07659_)))));
        bufp->chgBit(oldp+278,(vlSelf->DotControl__DOT___07659_));
        bufp->chgBit(oldp+279,((1U & (~ (IData)(vlSelf->DotControl__DOT___16589___DOT___1_)))));
        bufp->chgBit(oldp+280,(((~ (IData)(vlSelf->DotControl__DOT___16589___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07659_))));
        bufp->chgBit(oldp+281,(vlSelf->DotControl__DOT___07662_));
        bufp->chgBit(oldp+282,((1U & (~ (IData)(vlSelf->DotControl__DOT___19297___DOT___1_)))));
        bufp->chgBit(oldp+283,((1U & (~ (IData)(vlSelf->DotControl__DOT___07668_)))));
        bufp->chgBit(oldp+284,(vlSelf->DotControl__DOT___07668_));
        bufp->chgBit(oldp+285,(vlSelf->DotControl__DOT___07669_));
        bufp->chgBit(oldp+286,(vlSelf->DotControl__DOT___07670_));
        bufp->chgBit(oldp+287,(vlSelf->DotControl__DOT___07671_));
        bufp->chgBit(oldp+288,(vlSelf->DotControl__DOT___07672_));
        bufp->chgBit(oldp+289,((1U & (~ (IData)(vlSelf->DotControl__DOT___16602___DOT___1_)))));
        bufp->chgBit(oldp+290,(vlSelf->DotControl__DOT___07674_));
        bufp->chgBit(oldp+291,((1U & (~ (IData)(vlSelf->DotControl__DOT___16604___DOT___2_)))));
        bufp->chgBit(oldp+292,(vlSelf->DotControl__DOT___07676_));
        bufp->chgBit(oldp+293,((1U & (~ (IData)(vlSelf->DotControl__DOT___16606___DOT___2_)))));
        bufp->chgBit(oldp+294,((1U & (~ (IData)(vlSelf->DotControl__DOT___16607___DOT___2_)))));
        bufp->chgBit(oldp+295,((1U & (~ (IData)(vlSelf->DotControl__DOT___16608___DOT___2_)))));
        bufp->chgBit(oldp+296,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___07453_))))));
        bufp->chgBit(oldp+297,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07449_) 
                                         | ((~ ((IData)(vlSelf->DotControl__DOT___07454_) 
                                                & (IData)(vlSelf->DotControl__DOT___16421___DOT___3_))) 
                                            & (~ ((IData)(vlSelf->DotControl__DOT___16482___DOT___1_) 
                                                  & (IData)(vlSelf->DotControl__DOT___07453_)))))))));
        bufp->chgBit(oldp+298,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07445_) 
                                         | (IData)(vlSelf->DotControl__DOT___07450_))))));
        bufp->chgBit(oldp+299,((1U & (~ (IData)(vlSelf->DotControl__DOT___07684_)))));
        bufp->chgBit(oldp+300,(vlSelf->DotControl__DOT___07684_));
        bufp->chgBit(oldp+301,(vlSelf->DotControl__DOT___07686_));
        bufp->chgBit(oldp+302,((1U & (~ (IData)(vlSelf->DotControl__DOT___07686_)))));
        bufp->chgBit(oldp+303,((1U & (~ (IData)(vlSelf->DotControl__DOT___16617___DOT___1_)))));
        bufp->chgBit(oldp+304,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16547___DOT___2_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07617_)) 
                                            & (IData)(vlSelf->DotControl__DOT___16989___DOT___1_)))))));
        bufp->chgBit(oldp+305,((1U & (~ (IData)(vlSelf->DotControl__DOT___07691_)))));
        bufp->chgBit(oldp+306,(vlSelf->DotControl__DOT___07691_));
        bufp->chgBit(oldp+307,((1U & (~ (IData)(vlSelf->DotControl__DOT___16621___DOT___01_)))));
        bufp->chgBit(oldp+308,(vlSelf->DotControl__DOT___07693_));
        bufp->chgBit(oldp+309,((1U & (~ (IData)(vlSelf->DotControl__DOT___16623___DOT___2_)))));
        bufp->chgBit(oldp+310,((1U & (~ (IData)(vlSelf->DotControl__DOT___07696_)))));
        bufp->chgBit(oldp+311,(vlSelf->DotControl__DOT___07696_));
        bufp->chgBit(oldp+312,((1U & (~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)))));
        bufp->chgBit(oldp+313,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16626___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07696_))))));
        bufp->chgBit(oldp+314,((1U & (~ (IData)(vlSelf->DotControl__DOT___19329___DOT___1_)))));
        bufp->chgBit(oldp+315,((1U & (~ (IData)(vlSelf->DotControl__DOT___07704_)))));
        bufp->chgBit(oldp+316,(vlSelf->DotControl__DOT___07704_));
        bufp->chgBit(oldp+317,(vlSelf->DotControl__DOT___07705_));
        bufp->chgBit(oldp+318,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___16424___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_))) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___07704_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_))))))));
        bufp->chgBit(oldp+319,((1U & (~ (IData)(vlSelf->DotControl__DOT___16636___DOT___1_)))));
        bufp->chgBit(oldp+320,((1U & (~ (IData)(vlSelf->DotControl__DOT___16637___DOT___1_)))));
        bufp->chgBit(oldp+321,((1U & (~ (IData)(vlSelf->DotControl__DOT___16638___DOT___1_)))));
        bufp->chgBit(oldp+322,(vlSelf->DotControl__DOT___07710_));
        bufp->chgBit(oldp+323,((1U & (~ (IData)(vlSelf->DotControl__DOT___16640___DOT___2_)))));
        bufp->chgBit(oldp+324,(vlSelf->DotControl__DOT___07712_));
        bufp->chgBit(oldp+325,(((IData)(vlSelf->DotControl__DOT___07676_) 
                                | (IData)(vlSelf->DotControl__DOT___07712_))));
        bufp->chgBit(oldp+326,((1U & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_)))));
        bufp->chgBit(oldp+327,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16568___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16643___DOT___1_))))));
        bufp->chgBit(oldp+328,((1U & (~ (IData)(vlSelf->DotControl__DOT___16648___DOT___1_)))));
        bufp->chgBit(oldp+329,((1U & (~ (IData)(vlSelf->DotControl__DOT___16649___DOT___2_)))));
        bufp->chgBit(oldp+330,((1U & (~ (IData)(vlSelf->DotControl__DOT___16650___DOT___2_)))));
        bufp->chgBit(oldp+331,(vlSelf->DotControl__DOT___07721_));
        bufp->chgBit(oldp+332,((1U & (~ (((IData)(vlSelf->DotControl__DOT___07421_) 
                                          & (IData)(vlSelf->DotControl__DOT___07426_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07427_))))));
        bufp->chgBit(oldp+333,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___07422_) 
                                           | (IData)(vlSelf->DotControl__DOT___07425_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07428_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07429_))))));
        bufp->chgBit(oldp+334,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07427_) 
                                         | ((IData)(vlSelf->DotControl__DOT___07426_) 
                                            & (IData)(vlSelf->DotControl__DOT___07421_)))))));
        bufp->chgBit(oldp+335,((1U & (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___1_)))));
        bufp->chgBit(oldp+336,((1U & (~ (IData)(vlSelf->DotControl__DOT___16657___DOT___2_)))));
        bufp->chgBit(oldp+337,((1U & (~ (IData)(vlSelf->DotControl__DOT___16658___DOT___1_)))));
        bufp->chgBit(oldp+338,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16657___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16368___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16656___DOT___1_))))))));
        bufp->chgBit(oldp+339,(vlSelf->DotControl__DOT___07730_));
        bufp->chgBit(oldp+340,((1U & (~ (IData)(vlSelf->DotControl__DOT___07730_)))));
        bufp->chgBit(oldp+341,((1U & (~ (IData)(vlSelf->DotControl__DOT___16662___DOT___01_)))));
        bufp->chgBit(oldp+342,(vlSelf->DotControl__DOT___07733_));
        bufp->chgBit(oldp+343,((1U & (~ (IData)(vlSelf->DotControl__DOT___16664___DOT___2_)))));
        bufp->chgBit(oldp+344,((1U & (~ (IData)(vlSelf->DotControl__DOT___07736_)))));
        bufp->chgBit(oldp+345,(vlSelf->DotControl__DOT___07736_));
        bufp->chgBit(oldp+346,((1U & (~ (IData)(vlSelf->DotControl__DOT___16667___DOT___1_)))));
        bufp->chgBit(oldp+347,((1U & (~ (IData)(vlSelf->DotControl__DOT___16671___DOT___1_)))));
        bufp->chgBit(oldp+348,((1U & (~ (IData)(vlSelf->DotControl__DOT___16672___DOT___1_)))));
        bufp->chgBit(oldp+349,((1U & (~ (IData)(vlSelf->DotControl__DOT___16673___DOT___1_)))));
        bufp->chgBit(oldp+350,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16674___DOT___1_))))));
        bufp->chgBit(oldp+351,((1U & (~ (IData)(vlSelf->DotControl__DOT___16675___DOT___1_)))));
        bufp->chgBit(oldp+352,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16675___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16461___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_))))))));
        bufp->chgBit(oldp+353,((1U & (~ (IData)(vlSelf->DotControl__DOT___16677___DOT___1_)))));
        bufp->chgBit(oldp+354,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16677___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16673___DOT___1_))))));
        bufp->chgBit(oldp+355,((1U & (~ (IData)(vlSelf->DotControl__DOT___16679___DOT___1_)))));
        bufp->chgBit(oldp+356,(vlSelf->DotControl__DOT___07750_));
        bufp->chgBit(oldp+357,((1U & (~ (IData)(vlSelf->DotControl__DOT___16681___DOT___2_)))));
        bufp->chgBit(oldp+358,((1U & (~ (IData)(vlSelf->DotControl__DOT___07753_)))));
        bufp->chgBit(oldp+359,(vlSelf->DotControl__DOT___07753_));
        bufp->chgBit(oldp+360,((1U & (~ (IData)(vlSelf->DotControl__DOT___16684___DOT___1_)))));
        bufp->chgBit(oldp+361,(vlSelf->DotControl__DOT___07755_));
        bufp->chgBit(oldp+362,((1U & (~ (IData)(vlSelf->DotControl__DOT___16686___DOT___2_)))));
        bufp->chgBit(oldp+363,(vlSelf->DotControl__DOT___07757_));
        bufp->chgBit(oldp+364,((1U & (~ (IData)(vlSelf->DotControl__DOT___16688___DOT___1_)))));
        bufp->chgBit(oldp+365,(vlSelf->DotControl__DOT___07759_));
        bufp->chgBit(oldp+366,((1U & (~ (IData)(vlSelf->DotControl__DOT___07759_)))));
        bufp->chgBit(oldp+367,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16604___DOT___2_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16688___DOT___1_)) 
                                            & (IData)(vlSelf->DotControl__DOT___07757_)))))));
        bufp->chgBit(oldp+368,((1U & (~ (IData)(vlSelf->DotControl__DOT___16692___DOT___2_)))));
        bufp->chgBit(oldp+369,((1U & (~ (IData)(vlSelf->DotControl__DOT___16693___DOT___2_)))));
        bufp->chgBit(oldp+370,(vlSelf->DotControl__DOT___07764_));
        bufp->chgBit(oldp+371,((1U & (~ (((IData)(vlSelf->DotControl__DOT___07445_) 
                                          & (IData)(vlSelf->DotControl__DOT___07450_)) 
                                         & (IData)(vlSelf->DotControl__DOT___07451_))))));
        bufp->chgBit(oldp+372,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___07446_) 
                                           | (IData)(vlSelf->DotControl__DOT___07449_)) 
                                          | (IData)(vlSelf->DotControl__DOT___07452_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07453_))))));
        bufp->chgBit(oldp+373,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07451_) 
                                         | ((IData)(vlSelf->DotControl__DOT___07450_) 
                                            & (IData)(vlSelf->DotControl__DOT___07445_)))))));
        bufp->chgBit(oldp+374,((1U & (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___2_)))));
        bufp->chgBit(oldp+375,((1U & (~ (IData)(vlSelf->DotControl__DOT___16700___DOT___1_)))));
        bufp->chgBit(oldp+376,((1U & (~ (IData)(vlSelf->DotControl__DOT___16701___DOT___1_)))));
        bufp->chgBit(oldp+377,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16700___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16392___DOT___2_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16699___DOT___2_))))))));
        bufp->chgBit(oldp+378,(vlSelf->DotControl__DOT___07773_));
        bufp->chgBit(oldp+379,((1U & (~ (IData)(vlSelf->DotControl__DOT___07773_)))));
        bufp->chgBit(oldp+380,((1U & (~ (IData)(vlSelf->DotControl__DOT___16705___DOT___01_)))));
        bufp->chgBit(oldp+381,(vlSelf->DotControl__DOT___07776_));
        bufp->chgBit(oldp+382,((1U & (~ (IData)(vlSelf->DotControl__DOT___16707___DOT___2_)))));
        bufp->chgBit(oldp+383,((1U & (~ (IData)(vlSelf->DotControl__DOT___07779_)))));
        bufp->chgBit(oldp+384,(vlSelf->DotControl__DOT___07779_));
        bufp->chgBit(oldp+385,((1U & (~ (IData)(vlSelf->DotControl__DOT___16710___DOT___1_)))));
        bufp->chgBit(oldp+386,((1U & (~ (IData)(vlSelf->DotControl__DOT___16714___DOT___1_)))));
        bufp->chgBit(oldp+387,((1U & (~ (IData)(vlSelf->DotControl__DOT___16715___DOT___1_)))));
        bufp->chgBit(oldp+388,((1U & (~ (IData)(vlSelf->DotControl__DOT___16716___DOT___1_)))));
        bufp->chgBit(oldp+389,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___16717___DOT___1_))))));
        bufp->chgBit(oldp+390,((1U & (~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_)))));
        bufp->chgBit(oldp+391,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_)) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_))))))));
        bufp->chgBit(oldp+392,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16489___DOT___1_))))))));
        bufp->chgBit(oldp+393,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16538___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___16717___DOT___1_))) 
                                         ^ (~ (IData)(vlSelf->DotControl__DOT___16718___DOT___1_)))))));
        bufp->chgBit(oldp+394,((1U & (~ (IData)(vlSelf->DotControl__DOT___16722___DOT___1_)))));
        bufp->chgBit(oldp+395,(vlSelf->DotControl__DOT___07793_));
        bufp->chgBit(oldp+396,((1U & (~ (IData)(vlSelf->DotControl__DOT___16724___DOT___2_)))));
        bufp->chgBit(oldp+397,((1U & (~ (IData)(vlSelf->DotControl__DOT___07796_)))));
        bufp->chgBit(oldp+398,(vlSelf->DotControl__DOT___07796_));
        bufp->chgBit(oldp+399,((1U & (~ (IData)(vlSelf->DotControl__DOT___16727___DOT___1_)))));
        bufp->chgBit(oldp+400,(vlSelf->DotControl__DOT___07798_));
        bufp->chgBit(oldp+401,((1U & (~ (IData)(vlSelf->DotControl__DOT___16729___DOT___2_)))));
        bufp->chgBit(oldp+402,(vlSelf->DotControl__DOT___07800_));
        bufp->chgBit(oldp+403,((1U & (~ (IData)(vlSelf->DotControl__DOT___16731___DOT___1_)))));
        bufp->chgBit(oldp+404,(vlSelf->DotControl__DOT___07802_));
        bufp->chgBit(oldp+405,((1U & (~ (IData)(vlSelf->DotControl__DOT___07802_)))));
        bufp->chgBit(oldp+406,((1U & (~ (IData)(vlSelf->DotControl__DOT___16734___DOT___2_)))));
        bufp->chgBit(oldp+407,((1U & (~ (IData)(vlSelf->DotControl__DOT___07806_)))));
        bufp->chgBit(oldp+408,(vlSelf->DotControl__DOT___07806_));
        bufp->chgBit(oldp+409,((1U & (~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)))));
        bufp->chgBit(oldp+410,(((~ (IData)(vlSelf->DotControl__DOT___16737___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___07806_))));
        bufp->chgBit(oldp+411,(vlSelf->DotControl__DOT___07809_));
        bufp->chgBit(oldp+412,(vlSelf->DotControl__DOT___07811_));
        bufp->chgBit(oldp+413,((1U & (~ (IData)(vlSelf->DotControl__DOT___16743___DOT___2_)))));
        bufp->chgBit(oldp+414,((1U & (~ (IData)(vlSelf->DotControl__DOT___16744___DOT___2_)))));
        bufp->chgBit(oldp+415,((1U & (~ (IData)(vlSelf->DotControl__DOT___16745___DOT___2_)))));
        bufp->chgBit(oldp+416,((1U & (~ (IData)(vlSelf->DotControl__DOT___16746___DOT___2_)))));
        bufp->chgBit(oldp+417,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07429_))))));
        bufp->chgBit(oldp+418,((1U & (~ (IData)(vlSelf->DotControl__DOT___16749___DOT___3_)))));
        bufp->chgBit(oldp+419,((1U & (~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)))));
        bufp->chgBit(oldp+420,((1U & (~ (IData)(vlSelf->DotControl__DOT___16751___DOT___2_)))));
        bufp->chgBit(oldp+421,((1U & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___2_)))));
        bufp->chgBit(oldp+422,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16751___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16752___DOT___2_))))));
        bufp->chgBit(oldp+423,(vlSelf->DotControl__DOT___07823_));
        bufp->chgBit(oldp+424,((1U & (~ (IData)(vlSelf->DotControl__DOT___16755___DOT___1_)))));
        bufp->chgBit(oldp+425,(vlSelf->DotControl__DOT___07825_));
        bufp->chgBit(oldp+426,((1U & (~ (IData)(vlSelf->DotControl__DOT___16757___DOT___1_)))));
        bufp->chgBit(oldp+427,((1U & (~ (IData)(vlSelf->DotControl__DOT___16758___DOT___1_)))));
        bufp->chgBit(oldp+428,((1U & (~ (IData)(vlSelf->DotControl__DOT___16759___DOT___1_)))));
        bufp->chgBit(oldp+429,((1U & (~ (IData)(vlSelf->DotControl__DOT___16760___DOT___2_)))));
        bufp->chgBit(oldp+430,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16759___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16760___DOT___2_))))));
        bufp->chgBit(oldp+431,((1U & (~ (IData)(vlSelf->DotControl__DOT___16762___DOT___1_)))));
        bufp->chgBit(oldp+432,((1U & (~ (IData)(vlSelf->DotControl__DOT___16763___DOT___1_)))));
        bufp->chgBit(oldp+433,(vlSelf->DotControl__DOT___07833_));
        bufp->chgBit(oldp+434,((1U & (~ (IData)(vlSelf->DotControl__DOT___16765___DOT___1_)))));
        bufp->chgBit(oldp+435,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16744___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16765___DOT___1_)))))));
        bufp->chgBit(oldp+436,(vlSelf->DotControl__DOT___07836_));
        bufp->chgBit(oldp+437,((1U & (~ (IData)(vlSelf->DotControl__DOT___16768___DOT___1_)))));
        bufp->chgBit(oldp+438,((1U & (~ (IData)(vlSelf->DotControl__DOT___16772___DOT___1_)))));
        bufp->chgBit(oldp+439,((1U & (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_)))));
        bufp->chgBit(oldp+440,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16362___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_)))))));
        bufp->chgBit(oldp+441,(vlSelf->DotControl__DOT___07844_));
        bufp->chgBit(oldp+442,((1U & (~ (IData)(vlSelf->DotControl__DOT___16776___DOT___1_)))));
        bufp->chgBit(oldp+443,((1U & (~ (IData)(vlSelf->DotControl__DOT___16777___DOT___1_)))));
        bufp->chgBit(oldp+444,((1U & (~ (IData)(vlSelf->DotControl__DOT___16778___DOT___1_)))));
        bufp->chgBit(oldp+445,((1U & (~ (IData)(vlSelf->DotControl__DOT___16779___DOT___1_)))));
        bufp->chgBit(oldp+446,((1U & (~ (IData)(vlSelf->DotControl__DOT___16780___DOT___1_)))));
        bufp->chgBit(oldp+447,((1U & (~ (IData)(vlSelf->DotControl__DOT___16781___DOT___1_)))));
        bufp->chgBit(oldp+448,(vlSelf->DotControl__DOT___07851_));
        bufp->chgBit(oldp+449,((1U & (~ (IData)(vlSelf->DotControl__DOT___07851_)))));
        bufp->chgBit(oldp+450,((1U & (~ (IData)(vlSelf->DotControl__DOT___16784___DOT___1_)))));
        bufp->chgBit(oldp+451,((1U & (~ (IData)(vlSelf->DotControl__DOT___16785___DOT___2_)))));
        bufp->chgBit(oldp+452,((1U & (~ (IData)(vlSelf->DotControl__DOT___16786___DOT___2_)))));
        bufp->chgBit(oldp+453,((1U & (~ (IData)(vlSelf->DotControl__DOT___16787___DOT___2_)))));
        bufp->chgBit(oldp+454,((1U & (~ (IData)(vlSelf->DotControl__DOT___16788___DOT___2_)))));
        bufp->chgBit(oldp+455,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___07453_))))));
        bufp->chgBit(oldp+456,((1U & (~ (IData)(vlSelf->DotControl__DOT___16791___DOT___3_)))));
        bufp->chgBit(oldp+457,((1U & (~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)))));
        bufp->chgBit(oldp+458,((1U & (~ (IData)(vlSelf->DotControl__DOT___16793___DOT___2_)))));
        bufp->chgBit(oldp+459,((1U & (~ (IData)(vlSelf->DotControl__DOT___16794___DOT___2_)))));
        bufp->chgBit(oldp+460,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16793___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16794___DOT___2_))))));
        bufp->chgBit(oldp+461,(vlSelf->DotControl__DOT___07865_));
        bufp->chgBit(oldp+462,((1U & (~ (IData)(vlSelf->DotControl__DOT___16797___DOT___1_)))));
        bufp->chgBit(oldp+463,(vlSelf->DotControl__DOT___07867_));
        bufp->chgBit(oldp+464,((1U & (~ (IData)(vlSelf->DotControl__DOT___16799___DOT___1_)))));
        bufp->chgBit(oldp+465,((1U & (~ (IData)(vlSelf->DotControl__DOT___16800___DOT___1_)))));
        bufp->chgBit(oldp+466,((1U & (~ (IData)(vlSelf->DotControl__DOT___16801___DOT___1_)))));
        bufp->chgBit(oldp+467,((1U & (~ (IData)(vlSelf->DotControl__DOT___16802___DOT___2_)))));
        bufp->chgBit(oldp+468,((1U & (~ (IData)(vlSelf->DotControl__DOT___16803___DOT___2_)))));
        bufp->chgBit(oldp+469,((1U & (~ (IData)(vlSelf->DotControl__DOT___16804___DOT___1_)))));
        bufp->chgBit(oldp+470,((1U & (~ (IData)(vlSelf->DotControl__DOT___16805___DOT___2_)))));
        bufp->chgBit(oldp+471,(vlSelf->DotControl__DOT___07875_));
        bufp->chgBit(oldp+472,(vlSelf->DotControl__DOT___07876_));
        bufp->chgBit(oldp+473,((1U & (~ (IData)(vlSelf->DotControl__DOT___16808___DOT___1_)))));
        bufp->chgBit(oldp+474,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16786___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16808___DOT___1_)))))));
        bufp->chgBit(oldp+475,(vlSelf->DotControl__DOT___07879_));
        bufp->chgBit(oldp+476,((1U & (~ (IData)(vlSelf->DotControl__DOT___16811___DOT___1_)))));
        bufp->chgBit(oldp+477,((1U & (~ (IData)(vlSelf->DotControl__DOT___16815___DOT___1_)))));
        bufp->chgBit(oldp+478,((1U & (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_)))));
        bufp->chgBit(oldp+479,(vlSelf->DotControl__DOT___07886_));
        bufp->chgBit(oldp+480,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16811___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16386___DOT___2_))))))));
        bufp->chgBit(oldp+481,((1U & (~ (IData)(vlSelf->DotControl__DOT___16819___DOT___1_)))));
        bufp->chgBit(oldp+482,((1U & (~ (IData)(vlSelf->DotControl__DOT___16820___DOT___1_)))));
        bufp->chgBit(oldp+483,((1U & (~ (IData)(vlSelf->DotControl__DOT___16821___DOT___1_)))));
        bufp->chgBit(oldp+484,((1U & (~ (IData)(vlSelf->DotControl__DOT___16822___DOT___1_)))));
        bufp->chgBit(oldp+485,((1U & (~ (IData)(vlSelf->DotControl__DOT___16823___DOT___1_)))));
        bufp->chgBit(oldp+486,((1U & (~ (IData)(vlSelf->DotControl__DOT___16824___DOT___1_)))));
        bufp->chgBit(oldp+487,(vlSelf->DotControl__DOT___07894_));
        bufp->chgBit(oldp+488,((1U & (~ (IData)(vlSelf->DotControl__DOT___07894_)))));
        bufp->chgBit(oldp+489,((1U & (~ (IData)(vlSelf->DotControl__DOT___16827___DOT___1_)))));
        bufp->chgBit(oldp+490,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16784___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___16827___DOT___1_))))));
        bufp->chgBit(oldp+491,(vlSelf->DotControl__DOT___07898_));
        bufp->chgBit(oldp+492,(((IData)(vlSelf->DotControl__DOT___07811_) 
                                & (IData)(vlSelf->DotControl__DOT___07898_))));
        bufp->chgBit(oldp+493,((1U & (~ (IData)(vlSelf->DotControl__DOT___16833___DOT___2_)))));
        bufp->chgBit(oldp+494,((1U & (~ (IData)(vlSelf->DotControl__DOT___16834___DOT___2_)))));
        bufp->chgBit(oldp+495,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07825_) 
                                         & (IData)(vlSelf->DotControl__DOT___07833_))))));
        bufp->chgBit(oldp+496,((1U & (~ (IData)(vlSelf->DotControl__DOT___16836___DOT___2_)))));
        bufp->chgBit(oldp+497,(vlSelf->DotControl__DOT___07905_));
        bufp->chgBit(oldp+498,(vlSelf->DotControl__DOT___07906_));
        bufp->chgBit(oldp+499,(vlSelf->DotControl__DOT___07907_));
        bufp->chgBit(oldp+500,((1U & (~ (IData)(vlSelf->DotControl__DOT___16840___DOT___2_)))));
        bufp->chgBit(oldp+501,((1U & (~ (IData)(vlSelf->DotControl__DOT___16841___DOT___2_)))));
        bufp->chgBit(oldp+502,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16840___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___16841___DOT___2_))))));
        bufp->chgBit(oldp+503,((1U & (~ (IData)(vlSelf->DotControl__DOT___16843___DOT___1_)))));
        bufp->chgBit(oldp+504,((1U & (~ (IData)(vlSelf->DotControl__DOT___16844___DOT___1_)))));
        bufp->chgBit(oldp+505,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16836___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16844___DOT___1_)))))));
        bufp->chgBit(oldp+506,(vlSelf->DotControl__DOT___07914_));
        bufp->chgBit(oldp+507,((1U & (~ (IData)(vlSelf->DotControl__DOT___16847___DOT___1_)))));
        bufp->chgBit(oldp+508,((1U & (~ (IData)(vlSelf->DotControl__DOT___16848___DOT___2_)))));
        bufp->chgBit(oldp+509,((1U & (~ (IData)(vlSelf->DotControl__DOT___16849___DOT___1_)))));
        bufp->chgBit(oldp+510,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16848___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16849___DOT___1_))))));
        bufp->chgBit(oldp+511,((1U & (~ (IData)(vlSelf->DotControl__DOT___16851___DOT___1_)))));
        bufp->chgBit(oldp+512,(vlSelf->DotControl__DOT___07920_));
        bufp->chgBit(oldp+513,((1U & (~ (IData)(vlSelf->DotControl__DOT___16853___DOT___1_)))));
        bufp->chgBit(oldp+514,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16853___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07833_) 
                                            & (IData)(vlSelf->DotControl__DOT___07825_)))))));
        bufp->chgBit(oldp+515,((1U & (~ (IData)(vlSelf->DotControl__DOT___16855___DOT___1_)))));
        bufp->chgBit(oldp+516,((1U & (~ (IData)(vlSelf->DotControl__DOT___16856___DOT___1_)))));
        bufp->chgBit(oldp+517,((1U & (~ (IData)(vlSelf->DotControl__DOT___16857___DOT___1_)))));
        bufp->chgBit(oldp+518,((1U & (~ (IData)(vlSelf->DotControl__DOT___16861___DOT___1_)))));
        bufp->chgBit(oldp+519,((1U & (~ (IData)(vlSelf->DotControl__DOT___07931_)))));
        bufp->chgBit(oldp+520,(vlSelf->DotControl__DOT___07931_));
        bufp->chgBit(oldp+521,(vlSelf->DotControl__DOT___07932_));
        bufp->chgBit(oldp+522,((1U & (~ (IData)(vlSelf->DotControl__DOT___07932_)))));
        bufp->chgBit(oldp+523,(vlSelf->DotControl__DOT___07934_));
        bufp->chgBit(oldp+524,((1U & (~ (IData)(vlSelf->DotControl__DOT___07936_)))));
        bufp->chgBit(oldp+525,(vlSelf->DotControl__DOT___07936_));
        bufp->chgBit(oldp+526,(vlSelf->DotControl__DOT___07937_));
        bufp->chgBit(oldp+527,(vlSelf->DotControl__DOT___07938_));
        bufp->chgBit(oldp+528,((1U & (~ (IData)(vlSelf->DotControl__DOT___07938_)))));
        bufp->chgBit(oldp+529,((1U & (~ (IData)(vlSelf->DotControl__DOT___16872___DOT___1_)))));
        bufp->chgBit(oldp+530,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16834___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16872___DOT___1_)))))));
        bufp->chgBit(oldp+531,(vlSelf->DotControl__DOT___07942_));
        bufp->chgBit(oldp+532,(vlSelf->DotControl__DOT___07943_));
        bufp->chgBit(oldp+533,((1U & (~ (IData)(vlSelf->DotControl__DOT___16876___DOT___1_)))));
        bufp->chgBit(oldp+534,(vlSelf->DotControl__DOT___07945_));
        bufp->chgBit(oldp+535,(vlSelf->DotControl__DOT___07946_));
        bufp->chgBit(oldp+536,((1U & (~ (IData)(vlSelf->DotControl__DOT___07946_)))));
        bufp->chgBit(oldp+537,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16780___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07945_)))));
        bufp->chgBit(oldp+538,((1U & (~ (IData)(vlSelf->DotControl__DOT___16881___DOT___1_)))));
        bufp->chgBit(oldp+539,((1U & (~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)))));
        bufp->chgBit(oldp+540,((1U & (~ (IData)(vlSelf->DotControl__DOT___16883___DOT___2_)))));
        bufp->chgBit(oldp+541,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07867_) 
                                         & (IData)(vlSelf->DotControl__DOT___07876_))))));
        bufp->chgBit(oldp+542,((1U & (~ (IData)(vlSelf->DotControl__DOT___16885___DOT___2_)))));
        bufp->chgBit(oldp+543,(vlSelf->DotControl__DOT___07954_));
        bufp->chgBit(oldp+544,(vlSelf->DotControl__DOT___07955_));
        bufp->chgBit(oldp+545,(vlSelf->DotControl__DOT___07956_));
        bufp->chgBit(oldp+546,((1U & (~ (IData)(vlSelf->DotControl__DOT___16889___DOT___2_)))));
        bufp->chgBit(oldp+547,((1U & (~ (IData)(vlSelf->DotControl__DOT___16890___DOT___2_)))));
        bufp->chgBit(oldp+548,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16889___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___16890___DOT___2_))))));
        bufp->chgBit(oldp+549,((1U & (~ (IData)(vlSelf->DotControl__DOT___16892___DOT___1_)))));
        bufp->chgBit(oldp+550,((1U & (~ (IData)(vlSelf->DotControl__DOT___16893___DOT___1_)))));
        bufp->chgBit(oldp+551,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16885___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16893___DOT___1_)))))));
        bufp->chgBit(oldp+552,(vlSelf->DotControl__DOT___07963_));
        bufp->chgBit(oldp+553,((1U & (~ (IData)(vlSelf->DotControl__DOT___16896___DOT___1_)))));
        bufp->chgBit(oldp+554,((1U & (~ (IData)(vlSelf->DotControl__DOT___16897___DOT___2_)))));
        bufp->chgBit(oldp+555,((1U & (~ (IData)(vlSelf->DotControl__DOT___16898___DOT___1_)))));
        bufp->chgBit(oldp+556,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16897___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16898___DOT___1_))))));
        bufp->chgBit(oldp+557,((1U & (~ (IData)(vlSelf->DotControl__DOT___16900___DOT___1_)))));
        bufp->chgBit(oldp+558,(vlSelf->DotControl__DOT___07969_));
        bufp->chgBit(oldp+559,((1U & (~ (IData)(vlSelf->DotControl__DOT___16902___DOT___1_)))));
        bufp->chgBit(oldp+560,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16902___DOT___1_)) 
                                         | ((IData)(vlSelf->DotControl__DOT___07876_) 
                                            & (IData)(vlSelf->DotControl__DOT___07867_)))))));
        bufp->chgBit(oldp+561,((1U & (~ (IData)(vlSelf->DotControl__DOT___16904___DOT___1_)))));
        bufp->chgBit(oldp+562,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16803___DOT___2_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16805___DOT___2_)))))));
        bufp->chgBit(oldp+563,((1U & (~ (IData)(vlSelf->DotControl__DOT___16906___DOT___1_)))));
        bufp->chgBit(oldp+564,((1U & (~ (IData)(vlSelf->DotControl__DOT___16910___DOT___1_)))));
        bufp->chgBit(oldp+565,((1U & (~ (IData)(vlSelf->DotControl__DOT___07980_)))));
        bufp->chgBit(oldp+566,(vlSelf->DotControl__DOT___07980_));
        bufp->chgBit(oldp+567,(vlSelf->DotControl__DOT___07981_));
        bufp->chgBit(oldp+568,((1U & (~ (IData)(vlSelf->DotControl__DOT___07981_)))));
        bufp->chgBit(oldp+569,(vlSelf->DotControl__DOT___07983_));
        bufp->chgBit(oldp+570,((1U & (~ (IData)(vlSelf->DotControl__DOT___16916___DOT___1_)))));
        bufp->chgBit(oldp+571,((1U & (~ (IData)(vlSelf->DotControl__DOT___16917___DOT___2_)))));
        bufp->chgBit(oldp+572,((1U & (~ (IData)(vlSelf->DotControl__DOT___16918___DOT___1_)))));
        bufp->chgBit(oldp+573,((1U & (~ (IData)(vlSelf->DotControl__DOT___16919___DOT___1_)))));
        bufp->chgBit(oldp+574,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16883___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16919___DOT___1_)))))));
        bufp->chgBit(oldp+575,(vlSelf->DotControl__DOT___07989_));
        bufp->chgBit(oldp+576,(vlSelf->DotControl__DOT___07990_));
        bufp->chgBit(oldp+577,((1U & (~ (IData)(vlSelf->DotControl__DOT___16923___DOT___1_)))));
        bufp->chgBit(oldp+578,(vlSelf->DotControl__DOT___07992_));
        bufp->chgBit(oldp+579,(vlSelf->DotControl__DOT___07993_));
        bufp->chgBit(oldp+580,((1U & (~ (IData)(vlSelf->DotControl__DOT___07993_)))));
        bufp->chgBit(oldp+581,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16823___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___07992_)))));
        bufp->chgBit(oldp+582,((1U & (~ (IData)(vlSelf->DotControl__DOT___16928___DOT___1_)))));
        bufp->chgBit(oldp+583,((1U & (~ (IData)(vlSelf->DotControl__DOT___16929___DOT___1_)))));
        bufp->chgBit(oldp+584,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16882___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16929___DOT___1_)))))));
        bufp->chgBit(oldp+585,((1U & (~ (IData)(vlSelf->DotControl__DOT___16931___DOT___1_)))));
        bufp->chgBit(oldp+586,(vlSelf->DotControl__DOT___08000_));
        bufp->chgBit(oldp+587,((1U & (~ (IData)(vlSelf->DotControl__DOT___16937___DOT___1_)))));
        bufp->chgBit(oldp+588,((1U & (~ (IData)(vlSelf->DotControl__DOT___16938___DOT___2_)))));
        bufp->chgBit(oldp+589,((1U & (~ (IData)(vlSelf->DotControl__DOT___16939___DOT___2_)))));
        bufp->chgBit(oldp+590,((1U & (~ (IData)(vlSelf->DotControl__DOT___16940___DOT___2_)))));
        bufp->chgBit(oldp+591,((1U & (~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)))));
        bufp->chgBit(oldp+592,((1U & (~ (IData)(vlSelf->DotControl__DOT___16942___DOT___1_)))));
        bufp->chgBit(oldp+593,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16523___DOT___0_) 
                                         & (IData)(vlSelf->DotControl__DOT___07906_))))));
        bufp->chgBit(oldp+594,((1U & (~ (IData)(vlSelf->DotControl__DOT___16944___DOT___2_)))));
        bufp->chgBit(oldp+595,(vlSelf->DotControl__DOT___08012_));
        bufp->chgBit(oldp+596,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16942___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08012_))))));
        bufp->chgBit(oldp+597,(vlSelf->DotControl__DOT___08014_));
        bufp->chgBit(oldp+598,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                      | (IData)(vlSelf->DotControl__DOT___08014_)))));
        bufp->chgBit(oldp+599,(((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___08014_))));
        bufp->chgBit(oldp+600,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16941___DOT___2_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___08014_))))));
        bufp->chgBit(oldp+601,(vlSelf->DotControl__DOT___08018_));
        bufp->chgBit(oldp+602,((1U & (~ (IData)(vlSelf->DotControl__DOT___16954___DOT___1_)))));
        bufp->chgBit(oldp+603,((1U & (~ (IData)(vlSelf->DotControl__DOT___16953___DOT___2_)))));
        bufp->chgBit(oldp+604,(((~ (IData)(vlSelf->DotControl__DOT___16953___DOT___2_)) 
                                & (IData)(vlSelf->DotControl__DOT___16954___DOT___1_))));
        bufp->chgBit(oldp+605,((1U & (~ (IData)(vlSelf->DotControl__DOT___16955___DOT___1_)))));
        bufp->chgBit(oldp+606,((1U & (~ (IData)(vlSelf->DotControl__DOT___16956___DOT___1_)))));
        bufp->chgBit(oldp+607,((1U & (~ (IData)(vlSelf->DotControl__DOT___16957___DOT___1_)))));
        bufp->chgBit(oldp+608,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16940___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16957___DOT___1_)))))));
        bufp->chgBit(oldp+609,(vlSelf->DotControl__DOT___08026_));
        bufp->chgBit(oldp+610,((1U & (~ (IData)(vlSelf->DotControl__DOT___16960___DOT___1_)))));
        bufp->chgBit(oldp+611,((1U & (~ (IData)(vlSelf->DotControl__DOT___16961___DOT___2_)))));
        bufp->chgBit(oldp+612,((1U & (~ (IData)(vlSelf->DotControl__DOT___16962___DOT___1_)))));
        bufp->chgBit(oldp+613,((1U & (~ (IData)(vlSelf->DotControl__DOT___16963___DOT___1_)))));
        bufp->chgBit(oldp+614,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16961___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16963___DOT___1_)))))));
        bufp->chgBit(oldp+615,((1U & (~ (IData)(vlSelf->DotControl__DOT___16965___DOT___1_)))));
        bufp->chgBit(oldp+616,((1U & (~ (IData)(vlSelf->DotControl__DOT___08034_)))));
        bufp->chgBit(oldp+617,(vlSelf->DotControl__DOT___08034_));
        bufp->chgBit(oldp+618,(vlSelf->DotControl__DOT___08035_));
        bufp->chgBit(oldp+619,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07934_) 
                                         | (IData)(vlSelf->DotControl__DOT___08035_))))));
        bufp->chgBit(oldp+620,(vlSelf->DotControl__DOT___08037_));
        bufp->chgBit(oldp+621,((1U & (~ (IData)(vlSelf->DotControl__DOT___16971___DOT___1_)))));
        bufp->chgBit(oldp+622,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16939___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___16971___DOT___1_)))))));
        bufp->chgBit(oldp+623,(vlSelf->DotControl__DOT___08040_));
        bufp->chgBit(oldp+624,((1U & (~ (IData)(vlSelf->DotControl__DOT___16974___DOT___1_)))));
        bufp->chgBit(oldp+625,((1U & (~ (IData)(vlSelf->DotControl__DOT___16975___DOT___1_)))));
        bufp->chgBit(oldp+626,(vlSelf->DotControl__DOT___08043_));
        bufp->chgBit(oldp+627,((1U & (~ (IData)(vlSelf->DotControl__DOT___16977___DOT___2_)))));
        bufp->chgBit(oldp+628,((1U & (~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)))));
        bufp->chgBit(oldp+629,((1U & (~ (IData)(vlSelf->DotControl__DOT___16979___DOT___1_)))));
        bufp->chgBit(oldp+630,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07946_))))));
        bufp->chgBit(oldp+631,((1U & (~ (IData)(vlSelf->DotControl__DOT___16981___DOT___3_)))));
        bufp->chgBit(oldp+632,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___16978___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___07946_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16881___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07851_)))))));
        bufp->chgBit(oldp+633,(vlSelf->DotControl__DOT___08050_));
        bufp->chgBit(oldp+634,((1U & (~ (IData)(vlSelf->DotControl__DOT___16984___DOT___2_)))));
        bufp->chgBit(oldp+635,((1U & (~ (IData)(vlSelf->DotControl__DOT___16985___DOT___2_)))));
        bufp->chgBit(oldp+636,((1U & (~ (IData)(vlSelf->DotControl__DOT___16986___DOT___2_)))));
        bufp->chgBit(oldp+637,((1U & (~ (IData)(vlSelf->DotControl__DOT___16987___DOT___2_)))));
        bufp->chgBit(oldp+638,((1U & (~ (IData)(vlSelf->DotControl__DOT___16988___DOT___1_)))));
        bufp->chgBit(oldp+639,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16989___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___07955_))))));
        bufp->chgBit(oldp+640,((1U & (~ (IData)(vlSelf->DotControl__DOT___16990___DOT___2_)))));
        bufp->chgBit(oldp+641,(vlSelf->DotControl__DOT___08058_));
        bufp->chgBit(oldp+642,((1U & (~ ((IData)(vlSelf->DotControl__DOT___16988___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08058_))))));
        bufp->chgBit(oldp+643,(vlSelf->DotControl__DOT___08060_));
        bufp->chgBit(oldp+644,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16987___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08060_))))));
        bufp->chgBit(oldp+645,(vlSelf->DotControl__DOT___08062_));
        bufp->chgBit(oldp+646,((1U & (~ (IData)(vlSelf->DotControl__DOT___16996___DOT___1_)))));
        bufp->chgBit(oldp+647,((1U & (~ (IData)(vlSelf->DotControl__DOT___16997___DOT___1_)))));
        bufp->chgBit(oldp+648,((1U & (~ (IData)(vlSelf->DotControl__DOT___16998___DOT___2_)))));
        bufp->chgBit(oldp+649,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16997___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___16998___DOT___2_))))));
        bufp->chgBit(oldp+650,((1U & (~ (IData)(vlSelf->DotControl__DOT___17000___DOT___1_)))));
        bufp->chgBit(oldp+651,(vlSelf->DotControl__DOT___08068_));
        bufp->chgBit(oldp+652,((1U & (~ (IData)(vlSelf->DotControl__DOT___17002___DOT___1_)))));
        bufp->chgBit(oldp+653,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16986___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17002___DOT___1_)))))));
        bufp->chgBit(oldp+654,(vlSelf->DotControl__DOT___08071_));
        bufp->chgBit(oldp+655,((1U & (~ (IData)(vlSelf->DotControl__DOT___17005___DOT___1_)))));
        bufp->chgBit(oldp+656,((1U & (~ (IData)(vlSelf->DotControl__DOT___17006___DOT___2_)))));
        bufp->chgBit(oldp+657,((1U & (~ (IData)(vlSelf->DotControl__DOT___17007___DOT___1_)))));
        bufp->chgBit(oldp+658,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17006___DOT___2_)) 
                                         | (IData)(vlSelf->DotControl__DOT___17007___DOT___1_))))));
        bufp->chgBit(oldp+659,((1U & (~ (IData)(vlSelf->DotControl__DOT___17009___DOT___1_)))));
        bufp->chgBit(oldp+660,((1U & (~ (IData)(vlSelf->DotControl__DOT___08078_)))));
        bufp->chgBit(oldp+661,(vlSelf->DotControl__DOT___08078_));
        bufp->chgBit(oldp+662,(vlSelf->DotControl__DOT___08079_));
        bufp->chgBit(oldp+663,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07983_) 
                                         | (IData)(vlSelf->DotControl__DOT___08079_))))));
        bufp->chgBit(oldp+664,(vlSelf->DotControl__DOT___08081_));
        bufp->chgBit(oldp+665,((1U & (~ (IData)(vlSelf->DotControl__DOT___17015___DOT___1_)))));
        bufp->chgBit(oldp+666,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16985___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17015___DOT___1_)))))));
        bufp->chgBit(oldp+667,(vlSelf->DotControl__DOT___08084_));
        bufp->chgBit(oldp+668,((1U & (~ (IData)(vlSelf->DotControl__DOT___17018___DOT___1_)))));
        bufp->chgBit(oldp+669,((1U & (~ (IData)(vlSelf->DotControl__DOT___17019___DOT___1_)))));
        bufp->chgBit(oldp+670,(vlSelf->DotControl__DOT___08087_));
        bufp->chgBit(oldp+671,((1U & (~ (IData)(vlSelf->DotControl__DOT___17021___DOT___2_)))));
        bufp->chgBit(oldp+672,((1U & (~ (IData)(vlSelf->DotControl__DOT___17022___DOT___1_)))));
        bufp->chgBit(oldp+673,((1U & (~ (IData)(vlSelf->DotControl__DOT___17023___DOT___1_)))));
        bufp->chgBit(oldp+674,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17022___DOT___1_)) 
                                         ^ (IData)(vlSelf->DotControl__DOT___07993_))))));
        bufp->chgBit(oldp+675,((1U & (~ (IData)(vlSelf->DotControl__DOT___17025___DOT___3_)))));
        bufp->chgBit(oldp+676,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17022___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___07993_))) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___16928___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___07894_)))))));
        bufp->chgBit(oldp+677,(vlSelf->DotControl__DOT___08094_));
        bufp->chgBit(oldp+678,(vlSelf->DotControl__DOT___08095_));
        bufp->chgBit(oldp+679,(vlSelf->DotControl__DOT___08096_));
        bufp->chgBit(oldp+680,((1U & (~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)))));
        bufp->chgBit(oldp+681,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16979___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___16981___DOT___3_)))))));
        bufp->chgBit(oldp+682,((1U & (~ (IData)(vlSelf->DotControl__DOT___17035___DOT___2_)))));
        bufp->chgBit(oldp+683,((1U & (~ (IData)(vlSelf->DotControl__DOT___17036___DOT___2_)))));
        bufp->chgBit(oldp+684,((1U & (~ (IData)(vlSelf->DotControl__DOT___17037___DOT___1_)))));
        bufp->chgBit(oldp+685,(vlSelf->DotControl__DOT___08104_));
        bufp->chgBit(oldp+686,((1U & (~ (IData)(vlSelf->DotControl__DOT___17039___DOT___1_)))));
        bufp->chgBit(oldp+687,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17039___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08012_))))));
        bufp->chgBit(oldp+688,(vlSelf->DotControl__DOT___08107_));
        bufp->chgBit(oldp+689,((1U & (~ (IData)(vlSelf->DotControl__DOT___17042___DOT___1_)))));
        bufp->chgBit(oldp+690,((1U & (~ (IData)(vlSelf->DotControl__DOT___17043___DOT___1_)))));
        bufp->chgBit(oldp+691,((1U & (~ (IData)(vlSelf->DotControl__DOT___17044___DOT___1_)))));
        bufp->chgBit(oldp+692,((1U & (~ (IData)(vlSelf->DotControl__DOT___17045___DOT___1_)))));
        bufp->chgBit(oldp+693,(vlSelf->DotControl__DOT___08112_));
        bufp->chgBit(oldp+694,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17043___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08112_))))));
        bufp->chgBit(oldp+695,(vlSelf->DotControl__DOT___08114_));
        bufp->chgBit(oldp+696,((1U & (~ (IData)(vlSelf->DotControl__DOT___17049___DOT___1_)))));
        bufp->chgBit(oldp+697,(vlSelf->DotControl__DOT___08116_));
        bufp->chgBit(oldp+698,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17037___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08116_))))));
        bufp->chgBit(oldp+699,((1U & (~ (IData)(vlSelf->DotControl__DOT___17052___DOT___1_)))));
        bufp->chgBit(oldp+700,((1U & (~ (IData)(vlSelf->DotControl__DOT___17053___DOT___2_)))));
        bufp->chgBit(oldp+701,((1U & (~ (IData)(vlSelf->DotControl__DOT___17054___DOT___2_)))));
        bufp->chgBit(oldp+702,((1U & (~ (IData)(vlSelf->DotControl__DOT___17055___DOT___1_)))));
        bufp->chgBit(oldp+703,((1U & (~ (IData)(vlSelf->DotControl__DOT___17056___DOT___2_)))));
        bufp->chgBit(oldp+704,((1U & (~ (IData)(vlSelf->DotControl__DOT___17057___DOT___2_)))));
        bufp->chgBit(oldp+705,((1U & (~ (IData)(vlSelf->DotControl__DOT___17058___DOT___1_)))));
        bufp->chgBit(oldp+706,((1U & ((~ (IData)(vlSelf->DotControl__DOT___16963___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17058___DOT___1_))))));
        bufp->chgBit(oldp+707,((1U & (~ (IData)(vlSelf->DotControl__DOT___17060___DOT___1_)))));
        bufp->chgBit(oldp+708,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17054___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17060___DOT___1_))))));
        bufp->chgBit(oldp+709,((1U & (~ (IData)(vlSelf->DotControl__DOT___17062___DOT___1_)))));
        bufp->chgBit(oldp+710,((1U & (~ (IData)(vlSelf->DotControl__DOT___17063___DOT___1_)))));
        bufp->chgBit(oldp+711,(vlSelf->DotControl__DOT___08130_));
        bufp->chgBit(oldp+712,((1U & (~ (IData)(vlSelf->DotControl__DOT___08130_)))));
        bufp->chgBit(oldp+713,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17036___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___08130_)))))));
        bufp->chgBit(oldp+714,((1U & (~ (IData)(vlSelf->DotControl__DOT___17067___DOT___1_)))));
        bufp->chgBit(oldp+715,((1U & (~ (IData)(vlSelf->DotControl__DOT___17068___DOT___2_)))));
        bufp->chgBit(oldp+716,((1U & (~ (IData)(vlSelf->DotControl__DOT___17069___DOT___1_)))));
        bufp->chgBit(oldp+717,((1U & (~ (IData)(vlSelf->DotControl__DOT___17070___DOT___1_)))));
        bufp->chgBit(oldp+718,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17067___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17070___DOT___1_))))));
        bufp->chgBit(oldp+719,((1U & (~ (IData)(vlSelf->DotControl__DOT___17072___DOT___1_)))));
        bufp->chgBit(oldp+720,((1U & (~ (IData)(vlSelf->DotControl__DOT___17073___DOT___1_)))));
        bufp->chgBit(oldp+721,(vlSelf->DotControl__DOT___08140_));
        bufp->chgBit(oldp+722,((1U & (~ (IData)(vlSelf->DotControl__DOT___17075___DOT___1_)))));
        bufp->chgBit(oldp+723,((1U & (~ (IData)(vlSelf->DotControl__DOT___17076___DOT___1_)))));
        bufp->chgBit(oldp+724,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16977___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17076___DOT___1_)))))));
        bufp->chgBit(oldp+725,((1U & (~ (IData)(vlSelf->DotControl__DOT___17078___DOT___1_)))));
        bufp->chgBit(oldp+726,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17078___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___16981___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___16979___DOT___1_))))))));
        bufp->chgBit(oldp+727,((1U & (~ (IData)(vlSelf->DotControl__DOT___17080___DOT___1_)))));
        bufp->chgBit(oldp+728,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17023___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17025___DOT___3_)))))));
        bufp->chgBit(oldp+729,((1U & (~ (IData)(vlSelf->DotControl__DOT___17082___DOT___2_)))));
        bufp->chgBit(oldp+730,((1U & (~ (IData)(vlSelf->DotControl__DOT___17083___DOT___2_)))));
        bufp->chgBit(oldp+731,((1U & (~ (IData)(vlSelf->DotControl__DOT___17084___DOT___2_)))));
        bufp->chgBit(oldp+732,(vlSelf->DotControl__DOT___08151_));
        bufp->chgBit(oldp+733,((1U & (~ (IData)(vlSelf->DotControl__DOT___17086___DOT___1_)))));
        bufp->chgBit(oldp+734,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17086___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08058_))))));
        bufp->chgBit(oldp+735,(vlSelf->DotControl__DOT___08154_));
        bufp->chgBit(oldp+736,((1U & (~ (IData)(vlSelf->DotControl__DOT___17089___DOT___1_)))));
        bufp->chgBit(oldp+737,((1U & (~ (IData)(vlSelf->DotControl__DOT___17090___DOT___1_)))));
        bufp->chgBit(oldp+738,((1U & (~ (IData)(vlSelf->DotControl__DOT___17091___DOT___1_)))));
        bufp->chgBit(oldp+739,((1U & (~ (IData)(vlSelf->DotControl__DOT___17092___DOT___1_)))));
        bufp->chgBit(oldp+740,(vlSelf->DotControl__DOT___08159_));
        bufp->chgBit(oldp+741,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17090___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08159_))))));
        bufp->chgBit(oldp+742,(vlSelf->DotControl__DOT___08161_));
        bufp->chgBit(oldp+743,((1U & (~ (IData)(vlSelf->DotControl__DOT___17096___DOT___1_)))));
        bufp->chgBit(oldp+744,((1U & (~ (IData)(vlSelf->DotControl__DOT___17097___DOT___1_)))));
        bufp->chgBit(oldp+745,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17084___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17097___DOT___1_)))))));
        bufp->chgBit(oldp+746,(vlSelf->DotControl__DOT___08165_));
        bufp->chgBit(oldp+747,((1U & (~ (IData)(vlSelf->DotControl__DOT___17100___DOT___2_)))));
        bufp->chgBit(oldp+748,((1U & (~ (IData)(vlSelf->DotControl__DOT___17101___DOT___1_)))));
        bufp->chgBit(oldp+749,((1U & (~ (IData)(vlSelf->DotControl__DOT___17102___DOT___1_)))));
        bufp->chgBit(oldp+750,((1U & (~ (IData)(vlSelf->DotControl__DOT___17103___DOT___2_)))));
        bufp->chgBit(oldp+751,((1U & (~ (IData)(vlSelf->DotControl__DOT___17104___DOT___1_)))));
        bufp->chgBit(oldp+752,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17102___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17104___DOT___1_)))))));
        bufp->chgBit(oldp+753,((1U & (~ (IData)(vlSelf->DotControl__DOT___17106___DOT___1_)))));
        bufp->chgBit(oldp+754,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17007___DOT___1_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17106___DOT___1_))))));
        bufp->chgBit(oldp+755,((1U & (~ (IData)(vlSelf->DotControl__DOT___08175_)))));
        bufp->chgBit(oldp+756,(vlSelf->DotControl__DOT___08175_));
        bufp->chgBit(oldp+757,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17101___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08175_))))));
        bufp->chgBit(oldp+758,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17101___DOT___1_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08175_))))));
        bufp->chgBit(oldp+759,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17101___DOT___1_) 
                                         ^ (IData)(vlSelf->DotControl__DOT___08175_))))));
        bufp->chgBit(oldp+760,((1U & (~ (IData)(vlSelf->DotControl__DOT___17113___DOT___1_)))));
        bufp->chgBit(oldp+761,(vlSelf->DotControl__DOT___08180_));
        bufp->chgBit(oldp+762,((1U & (~ (IData)(vlSelf->DotControl__DOT___08180_)))));
        bufp->chgBit(oldp+763,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17083___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___08180_)))))));
        bufp->chgBit(oldp+764,((1U & (~ (IData)(vlSelf->DotControl__DOT___17117___DOT___1_)))));
        bufp->chgBit(oldp+765,((1U & (~ (IData)(vlSelf->DotControl__DOT___17118___DOT___2_)))));
        bufp->chgBit(oldp+766,((1U & (~ (IData)(vlSelf->DotControl__DOT___17119___DOT___1_)))));
        bufp->chgBit(oldp+767,((1U & (~ (IData)(vlSelf->DotControl__DOT___17120___DOT___1_)))));
        bufp->chgBit(oldp+768,((1U & (~ (IData)(vlSelf->DotControl__DOT___17121___DOT___1_)))));
        bufp->chgBit(oldp+769,((1U & (~ (IData)(vlSelf->DotControl__DOT___17122___DOT___1_)))));
        bufp->chgBit(oldp+770,(vlSelf->DotControl__DOT___08189_));
        bufp->chgBit(oldp+771,((1U & (~ (IData)(vlSelf->DotControl__DOT___17124___DOT___1_)))));
        bufp->chgBit(oldp+772,((1U & (~ (IData)(vlSelf->DotControl__DOT___17125___DOT___1_)))));
        bufp->chgBit(oldp+773,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17021___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17125___DOT___1_)))))));
        bufp->chgBit(oldp+774,((1U & (~ (IData)(vlSelf->DotControl__DOT___17127___DOT___1_)))));
        bufp->chgBit(oldp+775,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17127___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17025___DOT___3_)) 
                                            & (~ (IData)(vlSelf->DotControl__DOT___17023___DOT___1_))))))));
        bufp->chgBit(oldp+776,((1U & (~ (IData)(vlSelf->DotControl__DOT___17129___DOT___1_)))));
        bufp->chgBit(oldp+777,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17080___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17129___DOT___1_)))))));
        bufp->chgBit(oldp+778,((1U & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_)))));
        bufp->chgBit(oldp+779,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17033___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17131___DOT___1_))))));
        bufp->chgBit(oldp+780,((1U & (~ (IData)(vlSelf->DotControl__DOT___17136___DOT___1_)))));
        bufp->chgBit(oldp+781,(vlSelf->DotControl__DOT___08202_));
        bufp->chgBit(oldp+782,((1U & (~ (IData)(vlSelf->DotControl__DOT___17138___DOT___1_)))));
        bufp->chgBit(oldp+783,((1U & (~ (IData)(vlSelf->DotControl__DOT___17139___DOT___1_)))));
        bufp->chgBit(oldp+784,((1U & (~ (IData)(vlSelf->DotControl__DOT___17140___DOT___1_)))));
        bufp->chgBit(oldp+785,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16944___DOT___2_)) 
                                         & (~ ((IData)(vlSelf->DotControl__DOT___17039___DOT___1_) 
                                               & (IData)(vlSelf->DotControl__DOT___08012_))))))));
        bufp->chgBit(oldp+786,(vlSelf->DotControl__DOT___08207_));
        bufp->chgBit(oldp+787,((1U & (~ (IData)(vlSelf->DotControl__DOT___08207_)))));
        bufp->chgBit(oldp+788,((1U & (~ (IData)(vlSelf->DotControl__DOT___17144___DOT___1_)))));
        bufp->chgBit(oldp+789,((1U & (~ (IData)(vlSelf->DotControl__DOT___17145___DOT___1_)))));
        bufp->chgBit(oldp+790,((1U & (~ (IData)(vlSelf->DotControl__DOT___17146___DOT___1_)))));
        bufp->chgBit(oldp+791,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17145___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17146___DOT___1_))))));
        bufp->chgBit(oldp+792,(vlSelf->DotControl__DOT___08213_));
        bufp->chgBit(oldp+793,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17144___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08213_))))));
        bufp->chgBit(oldp+794,(vlSelf->DotControl__DOT___08215_));
        bufp->chgBit(oldp+795,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___08207_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08215_))))));
        bufp->chgBit(oldp+796,((1U & (~ (IData)(vlSelf->DotControl__DOT___17152___DOT___1_)))));
        bufp->chgBit(oldp+797,((1U & (~ (IData)(vlSelf->DotControl__DOT___17153___DOT___1_)))));
        bufp->chgBit(oldp+798,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17152___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___17049___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17140___DOT___1_)))))));
        bufp->chgBit(oldp+799,((1U & (~ (IData)(vlSelf->DotControl__DOT___17155___DOT___1_)))));
        bufp->chgBit(oldp+800,((1U & (~ (IData)(vlSelf->DotControl__DOT___17156___DOT___1_)))));
        bufp->chgBit(oldp+801,((1U & (~ (IData)(vlSelf->DotControl__DOT___17157___DOT___1_)))));
        bufp->chgBit(oldp+802,((1U & (~ (IData)(vlSelf->DotControl__DOT___17158___DOT___1_)))));
        bufp->chgBit(oldp+803,(vlSelf->DotControl__DOT___08224_));
        bufp->chgBit(oldp+804,((1U & (~ (IData)(vlSelf->DotControl__DOT___08224_)))));
        bufp->chgBit(oldp+805,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17158___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08224_))))));
        bufp->chgBit(oldp+806,((1U & (~ (IData)(vlSelf->DotControl__DOT___17162___DOT___1_)))));
        bufp->chgBit(oldp+807,((1U & (~ (IData)(vlSelf->DotControl__DOT___17163___DOT___1_)))));
        bufp->chgBit(oldp+808,((1U & (~ (IData)(vlSelf->DotControl__DOT___17164___DOT___1_)))));
        bufp->chgBit(oldp+809,(vlSelf->DotControl__DOT___08230_));
        bufp->chgBit(oldp+810,((1U & (~ (IData)(vlSelf->DotControl__DOT___17166___DOT___1_)))));
        bufp->chgBit(oldp+811,((1U & (~ (IData)(vlSelf->DotControl__DOT___17167___DOT___1_)))));
        bufp->chgBit(oldp+812,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17155___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17167___DOT___1_))))));
        bufp->chgBit(oldp+813,(vlSelf->DotControl__DOT___08234_));
        bufp->chgBit(oldp+814,((1U & (~ (IData)(vlSelf->DotControl__DOT___17170___DOT___1_)))));
        bufp->chgBit(oldp+815,((1U & (~ (IData)(vlSelf->DotControl__DOT___17171___DOT___1_)))));
        bufp->chgBit(oldp+816,((1U & (~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)))));
        bufp->chgBit(oldp+817,((1U & (~ (IData)(vlSelf->DotControl__DOT___08239_)))));
        bufp->chgBit(oldp+818,(vlSelf->DotControl__DOT___08239_));
        bufp->chgBit(oldp+819,((1U & (~ (IData)(vlSelf->DotControl__DOT___17175___DOT___1_)))));
        bufp->chgBit(oldp+820,((1U & (~ (IData)(vlSelf->DotControl__DOT___17176___DOT___1_)))));
        bufp->chgBit(oldp+821,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17170___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17176___DOT___1_)))))));
        bufp->chgBit(oldp+822,(vlSelf->DotControl__DOT___08243_));
        bufp->chgBit(oldp+823,((1U & (~ (IData)(vlSelf->DotControl__DOT___17179___DOT___1_)))));
        bufp->chgBit(oldp+824,((1U & (~ (IData)(vlSelf->DotControl__DOT___17180___DOT___1_)))));
        bufp->chgBit(oldp+825,((1U & (~ (IData)(vlSelf->DotControl__DOT___17181___DOT___1_)))));
        bufp->chgBit(oldp+826,(vlSelf->DotControl__DOT___08247_));
        bufp->chgBit(oldp+827,((1U & (~ (IData)(vlSelf->DotControl__DOT___17183___DOT___1_)))));
        bufp->chgBit(oldp+828,((1U & (~ (IData)(vlSelf->DotControl__DOT___17184___DOT___1_)))));
        bufp->chgBit(oldp+829,(vlSelf->DotControl__DOT___08250_));
        bufp->chgBit(oldp+830,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08202_) 
                                         & (IData)(vlSelf->DotControl__DOT___08250_))))));
        bufp->chgBit(oldp+831,((1U & (~ (IData)(vlSelf->DotControl__DOT___17187___DOT___1_)))));
        bufp->chgBit(oldp+832,(vlSelf->DotControl__DOT___08253_));
        bufp->chgBit(oldp+833,((1U & (~ (IData)(vlSelf->DotControl__DOT___17189___DOT___2_)))));
        bufp->chgBit(oldp+834,((1U & (~ (IData)(vlSelf->DotControl__DOT___17190___DOT___2_)))));
        bufp->chgBit(oldp+835,((1U & (~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_)))));
        bufp->chgBit(oldp+836,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16990___DOT___2_)) 
                                         & (~ ((IData)(vlSelf->DotControl__DOT___17086___DOT___1_) 
                                               & (IData)(vlSelf->DotControl__DOT___08058_))))))));
        bufp->chgBit(oldp+837,(vlSelf->DotControl__DOT___08258_));
        bufp->chgBit(oldp+838,((1U & (~ (IData)(vlSelf->DotControl__DOT___08258_)))));
        bufp->chgBit(oldp+839,((1U & (~ (IData)(vlSelf->DotControl__DOT___17195___DOT___1_)))));
        bufp->chgBit(oldp+840,((1U & (~ (IData)(vlSelf->DotControl__DOT___17196___DOT___1_)))));
        bufp->chgBit(oldp+841,((1U & (~ (IData)(vlSelf->DotControl__DOT___17197___DOT___1_)))));
        bufp->chgBit(oldp+842,(vlSelf->DotControl__DOT___08263_));
        bufp->chgBit(oldp+843,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17195___DOT___1_) 
                                         & (IData)(vlSelf->DotControl__DOT___08263_))))));
        bufp->chgBit(oldp+844,(vlSelf->DotControl__DOT___08265_));
        bufp->chgBit(oldp+845,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___08258_)) 
                                         | (IData)(vlSelf->DotControl__DOT___08265_))))));
        bufp->chgBit(oldp+846,((1U & (~ (IData)(vlSelf->DotControl__DOT___17202___DOT___1_)))));
        bufp->chgBit(oldp+847,((1U & (~ (IData)(vlSelf->DotControl__DOT___17203___DOT___1_)))));
        bufp->chgBit(oldp+848,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17202___DOT___1_)) 
                                      | ((~ (IData)(vlSelf->DotControl__DOT___17096___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_)))))));
        bufp->chgBit(oldp+849,((1U & (~ (IData)(vlSelf->DotControl__DOT___17205___DOT___1_)))));
        bufp->chgBit(oldp+850,((1U & (~ (IData)(vlSelf->DotControl__DOT___17206___DOT___1_)))));
        bufp->chgBit(oldp+851,((1U & (~ (IData)(vlSelf->DotControl__DOT___17207___DOT___1_)))));
        bufp->chgBit(oldp+852,((1U & (~ (IData)(vlSelf->DotControl__DOT___17208___DOT___1_)))));
        bufp->chgBit(oldp+853,((1U & (~ (IData)(vlSelf->DotControl__DOT___08275_)))));
        bufp->chgBit(oldp+854,(vlSelf->DotControl__DOT___08275_));
        bufp->chgBit(oldp+855,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17208___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___08275_))))));
        bufp->chgBit(oldp+856,((1U & (~ (IData)(vlSelf->DotControl__DOT___17212___DOT___1_)))));
        bufp->chgBit(oldp+857,((1U & (~ (IData)(vlSelf->DotControl__DOT___17213___DOT___1_)))));
        bufp->chgBit(oldp+858,((1U & (~ (IData)(vlSelf->DotControl__DOT___17214___DOT___1_)))));
        bufp->chgBit(oldp+859,(vlSelf->DotControl__DOT___08280_));
        bufp->chgBit(oldp+860,((1U & (~ (IData)(vlSelf->DotControl__DOT___17216___DOT___1_)))));
        bufp->chgBit(oldp+861,(vlSelf->DotControl__DOT___08282_));
        bufp->chgBit(oldp+862,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17205___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___08282_)))));
        bufp->chgBit(oldp+863,((1U & (~ (IData)(vlSelf->DotControl__DOT___17219___DOT___1_)))));
        bufp->chgBit(oldp+864,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17190___DOT___2_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17219___DOT___1_)))))));
        bufp->chgBit(oldp+865,(vlSelf->DotControl__DOT___08286_));
        bufp->chgBit(oldp+866,((1U & (~ (IData)(vlSelf->DotControl__DOT___08288_)))));
        bufp->chgBit(oldp+867,(vlSelf->DotControl__DOT___08288_));
        bufp->chgBit(oldp+868,((1U & (~ (IData)(vlSelf->DotControl__DOT___17224___DOT___1_)))));
        bufp->chgBit(oldp+869,((1U & (~ (IData)(vlSelf->DotControl__DOT___17225___DOT___1_)))));
        bufp->chgBit(oldp+870,((1U & (~ (IData)(vlSelf->DotControl__DOT___17226___DOT___1_)))));
        bufp->chgBit(oldp+871,((1U & (~ (IData)(vlSelf->DotControl__DOT___17227___DOT___1_)))));
        bufp->chgBit(oldp+872,((1U & (~ (IData)(vlSelf->DotControl__DOT___17228___DOT___1_)))));
        bufp->chgBit(oldp+873,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17189___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17228___DOT___1_))))));
        bufp->chgBit(oldp+874,(vlSelf->DotControl__DOT___08295_));
        bufp->chgBit(oldp+875,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17119___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08295_))))));
        bufp->chgBit(oldp+876,(vlSelf->DotControl__DOT___08297_));
        bufp->chgBit(oldp+877,((1U & (~ (IData)(vlSelf->DotControl__DOT___17233___DOT___1_)))));
        bufp->chgBit(oldp+878,((1U & (~ (IData)(vlSelf->DotControl__DOT___17234___DOT___1_)))));
        bufp->chgBit(oldp+879,(vlSelf->DotControl__DOT___08300_));
        bufp->chgBit(oldp+880,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08253_) 
                                         & (IData)(vlSelf->DotControl__DOT___08300_))))));
        bufp->chgBit(oldp+881,((1U & (~ (IData)(vlSelf->DotControl__DOT___17237___DOT___1_)))));
        bufp->chgBit(oldp+882,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17187___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17237___DOT___1_)))))));
        bufp->chgBit(oldp+883,(vlSelf->DotControl__DOT___08304_));
        bufp->chgBit(oldp+884,(vlSelf->DotControl__DOT___08305_));
        bufp->chgBit(oldp+885,((1U & (~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)))));
        bufp->chgBit(oldp+886,((1U & (~ (IData)(vlSelf->DotControl__DOT___17245___DOT___1_)))));
        bufp->chgBit(oldp+887,((1U & (~ (IData)(vlSelf->DotControl__DOT___17246___DOT___2_)))));
        bufp->chgBit(oldp+888,(vlSelf->DotControl__DOT___08311_));
        bufp->chgBit(oldp+889,((1U & (~ (IData)(vlSelf->DotControl__DOT___17248___DOT___1_)))));
        bufp->chgBit(oldp+890,(vlSelf->DotControl__DOT___08313_));
        bufp->chgBit(oldp+891,((1U & (~ (IData)(vlSelf->DotControl__DOT___08315_)))));
        bufp->chgBit(oldp+892,(vlSelf->DotControl__DOT___08315_));
        bufp->chgBit(oldp+893,((1U & (~ ((IData)(vlSelf->DotControl__DOT___07907_) 
                                         & ((~ (IData)(vlSelf->DotControl__DOT___07668_)) 
                                            | (~ (IData)(vlSelf->DotControl__DOT___16509___DOT___1_))))))));
        bufp->chgBit(oldp+894,((1U & (~ (IData)(vlSelf->DotControl__DOT___17253___DOT___1_)))));
        bufp->chgBit(oldp+895,(vlSelf->DotControl__DOT___08318_));
        bufp->chgBit(oldp+896,((1U & (~ (IData)(vlSelf->DotControl__DOT___17255___DOT___1_)))));
        bufp->chgBit(oldp+897,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17248___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17255___DOT___1_))))));
        bufp->chgBit(oldp+898,((1U & (~ (IData)(vlSelf->DotControl__DOT___17257___DOT___1_)))));
        bufp->chgBit(oldp+899,((1U & (~ (IData)(vlSelf->DotControl__DOT___17258___DOT___1_)))));
        bufp->chgBit(oldp+900,(vlSelf->DotControl__DOT___08323_));
        bufp->chgBit(oldp+901,((1U & (~ (IData)(vlSelf->DotControl__DOT___17260___DOT___1_)))));
        bufp->chgBit(oldp+902,((1U & (~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)))));
        bufp->chgBit(oldp+903,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___17260___DOT___1_))))));
        bufp->chgBit(oldp+904,(vlSelf->DotControl__DOT___08327_));
        bufp->chgBit(oldp+905,((1U & (~ (IData)(vlSelf->DotControl__DOT___17264___DOT___1_)))));
        bufp->chgBit(oldp+906,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17264___DOT___1_)) 
                                      | (IData)(vlSelf->DotControl__DOT___08323_)))));
        bufp->chgBit(oldp+907,(vlSelf->DotControl__DOT___08330_));
        bufp->chgBit(oldp+908,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17258___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08330_))))));
        bufp->chgBit(oldp+909,((1U & (~ (IData)(vlSelf->DotControl__DOT___17268___DOT___1_)))));
        bufp->chgBit(oldp+910,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17257___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17268___DOT___1_))))));
        bufp->chgBit(oldp+911,((1U & (~ (IData)(vlSelf->DotControl__DOT___17270___DOT___1_)))));
        bufp->chgBit(oldp+912,((1U & (~ (IData)(vlSelf->DotControl__DOT___17271___DOT___1_)))));
        bufp->chgBit(oldp+913,((1U & (~ (IData)(vlSelf->DotControl__DOT___17272___DOT___1_)))));
        bufp->chgBit(oldp+914,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17164___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17166___DOT___1_)))))));
        bufp->chgBit(oldp+915,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16962___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17056___DOT___2_)))))));
        bufp->chgBit(oldp+916,((1U & (~ (IData)(vlSelf->DotControl__DOT___17275___DOT___1_)))));
        bufp->chgBit(oldp+917,(vlSelf->DotControl__DOT___08340_));
        bufp->chgBit(oldp+918,((1U & (~ (IData)(vlSelf->DotControl__DOT___17277___DOT___2_)))));
        bufp->chgBit(oldp+919,(vlSelf->DotControl__DOT___08342_));
        bufp->chgBit(oldp+920,((1U & (~ (IData)(vlSelf->DotControl__DOT___17279___DOT___1_)))));
        bufp->chgBit(oldp+921,((1U & (~ (IData)(vlSelf->DotControl__DOT___17280___DOT___1_)))));
        bufp->chgBit(oldp+922,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17246___DOT___2_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17280___DOT___1_))))));
        bufp->chgBit(oldp+923,((1U & (~ (IData)(vlSelf->DotControl__DOT___17282___DOT___1_)))));
        bufp->chgBit(oldp+924,((1U & (~ (IData)(vlSelf->DotControl__DOT___17283___DOT___1_)))));
        bufp->chgBit(oldp+925,((1U & (~ (IData)(vlSelf->DotControl__DOT___17284___DOT___2_)))));
        bufp->chgBit(oldp+926,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17283___DOT___1_)) 
                                      & ((~ (IData)(vlSelf->DotControl__DOT___17179___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17181___DOT___1_)))))));
        bufp->chgBit(oldp+927,((1U & (~ (IData)(vlSelf->DotControl__DOT___17286___DOT___1_)))));
        bufp->chgBit(oldp+928,((1U & (~ (IData)(vlSelf->DotControl__DOT___17287___DOT___2_)))));
        bufp->chgBit(oldp+929,((1U & (~ (IData)(vlSelf->DotControl__DOT___17288___DOT___1_)))));
        bufp->chgBit(oldp+930,((1U & (~ (IData)(vlSelf->DotControl__DOT___17289___DOT___1_)))));
        bufp->chgBit(oldp+931,(vlSelf->DotControl__DOT___08354_));
        bufp->chgBit(oldp+932,((1U & (~ (IData)(vlSelf->DotControl__DOT___17291___DOT___1_)))));
        bufp->chgBit(oldp+933,((1U & (~ (IData)(vlSelf->DotControl__DOT___17292___DOT___2_)))));
        bufp->chgBit(oldp+934,(vlSelf->DotControl__DOT___08357_));
        bufp->chgBit(oldp+935,((1U & (~ (IData)(vlSelf->DotControl__DOT___17294___DOT___1_)))));
        bufp->chgBit(oldp+936,((1U & (~ (IData)(vlSelf->DotControl__DOT___17295___DOT___1_)))));
        bufp->chgBit(oldp+937,((1U & (~ (IData)(vlSelf->DotControl__DOT___08361_)))));
        bufp->chgBit(oldp+938,(vlSelf->DotControl__DOT___08361_));
        bufp->chgBit(oldp+939,((1U & (~ (IData)(vlSelf->DotControl__DOT___17298___DOT___1_)))));
        bufp->chgBit(oldp+940,((1U & (~ (IData)(vlSelf->DotControl__DOT___17299___DOT___1_)))));
        bufp->chgBit(oldp+941,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17298___DOT___1_)) 
                                         | ((~ (IData)(vlSelf->DotControl__DOT___17295___DOT___1_)) 
                                            | (IData)(vlSelf->DotControl__DOT___08361_)))))));
        bufp->chgBit(oldp+942,((1U & (~ (IData)(vlSelf->DotControl__DOT___17301___DOT___1_)))));
        bufp->chgBit(oldp+943,((1U & (~ (IData)(vlSelf->DotControl__DOT___17302___DOT___1_)))));
        bufp->chgBit(oldp+944,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17294___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17302___DOT___1_))))));
        bufp->chgBit(oldp+945,((1U & (~ (IData)(vlSelf->DotControl__DOT___17304___DOT___1_)))));
        bufp->chgBit(oldp+946,((1U & (~ (IData)(vlSelf->DotControl__DOT___17305___DOT___1_)))));
        bufp->chgBit(oldp+947,((1U & (~ (IData)(vlSelf->DotControl__DOT___17306___DOT___1_)))));
        bufp->chgBit(oldp+948,((1U & (~ (IData)(vlSelf->DotControl__DOT___17307___DOT___1_)))));
        bufp->chgBit(oldp+949,((1U & (~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)))));
        bufp->chgBit(oldp+950,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                         & (IData)(vlSelf->DotControl__DOT___17307___DOT___1_))))));
        bufp->chgBit(oldp+951,(vlSelf->DotControl__DOT___08374_));
        bufp->chgBit(oldp+952,((1U & (~ (IData)(vlSelf->DotControl__DOT___17311___DOT___1_)))));
        bufp->chgBit(oldp+953,((1U & (~ (IData)(vlSelf->DotControl__DOT___17312___DOT___1_)))));
        bufp->chgBit(oldp+954,(vlSelf->DotControl__DOT___08377_));
        bufp->chgBit(oldp+955,((1U & (~ (IData)(vlSelf->DotControl__DOT___17314___DOT___1_)))));
        bufp->chgBit(oldp+956,((1U & (~ (IData)(vlSelf->DotControl__DOT___17315___DOT___1_)))));
        bufp->chgBit(oldp+957,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17304___DOT___1_)) 
                                      | (~ (IData)(vlSelf->DotControl__DOT___17315___DOT___1_))))));
        bufp->chgBit(oldp+958,((1U & (~ (IData)(vlSelf->DotControl__DOT___17317___DOT___1_)))));
        bufp->chgBit(oldp+959,((1U & (~ (IData)(vlSelf->DotControl__DOT___17318___DOT___1_)))));
        bufp->chgBit(oldp+960,((1U & (~ (IData)(vlSelf->DotControl__DOT___17319___DOT___1_)))));
        bufp->chgBit(oldp+961,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17214___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17216___DOT___1_)))))));
        bufp->chgBit(oldp+962,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17007___DOT___1_)) 
                                         & (~ (IData)(vlSelf->DotControl__DOT___17103___DOT___2_)))))));
        bufp->chgBit(oldp+963,((1U & (~ (IData)(vlSelf->DotControl__DOT___17322___DOT___1_)))));
        bufp->chgBit(oldp+964,(vlSelf->DotControl__DOT___08387_));
        bufp->chgBit(oldp+965,((1U & (~ (IData)(vlSelf->DotControl__DOT___17324___DOT___2_)))));
        bufp->chgBit(oldp+966,(vlSelf->DotControl__DOT___08389_));
        bufp->chgBit(oldp+967,((1U & (~ (IData)(vlSelf->DotControl__DOT___17326___DOT___1_)))));
        bufp->chgBit(oldp+968,((1U & (~ (IData)(vlSelf->DotControl__DOT___17327___DOT___1_)))));
        bufp->chgBit(oldp+969,(vlSelf->DotControl__DOT___08392_));
        bufp->chgBit(oldp+970,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17226___DOT___1_)) 
                                         & (IData)(vlSelf->DotControl__DOT___08392_))))));
        bufp->chgBit(oldp+971,((1U & (~ (IData)(vlSelf->DotControl__DOT___17330___DOT___1_)))));
        bufp->chgBit(oldp+972,((1U & (~ (IData)(vlSelf->DotControl__DOT___17331___DOT___2_)))));
        bufp->chgBit(oldp+973,(((~ (IData)(vlSelf->DotControl__DOT___17330___DOT___1_)) 
                                & (IData)(vlSelf->DotControl__DOT___17332___DOT___1_))));
        bufp->chgBit(oldp+974,((1U & (~ (IData)(vlSelf->DotControl__DOT___17333___DOT___1_)))));
        bufp->chgBit(oldp+975,((1U & (~ (IData)(vlSelf->DotControl__DOT___17334___DOT___2_)))));
        bufp->chgBit(oldp+976,((1U & (~ (IData)(vlSelf->DotControl__DOT___17335___DOT___1_)))));
        bufp->chgBit(oldp+977,((1U & (~ (IData)(vlSelf->DotControl__DOT___17336___DOT___1_)))));
        bufp->chgBit(oldp+978,(vlSelf->DotControl__DOT___08401_));
        bufp->chgBit(oldp+979,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08354_) 
                                         & (IData)(vlSelf->DotControl__DOT___08401_))))));
        bufp->chgBit(oldp+980,((1U & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_)))));
        bufp->chgBit(oldp+981,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17244___DOT___2_)) 
                                      & (~ (IData)(vlSelf->DotControl__DOT___17339___DOT___1_))))));
        bufp->chgBit(oldp+982,((1U & (~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)))));
        bufp->chgBit(oldp+983,((1U & (~ (IData)(vlSelf->DotControl__DOT___17345___DOT___1_)))));
        bufp->chgBit(oldp+984,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17271___DOT___1_)) 
                                         | (~ (IData)(vlSelf->DotControl__DOT___17279___DOT___1_)))))));
        bufp->chgBit(oldp+985,(vlSelf->DotControl__DOT___08410_));
        bufp->chgBit(oldp+986,((1U & (~ (IData)(vlSelf->DotControl__DOT___17348___DOT___2_)))));
        bufp->chgBit(oldp+987,((1U & (~ (IData)(vlSelf->DotControl__DOT___17349___DOT___1_)))));
        bufp->chgBit(oldp+988,((1U & (~ (IData)(vlSelf->DotControl__DOT___17350___DOT___2_)))));
        bufp->chgBit(oldp+989,((1U & (~ (IData)(vlSelf->DotControl__DOT___17351___DOT___1_)))));
        bufp->chgBit(oldp+990,((1U & (~ (IData)(vlSelf->DotControl__DOT___17352___DOT___1_)))));
        bufp->chgBit(oldp+991,((1U & (~ (IData)(vlSelf->DotControl__DOT___17353___DOT___1_)))));
        bufp->chgBit(oldp+992,((1U & (~ (IData)(vlSelf->DotControl__DOT___17354___DOT___1_)))));
        bufp->chgBit(oldp+993,((1U & (~ (IData)(vlSelf->DotControl__DOT___17355___DOT___1_)))));
        bufp->chgBit(oldp+994,((1U & (~ (IData)(vlSelf->DotControl__DOT___17356___DOT___2_)))));
        bufp->chgBit(oldp+995,((1U & (~ (IData)(vlSelf->DotControl__DOT___17357___DOT___1_)))));
        bufp->chgBit(oldp+996,(vlSelf->DotControl__DOT___08421_));
        bufp->chgBit(oldp+997,((1U & (~ (IData)(vlSelf->DotControl__DOT___17359___DOT___2_)))));
        bufp->chgBit(oldp+998,((1U & (~ (IData)(vlSelf->DotControl__DOT___17360___DOT___1_)))));
        bufp->chgBit(oldp+999,((1U & (~ (IData)(vlSelf->DotControl__DOT___17361___DOT___1_)))));
        bufp->chgBit(oldp+1000,((1U & (~ (IData)(vlSelf->DotControl__DOT___17362___DOT___1_)))));
        bufp->chgBit(oldp+1001,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17356___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17362___DOT___1_)))))));
        bufp->chgBit(oldp+1002,(vlSelf->DotControl__DOT___08427_));
        bufp->chgBit(oldp+1003,((1U & (~ (IData)(vlSelf->DotControl__DOT___17365___DOT___1_)))));
        bufp->chgBit(oldp+1004,((1U & (~ (IData)(vlSelf->DotControl__DOT___17366___DOT___1_)))));
        bufp->chgBit(oldp+1005,((1U & (~ (IData)(vlSelf->DotControl__DOT___17367___DOT___1_)))));
        bufp->chgBit(oldp+1006,(vlSelf->DotControl__DOT___08431_));
        bufp->chgBit(oldp+1007,((1U & (~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)))));
        bufp->chgBit(oldp+1008,((1U & (~ (IData)(vlSelf->DotControl__DOT___17370___DOT___2_)))));
        bufp->chgBit(oldp+1009,((1U & (~ (IData)(vlSelf->DotControl__DOT___17371___DOT___1_)))));
        bufp->chgBit(oldp+1010,((1U & (~ (IData)(vlSelf->DotControl__DOT___17372___DOT___1_)))));
        bufp->chgBit(oldp+1011,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16962___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17372___DOT___1_)))))));
        bufp->chgBit(oldp+1012,((1U & (~ (IData)(vlSelf->DotControl__DOT___08438_)))));
        bufp->chgBit(oldp+1013,(vlSelf->DotControl__DOT___08438_));
        bufp->chgBit(oldp+1014,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17371___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08438_))))));
        bufp->chgBit(oldp+1015,(vlSelf->DotControl__DOT___08440_));
        bufp->chgBit(oldp+1016,((1U & (~ (IData)(vlSelf->DotControl__DOT___17378___DOT___1_)))));
        bufp->chgBit(oldp+1017,((1U & (~ (IData)(vlSelf->DotControl__DOT___08443_)))));
        bufp->chgBit(oldp+1018,(vlSelf->DotControl__DOT___08443_));
        bufp->chgBit(oldp+1019,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17378___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___17379___DOT___1_))))));
        bufp->chgBit(oldp+1020,((1U & (~ (IData)(vlSelf->DotControl__DOT___17382___DOT___1_)))));
        bufp->chgBit(oldp+1021,(vlSelf->DotControl__DOT___08446_));
        bufp->chgBit(oldp+1022,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08431_) 
                                          & (IData)(vlSelf->DotControl__DOT___08446_))))));
        bufp->chgBit(oldp+1023,(vlSelf->DotControl__DOT___08448_));
        bufp->chgBit(oldp+1024,((1U & (~ (IData)(vlSelf->DotControl__DOT___17386___DOT___1_)))));
        bufp->chgBit(oldp+1025,((1U & (~ (IData)(vlSelf->DotControl__DOT___17387___DOT___1_)))));
        bufp->chgBit(oldp+1026,((1U & (~ (IData)(vlSelf->DotControl__DOT___17388___DOT___1_)))));
        bufp->chgBit(oldp+1027,(vlSelf->DotControl__DOT___08452_));
        bufp->chgBit(oldp+1028,(vlSelf->DotControl__DOT___08453_));
        bufp->chgBit(oldp+1029,(vlSelf->DotControl__DOT___08454_));
        bufp->chgBit(oldp+1030,((1U & (~ (IData)(vlSelf->DotControl__DOT___17392___DOT___1_)))));
        bufp->chgBit(oldp+1031,((1U & (~ (IData)(vlSelf->DotControl__DOT___17393___DOT___2_)))));
        bufp->chgBit(oldp+1032,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17392___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17287___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17289___DOT___1_)))))));
        bufp->chgBit(oldp+1033,((1U & (~ (IData)(vlSelf->DotControl__DOT___17395___DOT___1_)))));
        bufp->chgBit(oldp+1034,((1U & (~ (IData)(vlSelf->DotControl__DOT___17396___DOT___1_)))));
        bufp->chgBit(oldp+1035,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17318___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17326___DOT___1_)))))));
        bufp->chgBit(oldp+1036,(vlSelf->DotControl__DOT___08461_));
        bufp->chgBit(oldp+1037,((1U & (~ (IData)(vlSelf->DotControl__DOT___17399___DOT___2_)))));
        bufp->chgBit(oldp+1038,((1U & (~ (IData)(vlSelf->DotControl__DOT___17400___DOT___1_)))));
        bufp->chgBit(oldp+1039,((1U & (~ (IData)(vlSelf->DotControl__DOT___17401___DOT___2_)))));
        bufp->chgBit(oldp+1040,((1U & (~ (IData)(vlSelf->DotControl__DOT___17402___DOT___1_)))));
        bufp->chgBit(oldp+1041,((1U & (~ (IData)(vlSelf->DotControl__DOT___17403___DOT___1_)))));
        bufp->chgBit(oldp+1042,((1U & (~ (IData)(vlSelf->DotControl__DOT___17404___DOT___1_)))));
        bufp->chgBit(oldp+1043,((1U & (~ (IData)(vlSelf->DotControl__DOT___17405___DOT___1_)))));
        bufp->chgBit(oldp+1044,((1U & (~ (IData)(vlSelf->DotControl__DOT___17406___DOT___1_)))));
        bufp->chgBit(oldp+1045,((1U & (~ (IData)(vlSelf->DotControl__DOT___17407___DOT___1_)))));
        bufp->chgBit(oldp+1046,((1U & (~ (IData)(vlSelf->DotControl__DOT___17408___DOT___1_)))));
        bufp->chgBit(oldp+1047,(vlSelf->DotControl__DOT___08472_));
        bufp->chgBit(oldp+1048,((1U & (~ (IData)(vlSelf->DotControl__DOT___17410___DOT___2_)))));
        bufp->chgBit(oldp+1049,((1U & (~ (IData)(vlSelf->DotControl__DOT___17411___DOT___1_)))));
        bufp->chgBit(oldp+1050,((1U & (~ (IData)(vlSelf->DotControl__DOT___17412___DOT___1_)))));
        bufp->chgBit(oldp+1051,((1U & (~ (IData)(vlSelf->DotControl__DOT___17413___DOT___1_)))));
        bufp->chgBit(oldp+1052,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17407___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17413___DOT___1_)))))));
        bufp->chgBit(oldp+1053,(vlSelf->DotControl__DOT___08478_));
        bufp->chgBit(oldp+1054,((1U & (~ (IData)(vlSelf->DotControl__DOT___17416___DOT___1_)))));
        bufp->chgBit(oldp+1055,((1U & (~ (IData)(vlSelf->DotControl__DOT___17417___DOT___1_)))));
        bufp->chgBit(oldp+1056,((1U & (~ (IData)(vlSelf->DotControl__DOT___17418___DOT___1_)))));
        bufp->chgBit(oldp+1057,(vlSelf->DotControl__DOT___08482_));
        bufp->chgBit(oldp+1058,((1U & (~ (IData)(vlSelf->DotControl__DOT___08484_)))));
        bufp->chgBit(oldp+1059,(vlSelf->DotControl__DOT___08484_));
        bufp->chgBit(oldp+1060,((1U & (~ (IData)(vlSelf->DotControl__DOT___17422___DOT___2_)))));
        bufp->chgBit(oldp+1061,((1U & (~ (IData)(vlSelf->DotControl__DOT___17423___DOT___1_)))));
        bufp->chgBit(oldp+1062,((1U & (~ (IData)(vlSelf->DotControl__DOT___17424___DOT___1_)))));
        bufp->chgBit(oldp+1063,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17007___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17424___DOT___1_)))))));
        bufp->chgBit(oldp+1064,((1U & (~ (IData)(vlSelf->DotControl__DOT___08490_)))));
        bufp->chgBit(oldp+1065,(vlSelf->DotControl__DOT___08490_));
        bufp->chgBit(oldp+1066,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17423___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08490_))))));
        bufp->chgBit(oldp+1067,(vlSelf->DotControl__DOT___08492_));
        bufp->chgBit(oldp+1068,((1U & (~ (IData)(vlSelf->DotControl__DOT___17430___DOT___1_)))));
        bufp->chgBit(oldp+1069,((1U & (~ (IData)(vlSelf->DotControl__DOT___08495_)))));
        bufp->chgBit(oldp+1070,(vlSelf->DotControl__DOT___08495_));
        bufp->chgBit(oldp+1071,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17430___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17312___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17314___DOT___1_))))))));
        bufp->chgBit(oldp+1072,((1U & (~ (IData)(vlSelf->DotControl__DOT___17434___DOT___1_)))));
        bufp->chgBit(oldp+1073,(vlSelf->DotControl__DOT___08498_));
        bufp->chgBit(oldp+1074,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08482_) 
                                          & (IData)(vlSelf->DotControl__DOT___08498_))))));
        bufp->chgBit(oldp+1075,(vlSelf->DotControl__DOT___08500_));
        bufp->chgBit(oldp+1076,((1U & (~ (IData)(vlSelf->DotControl__DOT___17438___DOT___1_)))));
        bufp->chgBit(oldp+1077,((1U & (~ (IData)(vlSelf->DotControl__DOT___17439___DOT___1_)))));
        bufp->chgBit(oldp+1078,((1U & (~ (IData)(vlSelf->DotControl__DOT___17440___DOT___1_)))));
        bufp->chgBit(oldp+1079,(vlSelf->DotControl__DOT___08504_));
        bufp->chgBit(oldp+1080,(vlSelf->DotControl__DOT___08505_));
        bufp->chgBit(oldp+1081,(vlSelf->DotControl__DOT___08506_));
        bufp->chgBit(oldp+1082,((1U & (~ (IData)(vlSelf->DotControl__DOT___17444___DOT___1_)))));
        bufp->chgBit(oldp+1083,((1U & (~ (IData)(vlSelf->DotControl__DOT___17445___DOT___2_)))));
        bufp->chgBit(oldp+1084,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17444___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17334___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17336___DOT___1_)))))));
        bufp->chgBit(oldp+1085,((1U & (~ (IData)(vlSelf->DotControl__DOT___17447___DOT___1_)))));
        bufp->chgBit(oldp+1086,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17395___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17447___DOT___1_)))))));
        bufp->chgBit(oldp+1087,(vlSelf->DotControl__DOT___08512_));
        bufp->chgBit(oldp+1088,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17344___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08512_))))));
        bufp->chgBit(oldp+1089,((1U & (~ (IData)(vlSelf->DotControl__DOT___17451___DOT___1_)))));
        bufp->chgBit(oldp+1090,(vlSelf->DotControl__DOT___08516_));
        bufp->chgBit(oldp+1091,((1U & (~ (IData)(vlSelf->DotControl__DOT___17455___DOT___2_)))));
        bufp->chgBit(oldp+1092,((1U & (~ (IData)(vlSelf->DotControl__DOT___17456___DOT___1_)))));
        bufp->chgBit(oldp+1093,((1U & (~ (IData)(vlSelf->DotControl__DOT___17457___DOT___1_)))));
        bufp->chgBit(oldp+1094,((1U & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_)))));
        bufp->chgBit(oldp+1095,((1U & (~ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)))));
        bufp->chgBit(oldp+1096,(vlSelf->DotControl__DOT___08522_));
        bufp->chgBit(oldp+1097,((1U & (~ (IData)(vlSelf->DotControl__DOT___17461___DOT___2_)))));
        bufp->chgBit(oldp+1098,((1U & (~ (IData)(vlSelf->DotControl__DOT___17462___DOT___1_)))));
        bufp->chgBit(oldp+1099,((1U & (~ (IData)(vlSelf->DotControl__DOT___17463___DOT___1_)))));
        bufp->chgBit(oldp+1100,((1U & (~ (IData)(vlSelf->DotControl__DOT___17464___DOT___1_)))));
        bufp->chgBit(oldp+1101,((1U & (~ (IData)(vlSelf->DotControl__DOT___17465___DOT___2_)))));
        bufp->chgBit(oldp+1102,(vlSelf->DotControl__DOT___08528_));
        bufp->chgBit(oldp+1103,((1U & (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_)))));
        bufp->chgBit(oldp+1104,((((~ (IData)(vlSelf->DotControl__DOT___17359___DOT___2_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___17361___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___08528_))));
        bufp->chgBit(oldp+1105,(vlSelf->DotControl__DOT___08531_));
        bufp->chgBit(oldp+1106,((1U & (~ (IData)(vlSelf->DotControl__DOT___17470___DOT___2_)))));
        bufp->chgBit(oldp+1107,((1U & (~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)))));
        bufp->chgBit(oldp+1108,((1U & (~ (IData)(vlSelf->DotControl__DOT___08535_)))));
        bufp->chgBit(oldp+1109,(vlSelf->DotControl__DOT___08535_));
        bufp->chgBit(oldp+1110,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08531_))))));
        bufp->chgBit(oldp+1111,((1U & (~ (IData)(vlSelf->DotControl__DOT___17475___DOT___1_)))));
        bufp->chgBit(oldp+1112,((1U & (~ (IData)(vlSelf->DotControl__DOT___17476___DOT___1_)))));
        bufp->chgBit(oldp+1113,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17475___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17353___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17366___DOT___1_)))))));
        bufp->chgBit(oldp+1114,((1U & (~ (IData)(vlSelf->DotControl__DOT___17478___DOT___1_)))));
        bufp->chgBit(oldp+1115,((1U & (~ (IData)(vlSelf->DotControl__DOT___17479___DOT___1_)))));
        bufp->chgBit(oldp+1116,((1U & (~ (IData)(vlSelf->DotControl__DOT___17480___DOT___2_)))));
        bufp->chgBit(oldp+1117,((1U & (~ (IData)(vlSelf->DotControl__DOT___17481___DOT___1_)))));
        bufp->chgBit(oldp+1118,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08224_))))));
        bufp->chgBit(oldp+1119,((1U & (~ (IData)(vlSelf->DotControl__DOT___17483___DOT___1_)))));
        bufp->chgBit(oldp+1120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17057___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17483___DOT___1_))))));
        bufp->chgBit(oldp+1121,((1U & (~ (IData)(vlSelf->DotControl__DOT___17485___DOT___1_)))));
        bufp->chgBit(oldp+1122,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17481___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17485___DOT___1_))))));
        bufp->chgBit(oldp+1123,((1U & (~ (IData)(vlSelf->DotControl__DOT___17487___DOT___1_)))));
        bufp->chgBit(oldp+1124,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___08239_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17487___DOT___1_)))))));
        bufp->chgBit(oldp+1125,((1U & (~ (IData)(vlSelf->DotControl__DOT___08552_)))));
        bufp->chgBit(oldp+1126,(vlSelf->DotControl__DOT___08552_));
        bufp->chgBit(oldp+1127,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17480___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08552_))))));
        bufp->chgBit(oldp+1128,((1U & (~ (IData)(vlSelf->DotControl__DOT___17492___DOT___1_)))));
        bufp->chgBit(oldp+1129,((1U & (~ (IData)(vlSelf->DotControl__DOT___17493___DOT___1_)))));
        bufp->chgBit(oldp+1130,(vlSelf->DotControl__DOT___08556_));
        bufp->chgBit(oldp+1131,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17457___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08556_))))));
        bufp->chgBit(oldp+1132,(vlSelf->DotControl__DOT___08558_));
        bufp->chgBit(oldp+1133,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17456___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08558_))))));
        bufp->chgBit(oldp+1134,((1U & (~ (IData)(vlSelf->DotControl__DOT___17498___DOT___1_)))));
        bufp->chgBit(oldp+1135,((1U & (~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)))));
        bufp->chgBit(oldp+1136,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17498___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17386___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17388___DOT___1_)))))));
        bufp->chgBit(oldp+1137,((1U & (~ (IData)(vlSelf->DotControl__DOT___17501___DOT___1_)))));
        bufp->chgBit(oldp+1138,((1U & (~ (IData)(vlSelf->DotControl__DOT___08565_)))));
        bufp->chgBit(oldp+1139,(vlSelf->DotControl__DOT___08565_));
        bufp->chgBit(oldp+1140,((1U & (~ (IData)(vlSelf->DotControl__DOT___17504___DOT___1_)))));
        bufp->chgBit(oldp+1141,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17504___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08565_))))));
        bufp->chgBit(oldp+1142,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17455___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17504___DOT___1_)))))));
        bufp->chgBit(oldp+1143,((1U & (~ (IData)(vlSelf->DotControl__DOT___17507___DOT___1_)))));
        bufp->chgBit(oldp+1144,((1U & (~ (IData)(vlSelf->DotControl__DOT___17508___DOT___2_)))));
        bufp->chgBit(oldp+1145,((1U & (~ (IData)(vlSelf->DotControl__DOT___17509___DOT___1_)))));
        bufp->chgBit(oldp+1146,((1U & (~ (IData)(vlSelf->DotControl__DOT___17510___DOT___1_)))));
        bufp->chgBit(oldp+1147,((1U & (~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)))));
        bufp->chgBit(oldp+1148,((1U & (~ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)))));
        bufp->chgBit(oldp+1149,(vlSelf->DotControl__DOT___08575_));
        bufp->chgBit(oldp+1150,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___07980_) 
                                             | (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)))))));
        bufp->chgBit(oldp+1151,((1U & (~ (IData)(vlSelf->DotControl__DOT___17515___DOT___1_)))));
        bufp->chgBit(oldp+1152,((1U & (~ (IData)(vlSelf->DotControl__DOT___17516___DOT___1_)))));
        bufp->chgBit(oldp+1153,((1U & (~ (IData)(vlSelf->DotControl__DOT___17517___DOT___2_)))));
        bufp->chgBit(oldp+1154,(vlSelf->DotControl__DOT___08580_));
        bufp->chgBit(oldp+1155,((1U & (~ (IData)(vlSelf->DotControl__DOT___17519___DOT___2_)))));
        bufp->chgBit(oldp+1156,((((~ (IData)(vlSelf->DotControl__DOT___17410___DOT___2_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___17412___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___08580_))));
        bufp->chgBit(oldp+1157,(vlSelf->DotControl__DOT___08583_));
        bufp->chgBit(oldp+1158,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17191___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17402___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08258_)))))));
        bufp->chgBit(oldp+1159,((1U & (~ (IData)(vlSelf->DotControl__DOT___08586_)))));
        bufp->chgBit(oldp+1160,(vlSelf->DotControl__DOT___08586_));
        bufp->chgBit(oldp+1161,((1U & (~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)))));
        bufp->chgBit(oldp+1162,(vlSelf->DotControl__DOT___08588_));
        bufp->chgBit(oldp+1163,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08583_) 
                                          | (IData)(vlSelf->DotControl__DOT___08588_))))));
        bufp->chgBit(oldp+1164,(vlSelf->DotControl__DOT___08590_));
        bufp->chgBit(oldp+1165,((1U & (~ (IData)(vlSelf->DotControl__DOT___17529___DOT___1_)))));
        bufp->chgBit(oldp+1166,((1U & (((~ (IData)(vlSelf->DotControl__DOT___17404___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___17417___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___08590_)))));
        bufp->chgBit(oldp+1167,((1U & (~ (IData)(vlSelf->DotControl__DOT___17531___DOT___1_)))));
        bufp->chgBit(oldp+1168,((1U & (~ (IData)(vlSelf->DotControl__DOT___17532___DOT___1_)))));
        bufp->chgBit(oldp+1169,((1U & (~ (IData)(vlSelf->DotControl__DOT___17533___DOT___2_)))));
        bufp->chgBit(oldp+1170,((1U & (~ (IData)(vlSelf->DotControl__DOT___17534___DOT___1_)))));
        bufp->chgBit(oldp+1171,((1U & (~ (IData)(vlSelf->DotControl__DOT___17535___DOT___1_)))));
        bufp->chgBit(oldp+1172,((1U & (~ (IData)(vlSelf->DotControl__DOT___17536___DOT___1_)))));
        bufp->chgBit(oldp+1173,((1U & (~ (IData)(vlSelf->DotControl__DOT___17537___DOT___1_)))));
        bufp->chgBit(oldp+1174,((1U & (~ (IData)(vlSelf->DotControl__DOT___17538___DOT___1_)))));
        bufp->chgBit(oldp+1175,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17534___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17538___DOT___1_)))))));
        bufp->chgBit(oldp+1176,((1U & (~ (IData)(vlSelf->DotControl__DOT___17540___DOT___1_)))));
        bufp->chgBit(oldp+1177,(vlSelf->DotControl__DOT___08603_));
        bufp->chgBit(oldp+1178,((1U & (~ (IData)(vlSelf->DotControl__DOT___08603_)))));
        bufp->chgBit(oldp+1179,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17533___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___08603_)))))));
        bufp->chgBit(oldp+1180,((1U & (~ (IData)(vlSelf->DotControl__DOT___17544___DOT___1_)))));
        bufp->chgBit(oldp+1181,((1U & (~ (IData)(vlSelf->DotControl__DOT___17545___DOT___1_)))));
        bufp->chgBit(oldp+1182,(vlSelf->DotControl__DOT___08608_));
        bufp->chgBit(oldp+1183,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17510___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08608_))))));
        bufp->chgBit(oldp+1184,(vlSelf->DotControl__DOT___08610_));
        bufp->chgBit(oldp+1185,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17509___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08610_))))));
        bufp->chgBit(oldp+1186,((1U & (~ (IData)(vlSelf->DotControl__DOT___17550___DOT___1_)))));
        bufp->chgBit(oldp+1187,((1U & (~ (IData)(vlSelf->DotControl__DOT___17551___DOT___2_)))));
        bufp->chgBit(oldp+1188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17550___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17438___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17440___DOT___1_)))))));
        bufp->chgBit(oldp+1189,((1U & (~ (IData)(vlSelf->DotControl__DOT___17553___DOT___1_)))));
        bufp->chgBit(oldp+1190,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17553___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08505_))))));
        bufp->chgBit(oldp+1191,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17553___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08505_))))));
        bufp->chgBit(oldp+1192,((1U ^ ((IData)(vlSelf->DotControl__DOT___17553___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___08505_)))));
        bufp->chgBit(oldp+1193,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17508___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___17553___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___08505_)))))));
        bufp->chgBit(oldp+1194,((1U & (~ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))));
        bufp->chgBit(oldp+1195,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17507___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))))));
        bufp->chgBit(oldp+1196,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17507___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))))));
        bufp->chgBit(oldp+1197,(((IData)(vlSelf->DotControl__DOT___17507___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_))));
        bufp->chgBit(oldp+1198,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08516_) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___17507___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17558___DOT___1_)))))));
        bufp->chgBit(oldp+1199,((1U & (~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)))));
        bufp->chgBit(oldp+1200,((1U & (~ (IData)(vlSelf->DotControl__DOT___17566___DOT___1_)))));
        bufp->chgBit(oldp+1201,((1U & (~ (IData)(vlSelf->DotControl__DOT___17567___DOT___1_)))));
        bufp->chgBit(oldp+1202,((1U & (~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)))));
        bufp->chgBit(oldp+1203,((1U & (~ (IData)(vlSelf->DotControl__DOT___17569___DOT___1_)))));
        bufp->chgBit(oldp+1204,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                          & (IData)(vlSelf->DotControl__DOT___07907_))))));
        bufp->chgBit(oldp+1205,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                                & (IData)(vlSelf->DotControl__DOT___07907_))))))));
        bufp->chgBit(oldp+1206,((1U & (~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)))));
        bufp->chgBit(oldp+1207,((1U & (~ (IData)(vlSelf->DotControl__DOT___17573___DOT___1_)))));
        bufp->chgBit(oldp+1208,((1U & (~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)))));
        bufp->chgBit(oldp+1209,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17573___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17461___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17463___DOT___1_)))))));
        bufp->chgBit(oldp+1210,((1U & (~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)))));
        bufp->chgBit(oldp+1211,((1U & (~ (IData)(vlSelf->DotControl__DOT___17577___DOT___1_)))));
        bufp->chgBit(oldp+1212,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17569___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17577___DOT___1_)))))));
        bufp->chgBit(oldp+1213,((1U & (~ (IData)(vlSelf->DotControl__DOT___17579___DOT___1_)))));
        bufp->chgBit(oldp+1214,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08421_))))));
        bufp->chgBit(oldp+1215,((1U & (~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)))));
        bufp->chgBit(oldp+1216,((1U & (~ (IData)(vlSelf->DotControl__DOT___17582___DOT___1_)))));
        bufp->chgBit(oldp+1217,((1U & (~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)))));
        bufp->chgBit(oldp+1218,(((~ (IData)(vlSelf->DotControl__DOT___17582___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___17584___DOT___1_))));
        bufp->chgBit(oldp+1219,(vlSelf->DotControl__DOT___08646_));
        bufp->chgBit(oldp+1220,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08646_))))));
        bufp->chgBit(oldp+1221,(vlSelf->DotControl__DOT___08648_));
        bufp->chgBit(oldp+1222,((1U & (~ (IData)(vlSelf->DotControl__DOT___17588___DOT___1_)))));
        bufp->chgBit(oldp+1223,((1U & (((~ (IData)(vlSelf->DotControl__DOT___17465___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___17467___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___08648_)))));
        bufp->chgBit(oldp+1224,(vlSelf->DotControl__DOT___08651_));
        bufp->chgBit(oldp+1225,((1U & (~ (IData)(vlSelf->DotControl__DOT___17591___DOT___1_)))));
        bufp->chgBit(oldp+1226,(((IData)(vlSelf->DotControl__DOT___17591___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___08651_))));
        bufp->chgBit(oldp+1227,((1U & (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_)))));
        bufp->chgBit(oldp+1228,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17579___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_)))))));
        bufp->chgBit(oldp+1229,(vlSelf->DotControl__DOT___08656_));
        bufp->chgBit(oldp+1230,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08656_))))));
        bufp->chgBit(oldp+1231,((1U & (~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)))));
        bufp->chgBit(oldp+1232,((1U & (~ (IData)(vlSelf->DotControl__DOT___17598___DOT___2_)))));
        bufp->chgBit(oldp+1233,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17598___DOT___2_))))));
        bufp->chgBit(oldp+1234,((1U & (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_)))));
        bufp->chgBit(oldp+1235,(vlSelf->DotControl__DOT___08662_));
        bufp->chgBit(oldp+1236,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17567___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08662_))))));
        bufp->chgBit(oldp+1237,(vlSelf->DotControl__DOT___08664_));
        bufp->chgBit(oldp+1238,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08664_))))));
        bufp->chgBit(oldp+1239,((1U & (~ (IData)(vlSelf->DotControl__DOT___17605___DOT___1_)))));
        bufp->chgBit(oldp+1240,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17566___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17605___DOT___1_)))))));
        bufp->chgBit(oldp+1241,(vlSelf->DotControl__DOT___08668_));
        bufp->chgBit(oldp+1242,((1U & (~ (IData)(vlSelf->DotControl__DOT___17647___DOT___1_)))));
        bufp->chgBit(oldp+1243,((1U & (~ (IData)(vlSelf->DotControl__DOT___17609___DOT___1_)))));
        bufp->chgBit(oldp+1244,((1U & (~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)))));
        bufp->chgBit(oldp+1245,((1U & (~ (IData)(vlSelf->DotControl__DOT___17611___DOT___1_)))));
        bufp->chgBit(oldp+1246,((1U & (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_)))));
        bufp->chgBit(oldp+1247,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                          & (IData)(vlSelf->DotControl__DOT___07956_))))));
        bufp->chgBit(oldp+1248,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                                & (IData)(vlSelf->DotControl__DOT___07956_))))))));
        bufp->chgBit(oldp+1249,((1U & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))));
        bufp->chgBit(oldp+1250,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))))));
        bufp->chgBit(oldp+1251,((1U & (~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)))));
        bufp->chgBit(oldp+1252,(vlSelf->DotControl__DOT___08679_));
        bufp->chgBit(oldp+1253,(vlSelf->DotControl__DOT___08680_));
        bufp->chgBit(oldp+1254,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17611___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08680_))))));
        bufp->chgBit(oldp+1255,((1U & (~ (IData)(vlSelf->DotControl__DOT___17621___DOT___1_)))));
        bufp->chgBit(oldp+1256,((1U & (~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)))));
        bufp->chgBit(oldp+1257,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08472_))))));
        bufp->chgBit(oldp+1258,((1U & (~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)))));
        bufp->chgBit(oldp+1259,((1U & (~ (IData)(vlSelf->DotControl__DOT___17625___DOT___1_)))));
        bufp->chgBit(oldp+1260,((1U & (~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)))));
        bufp->chgBit(oldp+1261,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17625___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___17535___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17537___DOT___1_)))))));
        bufp->chgBit(oldp+1262,((1U & (~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)))));
        bufp->chgBit(oldp+1263,((1U & (~ (IData)(vlSelf->DotControl__DOT___17629___DOT___1_)))));
        bufp->chgBit(oldp+1264,((1U & (~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)))));
        bufp->chgBit(oldp+1265,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17629___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___17517___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17519___DOT___2_)))))));
        bufp->chgBit(oldp+1266,(vlSelf->DotControl__DOT___08693_));
        bufp->chgBit(oldp+1267,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08693_))))));
        bufp->chgBit(oldp+1268,((1U & (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_)))));
        bufp->chgBit(oldp+1269,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17621___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_)))))));
        bufp->chgBit(oldp+1270,(vlSelf->DotControl__DOT___08697_));
        bufp->chgBit(oldp+1271,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08697_))))));
        bufp->chgBit(oldp+1272,((1U & (~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)))));
        bufp->chgBit(oldp+1273,((1U & (~ (IData)(vlSelf->DotControl__DOT___17639___DOT___2_)))));
        bufp->chgBit(oldp+1274,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17224___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___17639___DOT___2_))))));
        bufp->chgBit(oldp+1275,((1U & (~ (IData)(vlSelf->DotControl__DOT___17641___DOT___1_)))));
        bufp->chgBit(oldp+1276,(vlSelf->DotControl__DOT___08703_));
        bufp->chgBit(oldp+1277,(((~ (IData)(vlSelf->DotControl__DOT___17609___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08703_))));
        bufp->chgBit(oldp+1278,(vlSelf->DotControl__DOT___08705_));
        bufp->chgBit(oldp+1279,(((~ (IData)(vlSelf->DotControl__DOT___17551___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08705_))));
        bufp->chgBit(oldp+1280,((1U & (~ (IData)(vlSelf->DotControl__DOT___17646___DOT___1_)))));
        bufp->chgBit(oldp+1281,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17646___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___17647___DOT___1_))))));
        bufp->chgBit(oldp+1282,((1U & (~ (IData)(vlSelf->DotControl__DOT___17648___DOT___1_)))));
        bufp->chgBit(oldp+1283,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17648___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08668_))))));
        bufp->chgBit(oldp+1284,(vlSelf->DotControl__DOT___08711_));
        bufp->chgBit(oldp+1285,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17565___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08711_))))));
        bufp->chgBit(oldp+1286,((1U & (~ (IData)(vlSelf->DotControl__DOT___17652___DOT___1_)))));
        bufp->chgBit(oldp+1287,((1U & (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_)))));
        bufp->chgBit(oldp+1288,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___07907_)))))));
        bufp->chgBit(oldp+1289,(((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_))));
        bufp->chgBit(oldp+1290,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)))))));
        bufp->chgBit(oldp+1291,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                                  & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                     & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                              ^ ((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08535_))))));
        bufp->chgBit(oldp+1292,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08535_)))))));
        bufp->chgBit(oldp+1293,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___08535_)))))))))));
        bufp->chgBit(oldp+1294,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_))))))));
        bufp->chgBit(oldp+1295,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___08224_))))))));
        bufp->chgBit(oldp+1296,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08522_))))));
        bufp->chgBit(oldp+1297,((1U & (((IData)(vlSelf->DotControl__DOT___17581___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___08224_)))))))));
        bufp->chgBit(oldp+1298,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___08438_)) 
                                          ^ (1U & (
                                                   ((IData)(vlSelf->DotControl__DOT___17581___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___08224_))))))))))));
        bufp->chgBit(oldp+1299,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___08438_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___08224_))))))))))));
        bufp->chgBit(oldp+1300,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___08646_))))))));
        bufp->chgBit(oldp+1301,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___08438_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                               ^ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___08224_))))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___08646_))))))))));
        bufp->chgBit(oldp+1302,((1U & (~ (1U & (~ (
                                                   ((((((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                                        ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___08438_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___08535_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08224_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___08646_)))))))))))));
        bufp->chgBit(oldp+1303,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17569___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___17577___DOT___1_)))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___17579___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_)))))))));
        bufp->chgBit(oldp+1304,((1U & (~ (1U & ((((
                                                   (((IData)(vlSelf->DotControl__DOT___17458___DOT___1_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___17459___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___08535_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___08438_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___08522_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___07931_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___16750___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___16773___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___07907_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17471___DOT___1_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___17576___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___08535_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___17574___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___17572___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___17458___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17261___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___08421_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___17581___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08224_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17583___DOT___2_)) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___17369___DOT___1_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___08646_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17569___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___17577___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17579___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___17593___DOT___1_)))))))))))));
        bufp->chgBit(oldp+1305,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17588___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17591___DOT___1_)))))));
        bufp->chgBit(oldp+1306,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17371___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17588___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___17591___DOT___1_)))))))));
        bufp->chgBit(oldp+1307,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___07932_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___17371___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17588___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___17591___DOT___1_)))))))))));
        bufp->chgBit(oldp+1308,((1U & (~ (IData)(vlSelf->DotControl__DOT___17676___DOT___1_)))));
        bufp->chgBit(oldp+1309,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___08656_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_))))))));
        bufp->chgBit(oldp+1310,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17676___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08656_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_))))))))));
        bufp->chgBit(oldp+1311,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___17676___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17568___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___08656_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___17597___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___17600___DOT___1_))))) 
                                                   ^ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17172___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___17598___DOT___2_))))))))));
        bufp->chgBit(oldp+1312,((1U & (~ ((~ (1U & 
                                              ((IData)(vlSelf->DotControl__DOT___17676___DOT___1_) 
                                               ^ ((~ 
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
                                             & (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___17499___DOT___2_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08664_)))))))));
        bufp->chgBit(oldp+1313,((1U & (~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)))));
        bufp->chgBit(oldp+1314,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___07956_)))))));
        bufp->chgBit(oldp+1315,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_))))));
        bufp->chgBit(oldp+1316,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_))))))));
        bufp->chgBit(oldp+1317,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                             & (IData)(vlSelf->DotControl__DOT___08679_)))))));
        bufp->chgBit(oldp+1318,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                                     & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                                        & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                                     | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                                        & (IData)(vlSelf->DotControl__DOT___08679_)))))))))));
        bufp->chgBit(oldp+1319,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_))))))));
        bufp->chgBit(oldp+1320,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___08275_))))))));
        bufp->chgBit(oldp+1321,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08575_))))));
        bufp->chgBit(oldp+1322,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))))))));
        bufp->chgBit(oldp+1323,((1U & (~ ((~ (1U & 
                                              (((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___08490_))))));
        bufp->chgBit(oldp+1324,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___08275_))))))))))));
        bufp->chgBit(oldp+1325,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___08484_)))))));
        bufp->chgBit(oldp+1326,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___17624___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___08275_))))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08484_)))))))));
        bufp->chgBit(oldp+1327,((1U & (~ (1U & (~ (
                                                   (((((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                                         | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                                            & (IData)(vlSelf->DotControl__DOT___08679_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___08484_))))))))))));
        bufp->chgBit(oldp+1328,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17611___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___08680_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___17621___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_)))))))));
        bufp->chgBit(oldp+1329,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___17511___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___17512___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___08575_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___08490_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___07980_)) 
                                                         & (((~ (IData)(vlSelf->DotControl__DOT___16792___DOT___1_)) 
                                                             | (~ (IData)(vlSelf->DotControl__DOT___16816___DOT___1_))) 
                                                            & (IData)(vlSelf->DotControl__DOT___07956_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17525___DOT___2_)) 
                                                         | ((IData)(vlSelf->DotControl__DOT___08586_) 
                                                            & (IData)(vlSelf->DotControl__DOT___08679_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___17511___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___17615___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___17617___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___17612___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17308___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___08472_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___17624___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___08275_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___17626___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___17628___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___08484_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___17611___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___08680_))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17621___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___17634___DOT___1_)))))))))))));
        bufp->chgBit(oldp+1330,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___08693_))))))));
        bufp->chgBit(oldp+1331,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17423___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___08693_))))))))));
        bufp->chgBit(oldp+1332,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___07981_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___17423___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___17630___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___17622___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___08693_))))))))))));
        bufp->chgBit(oldp+1333,((1U & (~ (IData)(vlSelf->DotControl__DOT___17701___DOT___1_)))));
        bufp->chgBit(oldp+1334,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___08697_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17641___DOT___1_))))))));
        bufp->chgBit(oldp+1335,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17701___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08697_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___17641___DOT___1_))))))))));
        bufp->chgBit(oldp+1336,((1U & ((IData)(vlSelf->DotControl__DOT___17701___DOT___1_) 
                                       ^ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17610___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___08697_))) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___17638___DOT___1_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___17641___DOT___1_))))) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___17224___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17639___DOT___2_))))))));
        bufp->chgBit(oldp+1337,((1U & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))));
        bufp->chgBit(oldp+1338,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))))));
        bufp->chgBit(oldp+1339,((1U & (~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)))));
        bufp->chgBit(oldp+1340,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17655___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_))))));
        bufp->chgBit(oldp+1341,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17681___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___17705___DOT___3_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17707___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17655___DOT___1_))))))));
        bufp->chgBit(oldp+1342,(vlSelf->DotControl__DOT___08771_));
        bufp->chgBit(oldp+1343,(vlSelf->DotControl__DOT___08772_));
        bufp->chgBit(oldp+1344,(vlSelf->DotControl__DOT___08775_));
        bufp->chgBit(oldp+1345,(vlSelf->DotControl__DOT___08776_));
        bufp->chgBit(oldp+1346,(vlSelf->DotControl__DOT___08777_));
        bufp->chgBit(oldp+1347,(vlSelf->DotControl__DOT___08778_));
        bufp->chgBit(oldp+1348,(vlSelf->DotControl__DOT___08779_));
        bufp->chgBit(oldp+1349,(vlSelf->DotControl__DOT___08780_));
        bufp->chgBit(oldp+1350,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08779_) 
                                          & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))))));
        bufp->chgBit(oldp+1351,((1U & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_)))));
        bufp->chgBit(oldp+1352,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08776_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___08779_) 
                                                 & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))))));
        bufp->chgBit(oldp+1353,((1U & (~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)))));
        bufp->chgBit(oldp+1354,(((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08776_))));
        bufp->chgBit(oldp+1355,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___08776_) 
                                                 | ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___08779_) 
                                                      & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17825___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___08776_))))))));
        bufp->chgBit(oldp+1356,((1U & (~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_)))));
        bufp->chgBit(oldp+1357,(vlSelf->DotControl__DOT___08791_));
        bufp->chgBit(oldp+1358,((1U & (~ (IData)(vlSelf->DotControl__DOT___08791_)))));
        bufp->chgBit(oldp+1359,((1U & (~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)))));
        bufp->chgBit(oldp+1360,((1U & (~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_)))));
        bufp->chgBit(oldp+1361,(vlSelf->DotControl__DOT___08795_));
        bufp->chgBit(oldp+1362,(vlSelf->DotControl__DOT___08796_));
        bufp->chgBit(oldp+1363,(vlSelf->DotControl__DOT___08799_));
        bufp->chgBit(oldp+1364,(vlSelf->DotControl__DOT___08800_));
        bufp->chgBit(oldp+1365,(vlSelf->DotControl__DOT___08801_));
        bufp->chgBit(oldp+1366,(vlSelf->DotControl__DOT___08802_));
        bufp->chgBit(oldp+1367,(vlSelf->DotControl__DOT___08803_));
        bufp->chgBit(oldp+1368,(vlSelf->DotControl__DOT___08804_));
        bufp->chgBit(oldp+1369,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08803_) 
                                          & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))))));
        bufp->chgBit(oldp+1370,((1U & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_)))));
        bufp->chgBit(oldp+1371,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___08803_) 
                                                 & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_))))))));
        bufp->chgBit(oldp+1372,((1U & (~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)))));
        bufp->chgBit(oldp+1373,(((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08800_))));
        bufp->chgBit(oldp+1374,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                                 | ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___08803_) 
                                                      & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17853___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___08800_))))))));
        bufp->chgBit(oldp+1375,((1U & (~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)))));
        bufp->chgBit(oldp+1376,(vlSelf->DotControl__DOT___08815_));
        bufp->chgBit(oldp+1377,((1U & (~ (IData)(vlSelf->DotControl__DOT___08815_)))));
        bufp->chgBit(oldp+1378,((1U & (~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)))));
        bufp->chgBit(oldp+1379,((1U & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_)))));
        bufp->chgBit(oldp+1380,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17761___DOT___1_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))))));
        bufp->chgBit(oldp+1381,((1U & (~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)))));
        bufp->chgBit(oldp+1382,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08780_) 
                                          & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))))));
        bufp->chgBit(oldp+1383,((1U & (~ (((IData)(vlSelf->DotControl__DOT___17769___DOT___3_) 
                                           & (IData)(vlSelf->DotControl__DOT___08775_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08780_))))));
        bufp->chgBit(oldp+1384,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17726___DOT___2_)) 
                                             & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___17769___DOT___3_) 
                                                    & (IData)(vlSelf->DotControl__DOT___08775_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08780_)))))))));
        bufp->chgBit(oldp+1385,((1U & (~ (IData)(vlSelf->DotControl__DOT___17771___DOT___1_)))));
        bufp->chgBit(oldp+1386,((1U & (~ (IData)(vlSelf->DotControl__DOT___17772___DOT___1_)))));
        bufp->chgBit(oldp+1387,((1U & (~ (IData)(vlSelf->DotControl__DOT___17773___DOT___1_)))));
        bufp->chgBit(oldp+1388,((1U & (~ (IData)(vlSelf->DotControl__DOT___17774___DOT___1_)))));
        bufp->chgBit(oldp+1389,(vlSelf->DotControl__DOT___08835_));
        bufp->chgBit(oldp+1390,((1U & (~ (IData)(vlSelf->DotControl__DOT___08835_)))));
        bufp->chgBit(oldp+1391,((1U & (~ (IData)(vlSelf->DotControl__DOT___17780___DOT___2_)))));
        bufp->chgBit(oldp+1392,((1U & (~ (IData)(vlSelf->DotControl__DOT___17781___DOT___1_)))));
        bufp->chgBit(oldp+1393,(vlSelf->DotControl__DOT___08839_));
        bufp->chgBit(oldp+1394,((1U & (~ (IData)(vlSelf->DotControl__DOT___17783___DOT___1_)))));
        bufp->chgBit(oldp+1395,((1U & (~ (IData)(vlSelf->DotControl__DOT___17784___DOT___1_)))));
        bufp->chgBit(oldp+1396,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08804_) 
                                          & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))))));
        bufp->chgBit(oldp+1397,((1U & (~ (((IData)(vlSelf->DotControl__DOT___17788___DOT___3_) 
                                           & (IData)(vlSelf->DotControl__DOT___08799_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08804_))))));
        bufp->chgBit(oldp+1398,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17750___DOT___2_)) 
                                             & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___17788___DOT___3_) 
                                                    & (IData)(vlSelf->DotControl__DOT___08799_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___08804_)))))))));
        bufp->chgBit(oldp+1399,((1U & (~ (IData)(vlSelf->DotControl__DOT___17790___DOT___1_)))));
        bufp->chgBit(oldp+1400,((1U & (~ (IData)(vlSelf->DotControl__DOT___17791___DOT___1_)))));
        bufp->chgBit(oldp+1401,((1U & (~ (IData)(vlSelf->DotControl__DOT___17792___DOT___1_)))));
        bufp->chgBit(oldp+1402,((1U & (~ (IData)(vlSelf->DotControl__DOT___17793___DOT___1_)))));
        bufp->chgBit(oldp+1403,(vlSelf->DotControl__DOT___08854_));
        bufp->chgBit(oldp+1404,((1U & (~ (IData)(vlSelf->DotControl__DOT___08854_)))));
        bufp->chgBit(oldp+1405,((1U & (~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)))));
        bufp->chgBit(oldp+1406,((1U & (~ (IData)(vlSelf->DotControl__DOT___17800___DOT___1_)))));
        bufp->chgBit(oldp+1407,(vlSelf->DotControl__DOT___08858_));
        bufp->chgBit(oldp+1408,((1U & (~ (IData)(vlSelf->DotControl__DOT___17802___DOT___1_)))));
        bufp->chgBit(oldp+1409,((1U & (~ (IData)(vlSelf->DotControl__DOT___17803___DOT___1_)))));
        bufp->chgBit(oldp+1410,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17784___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17803___DOT___1_)))))));
        bufp->chgBit(oldp+1411,((1U & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))));
        bufp->chgBit(oldp+1412,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17762___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___17805___DOT___1_)))))));
        bufp->chgBit(oldp+1413,((1U & (~ (IData)(vlSelf->DotControl__DOT___17807___DOT___1_)))));
        bufp->chgBit(oldp+1414,((1U & (~ (IData)(vlSelf->DotControl__DOT___17810___DOT___1_)))));
        bufp->chgBit(oldp+1415,((1U & (~ (IData)(vlSelf->DotControl__DOT___17814___DOT___1_)))));
        bufp->chgBit(oldp+1416,((1U & (~ (IData)(vlSelf->DotControl__DOT___08872_)))));
        bufp->chgBit(oldp+1417,(vlSelf->DotControl__DOT___08872_));
        bufp->chgBit(oldp+1418,((1U & (~ (IData)(vlSelf->DotControl__DOT___17817___DOT___1_)))));
        bufp->chgBit(oldp+1419,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08779_))))));
        bufp->chgBit(oldp+1420,((1U & (~ (IData)(vlSelf->DotControl__DOT___17820___DOT___1_)))));
        bufp->chgBit(oldp+1421,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___17820___DOT___1_))))));
        bufp->chgBit(oldp+1422,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___08780_))))));
        bufp->chgBit(oldp+1423,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08776_) 
                                          | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_))))));
        bufp->chgBit(oldp+1424,((((IData)(vlSelf->DotControl__DOT___08778_) 
                                  & (IData)(vlSelf->DotControl__DOT___08780_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                    & (IData)(vlSelf->DotControl__DOT___08771_)))));
        bufp->chgBit(oldp+1425,(((IData)(vlSelf->DotControl__DOT___17825___DOT___1_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___08780_)) 
                                    & (IData)(vlSelf->DotControl__DOT___08772_)))));
        bufp->chgBit(oldp+1426,((1U & (~ (IData)(vlSelf->DotControl__DOT___17826___DOT___3_)))));
        bufp->chgBit(oldp+1427,(vlSelf->DotControl__DOT___08883_));
        bufp->chgBit(oldp+1428,((1U & (~ (IData)(vlSelf->DotControl__DOT___17828___DOT___1_)))));
        bufp->chgBit(oldp+1429,((1U & (~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)))));
        bufp->chgBit(oldp+1430,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17828___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___17830___DOT___1_))))));
        bufp->chgBit(oldp+1431,((1U & (~ (IData)(vlSelf->DotControl__DOT___17831___DOT___1_)))));
        bufp->chgBit(oldp+1432,((1U & (~ (IData)(vlSelf->DotControl__DOT___17832___DOT___2_)))));
        bufp->chgBit(oldp+1433,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17831___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_))))))));
        bufp->chgBit(oldp+1434,((1U & (~ (IData)(vlSelf->DotControl__DOT___17834___DOT___1_)))));
        bufp->chgBit(oldp+1435,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17834___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___17817___DOT___1_))))));
        bufp->chgBit(oldp+1436,(vlSelf->DotControl__DOT___08892_));
        bufp->chgBit(oldp+1437,(vlSelf->DotControl__DOT___08893_));
        bufp->chgBit(oldp+1438,(vlSelf->DotControl__DOT___08894_));
        bufp->chgBit(oldp+1439,((1U & (~ (IData)(vlSelf->DotControl__DOT___08899_)))));
        bufp->chgBit(oldp+1440,(vlSelf->DotControl__DOT___08899_));
        bufp->chgBit(oldp+1441,((1U & (~ (IData)(vlSelf->DotControl__DOT___08901_)))));
        bufp->chgBit(oldp+1442,(vlSelf->DotControl__DOT___08901_));
        bufp->chgBit(oldp+1443,((1U & (~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_)))));
        bufp->chgBit(oldp+1444,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08803_))))));
        bufp->chgBit(oldp+1445,((1U & (~ (IData)(vlSelf->DotControl__DOT___17849___DOT___1_)))));
        bufp->chgBit(oldp+1446,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___17849___DOT___1_))))));
        bufp->chgBit(oldp+1447,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                          & (IData)(vlSelf->DotControl__DOT___08804_))))));
        bufp->chgBit(oldp+1448,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                          | ((IData)(vlSelf->DotControl__DOT___08801_) 
                                             & (IData)(vlSelf->DotControl__DOT___08803_)))))));
        bufp->chgBit(oldp+1449,(vlSelf->DotControl__DOT___08909_));
        bufp->chgBit(oldp+1450,((1U & (~ (IData)(vlSelf->DotControl__DOT___17854___DOT___3_)))));
        bufp->chgBit(oldp+1451,(vlSelf->DotControl__DOT___08911_));
        bufp->chgBit(oldp+1452,((1U & (~ (IData)(vlSelf->DotControl__DOT___17856___DOT___1_)))));
        bufp->chgBit(oldp+1453,((1U & (~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)))));
        bufp->chgBit(oldp+1454,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17856___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___17858___DOT___1_))))));
        bufp->chgBit(oldp+1455,((1U & (~ (IData)(vlSelf->DotControl__DOT___17859___DOT___1_)))));
        bufp->chgBit(oldp+1456,((1U & (~ (IData)(vlSelf->DotControl__DOT___17860___DOT___2_)))));
        bufp->chgBit(oldp+1457,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17859___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))))));
        bufp->chgBit(oldp+1458,((1U & (~ (IData)(vlSelf->DotControl__DOT___17862___DOT___1_)))));
        bufp->chgBit(oldp+1459,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17862___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))))));
        bufp->chgBit(oldp+1460,(vlSelf->DotControl__DOT___08920_));
        bufp->chgBit(oldp+1461,(vlSelf->DotControl__DOT___08921_));
        bufp->chgBit(oldp+1462,(vlSelf->DotControl__DOT___08922_));
        bufp->chgBit(oldp+1463,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08894_) 
                                          & (IData)(vlSelf->DotControl__DOT___08922_))))));
        bufp->chgBit(oldp+1464,((1U & (~ (IData)(vlSelf->DotControl__DOT___17868___DOT___1_)))));
        bufp->chgBit(oldp+1465,((1U & (~ (IData)(vlSelf->DotControl__DOT___17872___DOT___1_)))));
        bufp->chgBit(oldp+1466,((1U & (~ (IData)(vlSelf->DotControl__DOT___17876___DOT___1_)))));
        bufp->chgBit(oldp+1467,((1U & (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_)))));
        bufp->chgBit(oldp+1468,(vlSelf->DotControl__DOT___08933_));
        bufp->chgBit(oldp+1469,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17832___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17831___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17736___DOT___1_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17817___DOT___1_))))))));
        bufp->chgBit(oldp+1470,((1U & (~ (IData)(vlSelf->DotControl__DOT___17880___DOT___1_)))));
        bufp->chgBit(oldp+1471,((1U & (~ (IData)(vlSelf->DotControl__DOT___18020___DOT___1_)))));
        bufp->chgBit(oldp+1472,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08775_) 
                                          | (IData)(vlSelf->DotControl__DOT___17823___DOT___1_))))));
        bufp->chgBit(oldp+1473,(vlSelf->DotControl__DOT___08939_));
        bufp->chgBit(oldp+1474,((1U & (~ (IData)(vlSelf->DotControl__DOT___08939_)))));
        bufp->chgBit(oldp+1475,((1U & (~ (IData)(vlSelf->DotControl__DOT___17886___DOT___2_)))));
        bufp->chgBit(oldp+1476,((1U & (~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_)))));
        bufp->chgBit(oldp+1477,(vlSelf->DotControl__DOT___08943_));
        bufp->chgBit(oldp+1478,((1U & (~ (IData)(vlSelf->DotControl__DOT___17889___DOT___3_)))));
        bufp->chgBit(oldp+1479,((1U & (~ (IData)(vlSelf->DotControl__DOT___17890___DOT___2_)))));
        bufp->chgBit(oldp+1480,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17889___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___17890___DOT___2_))))));
        bufp->chgBit(oldp+1481,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17890___DOT___2_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___17887___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___08939_))))))));
        bufp->chgBit(oldp+1482,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17889___DOT___3_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___17890___DOT___2_))))));
        bufp->chgBit(oldp+1483,((1U & (~ (IData)(vlSelf->DotControl__DOT___17894___DOT___1_)))));
        bufp->chgBit(oldp+1484,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17894___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___17834___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___17817___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17832___DOT___2_))))))));
        bufp->chgBit(oldp+1485,((1U & (~ (IData)(vlSelf->DotControl__DOT___17896___DOT___1_)))));
        bufp->chgBit(oldp+1486,(((~ (IData)(vlSelf->DotControl__DOT___17896___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08933_))));
        bufp->chgBit(oldp+1487,((1U & (~ (IData)(vlSelf->DotControl__DOT___17898___DOT___1_)))));
        bufp->chgBit(oldp+1488,((1U & (~ (IData)(vlSelf->DotControl__DOT___17899___DOT___1_)))));
        bufp->chgBit(oldp+1489,((1U & (~ (IData)(vlSelf->DotControl__DOT___17900___DOT___1_)))));
        bufp->chgBit(oldp+1490,((1U & (~ (IData)(vlSelf->DotControl__DOT___17904___DOT___1_)))));
        bufp->chgBit(oldp+1491,((1U & (~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)))));
        bufp->chgBit(oldp+1492,(vlSelf->DotControl__DOT___08961_));
        bufp->chgBit(oldp+1493,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17860___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___17859___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___17760___DOT___1_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))))))));
        bufp->chgBit(oldp+1494,((1U & (~ (IData)(vlSelf->DotControl__DOT___17908___DOT___1_)))));
        bufp->chgBit(oldp+1495,((1U & (~ (IData)(vlSelf->DotControl__DOT___18063___DOT___1_)))));
        bufp->chgBit(oldp+1496,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08800_) 
                                          & ((IData)(vlSelf->DotControl__DOT___08802_) 
                                             | (IData)(vlSelf->DotControl__DOT___08804_)))))));
        bufp->chgBit(oldp+1497,((1U & (~ (IData)(vlSelf->DotControl__DOT___17911___DOT___4_)))));
        bufp->chgBit(oldp+1498,((1U & (~ (IData)(vlSelf->DotControl__DOT___17912___DOT___2_)))));
        bufp->chgBit(oldp+1499,(vlSelf->DotControl__DOT___08968_));
        bufp->chgBit(oldp+1500,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17912___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___08800_)))))));
        bufp->chgBit(oldp+1501,((1U & (~ (IData)(vlSelf->DotControl__DOT___17915___DOT___1_)))));
        bufp->chgBit(oldp+1502,(vlSelf->DotControl__DOT___08971_));
        bufp->chgBit(oldp+1503,((1U & (~ (IData)(vlSelf->DotControl__DOT___17917___DOT___1_)))));
        bufp->chgBit(oldp+1504,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17915___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17911___DOT___4_))))))));
        bufp->chgBit(oldp+1505,(vlSelf->DotControl__DOT___08974_));
        bufp->chgBit(oldp+1506,((1U & (~ (IData)(vlSelf->DotControl__DOT___08974_)))));
        bufp->chgBit(oldp+1507,((1U & (~ (IData)(vlSelf->DotControl__DOT___17921___DOT___01_)))));
        bufp->chgBit(oldp+1508,((1U & ((~ (IData)(vlSelf->DotControl__DOT___08974_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___17921___DOT___01_))))));
        bufp->chgBit(oldp+1509,((1U & (~ (IData)(vlSelf->DotControl__DOT___17923___DOT___1_)))));
        bufp->chgBit(oldp+1510,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17923___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___17862___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___17846___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17860___DOT___2_))))))));
        bufp->chgBit(oldp+1511,((1U & (~ (IData)(vlSelf->DotControl__DOT___17925___DOT___1_)))));
        bufp->chgBit(oldp+1512,(((~ (IData)(vlSelf->DotControl__DOT___17925___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___08961_))));
        bufp->chgBit(oldp+1513,((1U & (~ (IData)(vlSelf->DotControl__DOT___17927___DOT___1_)))));
        bufp->chgBit(oldp+1514,((1U & (~ (IData)(vlSelf->DotControl__DOT___17928___DOT___1_)))));
        bufp->chgBit(oldp+1515,((1U & (~ (IData)(vlSelf->DotControl__DOT___17929___DOT___1_)))));
        bufp->chgBit(oldp+1516,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17900___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___17929___DOT___1_)))))));
        bufp->chgBit(oldp+1517,(vlSelf->DotControl__DOT___08986_));
        bufp->chgBit(oldp+1518,((1U & (~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)))));
        bufp->chgBit(oldp+1519,((1U & (~ (IData)(vlSelf->DotControl__DOT___17937___DOT___2_)))));
        bufp->chgBit(oldp+1520,((1U & (~ (IData)(vlSelf->DotControl__DOT___17938___DOT___2_)))));
        bufp->chgBit(oldp+1521,((1U & (~ (IData)(vlSelf->DotControl__DOT___17939___DOT___2_)))));
        bufp->chgBit(oldp+1522,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___08779_))))));
        bufp->chgBit(oldp+1523,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08775_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___08780_) 
                                                 & (IData)(vlSelf->DotControl__DOT___17769___DOT___3_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___17822___DOT___1_) 
                                                   & (IData)(vlSelf->DotControl__DOT___08779_)))))))));
        bufp->chgBit(oldp+1524,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08771_) 
                                          | (IData)(vlSelf->DotControl__DOT___08776_))))));
        bufp->chgBit(oldp+1525,((1U & (~ (IData)(vlSelf->DotControl__DOT___08998_)))));
        bufp->chgBit(oldp+1526,(vlSelf->DotControl__DOT___08998_));
        bufp->chgBit(oldp+1527,(vlSelf->DotControl__DOT___09000_));
        bufp->chgBit(oldp+1528,((1U & (~ (IData)(vlSelf->DotControl__DOT___09000_)))));
        bufp->chgBit(oldp+1529,((1U & (~ (IData)(vlSelf->DotControl__DOT___17948___DOT___1_)))));
        bufp->chgBit(oldp+1530,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17886___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___08939_)) 
                                             & (IData)(vlSelf->DotControl__DOT___18360___DOT___1_)))))));
        bufp->chgBit(oldp+1531,((1U & (~ (IData)(vlSelf->DotControl__DOT___09005_)))));
        bufp->chgBit(oldp+1532,(vlSelf->DotControl__DOT___09005_));
        bufp->chgBit(oldp+1533,((1U & (~ (IData)(vlSelf->DotControl__DOT___17952___DOT___01_)))));
        bufp->chgBit(oldp+1534,(vlSelf->DotControl__DOT___09007_));
        bufp->chgBit(oldp+1535,((1U & (~ (IData)(vlSelf->DotControl__DOT___17954___DOT___2_)))));
        bufp->chgBit(oldp+1536,((1U & (~ (IData)(vlSelf->DotControl__DOT___09010_)))));
        bufp->chgBit(oldp+1537,(vlSelf->DotControl__DOT___09010_));
        bufp->chgBit(oldp+1538,((1U & (~ (IData)(vlSelf->DotControl__DOT___17957___DOT___1_)))));
        bufp->chgBit(oldp+1539,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17957___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09010_))))));
        bufp->chgBit(oldp+1540,((1U & (~ (IData)(vlSelf->DotControl__DOT___17962___DOT___1_)))));
        bufp->chgBit(oldp+1541,((1U & (~ (IData)(vlSelf->DotControl__DOT___09018_)))));
        bufp->chgBit(oldp+1542,(vlSelf->DotControl__DOT___09018_));
        bufp->chgBit(oldp+1543,(vlSelf->DotControl__DOT___09019_));
        bufp->chgBit(oldp+1544,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___17772___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___09018_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_))))))));
        bufp->chgBit(oldp+1545,((1U & (~ (IData)(vlSelf->DotControl__DOT___17967___DOT___1_)))));
        bufp->chgBit(oldp+1546,((1U & (~ (IData)(vlSelf->DotControl__DOT___17968___DOT___1_)))));
        bufp->chgBit(oldp+1547,((1U & (~ (IData)(vlSelf->DotControl__DOT___17969___DOT___1_)))));
        bufp->chgBit(oldp+1548,(vlSelf->DotControl__DOT___09024_));
        bufp->chgBit(oldp+1549,((1U & (~ (IData)(vlSelf->DotControl__DOT___17971___DOT___2_)))));
        bufp->chgBit(oldp+1550,(vlSelf->DotControl__DOT___09026_));
        bufp->chgBit(oldp+1551,((1U & (~ (IData)(vlSelf->DotControl__DOT___17973___DOT___2_)))));
        bufp->chgBit(oldp+1552,((1U & (~ (IData)(vlSelf->DotControl__DOT___17974___DOT___2_)))));
        bufp->chgBit(oldp+1553,((1U & (~ (IData)(vlSelf->DotControl__DOT___17975___DOT___2_)))));
        bufp->chgBit(oldp+1554,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                          & (IData)(vlSelf->DotControl__DOT___08803_))))));
        bufp->chgBit(oldp+1555,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08799_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___08804_) 
                                                 & (IData)(vlSelf->DotControl__DOT___17788___DOT___3_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___17911___DOT___2_) 
                                                   & (IData)(vlSelf->DotControl__DOT___08803_)))))))));
        bufp->chgBit(oldp+1556,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08795_) 
                                          | (IData)(vlSelf->DotControl__DOT___08800_))))));
        bufp->chgBit(oldp+1557,((1U & (~ (IData)(vlSelf->DotControl__DOT___09034_)))));
        bufp->chgBit(oldp+1558,(vlSelf->DotControl__DOT___09034_));
        bufp->chgBit(oldp+1559,(vlSelf->DotControl__DOT___09036_));
        bufp->chgBit(oldp+1560,((1U & (~ (IData)(vlSelf->DotControl__DOT___09036_)))));
        bufp->chgBit(oldp+1561,((1U & (~ (IData)(vlSelf->DotControl__DOT___17984___DOT___1_)))));
        bufp->chgBit(oldp+1562,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17915___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17799___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17911___DOT___4_))))))));
        bufp->chgBit(oldp+1563,(vlSelf->DotControl__DOT___09040_));
        bufp->chgBit(oldp+1564,((1U & (~ (IData)(vlSelf->DotControl__DOT___09040_)))));
        bufp->chgBit(oldp+1565,((1U & (~ (IData)(vlSelf->DotControl__DOT___17988___DOT___01_)))));
        bufp->chgBit(oldp+1566,(vlSelf->DotControl__DOT___09043_));
        bufp->chgBit(oldp+1567,((1U & (~ (IData)(vlSelf->DotControl__DOT___17990___DOT___2_)))));
        bufp->chgBit(oldp+1568,((1U & (~ (IData)(vlSelf->DotControl__DOT___09046_)))));
        bufp->chgBit(oldp+1569,(vlSelf->DotControl__DOT___09046_));
        bufp->chgBit(oldp+1570,((1U & (~ (IData)(vlSelf->DotControl__DOT___17993___DOT___1_)))));
        bufp->chgBit(oldp+1571,(((~ (IData)(vlSelf->DotControl__DOT___17993___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09046_))));
        bufp->chgBit(oldp+1572,(vlSelf->DotControl__DOT___09049_));
        bufp->chgBit(oldp+1573,((1U & (~ (IData)(vlSelf->DotControl__DOT___17999___DOT___1_)))));
        bufp->chgBit(oldp+1574,((1U & (~ (IData)(vlSelf->DotControl__DOT___09055_)))));
        bufp->chgBit(oldp+1575,(vlSelf->DotControl__DOT___09055_));
        bufp->chgBit(oldp+1576,(vlSelf->DotControl__DOT___09056_));
        bufp->chgBit(oldp+1577,(vlSelf->DotControl__DOT___09057_));
        bufp->chgBit(oldp+1578,(vlSelf->DotControl__DOT___09058_));
        bufp->chgBit(oldp+1579,(vlSelf->DotControl__DOT___09059_));
        bufp->chgBit(oldp+1580,((1U & (~ (IData)(vlSelf->DotControl__DOT___18006___DOT___1_)))));
        bufp->chgBit(oldp+1581,(vlSelf->DotControl__DOT___09061_));
        bufp->chgBit(oldp+1582,((1U & (~ (IData)(vlSelf->DotControl__DOT___18008___DOT___2_)))));
        bufp->chgBit(oldp+1583,(vlSelf->DotControl__DOT___09063_));
        bufp->chgBit(oldp+1584,(((IData)(vlSelf->DotControl__DOT___09026_) 
                                 | (IData)(vlSelf->DotControl__DOT___09063_))));
        bufp->chgBit(oldp+1585,((1U & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_)))));
        bufp->chgBit(oldp+1586,((1U & ((~ (IData)(vlSelf->DotControl__DOT___17936___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18011___DOT___1_))))));
        bufp->chgBit(oldp+1587,((1U & (~ (IData)(vlSelf->DotControl__DOT___18016___DOT___1_)))));
        bufp->chgBit(oldp+1588,((1U & (~ (IData)(vlSelf->DotControl__DOT___18017___DOT___2_)))));
        bufp->chgBit(oldp+1589,((1U & (~ (IData)(vlSelf->DotControl__DOT___18018___DOT___2_)))));
        bufp->chgBit(oldp+1590,(vlSelf->DotControl__DOT___09072_));
        bufp->chgBit(oldp+1591,((1U & (~ (((IData)(vlSelf->DotControl__DOT___08771_) 
                                           & (IData)(vlSelf->DotControl__DOT___08776_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08777_))))));
        bufp->chgBit(oldp+1592,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___08772_) 
                                            | (IData)(vlSelf->DotControl__DOT___08775_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08778_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08779_))))));
        bufp->chgBit(oldp+1593,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08777_) 
                                          | ((IData)(vlSelf->DotControl__DOT___08776_) 
                                             & (IData)(vlSelf->DotControl__DOT___08771_)))))));
        bufp->chgBit(oldp+1594,((1U & (~ (IData)(vlSelf->DotControl__DOT___18024___DOT___1_)))));
        bufp->chgBit(oldp+1595,((1U & (~ (IData)(vlSelf->DotControl__DOT___18025___DOT___2_)))));
        bufp->chgBit(oldp+1596,((1U & (~ (IData)(vlSelf->DotControl__DOT___18026___DOT___1_)))));
        bufp->chgBit(oldp+1597,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18025___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17735___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18024___DOT___1_))))))));
        bufp->chgBit(oldp+1598,(vlSelf->DotControl__DOT___09081_));
        bufp->chgBit(oldp+1599,((1U & (~ (IData)(vlSelf->DotControl__DOT___09081_)))));
        bufp->chgBit(oldp+1600,((1U & (~ (IData)(vlSelf->DotControl__DOT___18030___DOT___01_)))));
        bufp->chgBit(oldp+1601,(vlSelf->DotControl__DOT___09084_));
        bufp->chgBit(oldp+1602,((1U & (~ (IData)(vlSelf->DotControl__DOT___18032___DOT___2_)))));
        bufp->chgBit(oldp+1603,((1U & (~ (IData)(vlSelf->DotControl__DOT___09087_)))));
        bufp->chgBit(oldp+1604,(vlSelf->DotControl__DOT___09087_));
        bufp->chgBit(oldp+1605,((1U & (~ (IData)(vlSelf->DotControl__DOT___18035___DOT___1_)))));
        bufp->chgBit(oldp+1606,((1U & (~ (IData)(vlSelf->DotControl__DOT___18039___DOT___1_)))));
        bufp->chgBit(oldp+1607,((1U & (~ (IData)(vlSelf->DotControl__DOT___18040___DOT___1_)))));
        bufp->chgBit(oldp+1608,((1U & (~ (IData)(vlSelf->DotControl__DOT___18041___DOT___1_)))));
        bufp->chgBit(oldp+1609,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18042___DOT___1_))))));
        bufp->chgBit(oldp+1610,((1U & (~ (IData)(vlSelf->DotControl__DOT___18043___DOT___1_)))));
        bufp->chgBit(oldp+1611,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18043___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17829___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))))))));
        bufp->chgBit(oldp+1612,((1U & (~ (IData)(vlSelf->DotControl__DOT___18045___DOT___1_)))));
        bufp->chgBit(oldp+1613,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18045___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18041___DOT___1_))))));
        bufp->chgBit(oldp+1614,((1U & (~ (IData)(vlSelf->DotControl__DOT___18047___DOT___1_)))));
        bufp->chgBit(oldp+1615,(vlSelf->DotControl__DOT___09101_));
        bufp->chgBit(oldp+1616,((1U & (~ (IData)(vlSelf->DotControl__DOT___18049___DOT___2_)))));
        bufp->chgBit(oldp+1617,((1U & (~ (IData)(vlSelf->DotControl__DOT___09104_)))));
        bufp->chgBit(oldp+1618,(vlSelf->DotControl__DOT___09104_));
        bufp->chgBit(oldp+1619,((1U & (~ (IData)(vlSelf->DotControl__DOT___18052___DOT___1_)))));
        bufp->chgBit(oldp+1620,(vlSelf->DotControl__DOT___09106_));
        bufp->chgBit(oldp+1621,((1U & (~ (IData)(vlSelf->DotControl__DOT___18054___DOT___2_)))));
        bufp->chgBit(oldp+1622,(vlSelf->DotControl__DOT___09108_));
        bufp->chgBit(oldp+1623,((1U & (~ (IData)(vlSelf->DotControl__DOT___18056___DOT___1_)))));
        bufp->chgBit(oldp+1624,(vlSelf->DotControl__DOT___09110_));
        bufp->chgBit(oldp+1625,((1U & (~ (IData)(vlSelf->DotControl__DOT___09110_)))));
        bufp->chgBit(oldp+1626,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17971___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18056___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09108_)))))));
        bufp->chgBit(oldp+1627,((1U & (~ (IData)(vlSelf->DotControl__DOT___18060___DOT___2_)))));
        bufp->chgBit(oldp+1628,((1U & (~ (IData)(vlSelf->DotControl__DOT___18061___DOT___2_)))));
        bufp->chgBit(oldp+1629,(vlSelf->DotControl__DOT___09115_));
        bufp->chgBit(oldp+1630,((1U & (~ (((IData)(vlSelf->DotControl__DOT___08795_) 
                                           & (IData)(vlSelf->DotControl__DOT___08800_)) 
                                          & (IData)(vlSelf->DotControl__DOT___08801_))))));
        bufp->chgBit(oldp+1631,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___08796_) 
                                            | (IData)(vlSelf->DotControl__DOT___08799_)) 
                                           | (IData)(vlSelf->DotControl__DOT___08802_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08803_))))));
        bufp->chgBit(oldp+1632,((1U & (~ ((IData)(vlSelf->DotControl__DOT___08801_) 
                                          | ((IData)(vlSelf->DotControl__DOT___08800_) 
                                             & (IData)(vlSelf->DotControl__DOT___08795_)))))));
        bufp->chgBit(oldp+1633,((1U & (~ (IData)(vlSelf->DotControl__DOT___18067___DOT___2_)))));
        bufp->chgBit(oldp+1634,((1U & (~ (IData)(vlSelf->DotControl__DOT___18068___DOT___1_)))));
        bufp->chgBit(oldp+1635,((1U & (~ (IData)(vlSelf->DotControl__DOT___18069___DOT___1_)))));
        bufp->chgBit(oldp+1636,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18068___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17759___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18067___DOT___2_))))))));
        bufp->chgBit(oldp+1637,(vlSelf->DotControl__DOT___09124_));
        bufp->chgBit(oldp+1638,((1U & (~ (IData)(vlSelf->DotControl__DOT___09124_)))));
        bufp->chgBit(oldp+1639,((1U & (~ (IData)(vlSelf->DotControl__DOT___18073___DOT___01_)))));
        bufp->chgBit(oldp+1640,(vlSelf->DotControl__DOT___09127_));
        bufp->chgBit(oldp+1641,((1U & (~ (IData)(vlSelf->DotControl__DOT___18075___DOT___2_)))));
        bufp->chgBit(oldp+1642,((1U & (~ (IData)(vlSelf->DotControl__DOT___09130_)))));
        bufp->chgBit(oldp+1643,(vlSelf->DotControl__DOT___09130_));
        bufp->chgBit(oldp+1644,((1U & (~ (IData)(vlSelf->DotControl__DOT___18078___DOT___1_)))));
        bufp->chgBit(oldp+1645,((1U & (~ (IData)(vlSelf->DotControl__DOT___18082___DOT___1_)))));
        bufp->chgBit(oldp+1646,((1U & (~ (IData)(vlSelf->DotControl__DOT___18083___DOT___1_)))));
        bufp->chgBit(oldp+1647,((1U & (~ (IData)(vlSelf->DotControl__DOT___18084___DOT___1_)))));
        bufp->chgBit(oldp+1648,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18085___DOT___1_))))));
        bufp->chgBit(oldp+1649,((1U & (~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)))));
        bufp->chgBit(oldp+1650,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_))))))));
        bufp->chgBit(oldp+1651,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_))))))));
        bufp->chgBit(oldp+1652,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___18085___DOT___1_))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___18086___DOT___1_)))))));
        bufp->chgBit(oldp+1653,((1U & (~ (IData)(vlSelf->DotControl__DOT___18090___DOT___1_)))));
        bufp->chgBit(oldp+1654,(vlSelf->DotControl__DOT___09144_));
        bufp->chgBit(oldp+1655,((1U & (~ (IData)(vlSelf->DotControl__DOT___18092___DOT___2_)))));
        bufp->chgBit(oldp+1656,((1U & (~ (IData)(vlSelf->DotControl__DOT___09147_)))));
        bufp->chgBit(oldp+1657,(vlSelf->DotControl__DOT___09147_));
        bufp->chgBit(oldp+1658,((1U & (~ (IData)(vlSelf->DotControl__DOT___18095___DOT___1_)))));
        bufp->chgBit(oldp+1659,(vlSelf->DotControl__DOT___09149_));
        bufp->chgBit(oldp+1660,((1U & (~ (IData)(vlSelf->DotControl__DOT___18097___DOT___2_)))));
        bufp->chgBit(oldp+1661,(vlSelf->DotControl__DOT___09151_));
        bufp->chgBit(oldp+1662,((1U & (~ (IData)(vlSelf->DotControl__DOT___18099___DOT___1_)))));
        bufp->chgBit(oldp+1663,(vlSelf->DotControl__DOT___09153_));
        bufp->chgBit(oldp+1664,((1U & (~ (IData)(vlSelf->DotControl__DOT___09153_)))));
        bufp->chgBit(oldp+1665,((1U & (~ (IData)(vlSelf->DotControl__DOT___18102___DOT___2_)))));
        bufp->chgBit(oldp+1666,((1U & (~ (IData)(vlSelf->DotControl__DOT___09157_)))));
        bufp->chgBit(oldp+1667,(vlSelf->DotControl__DOT___09157_));
        bufp->chgBit(oldp+1668,((1U & (~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)))));
        bufp->chgBit(oldp+1669,(((~ (IData)(vlSelf->DotControl__DOT___18105___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09157_))));
        bufp->chgBit(oldp+1670,(vlSelf->DotControl__DOT___09160_));
        bufp->chgBit(oldp+1671,(vlSelf->DotControl__DOT___09162_));
        bufp->chgBit(oldp+1672,((1U & (~ (IData)(vlSelf->DotControl__DOT___18111___DOT___2_)))));
        bufp->chgBit(oldp+1673,((1U & (~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)))));
        bufp->chgBit(oldp+1674,((1U & (~ (IData)(vlSelf->DotControl__DOT___18113___DOT___2_)))));
        bufp->chgBit(oldp+1675,((1U & (~ (IData)(vlSelf->DotControl__DOT___18114___DOT___2_)))));
        bufp->chgBit(oldp+1676,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08779_))))));
        bufp->chgBit(oldp+1677,((1U & (~ (IData)(vlSelf->DotControl__DOT___18117___DOT___3_)))));
        bufp->chgBit(oldp+1678,((1U & (~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)))));
        bufp->chgBit(oldp+1679,((1U & (~ (IData)(vlSelf->DotControl__DOT___18119___DOT___2_)))));
        bufp->chgBit(oldp+1680,((1U & (~ (IData)(vlSelf->DotControl__DOT___18120___DOT___2_)))));
        bufp->chgBit(oldp+1681,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18119___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18120___DOT___2_))))));
        bufp->chgBit(oldp+1682,(vlSelf->DotControl__DOT___09174_));
        bufp->chgBit(oldp+1683,((1U & (~ (IData)(vlSelf->DotControl__DOT___18123___DOT___1_)))));
        bufp->chgBit(oldp+1684,(vlSelf->DotControl__DOT___09176_));
        bufp->chgBit(oldp+1685,((1U & (~ (IData)(vlSelf->DotControl__DOT___18125___DOT___1_)))));
        bufp->chgBit(oldp+1686,((1U & (~ (IData)(vlSelf->DotControl__DOT___18126___DOT___1_)))));
        bufp->chgBit(oldp+1687,((1U & (~ (IData)(vlSelf->DotControl__DOT___18127___DOT___1_)))));
        bufp->chgBit(oldp+1688,((1U & (~ (IData)(vlSelf->DotControl__DOT___18128___DOT___2_)))));
        bufp->chgBit(oldp+1689,((1U & (~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)))));
        bufp->chgBit(oldp+1690,((1U & (~ (IData)(vlSelf->DotControl__DOT___18130___DOT___1_)))));
        bufp->chgBit(oldp+1691,((1U & (~ (IData)(vlSelf->DotControl__DOT___18131___DOT___2_)))));
        bufp->chgBit(oldp+1692,(vlSelf->DotControl__DOT___09184_));
        bufp->chgBit(oldp+1693,(vlSelf->DotControl__DOT___09185_));
        bufp->chgBit(oldp+1694,((1U & (~ (IData)(vlSelf->DotControl__DOT___18134___DOT___1_)))));
        bufp->chgBit(oldp+1695,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18112___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18134___DOT___1_)))))));
        bufp->chgBit(oldp+1696,(vlSelf->DotControl__DOT___09188_));
        bufp->chgBit(oldp+1697,((1U & (~ (IData)(vlSelf->DotControl__DOT___18137___DOT___1_)))));
        bufp->chgBit(oldp+1698,((1U & (~ (IData)(vlSelf->DotControl__DOT___18141___DOT___1_)))));
        bufp->chgBit(oldp+1699,((1U & (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_)))));
        bufp->chgBit(oldp+1700,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___17729___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_)))))));
        bufp->chgBit(oldp+1701,(vlSelf->DotControl__DOT___09196_));
        bufp->chgBit(oldp+1702,((1U & (~ (IData)(vlSelf->DotControl__DOT___18145___DOT___1_)))));
        bufp->chgBit(oldp+1703,((1U & (~ (IData)(vlSelf->DotControl__DOT___18146___DOT___1_)))));
        bufp->chgBit(oldp+1704,((1U & (~ (IData)(vlSelf->DotControl__DOT___18147___DOT___1_)))));
        bufp->chgBit(oldp+1705,((1U & (~ (IData)(vlSelf->DotControl__DOT___18148___DOT___1_)))));
        bufp->chgBit(oldp+1706,((1U & (~ (IData)(vlSelf->DotControl__DOT___18149___DOT___1_)))));
        bufp->chgBit(oldp+1707,((1U & (~ (IData)(vlSelf->DotControl__DOT___18150___DOT___1_)))));
        bufp->chgBit(oldp+1708,(vlSelf->DotControl__DOT___09203_));
        bufp->chgBit(oldp+1709,((1U & (~ (IData)(vlSelf->DotControl__DOT___09203_)))));
        bufp->chgBit(oldp+1710,((1U & (~ (IData)(vlSelf->DotControl__DOT___18153___DOT___1_)))));
        bufp->chgBit(oldp+1711,((1U & (~ (IData)(vlSelf->DotControl__DOT___18154___DOT___2_)))));
        bufp->chgBit(oldp+1712,((1U & (~ (IData)(vlSelf->DotControl__DOT___18155___DOT___2_)))));
        bufp->chgBit(oldp+1713,((1U & (~ (IData)(vlSelf->DotControl__DOT___18156___DOT___2_)))));
        bufp->chgBit(oldp+1714,((1U & (~ (IData)(vlSelf->DotControl__DOT___18157___DOT___2_)))));
        bufp->chgBit(oldp+1715,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___08803_))))));
        bufp->chgBit(oldp+1716,((1U & (~ (IData)(vlSelf->DotControl__DOT___18160___DOT___3_)))));
        bufp->chgBit(oldp+1717,((1U & (~ (IData)(vlSelf->DotControl__DOT___18161___DOT___1_)))));
        bufp->chgBit(oldp+1718,((1U & (~ (IData)(vlSelf->DotControl__DOT___18162___DOT___2_)))));
        bufp->chgBit(oldp+1719,((1U & (~ (IData)(vlSelf->DotControl__DOT___18163___DOT___2_)))));
        bufp->chgBit(oldp+1720,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18162___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18163___DOT___2_))))));
        bufp->chgBit(oldp+1721,(vlSelf->DotControl__DOT___09217_));
        bufp->chgBit(oldp+1722,((1U & (~ (IData)(vlSelf->DotControl__DOT___18166___DOT___1_)))));
        bufp->chgBit(oldp+1723,(vlSelf->DotControl__DOT___09219_));
        bufp->chgBit(oldp+1724,((1U & (~ (IData)(vlSelf->DotControl__DOT___18168___DOT___1_)))));
        bufp->chgBit(oldp+1725,((1U & (~ (IData)(vlSelf->DotControl__DOT___18169___DOT___1_)))));
        bufp->chgBit(oldp+1726,((1U & (~ (IData)(vlSelf->DotControl__DOT___18170___DOT___1_)))));
        bufp->chgBit(oldp+1727,((1U & (~ (IData)(vlSelf->DotControl__DOT___18171___DOT___2_)))));
        bufp->chgBit(oldp+1728,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18170___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18171___DOT___2_))))));
        bufp->chgBit(oldp+1729,((1U & (~ (IData)(vlSelf->DotControl__DOT___18173___DOT___1_)))));
        bufp->chgBit(oldp+1730,((1U & (~ (IData)(vlSelf->DotControl__DOT___18174___DOT___1_)))));
        bufp->chgBit(oldp+1731,(vlSelf->DotControl__DOT___09227_));
        bufp->chgBit(oldp+1732,((1U & (~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_)))));
        bufp->chgBit(oldp+1733,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18155___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18176___DOT___1_)))))));
        bufp->chgBit(oldp+1734,(vlSelf->DotControl__DOT___09230_));
        bufp->chgBit(oldp+1735,((1U & (~ (IData)(vlSelf->DotControl__DOT___18179___DOT___1_)))));
        bufp->chgBit(oldp+1736,((1U & (~ (IData)(vlSelf->DotControl__DOT___18183___DOT___1_)))));
        bufp->chgBit(oldp+1737,((1U & (~ (IData)(vlSelf->DotControl__DOT___18184___DOT___1_)))));
        bufp->chgBit(oldp+1738,(vlSelf->DotControl__DOT___09237_));
        bufp->chgBit(oldp+1739,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18179___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18184___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___17753___DOT___2_))))))));
        bufp->chgBit(oldp+1740,((1U & (~ (IData)(vlSelf->DotControl__DOT___18187___DOT___1_)))));
        bufp->chgBit(oldp+1741,((1U & (~ (IData)(vlSelf->DotControl__DOT___18188___DOT___1_)))));
        bufp->chgBit(oldp+1742,((1U & (~ (IData)(vlSelf->DotControl__DOT___18189___DOT___1_)))));
        bufp->chgBit(oldp+1743,((1U & (~ (IData)(vlSelf->DotControl__DOT___18190___DOT___1_)))));
        bufp->chgBit(oldp+1744,((1U & (~ (IData)(vlSelf->DotControl__DOT___18191___DOT___1_)))));
        bufp->chgBit(oldp+1745,((1U & (~ (IData)(vlSelf->DotControl__DOT___18192___DOT___1_)))));
        bufp->chgBit(oldp+1746,(vlSelf->DotControl__DOT___09245_));
        bufp->chgBit(oldp+1747,((1U & (~ (IData)(vlSelf->DotControl__DOT___09245_)))));
        bufp->chgBit(oldp+1748,((1U & (~ (IData)(vlSelf->DotControl__DOT___18195___DOT___1_)))));
        bufp->chgBit(oldp+1749,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18153___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18195___DOT___1_))))));
        bufp->chgBit(oldp+1750,(vlSelf->DotControl__DOT___09249_));
        bufp->chgBit(oldp+1751,(((IData)(vlSelf->DotControl__DOT___09162_) 
                                 & (IData)(vlSelf->DotControl__DOT___09249_))));
        bufp->chgBit(oldp+1752,((1U & (~ (IData)(vlSelf->DotControl__DOT___18201___DOT___2_)))));
        bufp->chgBit(oldp+1753,((1U & (~ (IData)(vlSelf->DotControl__DOT___18202___DOT___2_)))));
        bufp->chgBit(oldp+1754,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09176_) 
                                          & (IData)(vlSelf->DotControl__DOT___09185_))))));
        bufp->chgBit(oldp+1755,((1U & (~ (IData)(vlSelf->DotControl__DOT___18204___DOT___2_)))));
        bufp->chgBit(oldp+1756,((1U & (~ (IData)(vlSelf->DotControl__DOT___18205___DOT___1_)))));
        bufp->chgBit(oldp+1757,(vlSelf->DotControl__DOT___09257_));
        bufp->chgBit(oldp+1758,(vlSelf->DotControl__DOT___09258_));
        bufp->chgBit(oldp+1759,((1U & (~ (IData)(vlSelf->DotControl__DOT___18208___DOT___2_)))));
        bufp->chgBit(oldp+1760,((1U & (~ (IData)(vlSelf->DotControl__DOT___18209___DOT___2_)))));
        bufp->chgBit(oldp+1761,((1U & (~ (IData)(vlSelf->DotControl__DOT___18210___DOT___2_)))));
        bufp->chgBit(oldp+1762,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18209___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___18211___DOT___1_))))));
        bufp->chgBit(oldp+1763,((1U & (~ (IData)(vlSelf->DotControl__DOT___18212___DOT___1_)))));
        bufp->chgBit(oldp+1764,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18212___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18205___DOT___1_))))));
        bufp->chgBit(oldp+1765,(vlSelf->DotControl__DOT___09265_));
        bufp->chgBit(oldp+1766,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18204___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09265_))))));
        bufp->chgBit(oldp+1767,(vlSelf->DotControl__DOT___09267_));
        bufp->chgBit(oldp+1768,((1U & (~ (IData)(vlSelf->DotControl__DOT___18217___DOT___1_)))));
        bufp->chgBit(oldp+1769,((1U & (~ (IData)(vlSelf->DotControl__DOT___18218___DOT___2_)))));
        bufp->chgBit(oldp+1770,((1U & (~ (IData)(vlSelf->DotControl__DOT___18219___DOT___1_)))));
        bufp->chgBit(oldp+1771,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18218___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18219___DOT___1_))))));
        bufp->chgBit(oldp+1772,((1U & (~ (IData)(vlSelf->DotControl__DOT___18221___DOT___1_)))));
        bufp->chgBit(oldp+1773,(vlSelf->DotControl__DOT___09273_));
        bufp->chgBit(oldp+1774,((1U & (~ (IData)(vlSelf->DotControl__DOT___18223___DOT___1_)))));
        bufp->chgBit(oldp+1775,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18223___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___09185_) 
                                             & (IData)(vlSelf->DotControl__DOT___09176_)))))));
        bufp->chgBit(oldp+1776,((1U & (~ (IData)(vlSelf->DotControl__DOT___18225___DOT___1_)))));
        bufp->chgBit(oldp+1777,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18129___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18131___DOT___2_)))))));
        bufp->chgBit(oldp+1778,((1U & (~ (IData)(vlSelf->DotControl__DOT___18227___DOT___1_)))));
        bufp->chgBit(oldp+1779,((1U & (~ (IData)(vlSelf->DotControl__DOT___18231___DOT___1_)))));
        bufp->chgBit(oldp+1780,((1U & (~ (IData)(vlSelf->DotControl__DOT___09284_)))));
        bufp->chgBit(oldp+1781,(vlSelf->DotControl__DOT___09284_));
        bufp->chgBit(oldp+1782,(vlSelf->DotControl__DOT___09285_));
        bufp->chgBit(oldp+1783,((1U & (~ (IData)(vlSelf->DotControl__DOT___09285_)))));
        bufp->chgBit(oldp+1784,(vlSelf->DotControl__DOT___09287_));
        bufp->chgBit(oldp+1785,((1U & (~ (IData)(vlSelf->DotControl__DOT___18237___DOT___1_)))));
        bufp->chgBit(oldp+1786,((1U & (~ (IData)(vlSelf->DotControl__DOT___18238___DOT___2_)))));
        bufp->chgBit(oldp+1787,((1U & (~ (IData)(vlSelf->DotControl__DOT___18239___DOT___1_)))));
        bufp->chgBit(oldp+1788,((1U & (~ (IData)(vlSelf->DotControl__DOT___18240___DOT___1_)))));
        bufp->chgBit(oldp+1789,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18202___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18240___DOT___1_)))))));
        bufp->chgBit(oldp+1790,(vlSelf->DotControl__DOT___09293_));
        bufp->chgBit(oldp+1791,(vlSelf->DotControl__DOT___09294_));
        bufp->chgBit(oldp+1792,((1U & (~ (IData)(vlSelf->DotControl__DOT___18244___DOT___1_)))));
        bufp->chgBit(oldp+1793,(vlSelf->DotControl__DOT___09296_));
        bufp->chgBit(oldp+1794,(vlSelf->DotControl__DOT___09297_));
        bufp->chgBit(oldp+1795,((1U & (~ (IData)(vlSelf->DotControl__DOT___09297_)))));
        bufp->chgBit(oldp+1796,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18149___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09296_)))));
        bufp->chgBit(oldp+1797,((1U & (~ (IData)(vlSelf->DotControl__DOT___18249___DOT___1_)))));
        bufp->chgBit(oldp+1798,((1U & (~ (IData)(vlSelf->DotControl__DOT___18250___DOT___1_)))));
        bufp->chgBit(oldp+1799,((1U & (~ (IData)(vlSelf->DotControl__DOT___18251___DOT___2_)))));
        bufp->chgBit(oldp+1800,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09219_) 
                                          & (IData)(vlSelf->DotControl__DOT___09227_))))));
        bufp->chgBit(oldp+1801,((1U & (~ (IData)(vlSelf->DotControl__DOT___18253___DOT___2_)))));
        bufp->chgBit(oldp+1802,(vlSelf->DotControl__DOT___09305_));
        bufp->chgBit(oldp+1803,(vlSelf->DotControl__DOT___09306_));
        bufp->chgBit(oldp+1804,(vlSelf->DotControl__DOT___09307_));
        bufp->chgBit(oldp+1805,((1U & (~ (IData)(vlSelf->DotControl__DOT___18257___DOT___2_)))));
        bufp->chgBit(oldp+1806,((1U & (~ (IData)(vlSelf->DotControl__DOT___18258___DOT___2_)))));
        bufp->chgBit(oldp+1807,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18257___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___18258___DOT___2_))))));
        bufp->chgBit(oldp+1808,((1U & (~ (IData)(vlSelf->DotControl__DOT___18260___DOT___1_)))));
        bufp->chgBit(oldp+1809,((1U & (~ (IData)(vlSelf->DotControl__DOT___18261___DOT___1_)))));
        bufp->chgBit(oldp+1810,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18253___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18261___DOT___1_)))))));
        bufp->chgBit(oldp+1811,(vlSelf->DotControl__DOT___09314_));
        bufp->chgBit(oldp+1812,((1U & (~ (IData)(vlSelf->DotControl__DOT___18264___DOT___1_)))));
        bufp->chgBit(oldp+1813,((1U & (~ (IData)(vlSelf->DotControl__DOT___18265___DOT___2_)))));
        bufp->chgBit(oldp+1814,((1U & (~ (IData)(vlSelf->DotControl__DOT___18266___DOT___1_)))));
        bufp->chgBit(oldp+1815,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18265___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18266___DOT___1_))))));
        bufp->chgBit(oldp+1816,((1U & (~ (IData)(vlSelf->DotControl__DOT___18268___DOT___1_)))));
        bufp->chgBit(oldp+1817,(vlSelf->DotControl__DOT___09320_));
        bufp->chgBit(oldp+1818,((1U & (~ (IData)(vlSelf->DotControl__DOT___18270___DOT___1_)))));
        bufp->chgBit(oldp+1819,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18270___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___09227_) 
                                             & (IData)(vlSelf->DotControl__DOT___09219_)))))));
        bufp->chgBit(oldp+1820,((1U & (~ (IData)(vlSelf->DotControl__DOT___18272___DOT___1_)))));
        bufp->chgBit(oldp+1821,((1U & (~ (IData)(vlSelf->DotControl__DOT___09325_)))));
        bufp->chgBit(oldp+1822,(vlSelf->DotControl__DOT___09325_));
        bufp->chgBit(oldp+1823,((1U & (~ (IData)(vlSelf->DotControl__DOT___18275___DOT___1_)))));
        bufp->chgBit(oldp+1824,((1U & (~ (IData)(vlSelf->DotControl__DOT___18279___DOT___1_)))));
        bufp->chgBit(oldp+1825,((1U & (~ (IData)(vlSelf->DotControl__DOT___09332_)))));
        bufp->chgBit(oldp+1826,(vlSelf->DotControl__DOT___09332_));
        bufp->chgBit(oldp+1827,(vlSelf->DotControl__DOT___09333_));
        bufp->chgBit(oldp+1828,((1U & (~ (IData)(vlSelf->DotControl__DOT___09333_)))));
        bufp->chgBit(oldp+1829,(vlSelf->DotControl__DOT___09335_));
        bufp->chgBit(oldp+1830,((1U & (~ (IData)(vlSelf->DotControl__DOT___18285___DOT___1_)))));
        bufp->chgBit(oldp+1831,((1U & (~ (IData)(vlSelf->DotControl__DOT___18286___DOT___1_)))));
        bufp->chgBit(oldp+1832,(vlSelf->DotControl__DOT___09338_));
        bufp->chgBit(oldp+1833,((1U & (~ (IData)(vlSelf->DotControl__DOT___09338_)))));
        bufp->chgBit(oldp+1834,((1U & (~ (IData)(vlSelf->DotControl__DOT___18289___DOT___1_)))));
        bufp->chgBit(oldp+1835,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18251___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18289___DOT___1_)))))));
        bufp->chgBit(oldp+1836,(vlSelf->DotControl__DOT___09342_));
        bufp->chgBit(oldp+1837,(vlSelf->DotControl__DOT___09343_));
        bufp->chgBit(oldp+1838,((1U & (~ (IData)(vlSelf->DotControl__DOT___18293___DOT___1_)))));
        bufp->chgBit(oldp+1839,(vlSelf->DotControl__DOT___09345_));
        bufp->chgBit(oldp+1840,(vlSelf->DotControl__DOT___09346_));
        bufp->chgBit(oldp+1841,((1U & (~ (IData)(vlSelf->DotControl__DOT___09346_)))));
        bufp->chgBit(oldp+1842,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18191___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09345_)))));
        bufp->chgBit(oldp+1843,((1U & (~ (IData)(vlSelf->DotControl__DOT___18298___DOT___1_)))));
        bufp->chgBit(oldp+1844,((1U & (~ (IData)(vlSelf->DotControl__DOT___18299___DOT___1_)))));
        bufp->chgBit(oldp+1845,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18250___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18299___DOT___1_)))))));
        bufp->chgBit(oldp+1846,((1U & (~ (IData)(vlSelf->DotControl__DOT___18301___DOT___1_)))));
        bufp->chgBit(oldp+1847,(vlSelf->DotControl__DOT___09353_));
        bufp->chgBit(oldp+1848,((1U & (~ (IData)(vlSelf->DotControl__DOT___18307___DOT___1_)))));
        bufp->chgBit(oldp+1849,((1U & (~ (IData)(vlSelf->DotControl__DOT___18308___DOT___2_)))));
        bufp->chgBit(oldp+1850,((1U & (~ (IData)(vlSelf->DotControl__DOT___18309___DOT___2_)))));
        bufp->chgBit(oldp+1851,((1U & (~ (IData)(vlSelf->DotControl__DOT___18310___DOT___2_)))));
        bufp->chgBit(oldp+1852,((1U & (~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)))));
        bufp->chgBit(oldp+1853,((1U & (~ (IData)(vlSelf->DotControl__DOT___18312___DOT___1_)))));
        bufp->chgBit(oldp+1854,((1U & (~ ((IData)(vlSelf->DotControl__DOT___17919___DOT___0_) 
                                          & (IData)(vlSelf->DotControl__DOT___09306_))))));
        bufp->chgBit(oldp+1855,((1U & (~ (IData)(vlSelf->DotControl__DOT___18314___DOT___2_)))));
        bufp->chgBit(oldp+1856,(vlSelf->DotControl__DOT___09365_));
        bufp->chgBit(oldp+1857,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18312___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09365_))))));
        bufp->chgBit(oldp+1858,(vlSelf->DotControl__DOT___09367_));
        bufp->chgBit(oldp+1859,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09367_)))));
        bufp->chgBit(oldp+1860,(((~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09367_))));
        bufp->chgBit(oldp+1861,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18311___DOT___2_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___09367_))))));
        bufp->chgBit(oldp+1862,((1U & (~ (IData)(vlSelf->DotControl__DOT___18321___DOT___1_)))));
        bufp->chgBit(oldp+1863,((1U & (~ (IData)(vlSelf->DotControl__DOT___18322___DOT___1_)))));
        bufp->chgBit(oldp+1864,((1U & (~ (IData)(vlSelf->DotControl__DOT___18323___DOT___2_)))));
        bufp->chgBit(oldp+1865,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18322___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18323___DOT___2_))))));
        bufp->chgBit(oldp+1866,((1U & (~ (IData)(vlSelf->DotControl__DOT___18325___DOT___1_)))));
        bufp->chgBit(oldp+1867,((1U & (~ (IData)(vlSelf->DotControl__DOT___18326___DOT___1_)))));
        bufp->chgBit(oldp+1868,((1U & (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___1_)))));
        bufp->chgBit(oldp+1869,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18310___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18327___DOT___1_)))))));
        bufp->chgBit(oldp+1870,(vlSelf->DotControl__DOT___09379_));
        bufp->chgBit(oldp+1871,((1U & (~ (IData)(vlSelf->DotControl__DOT___09381_)))));
        bufp->chgBit(oldp+1872,(vlSelf->DotControl__DOT___09381_));
        bufp->chgBit(oldp+1873,((1U & (~ (IData)(vlSelf->DotControl__DOT___18332___DOT___2_)))));
        bufp->chgBit(oldp+1874,((1U & (~ (IData)(vlSelf->DotControl__DOT___18333___DOT___1_)))));
        bufp->chgBit(oldp+1875,((1U & (~ (IData)(vlSelf->DotControl__DOT___18334___DOT___1_)))));
        bufp->chgBit(oldp+1876,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18332___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18334___DOT___1_)))))));
        bufp->chgBit(oldp+1877,((1U & (~ (IData)(vlSelf->DotControl__DOT___18336___DOT___1_)))));
        bufp->chgBit(oldp+1878,((1U & (~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_)))));
        bufp->chgBit(oldp+1879,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18337___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09381_))))));
        bufp->chgBit(oldp+1880,(vlSelf->DotControl__DOT___09389_));
        bufp->chgBit(oldp+1881,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09335_) 
                                          | (IData)(vlSelf->DotControl__DOT___09389_))))));
        bufp->chgBit(oldp+1882,(vlSelf->DotControl__DOT___09391_));
        bufp->chgBit(oldp+1883,((1U & (~ (IData)(vlSelf->DotControl__DOT___18342___DOT___1_)))));
        bufp->chgBit(oldp+1884,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18309___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18342___DOT___1_)))))));
        bufp->chgBit(oldp+1885,(vlSelf->DotControl__DOT___09394_));
        bufp->chgBit(oldp+1886,((1U & (~ (IData)(vlSelf->DotControl__DOT___18345___DOT___1_)))));
        bufp->chgBit(oldp+1887,((1U & (~ (IData)(vlSelf->DotControl__DOT___18346___DOT___1_)))));
        bufp->chgBit(oldp+1888,(vlSelf->DotControl__DOT___09397_));
        bufp->chgBit(oldp+1889,((1U & (~ (IData)(vlSelf->DotControl__DOT___18348___DOT___2_)))));
        bufp->chgBit(oldp+1890,((1U & (~ (IData)(vlSelf->DotControl__DOT___18349___DOT___1_)))));
        bufp->chgBit(oldp+1891,((1U & (~ (IData)(vlSelf->DotControl__DOT___18350___DOT___1_)))));
        bufp->chgBit(oldp+1892,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18349___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___09346_))))));
        bufp->chgBit(oldp+1893,((1U & (~ (IData)(vlSelf->DotControl__DOT___18352___DOT___3_)))));
        bufp->chgBit(oldp+1894,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18349___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___09346_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18298___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09245_)))))));
        bufp->chgBit(oldp+1895,(vlSelf->DotControl__DOT___09404_));
        bufp->chgBit(oldp+1896,((1U & (~ (IData)(vlSelf->DotControl__DOT___18355___DOT___2_)))));
        bufp->chgBit(oldp+1897,((1U & (~ (IData)(vlSelf->DotControl__DOT___18356___DOT___2_)))));
        bufp->chgBit(oldp+1898,((1U & (~ (IData)(vlSelf->DotControl__DOT___18357___DOT___2_)))));
        bufp->chgBit(oldp+1899,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18210___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___18209___DOT___2_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___18211___DOT___1_))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18205___DOT___1_))))))));
        bufp->chgBit(oldp+1900,((1U & (~ (IData)(vlSelf->DotControl__DOT___18359___DOT___1_)))));
        bufp->chgBit(oldp+1901,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18360___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09257_))))));
        bufp->chgBit(oldp+1902,((1U & (~ (IData)(vlSelf->DotControl__DOT___18361___DOT___2_)))));
        bufp->chgBit(oldp+1903,(vlSelf->DotControl__DOT___09412_));
        bufp->chgBit(oldp+1904,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18359___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09412_))))));
        bufp->chgBit(oldp+1905,(vlSelf->DotControl__DOT___09414_));
        bufp->chgBit(oldp+1906,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09414_) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___18212___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___18205___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18210___DOT___2_))))))));
        bufp->chgBit(oldp+1907,((1U & (~ (IData)(vlSelf->DotControl__DOT___18366___DOT___1_)))));
        bufp->chgBit(oldp+1908,((1U & (~ (IData)(vlSelf->DotControl__DOT___18367___DOT___1_)))));
        bufp->chgBit(oldp+1909,(vlSelf->DotControl__DOT___09418_));
        bufp->chgBit(oldp+1910,((1U & (~ (IData)(vlSelf->DotControl__DOT___18369___DOT___2_)))));
        bufp->chgBit(oldp+1911,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18369___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09418_))))));
        bufp->chgBit(oldp+1912,((1U & (~ (IData)(vlSelf->DotControl__DOT___18371___DOT___1_)))));
        bufp->chgBit(oldp+1913,(vlSelf->DotControl__DOT___09422_));
        bufp->chgBit(oldp+1914,((1U & (~ (IData)(vlSelf->DotControl__DOT___18373___DOT___1_)))));
        bufp->chgBit(oldp+1915,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18357___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18373___DOT___1_)))))));
        bufp->chgBit(oldp+1916,(vlSelf->DotControl__DOT___09425_));
        bufp->chgBit(oldp+1917,((1U & (~ (IData)(vlSelf->DotControl__DOT___18376___DOT___1_)))));
        bufp->chgBit(oldp+1918,((1U & (~ (IData)(vlSelf->DotControl__DOT___18377___DOT___2_)))));
        bufp->chgBit(oldp+1919,((1U & (~ (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)))));
        bufp->chgBit(oldp+1920,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18377___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___18378___DOT___1_))))));
        bufp->chgBit(oldp+1921,((1U & (~ (IData)(vlSelf->DotControl__DOT___18380___DOT___1_)))));
        bufp->chgBit(oldp+1922,((1U & (~ (IData)(vlSelf->DotControl__DOT___09432_)))));
        bufp->chgBit(oldp+1923,(vlSelf->DotControl__DOT___09432_));
        bufp->chgBit(oldp+1924,(vlSelf->DotControl__DOT___09433_));
        bufp->chgBit(oldp+1925,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09287_) 
                                          | (IData)(vlSelf->DotControl__DOT___09433_))))));
        bufp->chgBit(oldp+1926,(vlSelf->DotControl__DOT___09435_));
        bufp->chgBit(oldp+1927,((1U & (~ (IData)(vlSelf->DotControl__DOT___18386___DOT___1_)))));
        bufp->chgBit(oldp+1928,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18356___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18386___DOT___1_)))))));
        bufp->chgBit(oldp+1929,(vlSelf->DotControl__DOT___09438_));
        bufp->chgBit(oldp+1930,((1U & (~ (IData)(vlSelf->DotControl__DOT___18389___DOT___1_)))));
        bufp->chgBit(oldp+1931,((1U & (~ (IData)(vlSelf->DotControl__DOT___18390___DOT___1_)))));
        bufp->chgBit(oldp+1932,(vlSelf->DotControl__DOT___09441_));
        bufp->chgBit(oldp+1933,((1U & (~ (IData)(vlSelf->DotControl__DOT___18392___DOT___2_)))));
        bufp->chgBit(oldp+1934,((1U & (~ (IData)(vlSelf->DotControl__DOT___18393___DOT___1_)))));
        bufp->chgBit(oldp+1935,((1U & (~ (IData)(vlSelf->DotControl__DOT___18394___DOT___1_)))));
        bufp->chgBit(oldp+1936,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18393___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___09297_))))));
        bufp->chgBit(oldp+1937,((1U & (~ (IData)(vlSelf->DotControl__DOT___18396___DOT___3_)))));
        bufp->chgBit(oldp+1938,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18393___DOT___1_)) 
                                              ^ (IData)(vlSelf->DotControl__DOT___09297_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18249___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09203_)))))));
        bufp->chgBit(oldp+1939,(vlSelf->DotControl__DOT___09448_));
        bufp->chgBit(oldp+1940,(vlSelf->DotControl__DOT___09449_));
        bufp->chgBit(oldp+1941,(vlSelf->DotControl__DOT___09450_));
        bufp->chgBit(oldp+1942,((1U & (~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)))));
        bufp->chgBit(oldp+1943,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18394___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18396___DOT___3_)))))));
        bufp->chgBit(oldp+1944,((1U & (~ (IData)(vlSelf->DotControl__DOT___18406___DOT___2_)))));
        bufp->chgBit(oldp+1945,((1U & (~ (IData)(vlSelf->DotControl__DOT___18407___DOT___2_)))));
        bufp->chgBit(oldp+1946,((1U & (~ (IData)(vlSelf->DotControl__DOT___18408___DOT___2_)))));
        bufp->chgBit(oldp+1947,(vlSelf->DotControl__DOT___09458_));
        bufp->chgBit(oldp+1948,((1U & (~ (IData)(vlSelf->DotControl__DOT___18410___DOT___1_)))));
        bufp->chgBit(oldp+1949,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18410___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09412_))))));
        bufp->chgBit(oldp+1950,(vlSelf->DotControl__DOT___09461_));
        bufp->chgBit(oldp+1951,((1U & (~ (IData)(vlSelf->DotControl__DOT___18413___DOT___1_)))));
        bufp->chgBit(oldp+1952,((1U & (~ (IData)(vlSelf->DotControl__DOT___18414___DOT___1_)))));
        bufp->chgBit(oldp+1953,((1U & (~ (IData)(vlSelf->DotControl__DOT___18415___DOT___1_)))));
        bufp->chgBit(oldp+1954,((1U & (~ (IData)(vlSelf->DotControl__DOT___18416___DOT___1_)))));
        bufp->chgBit(oldp+1955,(vlSelf->DotControl__DOT___09466_));
        bufp->chgBit(oldp+1956,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18414___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09466_))))));
        bufp->chgBit(oldp+1957,(vlSelf->DotControl__DOT___09468_));
        bufp->chgBit(oldp+1958,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18413___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09468_))))));
        bufp->chgBit(oldp+1959,((1U & (~ (IData)(vlSelf->DotControl__DOT___18421___DOT___1_)))));
        bufp->chgBit(oldp+1960,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18408___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18421___DOT___1_)))))));
        bufp->chgBit(oldp+1961,(vlSelf->DotControl__DOT___09472_));
        bufp->chgBit(oldp+1962,((1U & (~ (IData)(vlSelf->DotControl__DOT___18424___DOT___2_)))));
        bufp->chgBit(oldp+1963,((1U & (~ (IData)(vlSelf->DotControl__DOT___18425___DOT___1_)))));
        bufp->chgBit(oldp+1964,((1U & (~ (IData)(vlSelf->DotControl__DOT___18426___DOT___1_)))));
        bufp->chgBit(oldp+1965,((1U & (~ (IData)(vlSelf->DotControl__DOT___09477_)))));
        bufp->chgBit(oldp+1966,(vlSelf->DotControl__DOT___09477_));
        bufp->chgBit(oldp+1967,(vlSelf->DotControl__DOT___09478_));
        bufp->chgBit(oldp+1968,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09478_))))));
        bufp->chgBit(oldp+1969,(vlSelf->DotControl__DOT___09480_));
        bufp->chgBit(oldp+1970,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18425___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09480_))))));
        bufp->chgBit(oldp+1971,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18425___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09480_))))));
        bufp->chgBit(oldp+1972,((1U ^ ((IData)(vlSelf->DotControl__DOT___18425___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09480_)))));
        bufp->chgBit(oldp+1973,((1U & (~ (IData)(vlSelf->DotControl__DOT___18435___DOT___1_)))));
        bufp->chgBit(oldp+1974,((1U & (~ (IData)(vlSelf->DotControl__DOT___18436___DOT___1_)))));
        bufp->chgBit(oldp+1975,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18407___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18436___DOT___1_)))))));
        bufp->chgBit(oldp+1976,(vlSelf->DotControl__DOT___09487_));
        bufp->chgBit(oldp+1977,((1U & (~ (IData)(vlSelf->DotControl__DOT___18439___DOT___2_)))));
        bufp->chgBit(oldp+1978,((1U & (~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_)))));
        bufp->chgBit(oldp+1979,((1U & (~ (IData)(vlSelf->DotControl__DOT___18441___DOT___1_)))));
        bufp->chgBit(oldp+1980,((1U & (~ (IData)(vlSelf->DotControl__DOT___18442___DOT___1_)))));
        bufp->chgBit(oldp+1981,((1U & (~ (IData)(vlSelf->DotControl__DOT___18443___DOT___1_)))));
        bufp->chgBit(oldp+1982,(vlSelf->DotControl__DOT___09493_));
        bufp->chgBit(oldp+1983,((1U & (~ (IData)(vlSelf->DotControl__DOT___18445___DOT___1_)))));
        bufp->chgBit(oldp+1984,((1U & (~ (IData)(vlSelf->DotControl__DOT___18446___DOT___1_)))));
        bufp->chgBit(oldp+1985,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18392___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18446___DOT___1_)))))));
        bufp->chgBit(oldp+1986,((1U & (~ (IData)(vlSelf->DotControl__DOT___18448___DOT___1_)))));
        bufp->chgBit(oldp+1987,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18448___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18396___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18394___DOT___1_))))))));
        bufp->chgBit(oldp+1988,((1U & (~ (IData)(vlSelf->DotControl__DOT___18450___DOT___1_)))));
        bufp->chgBit(oldp+1989,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18350___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18352___DOT___3_)))))));
        bufp->chgBit(oldp+1990,((1U & (~ (IData)(vlSelf->DotControl__DOT___18452___DOT___2_)))));
        bufp->chgBit(oldp+1991,((1U & (~ (IData)(vlSelf->DotControl__DOT___18453___DOT___2_)))));
        bufp->chgBit(oldp+1992,((1U & (~ (IData)(vlSelf->DotControl__DOT___18454___DOT___1_)))));
        bufp->chgBit(oldp+1993,(vlSelf->DotControl__DOT___09504_));
        bufp->chgBit(oldp+1994,((1U & (~ (IData)(vlSelf->DotControl__DOT___18456___DOT___1_)))));
        bufp->chgBit(oldp+1995,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18456___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09365_))))));
        bufp->chgBit(oldp+1996,(vlSelf->DotControl__DOT___09507_));
        bufp->chgBit(oldp+1997,((1U & (~ (IData)(vlSelf->DotControl__DOT___18459___DOT___1_)))));
        bufp->chgBit(oldp+1998,((1U & (~ (IData)(vlSelf->DotControl__DOT___18460___DOT___1_)))));
        bufp->chgBit(oldp+1999,((1U & (~ (IData)(vlSelf->DotControl__DOT___18461___DOT___1_)))));
        bufp->chgBit(oldp+2000,((1U & (~ (IData)(vlSelf->DotControl__DOT___18462___DOT___1_)))));
        bufp->chgBit(oldp+2001,(vlSelf->DotControl__DOT___09512_));
        bufp->chgBit(oldp+2002,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18460___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09512_))))));
        bufp->chgBit(oldp+2003,(vlSelf->DotControl__DOT___09514_));
        bufp->chgBit(oldp+2004,((1U & (~ (IData)(vlSelf->DotControl__DOT___18466___DOT___1_)))));
        bufp->chgBit(oldp+2005,(vlSelf->DotControl__DOT___09516_));
        bufp->chgBit(oldp+2006,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18454___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09516_))))));
        bufp->chgBit(oldp+2007,((1U & (~ (IData)(vlSelf->DotControl__DOT___18469___DOT___1_)))));
        bufp->chgBit(oldp+2008,((1U & (~ (IData)(vlSelf->DotControl__DOT___18470___DOT___2_)))));
        bufp->chgBit(oldp+2009,((1U & (~ (IData)(vlSelf->DotControl__DOT___18471___DOT___1_)))));
        bufp->chgBit(oldp+2010,((1U & (~ (IData)(vlSelf->DotControl__DOT___18472___DOT___1_)))));
        bufp->chgBit(oldp+2011,((1U & (~ (IData)(vlSelf->DotControl__DOT___18473___DOT___2_)))));
        bufp->chgBit(oldp+2012,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18472___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18473___DOT___2_))))));
        bufp->chgBit(oldp+2013,((1U & (~ (IData)(vlSelf->DotControl__DOT___18475___DOT___1_)))));
        bufp->chgBit(oldp+2014,((1U & (~ (IData)(vlSelf->DotControl__DOT___09526_)))));
        bufp->chgBit(oldp+2015,(vlSelf->DotControl__DOT___09526_));
        bufp->chgBit(oldp+2016,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18471___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09526_))))));
        bufp->chgBit(oldp+2017,(vlSelf->DotControl__DOT___09528_));
        bufp->chgBit(oldp+2018,((1U & (~ (IData)(vlSelf->DotControl__DOT___18480___DOT___1_)))));
        bufp->chgBit(oldp+2019,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18469___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18480___DOT___1_))))));
        bufp->chgBit(oldp+2020,((1U & (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_)))));
        bufp->chgBit(oldp+2021,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18453___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18482___DOT___1_)))))));
        bufp->chgBit(oldp+2022,(vlSelf->DotControl__DOT___09533_));
        bufp->chgBit(oldp+2023,((1U & (~ (IData)(vlSelf->DotControl__DOT___18485___DOT___1_)))));
        bufp->chgBit(oldp+2024,((1U & (~ (IData)(vlSelf->DotControl__DOT___18486___DOT___1_)))));
        bufp->chgBit(oldp+2025,((1U & (~ (IData)(vlSelf->DotControl__DOT___18487___DOT___1_)))));
        bufp->chgBit(oldp+2026,(((~ (IData)(vlSelf->DotControl__DOT___18487___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09533_))));
        bufp->chgBit(oldp+2027,((1U & (~ (IData)(vlSelf->DotControl__DOT___18489___DOT___1_)))));
        bufp->chgBit(oldp+2028,((1U & (~ (IData)(vlSelf->DotControl__DOT___18490___DOT___1_)))));
        bufp->chgBit(oldp+2029,(vlSelf->DotControl__DOT___09540_));
        bufp->chgBit(oldp+2030,((1U & (~ (IData)(vlSelf->DotControl__DOT___18492___DOT___1_)))));
        bufp->chgBit(oldp+2031,((1U & (~ (IData)(vlSelf->DotControl__DOT___18493___DOT___1_)))));
        bufp->chgBit(oldp+2032,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18348___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18493___DOT___1_)))))));
        bufp->chgBit(oldp+2033,((1U & (~ (IData)(vlSelf->DotControl__DOT___18495___DOT___1_)))));
        bufp->chgBit(oldp+2034,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18495___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18352___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18350___DOT___1_))))))));
        bufp->chgBit(oldp+2035,((1U & (~ (IData)(vlSelf->DotControl__DOT___18497___DOT___1_)))));
        bufp->chgBit(oldp+2036,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18450___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18497___DOT___1_)))))));
        bufp->chgBit(oldp+2037,((1U & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_)))));
        bufp->chgBit(oldp+2038,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18404___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18499___DOT___1_))))));
        bufp->chgBit(oldp+2039,((1U & (~ (IData)(vlSelf->DotControl__DOT___18504___DOT___1_)))));
        bufp->chgBit(oldp+2040,(vlSelf->DotControl__DOT___09553_));
        bufp->chgBit(oldp+2041,((1U & (~ (IData)(vlSelf->DotControl__DOT___18506___DOT___2_)))));
        bufp->chgBit(oldp+2042,((1U & (~ (IData)(vlSelf->DotControl__DOT___18507___DOT___2_)))));
        bufp->chgBit(oldp+2043,((1U & (~ (IData)(vlSelf->DotControl__DOT___18508___DOT___1_)))));
        bufp->chgBit(oldp+2044,(vlSelf->DotControl__DOT___09557_));
        bufp->chgBit(oldp+2045,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18361___DOT___2_)) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___18410___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___09412_))))))));
        bufp->chgBit(oldp+2046,(vlSelf->DotControl__DOT___09559_));
        bufp->chgBit(oldp+2047,((1U & (~ (IData)(vlSelf->DotControl__DOT___09559_)))));
        bufp->chgBit(oldp+2048,((1U & (~ (IData)(vlSelf->DotControl__DOT___18513___DOT___1_)))));
        bufp->chgBit(oldp+2049,((1U & (~ (IData)(vlSelf->DotControl__DOT___18514___DOT___1_)))));
        bufp->chgBit(oldp+2050,((1U & (~ (IData)(vlSelf->DotControl__DOT___18515___DOT___1_)))));
        bufp->chgBit(oldp+2051,(vlSelf->DotControl__DOT___09564_));
        bufp->chgBit(oldp+2052,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18513___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09564_))))));
        bufp->chgBit(oldp+2053,(vlSelf->DotControl__DOT___09566_));
        bufp->chgBit(oldp+2054,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___09559_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09566_))))));
        bufp->chgBit(oldp+2055,((1U & (~ (IData)(vlSelf->DotControl__DOT___18520___DOT___1_)))));
        bufp->chgBit(oldp+2056,((1U & (~ (IData)(vlSelf->DotControl__DOT___18521___DOT___1_)))));
        bufp->chgBit(oldp+2057,((1U & (~ (IData)(vlSelf->DotControl__DOT___18522___DOT___1_)))));
        bufp->chgBit(oldp+2058,((1U & (~ (IData)(vlSelf->DotControl__DOT___18523___DOT___1_)))));
        bufp->chgBit(oldp+2059,((1U & (~ (IData)(vlSelf->DotControl__DOT___18524___DOT___1_)))));
        bufp->chgBit(oldp+2060,((1U & (~ (IData)(vlSelf->DotControl__DOT___09574_)))));
        bufp->chgBit(oldp+2061,(vlSelf->DotControl__DOT___09574_));
        bufp->chgBit(oldp+2062,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18524___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09574_))))));
        bufp->chgBit(oldp+2063,((1U & (~ (IData)(vlSelf->DotControl__DOT___18528___DOT___1_)))));
        bufp->chgBit(oldp+2064,((1U & (~ (IData)(vlSelf->DotControl__DOT___18529___DOT___1_)))));
        bufp->chgBit(oldp+2065,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18523___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18529___DOT___1_)))))));
        bufp->chgBit(oldp+2066,(vlSelf->DotControl__DOT___09579_));
        bufp->chgBit(oldp+2067,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18522___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09579_))))));
        bufp->chgBit(oldp+2068,((1U & (~ (IData)(vlSelf->DotControl__DOT___18533___DOT___1_)))));
        bufp->chgBit(oldp+2069,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18521___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18533___DOT___1_)))))));
        bufp->chgBit(oldp+2070,((1U & (~ (IData)(vlSelf->DotControl__DOT___18535___DOT___1_)))));
        bufp->chgBit(oldp+2071,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18507___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18535___DOT___1_)))))));
        bufp->chgBit(oldp+2072,(vlSelf->DotControl__DOT___09585_));
        bufp->chgBit(oldp+2073,((1U & (~ (IData)(vlSelf->DotControl__DOT___09587_)))));
        bufp->chgBit(oldp+2074,(vlSelf->DotControl__DOT___09587_));
        bufp->chgBit(oldp+2075,((1U & (~ (IData)(vlSelf->DotControl__DOT___18540___DOT___1_)))));
        bufp->chgBit(oldp+2076,((1U & (~ (IData)(vlSelf->DotControl__DOT___18541___DOT___1_)))));
        bufp->chgBit(oldp+2077,((1U & (~ (IData)(vlSelf->DotControl__DOT___18542___DOT___1_)))));
        bufp->chgBit(oldp+2078,((1U & (~ (IData)(vlSelf->DotControl__DOT___18543___DOT___1_)))));
        bufp->chgBit(oldp+2079,((1U & (~ (IData)(vlSelf->DotControl__DOT___18544___DOT___1_)))));
        bufp->chgBit(oldp+2080,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18506___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18544___DOT___1_))))));
        bufp->chgBit(oldp+2081,(vlSelf->DotControl__DOT___09594_));
        bufp->chgBit(oldp+2082,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18440___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09594_))))));
        bufp->chgBit(oldp+2083,(vlSelf->DotControl__DOT___09596_));
        bufp->chgBit(oldp+2084,((1U & (~ (IData)(vlSelf->DotControl__DOT___18549___DOT___1_)))));
        bufp->chgBit(oldp+2085,((1U & (~ (IData)(vlSelf->DotControl__DOT___18550___DOT___1_)))));
        bufp->chgBit(oldp+2086,(vlSelf->DotControl__DOT___09599_));
        bufp->chgBit(oldp+2087,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09553_) 
                                          & (IData)(vlSelf->DotControl__DOT___09599_))))));
        bufp->chgBit(oldp+2088,((1U & (~ (IData)(vlSelf->DotControl__DOT___18553___DOT___1_)))));
        bufp->chgBit(oldp+2089,(vlSelf->DotControl__DOT___09602_));
        bufp->chgBit(oldp+2090,((1U & (~ (IData)(vlSelf->DotControl__DOT___18555___DOT___1_)))));
        bufp->chgBit(oldp+2091,((1U & (~ (IData)(vlSelf->DotControl__DOT___18587___DOT___1_)))));
        bufp->chgBit(oldp+2092,((1U & (~ (IData)(vlSelf->DotControl__DOT___18557___DOT___1_)))));
        bufp->chgBit(oldp+2093,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18314___DOT___2_)) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___18456___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___09365_))))))));
        bufp->chgBit(oldp+2094,(vlSelf->DotControl__DOT___09607_));
        bufp->chgBit(oldp+2095,((1U & (~ (IData)(vlSelf->DotControl__DOT___09607_)))));
        bufp->chgBit(oldp+2096,((1U & (~ (IData)(vlSelf->DotControl__DOT___18561___DOT___1_)))));
        bufp->chgBit(oldp+2097,((1U & (~ (IData)(vlSelf->DotControl__DOT___18562___DOT___1_)))));
        bufp->chgBit(oldp+2098,((1U & (~ (IData)(vlSelf->DotControl__DOT___18563___DOT___1_)))));
        bufp->chgBit(oldp+2099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18562___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18563___DOT___1_))))));
        bufp->chgBit(oldp+2100,(vlSelf->DotControl__DOT___09613_));
        bufp->chgBit(oldp+2101,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18561___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09613_))))));
        bufp->chgBit(oldp+2102,(vlSelf->DotControl__DOT___09615_));
        bufp->chgBit(oldp+2103,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___09607_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09615_))))));
        bufp->chgBit(oldp+2104,((1U & (~ (IData)(vlSelf->DotControl__DOT___18569___DOT___1_)))));
        bufp->chgBit(oldp+2105,((1U & (~ (IData)(vlSelf->DotControl__DOT___18570___DOT___1_)))));
        bufp->chgBit(oldp+2106,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18569___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18466___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18557___DOT___1_)))))));
        bufp->chgBit(oldp+2107,((1U & (~ (IData)(vlSelf->DotControl__DOT___18572___DOT___1_)))));
        bufp->chgBit(oldp+2108,((1U & (~ (IData)(vlSelf->DotControl__DOT___18573___DOT___1_)))));
        bufp->chgBit(oldp+2109,((1U & (~ (IData)(vlSelf->DotControl__DOT___18574___DOT___1_)))));
        bufp->chgBit(oldp+2110,((1U & (~ (IData)(vlSelf->DotControl__DOT___18575___DOT___1_)))));
        bufp->chgBit(oldp+2111,(vlSelf->DotControl__DOT___09624_));
        bufp->chgBit(oldp+2112,((1U & (~ (IData)(vlSelf->DotControl__DOT___09624_)))));
        bufp->chgBit(oldp+2113,((1U & (~ ((IData)(vlSelf->DotControl__DOT___18575___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___09624_))))));
        bufp->chgBit(oldp+2114,((1U & (~ (IData)(vlSelf->DotControl__DOT___18579___DOT___1_)))));
        bufp->chgBit(oldp+2115,(vlSelf->DotControl__DOT___09628_));
        bufp->chgBit(oldp+2116,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18574___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09628_))))));
        bufp->chgBit(oldp+2117,(vlSelf->DotControl__DOT___09630_));
        bufp->chgBit(oldp+2118,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18573___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09630_))))));
        bufp->chgBit(oldp+2119,((1U & (~ (IData)(vlSelf->DotControl__DOT___18584___DOT___1_)))));
        bufp->chgBit(oldp+2120,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18572___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18584___DOT___1_))))));
        bufp->chgBit(oldp+2121,((1U & (~ (IData)(vlSelf->DotControl__DOT___18586___DOT___1_)))));
        bufp->chgBit(oldp+2122,((1U & (~ (IData)(vlSelf->DotControl__DOT___18587___DOT___2_)))));
        bufp->chgBit(oldp+2123,(vlSelf->DotControl__DOT___09636_));
        bufp->chgBit(oldp+2124,((1U & (~ (IData)(vlSelf->DotControl__DOT___18589___DOT___1_)))));
        bufp->chgBit(oldp+2125,((1U & (~ (IData)(vlSelf->DotControl__DOT___18590___DOT___1_)))));
        bufp->chgBit(oldp+2126,((1U & (~ (IData)(vlSelf->DotControl__DOT___09640_)))));
        bufp->chgBit(oldp+2127,(vlSelf->DotControl__DOT___09640_));
        bufp->chgBit(oldp+2128,((1U & (~ (IData)(vlSelf->DotControl__DOT___18593___DOT___1_)))));
        bufp->chgBit(oldp+2129,((1U & (~ (IData)(vlSelf->DotControl__DOT___18594___DOT___1_)))));
        bufp->chgBit(oldp+2130,((1U & (~ (IData)(vlSelf->DotControl__DOT___18595___DOT___1_)))));
        bufp->chgBit(oldp+2131,(vlSelf->DotControl__DOT___09644_));
        bufp->chgBit(oldp+2132,((1U & (~ (IData)(vlSelf->DotControl__DOT___18597___DOT___1_)))));
        bufp->chgBit(oldp+2133,((1U & (~ (IData)(vlSelf->DotControl__DOT___18598___DOT___1_)))));
        bufp->chgBit(oldp+2134,((1U & (~ (IData)(vlSelf->DotControl__DOT___18599___DOT___1_)))));
        bufp->chgBit(oldp+2135,(vlSelf->DotControl__DOT___09648_));
        bufp->chgBit(oldp+2136,((1U & (~ (IData)(vlSelf->DotControl__DOT___18601___DOT___1_)))));
        bufp->chgBit(oldp+2137,((1U & (~ (IData)(vlSelf->DotControl__DOT___18602___DOT___1_)))));
        bufp->chgBit(oldp+2138,(vlSelf->DotControl__DOT___09651_));
        bufp->chgBit(oldp+2139,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09602_) 
                                          & (IData)(vlSelf->DotControl__DOT___09651_))))));
        bufp->chgBit(oldp+2140,((1U & (~ (IData)(vlSelf->DotControl__DOT___18605___DOT___1_)))));
        bufp->chgBit(oldp+2141,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18553___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18605___DOT___1_)))))));
        bufp->chgBit(oldp+2142,(vlSelf->DotControl__DOT___09655_));
        bufp->chgBit(oldp+2143,(vlSelf->DotControl__DOT___09656_));
        bufp->chgBit(oldp+2144,((1U & (~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)))));
        bufp->chgBit(oldp+2145,((1U & (~ (IData)(vlSelf->DotControl__DOT___18613___DOT___1_)))));
        bufp->chgBit(oldp+2146,((1U & (~ (IData)(vlSelf->DotControl__DOT___18614___DOT___2_)))));
        bufp->chgBit(oldp+2147,((1U & (~ (IData)(vlSelf->DotControl__DOT___18615___DOT___2_)))));
        bufp->chgBit(oldp+2148,((1U & (~ (IData)(vlSelf->DotControl__DOT___18616___DOT___1_)))));
        bufp->chgBit(oldp+2149,(vlSelf->DotControl__DOT___09664_));
        bufp->chgBit(oldp+2150,(vlSelf->DotControl__DOT___09665_));
        bufp->chgBit(oldp+2151,((1U & (~ (IData)(vlSelf->DotControl__DOT___09665_)))));
        bufp->chgBit(oldp+2152,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09258_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___09018_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17877___DOT___1_))))))));
        bufp->chgBit(oldp+2153,((1U & (~ (IData)(vlSelf->DotControl__DOT___18621___DOT___1_)))));
        bufp->chgBit(oldp+2154,(vlSelf->DotControl__DOT___09669_));
        bufp->chgBit(oldp+2155,((1U & (~ (IData)(vlSelf->DotControl__DOT___18623___DOT___1_)))));
        bufp->chgBit(oldp+2156,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18616___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18623___DOT___1_)))))));
        bufp->chgBit(oldp+2157,((1U & (~ (IData)(vlSelf->DotControl__DOT___18625___DOT___1_)))));
        bufp->chgBit(oldp+2158,((1U & (~ (IData)(vlSelf->DotControl__DOT___18626___DOT___1_)))));
        bufp->chgBit(oldp+2159,((1U & (~ (IData)(vlSelf->DotControl__DOT___18627___DOT___1_)))));
        bufp->chgBit(oldp+2160,((1U & (~ (IData)(vlSelf->DotControl__DOT___18628___DOT___1_)))));
        bufp->chgBit(oldp+2161,((1U & (~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)))));
        bufp->chgBit(oldp+2162,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18628___DOT___1_))))));
        bufp->chgBit(oldp+2163,(vlSelf->DotControl__DOT___09678_));
        bufp->chgBit(oldp+2164,((1U & (~ (IData)(vlSelf->DotControl__DOT___18632___DOT___1_)))));
        bufp->chgBit(oldp+2165,((1U & (~ (IData)(vlSelf->DotControl__DOT___18633___DOT___1_)))));
        bufp->chgBit(oldp+2166,(vlSelf->DotControl__DOT___09681_));
        bufp->chgBit(oldp+2167,((1U & (~ (IData)(vlSelf->DotControl__DOT___18635___DOT___1_)))));
        bufp->chgBit(oldp+2168,((1U & (~ (IData)(vlSelf->DotControl__DOT___18636___DOT___1_)))));
        bufp->chgBit(oldp+2169,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18625___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18636___DOT___1_)))))));
        bufp->chgBit(oldp+2170,((1U & (~ (IData)(vlSelf->DotControl__DOT___18638___DOT___1_)))));
        bufp->chgBit(oldp+2171,(vlSelf->DotControl__DOT___09686_));
        bufp->chgBit(oldp+2172,((1U & (~ (IData)(vlSelf->DotControl__DOT___09686_)))));
        bufp->chgBit(oldp+2173,((1U & (~ (IData)(vlSelf->DotControl__DOT___18641___DOT___1_)))));
        bufp->chgBit(oldp+2174,((1U & (~ (IData)(vlSelf->DotControl__DOT___18642___DOT___1_)))));
        bufp->chgBit(oldp+2175,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09477_))))));
        bufp->chgBit(oldp+2176,(vlSelf->DotControl__DOT___09691_));
        bufp->chgBit(oldp+2177,((1U & (~ (IData)(vlSelf->DotControl__DOT___09693_)))));
        bufp->chgBit(oldp+2178,(vlSelf->DotControl__DOT___09693_));
        bufp->chgBit(oldp+2179,((1U & (~ (IData)(vlSelf->DotControl__DOT___18647___DOT___2_)))));
        bufp->chgBit(oldp+2180,(vlSelf->DotControl__DOT___09695_));
        bufp->chgBit(oldp+2181,(vlSelf->DotControl__DOT___09696_));
        bufp->chgBit(oldp+2182,(vlSelf->DotControl__DOT___09697_));
        bufp->chgBit(oldp+2183,((1U & (~ (IData)(vlSelf->DotControl__DOT___09697_)))));
        bufp->chgBit(oldp+2184,((1U & (~ (IData)(vlSelf->DotControl__DOT___18652___DOT___1_)))));
        bufp->chgBit(oldp+2185,((1U & (~ (IData)(vlSelf->DotControl__DOT___18653___DOT___1_)))));
        bufp->chgBit(oldp+2186,(vlSelf->DotControl__DOT___09701_));
        bufp->chgBit(oldp+2187,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18542___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09701_))))));
        bufp->chgBit(oldp+2188,((1U & (~ (IData)(vlSelf->DotControl__DOT___18656___DOT___1_)))));
        bufp->chgBit(oldp+2189,((1U & (~ (IData)(vlSelf->DotControl__DOT___18657___DOT___2_)))));
        bufp->chgBit(oldp+2190,(((~ (IData)(vlSelf->DotControl__DOT___18656___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18658___DOT___1_))));
        bufp->chgBit(oldp+2191,((1U & (~ (IData)(vlSelf->DotControl__DOT___18659___DOT___1_)))));
        bufp->chgBit(oldp+2192,((1U & (~ (IData)(vlSelf->DotControl__DOT___18660___DOT___2_)))));
        bufp->chgBit(oldp+2193,((1U & (~ (IData)(vlSelf->DotControl__DOT___18661___DOT___1_)))));
        bufp->chgBit(oldp+2194,((1U & (~ (IData)(vlSelf->DotControl__DOT___18662___DOT___1_)))));
        bufp->chgBit(oldp+2195,(vlSelf->DotControl__DOT___09710_));
        bufp->chgBit(oldp+2196,((1U & (~ (IData)(vlSelf->DotControl__DOT___18664___DOT___1_)))));
        bufp->chgBit(oldp+2197,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18597___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18599___DOT___1_)))))));
        bufp->chgBit(oldp+2198,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18587___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18595___DOT___1_)))))));
        bufp->chgBit(oldp+2199,(vlSelf->DotControl__DOT___09714_));
        bufp->chgBit(oldp+2200,((1U & (~ (IData)(vlSelf->DotControl__DOT___18668___DOT___1_)))));
        bufp->chgBit(oldp+2201,(vlSelf->DotControl__DOT___09716_));
        bufp->chgBit(oldp+2202,((1U & (~ (IData)(vlSelf->DotControl__DOT___09718_)))));
        bufp->chgBit(oldp+2203,(vlSelf->DotControl__DOT___09718_));
        bufp->chgBit(oldp+2204,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09307_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___09055_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___17905___DOT___1_))))))));
        bufp->chgBit(oldp+2205,((1U & (~ (IData)(vlSelf->DotControl__DOT___18673___DOT___1_)))));
        bufp->chgBit(oldp+2206,(vlSelf->DotControl__DOT___09721_));
        bufp->chgBit(oldp+2207,((1U & (~ (IData)(vlSelf->DotControl__DOT___18675___DOT___1_)))));
        bufp->chgBit(oldp+2208,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18668___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18675___DOT___1_))))));
        bufp->chgBit(oldp+2209,((1U & (~ (IData)(vlSelf->DotControl__DOT___18677___DOT___1_)))));
        bufp->chgBit(oldp+2210,((1U & (~ (IData)(vlSelf->DotControl__DOT___18678___DOT___1_)))));
        bufp->chgBit(oldp+2211,(vlSelf->DotControl__DOT___09726_));
        bufp->chgBit(oldp+2212,((1U & (~ (IData)(vlSelf->DotControl__DOT___18680___DOT___1_)))));
        bufp->chgBit(oldp+2213,((1U & (~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)))));
        bufp->chgBit(oldp+2214,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18680___DOT___1_))))));
        bufp->chgBit(oldp+2215,(vlSelf->DotControl__DOT___09730_));
        bufp->chgBit(oldp+2216,((1U & (~ (IData)(vlSelf->DotControl__DOT___18684___DOT___1_)))));
        bufp->chgBit(oldp+2217,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18684___DOT___1_)) 
                                       | (IData)(vlSelf->DotControl__DOT___09726_)))));
        bufp->chgBit(oldp+2218,(vlSelf->DotControl__DOT___09733_));
        bufp->chgBit(oldp+2219,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18678___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09733_))))));
        bufp->chgBit(oldp+2220,((1U & (~ (IData)(vlSelf->DotControl__DOT___18688___DOT___1_)))));
        bufp->chgBit(oldp+2221,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18677___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18688___DOT___1_))))));
        bufp->chgBit(oldp+2222,((1U & (~ (IData)(vlSelf->DotControl__DOT___18690___DOT___1_)))));
        bufp->chgBit(oldp+2223,(vlSelf->DotControl__DOT___09738_));
        bufp->chgBit(oldp+2224,((1U & (~ (IData)(vlSelf->DotControl__DOT___09738_)))));
        bufp->chgBit(oldp+2225,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18690___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09714_))))));
        bufp->chgBit(oldp+2226,((1U & (~ (IData)(vlSelf->DotControl__DOT___18703___DOT___1_)))));
        bufp->chgBit(oldp+2227,((1U & (~ (IData)(vlSelf->DotControl__DOT___18695___DOT___1_)))));
        bufp->chgBit(oldp+2228,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___17857___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___09332_))))))));
        bufp->chgBit(oldp+2229,(vlSelf->DotControl__DOT___09744_));
        bufp->chgBit(oldp+2230,((1U & (~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)))));
        bufp->chgBit(oldp+2231,((1U & (~ (IData)(vlSelf->DotControl__DOT___18699___DOT___2_)))));
        bufp->chgBit(oldp+2232,(vlSelf->DotControl__DOT___09747_));
        bufp->chgBit(oldp+2233,(vlSelf->DotControl__DOT___09748_));
        bufp->chgBit(oldp+2234,(vlSelf->DotControl__DOT___09749_));
        bufp->chgBit(oldp+2235,(((IData)(vlSelf->DotControl__DOT___18703___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___09749_))));
        bufp->chgBit(oldp+2236,((1U & (~ (IData)(vlSelf->DotControl__DOT___18704___DOT___1_)))));
        bufp->chgBit(oldp+2237,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18704___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18595___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18587___DOT___2_))))))));
        bufp->chgBit(oldp+2238,(vlSelf->DotControl__DOT___09753_));
        bufp->chgBit(oldp+2239,((1U & (~ (IData)(vlSelf->DotControl__DOT___18707___DOT___1_)))));
        bufp->chgBit(oldp+2240,((1U & (~ (IData)(vlSelf->DotControl__DOT___18708___DOT___2_)))));
        bufp->chgBit(oldp+2241,((1U & (~ (IData)(vlSelf->DotControl__DOT___18709___DOT___1_)))));
        bufp->chgBit(oldp+2242,((1U & (~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_)))));
        bufp->chgBit(oldp+2243,((1U & (~ (IData)(vlSelf->DotControl__DOT___18711___DOT___1_)))));
        bufp->chgBit(oldp+2244,((1U & (~ (IData)(vlSelf->DotControl__DOT___18712___DOT___1_)))));
        bufp->chgBit(oldp+2245,(vlSelf->DotControl__DOT___09760_));
        bufp->chgBit(oldp+2246,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09710_) 
                                          & (IData)(vlSelf->DotControl__DOT___09760_))))));
        bufp->chgBit(oldp+2247,((1U & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_)))));
        bufp->chgBit(oldp+2248,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18612___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___18715___DOT___1_))))));
        bufp->chgBit(oldp+2249,((1U & (~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)))));
        bufp->chgBit(oldp+2250,((1U & (~ (IData)(vlSelf->DotControl__DOT___18721___DOT___1_)))));
        bufp->chgBit(oldp+2251,((1U & (~ (IData)(vlSelf->DotControl__DOT___18722___DOT___1_)))));
        bufp->chgBit(oldp+2252,((1U & (~ (IData)(vlSelf->DotControl__DOT___18723___DOT___2_)))));
        bufp->chgBit(oldp+2253,((1U & (~ (IData)(vlSelf->DotControl__DOT___18724___DOT___1_)))));
        bufp->chgBit(oldp+2254,((1U & (~ (IData)(vlSelf->DotControl__DOT___18725___DOT___2_)))));
        bufp->chgBit(oldp+2255,((1U & (~ (IData)(vlSelf->DotControl__DOT___18726___DOT___1_)))));
        bufp->chgBit(oldp+2256,((1U & (~ (IData)(vlSelf->DotControl__DOT___18727___DOT___1_)))));
        bufp->chgBit(oldp+2257,((1U & (~ (IData)(vlSelf->DotControl__DOT___18728___DOT___1_)))));
        bufp->chgBit(oldp+2258,((1U & (~ (IData)(vlSelf->DotControl__DOT___18729___DOT___1_)))));
        bufp->chgBit(oldp+2259,((1U & (~ (IData)(vlSelf->DotControl__DOT___18730___DOT___1_)))));
        bufp->chgBit(oldp+2260,((1U & (~ (IData)(vlSelf->DotControl__DOT___18731___DOT___2_)))));
        bufp->chgBit(oldp+2261,((1U & (~ (IData)(vlSelf->DotControl__DOT___18732___DOT___1_)))));
        bufp->chgBit(oldp+2262,(vlSelf->DotControl__DOT___09779_));
        bufp->chgBit(oldp+2263,((1U & (~ (IData)(vlSelf->DotControl__DOT___18734___DOT___2_)))));
        bufp->chgBit(oldp+2264,((1U & (~ (IData)(vlSelf->DotControl__DOT___18735___DOT___1_)))));
        bufp->chgBit(oldp+2265,((1U & (~ (IData)(vlSelf->DotControl__DOT___18736___DOT___1_)))));
        bufp->chgBit(oldp+2266,((1U & (~ (IData)(vlSelf->DotControl__DOT___18737___DOT___1_)))));
        bufp->chgBit(oldp+2267,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18731___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18737___DOT___1_)))))));
        bufp->chgBit(oldp+2268,(vlSelf->DotControl__DOT___09785_));
        bufp->chgBit(oldp+2269,((1U & (~ (IData)(vlSelf->DotControl__DOT___18740___DOT___1_)))));
        bufp->chgBit(oldp+2270,((1U & (~ (IData)(vlSelf->DotControl__DOT___18741___DOT___1_)))));
        bufp->chgBit(oldp+2271,((1U & (~ (IData)(vlSelf->DotControl__DOT___18742___DOT___1_)))));
        bufp->chgBit(oldp+2272,(vlSelf->DotControl__DOT___09789_));
        bufp->chgBit(oldp+2273,((1U & (~ (IData)(vlSelf->DotControl__DOT___18744___DOT___1_)))));
        bufp->chgBit(oldp+2274,(vlSelf->DotControl__DOT___09791_));
        bufp->chgBit(oldp+2275,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18378___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09791_))))));
        bufp->chgBit(oldp+2276,((1U & (~ (IData)(vlSelf->DotControl__DOT___09794_)))));
        bufp->chgBit(oldp+2277,(vlSelf->DotControl__DOT___09794_));
        bufp->chgBit(oldp+2278,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18744___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09794_))))));
        bufp->chgBit(oldp+2279,((1U & (~ (IData)(vlSelf->DotControl__DOT___18750___DOT___1_)))));
        bufp->chgBit(oldp+2280,((1U & (~ (IData)(vlSelf->DotControl__DOT___18751___DOT___1_)))));
        bufp->chgBit(oldp+2281,((1U & (~ (IData)(vlSelf->DotControl__DOT___09799_)))));
        bufp->chgBit(oldp+2282,(vlSelf->DotControl__DOT___09799_));
        bufp->chgBit(oldp+2283,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18751___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18633___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18635___DOT___1_))))))));
        bufp->chgBit(oldp+2284,((1U & (~ (IData)(vlSelf->DotControl__DOT___18755___DOT___1_)))));
        bufp->chgBit(oldp+2285,(vlSelf->DotControl__DOT___09802_));
        bufp->chgBit(oldp+2286,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09789_) 
                                          & (IData)(vlSelf->DotControl__DOT___09802_))))));
        bufp->chgBit(oldp+2287,(vlSelf->DotControl__DOT___09804_));
        bufp->chgBit(oldp+2288,((1U & (~ (IData)(vlSelf->DotControl__DOT___18759___DOT___1_)))));
        bufp->chgBit(oldp+2289,(vlSelf->DotControl__DOT___09806_));
        bufp->chgBit(oldp+2290,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18759___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09806_))))));
        bufp->chgBit(oldp+2291,((1U & (~ (IData)(vlSelf->DotControl__DOT___18762___DOT___2_)))));
        bufp->chgBit(oldp+2292,((1U & (~ (IData)(vlSelf->DotControl__DOT___18763___DOT___1_)))));
        bufp->chgBit(oldp+2293,(vlSelf->DotControl__DOT___09810_));
        bufp->chgBit(oldp+2294,(vlSelf->DotControl__DOT___09811_));
        bufp->chgBit(oldp+2295,(((~ (IData)(vlSelf->DotControl__DOT___18657___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09811_))));
        bufp->chgBit(oldp+2296,((1U & (~ (IData)(vlSelf->DotControl__DOT___18767___DOT___1_)))));
        bufp->chgBit(oldp+2297,((1U & (~ (IData)(vlSelf->DotControl__DOT___18768___DOT___2_)))));
        bufp->chgBit(oldp+2298,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18767___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18660___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18662___DOT___1_)))))));
        bufp->chgBit(oldp+2299,((1U & (~ (IData)(vlSelf->DotControl__DOT___18770___DOT___1_)))));
        bufp->chgBit(oldp+2300,((1U & (~ (IData)(vlSelf->DotControl__DOT___18771___DOT___1_)))));
        bufp->chgBit(oldp+2301,(vlSelf->DotControl__DOT___09818_));
        bufp->chgBit(oldp+2302,((1U & (~ (IData)(vlSelf->DotControl__DOT___18773___DOT___2_)))));
        bufp->chgBit(oldp+2303,((1U & (~ (IData)(vlSelf->DotControl__DOT___18774___DOT___1_)))));
        bufp->chgBit(oldp+2304,((1U & (~ (IData)(vlSelf->DotControl__DOT___18775___DOT___2_)))));
        bufp->chgBit(oldp+2305,((1U & (~ (IData)(vlSelf->DotControl__DOT___18776___DOT___1_)))));
        bufp->chgBit(oldp+2306,((1U & (~ (IData)(vlSelf->DotControl__DOT___18777___DOT___1_)))));
        bufp->chgBit(oldp+2307,((1U & (~ (IData)(vlSelf->DotControl__DOT___18778___DOT___1_)))));
        bufp->chgBit(oldp+2308,((1U & (~ (IData)(vlSelf->DotControl__DOT___18779___DOT___1_)))));
        bufp->chgBit(oldp+2309,((1U & (~ (IData)(vlSelf->DotControl__DOT___18780___DOT___1_)))));
        bufp->chgBit(oldp+2310,((1U & (~ (IData)(vlSelf->DotControl__DOT___18781___DOT___2_)))));
        bufp->chgBit(oldp+2311,((1U & (~ (IData)(vlSelf->DotControl__DOT___18782___DOT___1_)))));
        bufp->chgBit(oldp+2312,(vlSelf->DotControl__DOT___09829_));
        bufp->chgBit(oldp+2313,((1U & (~ (IData)(vlSelf->DotControl__DOT___18784___DOT___2_)))));
        bufp->chgBit(oldp+2314,((1U & (~ (IData)(vlSelf->DotControl__DOT___18785___DOT___1_)))));
        bufp->chgBit(oldp+2315,((1U & (~ (IData)(vlSelf->DotControl__DOT___18786___DOT___1_)))));
        bufp->chgBit(oldp+2316,((1U & (~ (IData)(vlSelf->DotControl__DOT___18787___DOT___1_)))));
        bufp->chgBit(oldp+2317,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18781___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18787___DOT___1_)))))));
        bufp->chgBit(oldp+2318,(vlSelf->DotControl__DOT___09835_));
        bufp->chgBit(oldp+2319,((1U & (~ (IData)(vlSelf->DotControl__DOT___18790___DOT___1_)))));
        bufp->chgBit(oldp+2320,((1U & (~ (IData)(vlSelf->DotControl__DOT___18791___DOT___1_)))));
        bufp->chgBit(oldp+2321,((1U & (~ (IData)(vlSelf->DotControl__DOT___18792___DOT___1_)))));
        bufp->chgBit(oldp+2322,(vlSelf->DotControl__DOT___09839_));
        bufp->chgBit(oldp+2323,((1U & (~ (IData)(vlSelf->DotControl__DOT___18794___DOT___1_)))));
        bufp->chgBit(oldp+2324,((1U & (~ (IData)(vlSelf->DotControl__DOT___18795___DOT___1_)))));
        bufp->chgBit(oldp+2325,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18333___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18795___DOT___1_)))))));
        bufp->chgBit(oldp+2326,((1U & (~ (IData)(vlSelf->DotControl__DOT___09844_)))));
        bufp->chgBit(oldp+2327,(vlSelf->DotControl__DOT___09844_));
        bufp->chgBit(oldp+2328,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18794___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09844_))))));
        bufp->chgBit(oldp+2329,(vlSelf->DotControl__DOT___09846_));
        bufp->chgBit(oldp+2330,((1U & (~ (IData)(vlSelf->DotControl__DOT___18801___DOT___1_)))));
        bufp->chgBit(oldp+2331,((1U & (~ (IData)(vlSelf->DotControl__DOT___09849_)))));
        bufp->chgBit(oldp+2332,(vlSelf->DotControl__DOT___09849_));
        bufp->chgBit(oldp+2333,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18801___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___18802___DOT___1_))))));
        bufp->chgBit(oldp+2334,((1U & (~ (IData)(vlSelf->DotControl__DOT___18805___DOT___1_)))));
        bufp->chgBit(oldp+2335,(vlSelf->DotControl__DOT___09852_));
        bufp->chgBit(oldp+2336,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09839_) 
                                          & (IData)(vlSelf->DotControl__DOT___09852_))))));
        bufp->chgBit(oldp+2337,(vlSelf->DotControl__DOT___09854_));
        bufp->chgBit(oldp+2338,((1U & (~ (IData)(vlSelf->DotControl__DOT___18809___DOT___1_)))));
        bufp->chgBit(oldp+2339,(((IData)(vlSelf->DotControl__DOT___18809___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___09854_))));
        bufp->chgBit(oldp+2340,(vlSelf->DotControl__DOT___09857_));
        bufp->chgBit(oldp+2341,((1U & (~ (IData)(vlSelf->DotControl__DOT___18812___DOT___1_)))));
        bufp->chgBit(oldp+2342,(vlSelf->DotControl__DOT___09859_));
        bufp->chgBit(oldp+2343,(vlSelf->DotControl__DOT___09860_));
        bufp->chgBit(oldp+2344,(vlSelf->DotControl__DOT___09861_));
        bufp->chgBit(oldp+2345,((1U & (~ (IData)(vlSelf->DotControl__DOT___18816___DOT___1_)))));
        bufp->chgBit(oldp+2346,((1U & (~ (IData)(vlSelf->DotControl__DOT___18817___DOT___2_)))));
        bufp->chgBit(oldp+2347,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18816___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18710___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18712___DOT___1_)))))));
        bufp->chgBit(oldp+2348,((1U & (~ (IData)(vlSelf->DotControl__DOT___18819___DOT___1_)))));
        bufp->chgBit(oldp+2349,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18770___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18819___DOT___1_)))))));
        bufp->chgBit(oldp+2350,(vlSelf->DotControl__DOT___09867_));
        bufp->chgBit(oldp+2351,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18720___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09867_))))));
        bufp->chgBit(oldp+2352,((1U & (~ (IData)(vlSelf->DotControl__DOT___18823___DOT___1_)))));
        bufp->chgBit(oldp+2353,(vlSelf->DotControl__DOT___09871_));
        bufp->chgBit(oldp+2354,(vlSelf->DotControl__DOT___09872_));
        bufp->chgBit(oldp+2355,((1U & (~ (IData)(vlSelf->DotControl__DOT___18828___DOT___1_)))));
        bufp->chgBit(oldp+2356,((1U & (~ (IData)(vlSelf->DotControl__DOT___18829___DOT___1_)))));
        bufp->chgBit(oldp+2357,((1U & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)))));
        bufp->chgBit(oldp+2358,((1U & (~ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)))));
        bufp->chgBit(oldp+2359,(vlSelf->DotControl__DOT___09877_));
        bufp->chgBit(oldp+2360,((1U & (~ (IData)(vlSelf->DotControl__DOT___18833___DOT___2_)))));
        bufp->chgBit(oldp+2361,((1U & (~ (IData)(vlSelf->DotControl__DOT___18834___DOT___1_)))));
        bufp->chgBit(oldp+2362,((1U & (~ (IData)(vlSelf->DotControl__DOT___18835___DOT___1_)))));
        bufp->chgBit(oldp+2363,((1U & (~ (IData)(vlSelf->DotControl__DOT___18836___DOT___1_)))));
        bufp->chgBit(oldp+2364,((1U & (~ (IData)(vlSelf->DotControl__DOT___18837___DOT___2_)))));
        bufp->chgBit(oldp+2365,(vlSelf->DotControl__DOT___09883_));
        bufp->chgBit(oldp+2366,((1U & (~ (IData)(vlSelf->DotControl__DOT___18839___DOT___2_)))));
        bufp->chgBit(oldp+2367,((((~ (IData)(vlSelf->DotControl__DOT___18734___DOT___2_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___18736___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09883_))));
        bufp->chgBit(oldp+2368,(vlSelf->DotControl__DOT___09886_));
        bufp->chgBit(oldp+2369,((1U & (~ (IData)(vlSelf->DotControl__DOT___18842___DOT___2_)))));
        bufp->chgBit(oldp+2370,((1U & (~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)))));
        bufp->chgBit(oldp+2371,((1U & (~ (IData)(vlSelf->DotControl__DOT___09890_)))));
        bufp->chgBit(oldp+2372,(vlSelf->DotControl__DOT___09890_));
        bufp->chgBit(oldp+2373,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___09890_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09886_))))));
        bufp->chgBit(oldp+2374,(vlSelf->DotControl__DOT___09892_));
        bufp->chgBit(oldp+2375,((1U & (~ (IData)(vlSelf->DotControl__DOT___18848___DOT___1_)))));
        bufp->chgBit(oldp+2376,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18728___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___18741___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___09892_)))));
        bufp->chgBit(oldp+2377,((1U & (~ (IData)(vlSelf->DotControl__DOT___18850___DOT___1_)))));
        bufp->chgBit(oldp+2378,((1U & (~ (IData)(vlSelf->DotControl__DOT___18851___DOT___1_)))));
        bufp->chgBit(oldp+2379,((1U & (~ (IData)(vlSelf->DotControl__DOT___18852___DOT___2_)))));
        bufp->chgBit(oldp+2380,((1U & (~ (IData)(vlSelf->DotControl__DOT___18853___DOT___1_)))));
        bufp->chgBit(oldp+2381,((1U & (~ (IData)(vlSelf->DotControl__DOT___18854___DOT___1_)))));
        bufp->chgBit(oldp+2382,((1U & (~ (IData)(vlSelf->DotControl__DOT___18855___DOT___1_)))));
        bufp->chgBit(oldp+2383,((1U & (~ (IData)(vlSelf->DotControl__DOT___18856___DOT___1_)))));
        bufp->chgBit(oldp+2384,((1U & (~ (IData)(vlSelf->DotControl__DOT___18857___DOT___1_)))));
        bufp->chgBit(oldp+2385,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18853___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18857___DOT___1_)))))));
        bufp->chgBit(oldp+2386,((1U & (~ (IData)(vlSelf->DotControl__DOT___18859___DOT___1_)))));
        bufp->chgBit(oldp+2387,(vlSelf->DotControl__DOT___09905_));
        bufp->chgBit(oldp+2388,((1U & (~ (IData)(vlSelf->DotControl__DOT___09905_)))));
        bufp->chgBit(oldp+2389,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18852___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___09905_)))))));
        bufp->chgBit(oldp+2390,((1U & (~ (IData)(vlSelf->DotControl__DOT___18863___DOT___1_)))));
        bufp->chgBit(oldp+2391,((1U & (~ (IData)(vlSelf->DotControl__DOT___18864___DOT___1_)))));
        bufp->chgBit(oldp+2392,(vlSelf->DotControl__DOT___09910_));
        bufp->chgBit(oldp+2393,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18829___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09910_))))));
        bufp->chgBit(oldp+2394,(vlSelf->DotControl__DOT___09912_));
        bufp->chgBit(oldp+2395,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18828___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09912_))))));
        bufp->chgBit(oldp+2396,((1U & (~ (IData)(vlSelf->DotControl__DOT___18869___DOT___1_)))));
        bufp->chgBit(oldp+2397,((1U & (~ (IData)(vlSelf->DotControl__DOT___18870___DOT___2_)))));
        bufp->chgBit(oldp+2398,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18869___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18759___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18762___DOT___2_)))))));
        bufp->chgBit(oldp+2399,((1U & (~ (IData)(vlSelf->DotControl__DOT___18872___DOT___1_)))));
        bufp->chgBit(oldp+2400,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18872___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09810_))))));
        bufp->chgBit(oldp+2401,(((~ (IData)(vlSelf->DotControl__DOT___18872___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___09810_))));
        bufp->chgBit(oldp+2402,(vlSelf->DotControl__DOT___09920_));
        bufp->chgBit(oldp+2403,(vlSelf->DotControl__DOT___09921_));
        bufp->chgBit(oldp+2404,((1U & (~ (IData)(vlSelf->DotControl__DOT___18877___DOT___2_)))));
        bufp->chgBit(oldp+2405,((1U & (~ (IData)(vlSelf->DotControl__DOT___18878___DOT___1_)))));
        bufp->chgBit(oldp+2406,((1U & (~ (IData)(vlSelf->DotControl__DOT___18879___DOT___1_)))));
        bufp->chgBit(oldp+2407,((1U & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)))));
        bufp->chgBit(oldp+2408,((1U & (~ (IData)(vlSelf->DotControl__DOT___18881___DOT___1_)))));
        bufp->chgBit(oldp+2409,(vlSelf->DotControl__DOT___09927_));
        bufp->chgBit(oldp+2410,((1U & (~ (IData)(vlSelf->DotControl__DOT___09927_)))));
        bufp->chgBit(oldp+2411,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18881___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___09927_))))));
        bufp->chgBit(oldp+2412,((1U & (~ (IData)(vlSelf->DotControl__DOT___18885___DOT___1_)))));
        bufp->chgBit(oldp+2413,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18885___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09829_))))));
        bufp->chgBit(oldp+2414,((1U & (~ (IData)(vlSelf->DotControl__DOT___18887___DOT___1_)))));
        bufp->chgBit(oldp+2415,((1U & (~ (IData)(vlSelf->DotControl__DOT___18888___DOT___2_)))));
        bufp->chgBit(oldp+2416,(vlSelf->DotControl__DOT___09934_));
        bufp->chgBit(oldp+2417,((1U & (~ (IData)(vlSelf->DotControl__DOT___18890___DOT___2_)))));
        bufp->chgBit(oldp+2418,((((~ (IData)(vlSelf->DotControl__DOT___18784___DOT___2_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___18786___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___09934_))));
        bufp->chgBit(oldp+2419,(vlSelf->DotControl__DOT___09937_));
        bufp->chgBit(oldp+2420,((1U & (~ (IData)(vlSelf->DotControl__DOT___18893___DOT___2_)))));
        bufp->chgBit(oldp+2421,((1U & (~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)))));
        bufp->chgBit(oldp+2422,((1U & (~ (IData)(vlSelf->DotControl__DOT___09941_)))));
        bufp->chgBit(oldp+2423,(vlSelf->DotControl__DOT___09941_));
        bufp->chgBit(oldp+2424,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___09941_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09937_))))));
        bufp->chgBit(oldp+2425,((1U & (~ (IData)(vlSelf->DotControl__DOT___18898___DOT___1_)))));
        bufp->chgBit(oldp+2426,((1U & (~ (IData)(vlSelf->DotControl__DOT___18899___DOT___1_)))));
        bufp->chgBit(oldp+2427,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18898___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18778___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18791___DOT___1_)))))));
        bufp->chgBit(oldp+2428,((1U & (~ (IData)(vlSelf->DotControl__DOT___18901___DOT___1_)))));
        bufp->chgBit(oldp+2429,((1U & (~ (IData)(vlSelf->DotControl__DOT___18902___DOT___1_)))));
        bufp->chgBit(oldp+2430,((1U & (~ (IData)(vlSelf->DotControl__DOT___18903___DOT___2_)))));
        bufp->chgBit(oldp+2431,((1U & (~ (IData)(vlSelf->DotControl__DOT___18904___DOT___1_)))));
        bufp->chgBit(oldp+2432,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09624_))))));
        bufp->chgBit(oldp+2433,((1U & (~ (IData)(vlSelf->DotControl__DOT___18906___DOT___1_)))));
        bufp->chgBit(oldp+2434,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18473___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18906___DOT___1_))))));
        bufp->chgBit(oldp+2435,(vlSelf->DotControl__DOT___09953_));
        bufp->chgBit(oldp+2436,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18904___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09953_))))));
        bufp->chgBit(oldp+2437,((1U & (~ (IData)(vlSelf->DotControl__DOT___18910___DOT___1_)))));
        bufp->chgBit(oldp+2438,((1U & (~ (IData)(vlSelf->DotControl__DOT___09957_)))));
        bufp->chgBit(oldp+2439,(vlSelf->DotControl__DOT___09957_));
        bufp->chgBit(oldp+2440,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18903___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09957_))))));
        bufp->chgBit(oldp+2441,((1U & (~ (IData)(vlSelf->DotControl__DOT___18914___DOT___1_)))));
        bufp->chgBit(oldp+2442,((1U & (~ (IData)(vlSelf->DotControl__DOT___18915___DOT___1_)))));
        bufp->chgBit(oldp+2443,(vlSelf->DotControl__DOT___09961_));
        bufp->chgBit(oldp+2444,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18879___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09961_))))));
        bufp->chgBit(oldp+2445,(vlSelf->DotControl__DOT___09963_));
        bufp->chgBit(oldp+2446,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18878___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09963_))))));
        bufp->chgBit(oldp+2447,((1U & (~ (IData)(vlSelf->DotControl__DOT___18920___DOT___1_)))));
        bufp->chgBit(oldp+2448,((1U & (~ (IData)(vlSelf->DotControl__DOT___18921___DOT___2_)))));
        bufp->chgBit(oldp+2449,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18920___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18809___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18812___DOT___1_)))))));
        bufp->chgBit(oldp+2450,((1U & (~ (IData)(vlSelf->DotControl__DOT___18923___DOT___1_)))));
        bufp->chgBit(oldp+2451,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18923___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09860_))))));
        bufp->chgBit(oldp+2452,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18923___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09860_))))));
        bufp->chgBit(oldp+2453,((1U ^ ((IData)(vlSelf->DotControl__DOT___18923___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09860_)))));
        bufp->chgBit(oldp+2454,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18877___DOT___2_)) 
                                       | (~ ((~ (IData)(vlSelf->DotControl__DOT___18923___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___09860_)))))));
        bufp->chgBit(oldp+2455,((1U & (~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)))));
        bufp->chgBit(oldp+2456,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09921_))))));
        bufp->chgBit(oldp+2457,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09921_))))));
        bufp->chgBit(oldp+2458,((1U ^ ((IData)(vlSelf->DotControl__DOT___18928___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___09921_)))));
        bufp->chgBit(oldp+2459,((1U & (~ ((IData)(vlSelf->DotControl__DOT___09871_) 
                                          ^ ((~ (IData)(vlSelf->DotControl__DOT___18928___DOT___1_)) 
                                             ^ (IData)(vlSelf->DotControl__DOT___09921_)))))));
        bufp->chgBit(oldp+2460,((1U & (~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)))));
        bufp->chgBit(oldp+2461,((1U & (~ (IData)(vlSelf->DotControl__DOT___18936___DOT___2_)))));
        bufp->chgBit(oldp+2462,((1U & (~ (IData)(vlSelf->DotControl__DOT___18937___DOT___1_)))));
        bufp->chgBit(oldp+2463,((1U & (~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)))));
        bufp->chgBit(oldp+2464,((1U & (~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)))));
        bufp->chgBit(oldp+2465,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09258_))))));
        bufp->chgBit(oldp+2466,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                & (IData)(vlSelf->DotControl__DOT___09258_))))))));
        bufp->chgBit(oldp+2467,((1U & (~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)))));
        bufp->chgBit(oldp+2468,((1U & (~ (IData)(vlSelf->DotControl__DOT___18943___DOT___1_)))));
        bufp->chgBit(oldp+2469,((1U & (~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)))));
        bufp->chgBit(oldp+2470,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18943___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18833___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18835___DOT___1_)))))));
        bufp->chgBit(oldp+2471,((1U & (~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)))));
        bufp->chgBit(oldp+2472,(vlSelf->DotControl__DOT___09991_));
        bufp->chgBit(oldp+2473,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___09991_))))));
        bufp->chgBit(oldp+2474,((1U & (~ (IData)(vlSelf->DotControl__DOT___18949___DOT___1_)))));
        bufp->chgBit(oldp+2475,((1U & (~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)))));
        bufp->chgBit(oldp+2476,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09779_))))));
        bufp->chgBit(oldp+2477,((1U & (~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)))));
        bufp->chgBit(oldp+2478,((1U & (~ (IData)(vlSelf->DotControl__DOT___18953___DOT___1_)))));
        bufp->chgBit(oldp+2479,((1U & (~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)))));
        bufp->chgBit(oldp+2480,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18953___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___18854___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___18856___DOT___1_)))))));
        bufp->chgBit(oldp+2481,((1U & (~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)))));
        bufp->chgBit(oldp+2482,((1U & (~ (IData)(vlSelf->DotControl__DOT___18957___DOT___1_)))));
        bufp->chgBit(oldp+2483,((1U & (~ (IData)(vlSelf->DotControl__DOT___18958___DOT___1_)))));
        bufp->chgBit(oldp+2484,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18957___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___18837___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18839___DOT___2_)))))));
        bufp->chgBit(oldp+2485,(vlSelf->DotControl__DOT___10004_));
        bufp->chgBit(oldp+2486,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10004_))))));
        bufp->chgBit(oldp+2487,((1U & (~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_)))));
        bufp->chgBit(oldp+2488,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18949___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_)))))));
        bufp->chgBit(oldp+2489,(vlSelf->DotControl__DOT___10008_));
        bufp->chgBit(oldp+2490,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10008_))))));
        bufp->chgBit(oldp+2491,((1U & (~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)))));
        bufp->chgBit(oldp+2492,((1U & (~ (IData)(vlSelf->DotControl__DOT___18967___DOT___2_)))));
        bufp->chgBit(oldp+2493,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18540___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___18967___DOT___2_))))));
        bufp->chgBit(oldp+2494,((1U & (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_)))));
        bufp->chgBit(oldp+2495,(vlSelf->DotControl__DOT___10014_));
        bufp->chgBit(oldp+2496,(((~ (IData)(vlSelf->DotControl__DOT___18937___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10014_))));
        bufp->chgBit(oldp+2497,(vlSelf->DotControl__DOT___10016_));
        bufp->chgBit(oldp+2498,(((~ (IData)(vlSelf->DotControl__DOT___18870___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10016_))));
        bufp->chgBit(oldp+2499,((1U & (~ (IData)(vlSelf->DotControl__DOT___18974___DOT___1_)))));
        bufp->chgBit(oldp+2500,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18936___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18974___DOT___1_)))))));
        bufp->chgBit(oldp+2501,(vlSelf->DotControl__DOT___10020_));
        bufp->chgBit(oldp+2502,((1U & (~ (IData)(vlSelf->DotControl__DOT___19018___DOT___1_)))));
        bufp->chgBit(oldp+2503,((1U & (~ (IData)(vlSelf->DotControl__DOT___18978___DOT___1_)))));
        bufp->chgBit(oldp+2504,((1U & (~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)))));
        bufp->chgBit(oldp+2505,((1U & (~ (IData)(vlSelf->DotControl__DOT___18980___DOT___1_)))));
        bufp->chgBit(oldp+2506,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18881___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___09332_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09307_)))))));
        bufp->chgBit(oldp+2507,((1U & (~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)))));
        bufp->chgBit(oldp+2508,(vlSelf->DotControl__DOT___10027_));
        bufp->chgBit(oldp+2509,((1U & (~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)))));
        bufp->chgBit(oldp+2510,((1U & (~ (IData)(vlSelf->DotControl__DOT___18985___DOT___1_)))));
        bufp->chgBit(oldp+2511,((1U & (~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)))));
        bufp->chgBit(oldp+2512,(((~ (IData)(vlSelf->DotControl__DOT___18985___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18987___DOT___1_))));
        bufp->chgBit(oldp+2513,((1U & (~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)))));
        bufp->chgBit(oldp+2514,((1U & (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_)))));
        bufp->chgBit(oldp+2515,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18980___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_)))))));
        bufp->chgBit(oldp+2516,((1U & (~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)))));
        bufp->chgBit(oldp+2517,((1U & (~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)))));
        bufp->chgBit(oldp+2518,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___09829_))))));
        bufp->chgBit(oldp+2519,((1U & (~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)))));
        bufp->chgBit(oldp+2520,((1U & (~ (IData)(vlSelf->DotControl__DOT___18995___DOT___1_)))));
        bufp->chgBit(oldp+2521,((1U & (~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)))));
        bufp->chgBit(oldp+2522,(((~ (IData)(vlSelf->DotControl__DOT___18995___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___18997___DOT___1_))));
        bufp->chgBit(oldp+2523,(vlSelf->DotControl__DOT___10042_));
        bufp->chgBit(oldp+2524,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10042_))))));
        bufp->chgBit(oldp+2525,(vlSelf->DotControl__DOT___10044_));
        bufp->chgBit(oldp+2526,((1U & (~ (IData)(vlSelf->DotControl__DOT___19001___DOT___1_)))));
        bufp->chgBit(oldp+2527,((1U & (((~ (IData)(vlSelf->DotControl__DOT___18888___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___18890___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___10044_)))));
        bufp->chgBit(oldp+2528,(vlSelf->DotControl__DOT___10047_));
        bufp->chgBit(oldp+2529,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10047_))))));
        bufp->chgBit(oldp+2530,((1U & (~ (IData)(vlSelf->DotControl__DOT___19005___DOT___1_)))));
        bufp->chgBit(oldp+2531,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19005___DOT___1_)))))));
        bufp->chgBit(oldp+2532,(vlSelf->DotControl__DOT___10051_));
        bufp->chgBit(oldp+2533,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10051_))))));
        bufp->chgBit(oldp+2534,((1U & (~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)))));
        bufp->chgBit(oldp+2535,((1U & (~ (IData)(vlSelf->DotControl__DOT___19010___DOT___2_)))));
        bufp->chgBit(oldp+2536,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18590___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19010___DOT___2_))))));
        bufp->chgBit(oldp+2537,((1U & (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_)))));
        bufp->chgBit(oldp+2538,(vlSelf->DotControl__DOT___10057_));
        bufp->chgBit(oldp+2539,(((~ (IData)(vlSelf->DotControl__DOT___18978___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10057_))));
        bufp->chgBit(oldp+2540,(vlSelf->DotControl__DOT___10059_));
        bufp->chgBit(oldp+2541,(((~ (IData)(vlSelf->DotControl__DOT___18921___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10059_))));
        bufp->chgBit(oldp+2542,((1U & (~ (IData)(vlSelf->DotControl__DOT___19017___DOT___1_)))));
        bufp->chgBit(oldp+2543,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19017___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___19018___DOT___1_))))));
        bufp->chgBit(oldp+2544,((1U & (~ (IData)(vlSelf->DotControl__DOT___19019___DOT___1_)))));
        bufp->chgBit(oldp+2545,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19019___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10020_))))));
        bufp->chgBit(oldp+2546,(vlSelf->DotControl__DOT___10065_));
        bufp->chgBit(oldp+2547,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18935___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10065_))))));
        bufp->chgBit(oldp+2548,((1U & (~ (IData)(vlSelf->DotControl__DOT___19023___DOT___1_)))));
        bufp->chgBit(oldp+2549,((1U & (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_)))));
        bufp->chgBit(oldp+2550,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                          & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                             & (IData)(vlSelf->DotControl__DOT___09258_)))))));
        bufp->chgBit(oldp+2551,(((IData)(vlSelf->DotControl__DOT___18830___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_))));
        bufp->chgBit(oldp+2552,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                              & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                  | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                 & (IData)(vlSelf->DotControl__DOT___09258_)))) 
                                          ^ ((IData)(vlSelf->DotControl__DOT___18830___DOT___1_) 
                                             ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)))))));
        bufp->chgBit(oldp+2553,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___09890_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                    & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                       & (IData)(vlSelf->DotControl__DOT___09258_))))))))));
        bufp->chgBit(oldp+2554,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09890_)))))));
        bufp->chgBit(oldp+2555,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___09890_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                   & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                      & (IData)(vlSelf->DotControl__DOT___09258_))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09890_)))))))));
        bufp->chgBit(oldp+2556,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_))))))));
        bufp->chgBit(oldp+2557,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___09574_))))))));
        bufp->chgBit(oldp+2558,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___09877_))))));
        bufp->chgBit(oldp+2559,((1U & (((IData)(vlSelf->DotControl__DOT___18952___DOT___1_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___09574_)))))))));
        bufp->chgBit(oldp+2560,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___09794_)) 
                                          ^ (1U & (
                                                   ((IData)(vlSelf->DotControl__DOT___18952___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___09574_))))))))))));
        bufp->chgBit(oldp+2561,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___09794_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                        & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___09574_))))))))))));
        bufp->chgBit(oldp+2562,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09693_)))))));
        bufp->chgBit(oldp+2563,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___09794_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                               ^ ((~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___09574_))))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09693_)))))))));
        bufp->chgBit(oldp+2564,((1U & (~ (1U & ((((
                                                   (((IData)(vlSelf->DotControl__DOT___09890_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___09794_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                                ^ (
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                        & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                            | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                           & (IData)(vlSelf->DotControl__DOT___09258_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___09890_))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___09574_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                                     | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___09693_)))))))))));
        bufp->chgBit(oldp+2565,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___09991_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___18949___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_)))))))));
        bufp->chgBit(oldp+2566,((1U & (~ ((~ (1U & 
                                              (((((((IData)(vlSelf->DotControl__DOT___09890_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___18831___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___09794_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___09877_)) 
                                               ^ ((
                                                   (((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___09284_)) 
                                                       & (((~ (IData)(vlSelf->DotControl__DOT___18118___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___18142___DOT___1_))) 
                                                          & (IData)(vlSelf->DotControl__DOT___09258_)))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18843___DOT___1_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___18946___DOT___1_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___09890_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___18944___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___18942___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___18830___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18629___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___09779_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18952___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___09574_)))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18954___DOT___2_)) 
                                                    | ((~ (IData)(vlSelf->DotControl__DOT___18956___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___09693_)))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18939___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___09991_))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18949___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___18962___DOT___1_)))))))))));
        bufp->chgBit(oldp+2567,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18958___DOT___1_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10004_))))))));
        bufp->chgBit(oldp+2568,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18744___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18958___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___10004_))))))))));
        bufp->chgBit(oldp+2569,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___09285_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___18744___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18958___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18950___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___10004_))))))))))));
        bufp->chgBit(oldp+2570,((1U & (~ (IData)(vlSelf->DotControl__DOT___19047___DOT___1_)))));
        bufp->chgBit(oldp+2571,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___10008_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_))))))));
        bufp->chgBit(oldp+2572,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19047___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10008_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_))))))))));
        bufp->chgBit(oldp+2573,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___19047___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18938___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___10008_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18966___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___18969___DOT___1_))))) 
                                                   ^ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18540___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___18967___DOT___2_))))))))));
        bufp->chgBit(oldp+2574,((1U & (~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)))));
        bufp->chgBit(oldp+2575,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                             | (IData)(vlSelf->DotControl__DOT___10027_)))))));
        bufp->chgBit(oldp+2576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                | (IData)(vlSelf->DotControl__DOT___10027_))))))));
        bufp->chgBit(oldp+2577,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___09941_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___10027_))))))))));
        bufp->chgBit(oldp+2578,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___09941_)))))));
        bufp->chgBit(oldp+2579,((1U & (~ ((~ (1U & 
                                              (((IData)(vlSelf->DotControl__DOT___09941_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___10027_))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___09941_)))))))));
        bufp->chgBit(oldp+2580,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_))))))));
        bufp->chgBit(oldp+2581,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___09624_))))))));
        bufp->chgBit(oldp+2582,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___09927_))))));
        bufp->chgBit(oldp+2583,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___18994___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))))))));
        bufp->chgBit(oldp+2584,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___09844_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))))))));
        bufp->chgBit(oldp+2585,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_))))) 
                                          ^ (~ (1U 
                                                & ((((IData)(vlSelf->DotControl__DOT___09844_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))))))))));
        bufp->chgBit(oldp+2586,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___10042_))))))));
        bufp->chgBit(oldp+2587,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___09844_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                ^ (
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                        & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                      & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                                         | (IData)(vlSelf->DotControl__DOT___10042_))))))))))));
        bufp->chgBit(oldp+2588,((1U & (~ (1U & (~ (
                                                   (((((IData)(vlSelf->DotControl__DOT___09941_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___09844_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___10027_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___09941_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___10042_)))))))))))));
        bufp->chgBit(oldp+2589,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18980___DOT___1_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_)))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19005___DOT___1_)))))))));
        bufp->chgBit(oldp+2590,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___09941_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___09844_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18982___DOT___2_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___09927_)) 
                                                            | (IData)(vlSelf->DotControl__DOT___10027_)))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18894___DOT___1_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___18988___DOT___1_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___09941_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___18986___DOT___2_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___18984___DOT___1_)) 
                                                           & (~ (IData)(vlSelf->DotControl__DOT___18880___DOT___1_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18681___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___09829_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___18994___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___09624_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___18996___DOT___2_)) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___18698___DOT___1_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___10042_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18980___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___18989___DOT___1_)))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18991___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___19005___DOT___1_)))))))))))));
        bufp->chgBit(oldp+2591,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19001___DOT___1_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10047_))))))));
        bufp->chgBit(oldp+2592,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___18794___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19001___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___10047_))))))))));
        bufp->chgBit(oldp+2593,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___09333_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___18794___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19001___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___18992___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___10047_))))))))))));
        bufp->chgBit(oldp+2594,((1U & (~ (IData)(vlSelf->DotControl__DOT___19071___DOT___1_)))));
        bufp->chgBit(oldp+2595,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___10051_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_))))))));
        bufp->chgBit(oldp+2596,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19071___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___10051_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_))))))))));
        bufp->chgBit(oldp+2597,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___19071___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___18979___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___10051_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19009___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___19012___DOT___1_))))) 
                                                   ^ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___18590___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___19010___DOT___2_))))))))));
        bufp->chgBit(oldp+2598,((1U & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))));
        bufp->chgBit(oldp+2599,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))))));
        bufp->chgBit(oldp+2600,((1U & (~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)))));
        bufp->chgBit(oldp+2601,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19026___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_))))));
        bufp->chgBit(oldp+2602,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19051___DOT___3_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___19075___DOT___3_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19077___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19026___DOT___1_))))))));
        bufp->chgBit(oldp+2603,(vlSelf->DotControl__DOT___10124_));
        bufp->chgBit(oldp+2604,(vlSelf->DotControl__DOT___10125_));
        bufp->chgBit(oldp+2605,(vlSelf->DotControl__DOT___10128_));
        bufp->chgBit(oldp+2606,(vlSelf->DotControl__DOT___10129_));
        bufp->chgBit(oldp+2607,(vlSelf->DotControl__DOT___10130_));
        bufp->chgBit(oldp+2608,(vlSelf->DotControl__DOT___10131_));
        bufp->chgBit(oldp+2609,(vlSelf->DotControl__DOT___10132_));
        bufp->chgBit(oldp+2610,(vlSelf->DotControl__DOT___10133_));
        bufp->chgBit(oldp+2611,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10132_) 
                                          & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))))));
        bufp->chgBit(oldp+2612,((1U & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_)))));
        bufp->chgBit(oldp+2613,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10129_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___10132_) 
                                                 & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_))))))));
        bufp->chgBit(oldp+2614,((1U & (~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)))));
        bufp->chgBit(oldp+2615,(((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10129_))));
        bufp->chgBit(oldp+2616,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___10129_) 
                                                 | ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___10132_) 
                                                      & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19172___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10129_))))))));
        bufp->chgBit(oldp+2617,((1U & (~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_)))));
        bufp->chgBit(oldp+2618,((1U & (~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)))));
        bufp->chgBit(oldp+2619,((1U & (~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_)))));
        bufp->chgBit(oldp+2620,(vlSelf->DotControl__DOT___10143_));
        bufp->chgBit(oldp+2621,(vlSelf->DotControl__DOT___10144_));
        bufp->chgBit(oldp+2622,(vlSelf->DotControl__DOT___10147_));
        bufp->chgBit(oldp+2623,(vlSelf->DotControl__DOT___10148_));
        bufp->chgBit(oldp+2624,(vlSelf->DotControl__DOT___10149_));
        bufp->chgBit(oldp+2625,(vlSelf->DotControl__DOT___10150_));
        bufp->chgBit(oldp+2626,(vlSelf->DotControl__DOT___10151_));
        bufp->chgBit(oldp+2627,(vlSelf->DotControl__DOT___10152_));
        bufp->chgBit(oldp+2628,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10151_) 
                                          & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))))));
        bufp->chgBit(oldp+2629,((1U & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_)))));
        bufp->chgBit(oldp+2630,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10148_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___10151_) 
                                                 & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_))))))));
        bufp->chgBit(oldp+2631,((1U & (~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)))));
        bufp->chgBit(oldp+2632,(((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10148_))));
        bufp->chgBit(oldp+2633,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___10148_) 
                                                 | ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___10151_) 
                                                      & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19197___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___10148_))))))));
        bufp->chgBit(oldp+2634,((1U & (~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)))));
        bufp->chgBit(oldp+2635,((1U & (~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)))));
        bufp->chgBit(oldp+2636,((1U & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_)))));
        bufp->chgBit(oldp+2637,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19121___DOT___1_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))))));
        bufp->chgBit(oldp+2638,((1U & (~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)))));
        bufp->chgBit(oldp+2639,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10133_) 
                                          & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))))));
        bufp->chgBit(oldp+2640,((1U & (~ (((IData)(vlSelf->DotControl__DOT___19129___DOT___3_) 
                                           & (IData)(vlSelf->DotControl__DOT___10128_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10133_))))));
        bufp->chgBit(oldp+2641,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19096___DOT___2_)) 
                                             & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___19129___DOT___3_) 
                                                    & (IData)(vlSelf->DotControl__DOT___10128_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10133_)))))))));
        bufp->chgBit(oldp+2642,((1U & (~ (IData)(vlSelf->DotControl__DOT___19131___DOT___1_)))));
        bufp->chgBit(oldp+2643,((1U & (~ (IData)(vlSelf->DotControl__DOT___19132___DOT___1_)))));
        bufp->chgBit(oldp+2644,((1U & (~ (IData)(vlSelf->DotControl__DOT___19133___DOT___1_)))));
        bufp->chgBit(oldp+2645,((1U & (~ (IData)(vlSelf->DotControl__DOT___19134___DOT___1_)))));
        bufp->chgBit(oldp+2646,((1U & (~ (IData)(vlSelf->DotControl__DOT___19135___DOT___2_)))));
        bufp->chgBit(oldp+2647,((1U & (~ (IData)(vlSelf->DotControl__DOT___19136___DOT___1_)))));
        bufp->chgBit(oldp+2648,(vlSelf->DotControl__DOT___10177_));
        bufp->chgBit(oldp+2649,((1U & (~ (IData)(vlSelf->DotControl__DOT___19138___DOT___1_)))));
        bufp->chgBit(oldp+2650,((1U & (~ (IData)(vlSelf->DotControl__DOT___19139___DOT___1_)))));
        bufp->chgBit(oldp+2651,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10152_) 
                                          & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))))));
        bufp->chgBit(oldp+2652,((1U & (~ (((IData)(vlSelf->DotControl__DOT___19143___DOT___3_) 
                                           & (IData)(vlSelf->DotControl__DOT___10147_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10152_))))));
        bufp->chgBit(oldp+2653,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19115___DOT___2_)) 
                                             & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___19143___DOT___3_) 
                                                    & (IData)(vlSelf->DotControl__DOT___10147_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10152_)))))))));
        bufp->chgBit(oldp+2654,((1U & (~ (IData)(vlSelf->DotControl__DOT___19145___DOT___1_)))));
        bufp->chgBit(oldp+2655,((1U & (~ (IData)(vlSelf->DotControl__DOT___19146___DOT___1_)))));
        bufp->chgBit(oldp+2656,((1U & (~ (IData)(vlSelf->DotControl__DOT___19147___DOT___1_)))));
        bufp->chgBit(oldp+2657,((1U & (~ (IData)(vlSelf->DotControl__DOT___19148___DOT___1_)))));
        bufp->chgBit(oldp+2658,((1U & (~ (IData)(vlSelf->DotControl__DOT___19149___DOT___2_)))));
        bufp->chgBit(oldp+2659,((1U & (~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)))));
        bufp->chgBit(oldp+2660,(vlSelf->DotControl__DOT___10191_));
        bufp->chgBit(oldp+2661,((1U & (~ (IData)(vlSelf->DotControl__DOT___19152___DOT___1_)))));
        bufp->chgBit(oldp+2662,((1U & (~ (IData)(vlSelf->DotControl__DOT___19153___DOT___1_)))));
        bufp->chgBit(oldp+2663,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19139___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19153___DOT___1_)))))));
        bufp->chgBit(oldp+2664,((1U & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))));
        bufp->chgBit(oldp+2665,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19122___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19155___DOT___1_)))))));
        bufp->chgBit(oldp+2666,((1U & (~ (IData)(vlSelf->DotControl__DOT___19157___DOT___1_)))));
        bufp->chgBit(oldp+2667,((1U & (~ (IData)(vlSelf->DotControl__DOT___19160___DOT___1_)))));
        bufp->chgBit(oldp+2668,((1U & (~ (IData)(vlSelf->DotControl__DOT___19161___DOT___1_)))));
        bufp->chgBit(oldp+2669,((1U & (~ (IData)(vlSelf->DotControl__DOT___19162___DOT___2_)))));
        bufp->chgBit(oldp+2670,((1U & (~ (IData)(vlSelf->DotControl__DOT___19163___DOT___1_)))));
        bufp->chgBit(oldp+2671,((1U & (~ (IData)(vlSelf->DotControl__DOT___19164___DOT___1_)))));
        bufp->chgBit(oldp+2672,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10132_))))));
        bufp->chgBit(oldp+2673,((1U & (~ (IData)(vlSelf->DotControl__DOT___19167___DOT___1_)))));
        bufp->chgBit(oldp+2674,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19167___DOT___1_))))));
        bufp->chgBit(oldp+2675,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10133_))))));
        bufp->chgBit(oldp+2676,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10129_) 
                                          | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_))))));
        bufp->chgBit(oldp+2677,((((IData)(vlSelf->DotControl__DOT___10131_) 
                                  & (IData)(vlSelf->DotControl__DOT___10133_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                    & (IData)(vlSelf->DotControl__DOT___10124_)))));
        bufp->chgBit(oldp+2678,(((IData)(vlSelf->DotControl__DOT___19172___DOT___1_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___10133_)) 
                                    & (IData)(vlSelf->DotControl__DOT___10125_)))));
        bufp->chgBit(oldp+2679,((1U & (~ (IData)(vlSelf->DotControl__DOT___19173___DOT___3_)))));
        bufp->chgBit(oldp+2680,(vlSelf->DotControl__DOT___10213_));
        bufp->chgBit(oldp+2681,((1U & (~ (IData)(vlSelf->DotControl__DOT___19175___DOT___1_)))));
        bufp->chgBit(oldp+2682,((1U & (~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)))));
        bufp->chgBit(oldp+2683,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19175___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19177___DOT___1_))))));
        bufp->chgBit(oldp+2684,((1U & (~ (IData)(vlSelf->DotControl__DOT___19178___DOT___1_)))));
        bufp->chgBit(oldp+2685,((1U & (~ (IData)(vlSelf->DotControl__DOT___19179___DOT___2_)))));
        bufp->chgBit(oldp+2686,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19178___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_))))))));
        bufp->chgBit(oldp+2687,((1U & (~ (IData)(vlSelf->DotControl__DOT___19181___DOT___1_)))));
        bufp->chgBit(oldp+2688,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19181___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19164___DOT___1_))))));
        bufp->chgBit(oldp+2689,(vlSelf->DotControl__DOT___10222_));
        bufp->chgBit(oldp+2690,(vlSelf->DotControl__DOT___10223_));
        bufp->chgBit(oldp+2691,(vlSelf->DotControl__DOT___10224_));
        bufp->chgBit(oldp+2692,((1U & (~ (IData)(vlSelf->DotControl__DOT___19186___DOT___1_)))));
        bufp->chgBit(oldp+2693,((1U & (~ (IData)(vlSelf->DotControl__DOT___19187___DOT___2_)))));
        bufp->chgBit(oldp+2694,((1U & (~ (IData)(vlSelf->DotControl__DOT___19188___DOT___1_)))));
        bufp->chgBit(oldp+2695,((1U & (~ (IData)(vlSelf->DotControl__DOT___19189___DOT___1_)))));
        bufp->chgBit(oldp+2696,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10151_))))));
        bufp->chgBit(oldp+2697,((1U & (~ (IData)(vlSelf->DotControl__DOT___19192___DOT___1_)))));
        bufp->chgBit(oldp+2698,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19192___DOT___1_))))));
        bufp->chgBit(oldp+2699,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10152_))))));
        bufp->chgBit(oldp+2700,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10148_) 
                                          | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_))))));
        bufp->chgBit(oldp+2701,((((IData)(vlSelf->DotControl__DOT___10150_) 
                                  & (IData)(vlSelf->DotControl__DOT___10152_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                    & (IData)(vlSelf->DotControl__DOT___10143_)))));
        bufp->chgBit(oldp+2702,(((IData)(vlSelf->DotControl__DOT___19197___DOT___1_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___10152_)) 
                                    & (IData)(vlSelf->DotControl__DOT___10144_)))));
        bufp->chgBit(oldp+2703,((1U & (~ (IData)(vlSelf->DotControl__DOT___19198___DOT___3_)))));
        bufp->chgBit(oldp+2704,(vlSelf->DotControl__DOT___10238_));
        bufp->chgBit(oldp+2705,((1U & (~ (IData)(vlSelf->DotControl__DOT___19200___DOT___1_)))));
        bufp->chgBit(oldp+2706,((1U & (~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)))));
        bufp->chgBit(oldp+2707,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19200___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19202___DOT___1_))))));
        bufp->chgBit(oldp+2708,((1U & (~ (IData)(vlSelf->DotControl__DOT___19203___DOT___1_)))));
        bufp->chgBit(oldp+2709,((1U & (~ (IData)(vlSelf->DotControl__DOT___19204___DOT___2_)))));
        bufp->chgBit(oldp+2710,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19203___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))))));
        bufp->chgBit(oldp+2711,((1U & (~ (IData)(vlSelf->DotControl__DOT___19206___DOT___1_)))));
        bufp->chgBit(oldp+2712,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19206___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19189___DOT___1_))))));
        bufp->chgBit(oldp+2713,(vlSelf->DotControl__DOT___10247_));
        bufp->chgBit(oldp+2714,(vlSelf->DotControl__DOT___10248_));
        bufp->chgBit(oldp+2715,(vlSelf->DotControl__DOT___10249_));
        bufp->chgBit(oldp+2716,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10224_) 
                                          & (IData)(vlSelf->DotControl__DOT___10249_))))));
        bufp->chgBit(oldp+2717,((1U & (~ (IData)(vlSelf->DotControl__DOT___19212___DOT___1_)))));
        bufp->chgBit(oldp+2718,((1U & (~ (IData)(vlSelf->DotControl__DOT___19216___DOT___1_)))));
        bufp->chgBit(oldp+2719,((1U & (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)))));
        bufp->chgBit(oldp+2720,(vlSelf->DotControl__DOT___10256_));
        bufp->chgBit(oldp+2721,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19179___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19178___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19101___DOT___1_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19164___DOT___1_))))))));
        bufp->chgBit(oldp+2722,((1U & (~ (IData)(vlSelf->DotControl__DOT___19220___DOT___1_)))));
        bufp->chgBit(oldp+2723,((1U & (~ (IData)(vlSelf->DotControl__DOT___19349___DOT___1_)))));
        bufp->chgBit(oldp+2724,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10128_) 
                                          | (IData)(vlSelf->DotControl__DOT___19170___DOT___1_))))));
        bufp->chgBit(oldp+2725,(vlSelf->DotControl__DOT___10262_));
        bufp->chgBit(oldp+2726,((1U & (~ (IData)(vlSelf->DotControl__DOT___10262_)))));
        bufp->chgBit(oldp+2727,((1U & (~ (IData)(vlSelf->DotControl__DOT___19226___DOT___2_)))));
        bufp->chgBit(oldp+2728,((1U & (~ (IData)(vlSelf->DotControl__DOT___19227___DOT___1_)))));
        bufp->chgBit(oldp+2729,(vlSelf->DotControl__DOT___10266_));
        bufp->chgBit(oldp+2730,((1U & (~ (IData)(vlSelf->DotControl__DOT___19229___DOT___3_)))));
        bufp->chgBit(oldp+2731,((1U & (~ (IData)(vlSelf->DotControl__DOT___19230___DOT___2_)))));
        bufp->chgBit(oldp+2732,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19229___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___19230___DOT___2_))))));
        bufp->chgBit(oldp+2733,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19230___DOT___2_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19227___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___10262_))))))));
        bufp->chgBit(oldp+2734,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19229___DOT___3_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___19230___DOT___2_))))));
        bufp->chgBit(oldp+2735,((1U & (~ (IData)(vlSelf->DotControl__DOT___19234___DOT___1_)))));
        bufp->chgBit(oldp+2736,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19234___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19181___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___19164___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19179___DOT___2_))))))));
        bufp->chgBit(oldp+2737,((1U & (~ (IData)(vlSelf->DotControl__DOT___19236___DOT___1_)))));
        bufp->chgBit(oldp+2738,(((~ (IData)(vlSelf->DotControl__DOT___19236___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10256_))));
        bufp->chgBit(oldp+2739,((1U & (~ (IData)(vlSelf->DotControl__DOT___19238___DOT___1_)))));
        bufp->chgBit(oldp+2740,((1U & (~ (IData)(vlSelf->DotControl__DOT___19239___DOT___1_)))));
        bufp->chgBit(oldp+2741,((1U & (~ (IData)(vlSelf->DotControl__DOT___19240___DOT___1_)))));
        bufp->chgBit(oldp+2742,((1U & (~ (IData)(vlSelf->DotControl__DOT___19241___DOT___1_)))));
        bufp->chgBit(oldp+2743,((1U & (~ (IData)(vlSelf->DotControl__DOT___19242___DOT___2_)))));
        bufp->chgBit(oldp+2744,((1U & (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)))));
        bufp->chgBit(oldp+2745,(vlSelf->DotControl__DOT___10282_));
        bufp->chgBit(oldp+2746,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19204___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19203___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19189___DOT___1_))))))));
        bufp->chgBit(oldp+2747,((1U & (~ (IData)(vlSelf->DotControl__DOT___19246___DOT___1_)))));
        bufp->chgBit(oldp+2748,((1U & (~ (IData)(vlSelf->DotControl__DOT___19388___DOT___1_)))));
        bufp->chgBit(oldp+2749,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10147_) 
                                          | (IData)(vlSelf->DotControl__DOT___19195___DOT___1_))))));
        bufp->chgBit(oldp+2750,(vlSelf->DotControl__DOT___10288_));
        bufp->chgBit(oldp+2751,((1U & (~ (IData)(vlSelf->DotControl__DOT___10288_)))));
        bufp->chgBit(oldp+2752,((1U & (~ (IData)(vlSelf->DotControl__DOT___19252___DOT___2_)))));
        bufp->chgBit(oldp+2753,((1U & (~ (IData)(vlSelf->DotControl__DOT___19253___DOT___1_)))));
        bufp->chgBit(oldp+2754,(vlSelf->DotControl__DOT___10292_));
        bufp->chgBit(oldp+2755,((1U & (~ (IData)(vlSelf->DotControl__DOT___19255___DOT___3_)))));
        bufp->chgBit(oldp+2756,((1U & (~ (IData)(vlSelf->DotControl__DOT___19256___DOT___2_)))));
        bufp->chgBit(oldp+2757,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19255___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___19256___DOT___2_))))));
        bufp->chgBit(oldp+2758,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19256___DOT___2_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19253___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___10288_))))))));
        bufp->chgBit(oldp+2759,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19255___DOT___3_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___19256___DOT___2_))))));
        bufp->chgBit(oldp+2760,((1U & (~ (IData)(vlSelf->DotControl__DOT___19260___DOT___1_)))));
        bufp->chgBit(oldp+2761,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19260___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19206___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___19189___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19204___DOT___2_))))))));
        bufp->chgBit(oldp+2762,((1U & (~ (IData)(vlSelf->DotControl__DOT___19262___DOT___1_)))));
        bufp->chgBit(oldp+2763,(((~ (IData)(vlSelf->DotControl__DOT___19262___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10282_))));
        bufp->chgBit(oldp+2764,((1U & (~ (IData)(vlSelf->DotControl__DOT___19264___DOT___1_)))));
        bufp->chgBit(oldp+2765,((1U & (~ (IData)(vlSelf->DotControl__DOT___19265___DOT___1_)))));
        bufp->chgBit(oldp+2766,((1U & (~ (IData)(vlSelf->DotControl__DOT___19266___DOT___1_)))));
        bufp->chgBit(oldp+2767,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19240___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19266___DOT___1_)))))));
        bufp->chgBit(oldp+2768,(vlSelf->DotControl__DOT___10306_));
        bufp->chgBit(oldp+2769,((1U & (~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)))));
        bufp->chgBit(oldp+2770,((1U & (~ (IData)(vlSelf->DotControl__DOT___19274___DOT___2_)))));
        bufp->chgBit(oldp+2771,((1U & (~ (IData)(vlSelf->DotControl__DOT___19275___DOT___2_)))));
        bufp->chgBit(oldp+2772,((1U & (~ (IData)(vlSelf->DotControl__DOT___19276___DOT___2_)))));
        bufp->chgBit(oldp+2773,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10132_))))));
        bufp->chgBit(oldp+2774,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10128_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___10133_) 
                                                 & (IData)(vlSelf->DotControl__DOT___19129___DOT___3_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___19169___DOT___1_) 
                                                   & (IData)(vlSelf->DotControl__DOT___10132_)))))))));
        bufp->chgBit(oldp+2775,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10124_) 
                                          | (IData)(vlSelf->DotControl__DOT___10129_))))));
        bufp->chgBit(oldp+2776,((1U & (~ (IData)(vlSelf->DotControl__DOT___10318_)))));
        bufp->chgBit(oldp+2777,(vlSelf->DotControl__DOT___10318_));
        bufp->chgBit(oldp+2778,(vlSelf->DotControl__DOT___10320_));
        bufp->chgBit(oldp+2779,((1U & (~ (IData)(vlSelf->DotControl__DOT___10320_)))));
        bufp->chgBit(oldp+2780,((1U & (~ (IData)(vlSelf->DotControl__DOT___19285___DOT___1_)))));
        bufp->chgBit(oldp+2781,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19226___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___10262_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___19136___DOT___1_)))))))));
        bufp->chgBit(oldp+2782,((1U & (~ (IData)(vlSelf->DotControl__DOT___10325_)))));
        bufp->chgBit(oldp+2783,(vlSelf->DotControl__DOT___10325_));
        bufp->chgBit(oldp+2784,((1U & (~ (IData)(vlSelf->DotControl__DOT___19289___DOT___01_)))));
        bufp->chgBit(oldp+2785,(vlSelf->DotControl__DOT___10327_));
        bufp->chgBit(oldp+2786,((1U & (~ (IData)(vlSelf->DotControl__DOT___19291___DOT___2_)))));
        bufp->chgBit(oldp+2787,((1U & (~ (IData)(vlSelf->DotControl__DOT___10330_)))));
        bufp->chgBit(oldp+2788,(vlSelf->DotControl__DOT___10330_));
        bufp->chgBit(oldp+2789,((1U & (~ (IData)(vlSelf->DotControl__DOT___19294___DOT___1_)))));
        bufp->chgBit(oldp+2790,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19294___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10330_))))));
        bufp->chgBit(oldp+2791,((1U & (~ (IData)(vlSelf->DotControl__DOT___19296___DOT___1_)))));
        bufp->chgBit(oldp+2792,((1U & (~ (IData)(vlSelf->DotControl__DOT___19297___DOT___2_)))));
        bufp->chgBit(oldp+2793,((1U & (~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)))));
        bufp->chgBit(oldp+2794,(vlSelf->DotControl__DOT___10336_));
        bufp->chgBit(oldp+2795,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___19132___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_))))))));
        bufp->chgBit(oldp+2796,((1U & (~ (IData)(vlSelf->DotControl__DOT___19301___DOT___1_)))));
        bufp->chgBit(oldp+2797,((1U & (~ (IData)(vlSelf->DotControl__DOT___19302___DOT___1_)))));
        bufp->chgBit(oldp+2798,((1U & (~ (IData)(vlSelf->DotControl__DOT___19303___DOT___1_)))));
        bufp->chgBit(oldp+2799,(vlSelf->DotControl__DOT___10341_));
        bufp->chgBit(oldp+2800,((1U & (~ (IData)(vlSelf->DotControl__DOT___19305___DOT___2_)))));
        bufp->chgBit(oldp+2801,(vlSelf->DotControl__DOT___10343_));
        bufp->chgBit(oldp+2802,((1U & (~ (IData)(vlSelf->DotControl__DOT___19307___DOT___2_)))));
        bufp->chgBit(oldp+2803,((1U & (~ (IData)(vlSelf->DotControl__DOT___19308___DOT___2_)))));
        bufp->chgBit(oldp+2804,((1U & (~ (IData)(vlSelf->DotControl__DOT___19309___DOT___2_)))));
        bufp->chgBit(oldp+2805,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10151_))))));
        bufp->chgBit(oldp+2806,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10147_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___10152_) 
                                                 & (IData)(vlSelf->DotControl__DOT___19143___DOT___3_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___19194___DOT___1_) 
                                                   & (IData)(vlSelf->DotControl__DOT___10151_)))))))));
        bufp->chgBit(oldp+2807,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10143_) 
                                          | (IData)(vlSelf->DotControl__DOT___10148_))))));
        bufp->chgBit(oldp+2808,((1U & (~ (IData)(vlSelf->DotControl__DOT___10351_)))));
        bufp->chgBit(oldp+2809,(vlSelf->DotControl__DOT___10351_));
        bufp->chgBit(oldp+2810,(vlSelf->DotControl__DOT___10353_));
        bufp->chgBit(oldp+2811,((1U & (~ (IData)(vlSelf->DotControl__DOT___10353_)))));
        bufp->chgBit(oldp+2812,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19252___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___10288_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___16344___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___19150___DOT___1_)))))))));
        bufp->chgBit(oldp+2813,((1U & (~ (IData)(vlSelf->DotControl__DOT___10357_)))));
        bufp->chgBit(oldp+2814,(vlSelf->DotControl__DOT___10357_));
        bufp->chgBit(oldp+2815,((1U & (~ (IData)(vlSelf->DotControl__DOT___19321___DOT___01_)))));
        bufp->chgBit(oldp+2816,(vlSelf->DotControl__DOT___10359_));
        bufp->chgBit(oldp+2817,((1U & (~ (IData)(vlSelf->DotControl__DOT___19323___DOT___2_)))));
        bufp->chgBit(oldp+2818,((1U & (~ (IData)(vlSelf->DotControl__DOT___10362_)))));
        bufp->chgBit(oldp+2819,(vlSelf->DotControl__DOT___10362_));
        bufp->chgBit(oldp+2820,((1U & (~ (IData)(vlSelf->DotControl__DOT___19326___DOT___1_)))));
        bufp->chgBit(oldp+2821,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19326___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10362_))))));
        bufp->chgBit(oldp+2822,((1U & (~ (IData)(vlSelf->DotControl__DOT___19328___DOT___1_)))));
        bufp->chgBit(oldp+2823,((1U & (~ (IData)(vlSelf->DotControl__DOT___19329___DOT___2_)))));
        bufp->chgBit(oldp+2824,((1U & (~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_)))));
        bufp->chgBit(oldp+2825,(vlSelf->DotControl__DOT___10368_));
        bufp->chgBit(oldp+2826,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___19146___DOT___1_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_))))))));
        bufp->chgBit(oldp+2827,((1U & (~ (IData)(vlSelf->DotControl__DOT___19333___DOT___1_)))));
        bufp->chgBit(oldp+2828,((1U & (~ (IData)(vlSelf->DotControl__DOT___19334___DOT___1_)))));
        bufp->chgBit(oldp+2829,((1U & (~ (IData)(vlSelf->DotControl__DOT___19335___DOT___1_)))));
        bufp->chgBit(oldp+2830,(vlSelf->DotControl__DOT___10373_));
        bufp->chgBit(oldp+2831,((1U & (~ (IData)(vlSelf->DotControl__DOT___19337___DOT___2_)))));
        bufp->chgBit(oldp+2832,(vlSelf->DotControl__DOT___10375_));
        bufp->chgBit(oldp+2833,(((IData)(vlSelf->DotControl__DOT___10343_) 
                                 | (IData)(vlSelf->DotControl__DOT___10375_))));
        bufp->chgBit(oldp+2834,((1U & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_)))));
        bufp->chgBit(oldp+2835,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19273___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19340___DOT___1_))))));
        bufp->chgBit(oldp+2836,((1U & (~ (IData)(vlSelf->DotControl__DOT___19345___DOT___1_)))));
        bufp->chgBit(oldp+2837,((1U & (~ (IData)(vlSelf->DotControl__DOT___19346___DOT___2_)))));
        bufp->chgBit(oldp+2838,((1U & (~ (IData)(vlSelf->DotControl__DOT___19347___DOT___2_)))));
        bufp->chgBit(oldp+2839,(vlSelf->DotControl__DOT___10384_));
        bufp->chgBit(oldp+2840,((1U & (~ (((IData)(vlSelf->DotControl__DOT___10124_) 
                                           & (IData)(vlSelf->DotControl__DOT___10129_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10130_))))));
        bufp->chgBit(oldp+2841,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___10125_) 
                                            | (IData)(vlSelf->DotControl__DOT___10128_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10131_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10132_))))));
        bufp->chgBit(oldp+2842,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10130_) 
                                          | ((IData)(vlSelf->DotControl__DOT___10129_) 
                                             & (IData)(vlSelf->DotControl__DOT___10124_)))))));
        bufp->chgBit(oldp+2843,((1U & (~ (IData)(vlSelf->DotControl__DOT___19353___DOT___2_)))));
        bufp->chgBit(oldp+2844,((1U & (~ (IData)(vlSelf->DotControl__DOT___19354___DOT___1_)))));
        bufp->chgBit(oldp+2845,((1U & (~ (IData)(vlSelf->DotControl__DOT___19355___DOT___1_)))));
        bufp->chgBit(oldp+2846,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19354___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19100___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19353___DOT___2_))))))));
        bufp->chgBit(oldp+2847,(vlSelf->DotControl__DOT___10393_));
        bufp->chgBit(oldp+2848,((1U & (~ (IData)(vlSelf->DotControl__DOT___10393_)))));
        bufp->chgBit(oldp+2849,((1U & (~ (IData)(vlSelf->DotControl__DOT___19359___DOT___01_)))));
        bufp->chgBit(oldp+2850,(vlSelf->DotControl__DOT___10396_));
        bufp->chgBit(oldp+2851,((1U & (~ (IData)(vlSelf->DotControl__DOT___19361___DOT___2_)))));
        bufp->chgBit(oldp+2852,((1U & (~ (IData)(vlSelf->DotControl__DOT___10399_)))));
        bufp->chgBit(oldp+2853,(vlSelf->DotControl__DOT___10399_));
        bufp->chgBit(oldp+2854,((1U & (~ (IData)(vlSelf->DotControl__DOT___19364___DOT___1_)))));
        bufp->chgBit(oldp+2855,((1U & (~ (IData)(vlSelf->DotControl__DOT___19365___DOT___1_)))));
        bufp->chgBit(oldp+2856,((1U & (~ (IData)(vlSelf->DotControl__DOT___19366___DOT___1_)))));
        bufp->chgBit(oldp+2857,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19367___DOT___1_))))));
        bufp->chgBit(oldp+2858,((1U & (~ (IData)(vlSelf->DotControl__DOT___19368___DOT___1_)))));
        bufp->chgBit(oldp+2859,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19368___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19176___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))))))));
        bufp->chgBit(oldp+2860,((1U & (~ (IData)(vlSelf->DotControl__DOT___19370___DOT___1_)))));
        bufp->chgBit(oldp+2861,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19370___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19366___DOT___1_))))));
        bufp->chgBit(oldp+2862,((1U & (~ (IData)(vlSelf->DotControl__DOT___19372___DOT___1_)))));
        bufp->chgBit(oldp+2863,(vlSelf->DotControl__DOT___10409_));
        bufp->chgBit(oldp+2864,((1U & (~ (IData)(vlSelf->DotControl__DOT___19374___DOT___2_)))));
        bufp->chgBit(oldp+2865,((1U & (~ (IData)(vlSelf->DotControl__DOT___10412_)))));
        bufp->chgBit(oldp+2866,(vlSelf->DotControl__DOT___10412_));
        bufp->chgBit(oldp+2867,((1U & (~ (IData)(vlSelf->DotControl__DOT___19377___DOT___1_)))));
        bufp->chgBit(oldp+2868,(vlSelf->DotControl__DOT___10414_));
        bufp->chgBit(oldp+2869,((1U & (~ (IData)(vlSelf->DotControl__DOT___19379___DOT___2_)))));
        bufp->chgBit(oldp+2870,(vlSelf->DotControl__DOT___10416_));
        bufp->chgBit(oldp+2871,((1U & (~ (IData)(vlSelf->DotControl__DOT___19381___DOT___1_)))));
        bufp->chgBit(oldp+2872,(vlSelf->DotControl__DOT___10418_));
        bufp->chgBit(oldp+2873,((1U & (~ (IData)(vlSelf->DotControl__DOT___10418_)))));
        bufp->chgBit(oldp+2874,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19305___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19381___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10416_)))))));
        bufp->chgBit(oldp+2875,((1U & (~ (IData)(vlSelf->DotControl__DOT___19385___DOT___2_)))));
        bufp->chgBit(oldp+2876,((1U & (~ (IData)(vlSelf->DotControl__DOT___19386___DOT___2_)))));
        bufp->chgBit(oldp+2877,(vlSelf->DotControl__DOT___10423_));
        bufp->chgBit(oldp+2878,((1U & (~ (((IData)(vlSelf->DotControl__DOT___10143_) 
                                           & (IData)(vlSelf->DotControl__DOT___10148_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10149_))))));
        bufp->chgBit(oldp+2879,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___10144_) 
                                            | (IData)(vlSelf->DotControl__DOT___10147_)) 
                                           | (IData)(vlSelf->DotControl__DOT___10150_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10151_))))));
        bufp->chgBit(oldp+2880,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10149_) 
                                          | ((IData)(vlSelf->DotControl__DOT___10148_) 
                                             & (IData)(vlSelf->DotControl__DOT___10143_)))))));
        bufp->chgBit(oldp+2881,((1U & (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_)))));
        bufp->chgBit(oldp+2882,((1U & (~ (IData)(vlSelf->DotControl__DOT___19393___DOT___2_)))));
        bufp->chgBit(oldp+2883,((1U & (~ (IData)(vlSelf->DotControl__DOT___19394___DOT___1_)))));
        bufp->chgBit(oldp+2884,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19393___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19119___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_))))))));
        bufp->chgBit(oldp+2885,(vlSelf->DotControl__DOT___10432_));
        bufp->chgBit(oldp+2886,((1U & (~ (IData)(vlSelf->DotControl__DOT___10432_)))));
        bufp->chgBit(oldp+2887,((1U & (~ (IData)(vlSelf->DotControl__DOT___19398___DOT___01_)))));
        bufp->chgBit(oldp+2888,(vlSelf->DotControl__DOT___10435_));
        bufp->chgBit(oldp+2889,((1U & (~ (IData)(vlSelf->DotControl__DOT___19400___DOT___2_)))));
        bufp->chgBit(oldp+2890,((1U & (~ (IData)(vlSelf->DotControl__DOT___10438_)))));
        bufp->chgBit(oldp+2891,(vlSelf->DotControl__DOT___10438_));
        bufp->chgBit(oldp+2892,((1U & (~ (IData)(vlSelf->DotControl__DOT___19403___DOT___1_)))));
        bufp->chgBit(oldp+2893,((1U & (~ (IData)(vlSelf->DotControl__DOT___19404___DOT___1_)))));
        bufp->chgBit(oldp+2894,((1U & (~ (IData)(vlSelf->DotControl__DOT___19405___DOT___1_)))));
        bufp->chgBit(oldp+2895,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19406___DOT___1_))))));
        bufp->chgBit(oldp+2896,((1U & (~ (IData)(vlSelf->DotControl__DOT___19407___DOT___1_)))));
        bufp->chgBit(oldp+2897,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19407___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19201___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_))))))));
        bufp->chgBit(oldp+2898,((1U & (~ (IData)(vlSelf->DotControl__DOT___19409___DOT___1_)))));
        bufp->chgBit(oldp+2899,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19409___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19405___DOT___1_))))));
        bufp->chgBit(oldp+2900,((1U & (~ (IData)(vlSelf->DotControl__DOT___19411___DOT___1_)))));
        bufp->chgBit(oldp+2901,(vlSelf->DotControl__DOT___10448_));
        bufp->chgBit(oldp+2902,((1U & (~ (IData)(vlSelf->DotControl__DOT___19413___DOT___2_)))));
        bufp->chgBit(oldp+2903,((1U & (~ (IData)(vlSelf->DotControl__DOT___10451_)))));
        bufp->chgBit(oldp+2904,(vlSelf->DotControl__DOT___10451_));
        bufp->chgBit(oldp+2905,((1U & (~ (IData)(vlSelf->DotControl__DOT___19416___DOT___1_)))));
        bufp->chgBit(oldp+2906,(vlSelf->DotControl__DOT___10453_));
        bufp->chgBit(oldp+2907,((1U & (~ (IData)(vlSelf->DotControl__DOT___19418___DOT___2_)))));
        bufp->chgBit(oldp+2908,(vlSelf->DotControl__DOT___10455_));
        bufp->chgBit(oldp+2909,((1U & (~ (IData)(vlSelf->DotControl__DOT___19420___DOT___1_)))));
        bufp->chgBit(oldp+2910,(vlSelf->DotControl__DOT___10457_));
        bufp->chgBit(oldp+2911,((1U & (~ (IData)(vlSelf->DotControl__DOT___10457_)))));
        bufp->chgBit(oldp+2912,((1U & (~ (IData)(vlSelf->DotControl__DOT___19423___DOT___2_)))));
        bufp->chgBit(oldp+2913,((1U & (~ (IData)(vlSelf->DotControl__DOT___10461_)))));
        bufp->chgBit(oldp+2914,(vlSelf->DotControl__DOT___10461_));
        bufp->chgBit(oldp+2915,((1U & (~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)))));
        bufp->chgBit(oldp+2916,(((~ (IData)(vlSelf->DotControl__DOT___19426___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10461_))));
        bufp->chgBit(oldp+2917,(vlSelf->DotControl__DOT___10464_));
        bufp->chgBit(oldp+2918,(vlSelf->DotControl__DOT___10466_));
        bufp->chgBit(oldp+2919,((1U & (~ (IData)(vlSelf->DotControl__DOT___19432___DOT___1_)))));
        bufp->chgBit(oldp+2920,((1U & (~ (IData)(vlSelf->DotControl__DOT___19433___DOT___2_)))));
        bufp->chgBit(oldp+2921,((1U & (~ (IData)(vlSelf->DotControl__DOT___19434___DOT___2_)))));
        bufp->chgBit(oldp+2922,((1U & (~ (IData)(vlSelf->DotControl__DOT___19435___DOT___2_)))));
        bufp->chgBit(oldp+2923,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10132_))))));
        bufp->chgBit(oldp+2924,((1U & (~ (IData)(vlSelf->DotControl__DOT___19438___DOT___3_)))));
        bufp->chgBit(oldp+2925,((1U & (~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)))));
        bufp->chgBit(oldp+2926,((1U & (~ (IData)(vlSelf->DotControl__DOT___19440___DOT___2_)))));
        bufp->chgBit(oldp+2927,((1U & (~ (IData)(vlSelf->DotControl__DOT___19441___DOT___2_)))));
        bufp->chgBit(oldp+2928,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19440___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19441___DOT___2_))))));
        bufp->chgBit(oldp+2929,(vlSelf->DotControl__DOT___10478_));
        bufp->chgBit(oldp+2930,((1U & (~ (IData)(vlSelf->DotControl__DOT___19444___DOT___1_)))));
        bufp->chgBit(oldp+2931,(vlSelf->DotControl__DOT___10480_));
        bufp->chgBit(oldp+2932,((1U & (~ (IData)(vlSelf->DotControl__DOT___19446___DOT___1_)))));
        bufp->chgBit(oldp+2933,((1U & (~ (IData)(vlSelf->DotControl__DOT___19447___DOT___1_)))));
        bufp->chgBit(oldp+2934,((1U & (~ (IData)(vlSelf->DotControl__DOT___19448___DOT___1_)))));
        bufp->chgBit(oldp+2935,((1U & (~ (IData)(vlSelf->DotControl__DOT___19449___DOT___2_)))));
        bufp->chgBit(oldp+2936,((1U & (~ (IData)(vlSelf->DotControl__DOT___19450___DOT___2_)))));
        bufp->chgBit(oldp+2937,((1U & (~ (IData)(vlSelf->DotControl__DOT___19451___DOT___1_)))));
        bufp->chgBit(oldp+2938,((1U & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___2_)))));
        bufp->chgBit(oldp+2939,(vlSelf->DotControl__DOT___10488_));
        bufp->chgBit(oldp+2940,(vlSelf->DotControl__DOT___10489_));
        bufp->chgBit(oldp+2941,((1U & (~ (IData)(vlSelf->DotControl__DOT___19455___DOT___1_)))));
        bufp->chgBit(oldp+2942,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19433___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19455___DOT___1_)))))));
        bufp->chgBit(oldp+2943,(vlSelf->DotControl__DOT___10492_));
        bufp->chgBit(oldp+2944,((1U & (~ (IData)(vlSelf->DotControl__DOT___19458___DOT___1_)))));
        bufp->chgBit(oldp+2945,((1U & (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))));
        bufp->chgBit(oldp+2946,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19099___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))));
        bufp->chgBit(oldp+2947,(vlSelf->DotControl__DOT___10496_));
        bufp->chgBit(oldp+2948,((1U & (~ (IData)(vlSelf->DotControl__DOT___19462___DOT___1_)))));
        bufp->chgBit(oldp+2949,((1U & (~ (IData)(vlSelf->DotControl__DOT___19463___DOT___1_)))));
        bufp->chgBit(oldp+2950,((1U & (~ (IData)(vlSelf->DotControl__DOT___19464___DOT___1_)))));
        bufp->chgBit(oldp+2951,((1U & (~ (IData)(vlSelf->DotControl__DOT___19465___DOT___1_)))));
        bufp->chgBit(oldp+2952,((1U & (~ (IData)(vlSelf->DotControl__DOT___19466___DOT___1_)))));
        bufp->chgBit(oldp+2953,((1U & (~ (IData)(vlSelf->DotControl__DOT___19467___DOT___1_)))));
        bufp->chgBit(oldp+2954,(vlSelf->DotControl__DOT___10503_));
        bufp->chgBit(oldp+2955,((1U & (~ (IData)(vlSelf->DotControl__DOT___19469___DOT___1_)))));
        bufp->chgBit(oldp+2956,((1U & (~ (IData)(vlSelf->DotControl__DOT___19470___DOT___1_)))));
        bufp->chgBit(oldp+2957,((1U & (~ (IData)(vlSelf->DotControl__DOT___19471___DOT___2_)))));
        bufp->chgBit(oldp+2958,((1U & (~ (IData)(vlSelf->DotControl__DOT___19472___DOT___2_)))));
        bufp->chgBit(oldp+2959,((1U & (~ (IData)(vlSelf->DotControl__DOT___19473___DOT___2_)))));
        bufp->chgBit(oldp+2960,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10151_))))));
        bufp->chgBit(oldp+2961,((1U & (~ (IData)(vlSelf->DotControl__DOT___19476___DOT___3_)))));
        bufp->chgBit(oldp+2962,((1U & (~ (IData)(vlSelf->DotControl__DOT___19477___DOT___1_)))));
        bufp->chgBit(oldp+2963,((1U & (~ (IData)(vlSelf->DotControl__DOT___19478___DOT___2_)))));
        bufp->chgBit(oldp+2964,((1U & (~ (IData)(vlSelf->DotControl__DOT___19479___DOT___2_)))));
        bufp->chgBit(oldp+2965,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19478___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19479___DOT___2_))))));
        bufp->chgBit(oldp+2966,(vlSelf->DotControl__DOT___10516_));
        bufp->chgBit(oldp+2967,((1U & (~ (IData)(vlSelf->DotControl__DOT___19482___DOT___1_)))));
        bufp->chgBit(oldp+2968,(vlSelf->DotControl__DOT___10518_));
        bufp->chgBit(oldp+2969,((1U & (~ (IData)(vlSelf->DotControl__DOT___19484___DOT___1_)))));
        bufp->chgBit(oldp+2970,((1U & (~ (IData)(vlSelf->DotControl__DOT___19485___DOT___1_)))));
        bufp->chgBit(oldp+2971,((1U & (~ (IData)(vlSelf->DotControl__DOT___19486___DOT___1_)))));
        bufp->chgBit(oldp+2972,((1U & (~ (IData)(vlSelf->DotControl__DOT___19487___DOT___2_)))));
        bufp->chgBit(oldp+2973,((1U & (~ (IData)(vlSelf->DotControl__DOT___19488___DOT___2_)))));
        bufp->chgBit(oldp+2974,((1U & (~ (IData)(vlSelf->DotControl__DOT___19489___DOT___1_)))));
        bufp->chgBit(oldp+2975,((1U & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___2_)))));
        bufp->chgBit(oldp+2976,(vlSelf->DotControl__DOT___10526_));
        bufp->chgBit(oldp+2977,(vlSelf->DotControl__DOT___10527_));
        bufp->chgBit(oldp+2978,((1U & (~ (IData)(vlSelf->DotControl__DOT___19493___DOT___1_)))));
        bufp->chgBit(oldp+2979,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19471___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19493___DOT___1_)))))));
        bufp->chgBit(oldp+2980,(vlSelf->DotControl__DOT___10530_));
        bufp->chgBit(oldp+2981,((1U & (~ (IData)(vlSelf->DotControl__DOT___19496___DOT___1_)))));
        bufp->chgBit(oldp+2982,((1U & (~ (IData)(vlSelf->DotControl__DOT___10533_)))));
        bufp->chgBit(oldp+2983,(vlSelf->DotControl__DOT___10533_));
        bufp->chgBit(oldp+2984,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19118___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___10533_)))))));
        bufp->chgBit(oldp+2985,(vlSelf->DotControl__DOT___10535_));
        bufp->chgBit(oldp+2986,((1U & (~ (IData)(vlSelf->DotControl__DOT___19501___DOT___1_)))));
        bufp->chgBit(oldp+2987,((1U & (~ (IData)(vlSelf->DotControl__DOT___19502___DOT___1_)))));
        bufp->chgBit(oldp+2988,((1U & (~ (IData)(vlSelf->DotControl__DOT___19503___DOT___1_)))));
        bufp->chgBit(oldp+2989,((1U & (~ (IData)(vlSelf->DotControl__DOT___19504___DOT___1_)))));
        bufp->chgBit(oldp+2990,((1U & (~ (IData)(vlSelf->DotControl__DOT___19505___DOT___1_)))));
        bufp->chgBit(oldp+2991,((1U & (~ (IData)(vlSelf->DotControl__DOT___19506___DOT___1_)))));
        bufp->chgBit(oldp+2992,(vlSelf->DotControl__DOT___10542_));
        bufp->chgBit(oldp+2993,((1U & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)))));
        bufp->chgBit(oldp+2994,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19469___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19508___DOT___1_)))))));
        bufp->chgBit(oldp+2995,(vlSelf->DotControl__DOT___10545_));
        bufp->chgBit(oldp+2996,(((IData)(vlSelf->DotControl__DOT___10466_) 
                                 | (IData)(vlSelf->DotControl__DOT___10545_))));
        bufp->chgBit(oldp+2997,((1U & (~ (IData)(vlSelf->DotControl__DOT___19512___DOT___1_)))));
        bufp->chgBit(oldp+2998,(vlSelf->DotControl__DOT___10550_));
        bufp->chgBit(oldp+2999,((1U & (~ (IData)(vlSelf->DotControl__DOT___19517___DOT___2_)))));
        bufp->chgBit(oldp+3000,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10480_) 
                                          & (IData)(vlSelf->DotControl__DOT___10489_))))));
        bufp->chgBit(oldp+3001,((1U & (~ (IData)(vlSelf->DotControl__DOT___19519___DOT___2_)))));
        bufp->chgBit(oldp+3002,((1U & (~ (IData)(vlSelf->DotControl__DOT___19520___DOT___2_)))));
        bufp->chgBit(oldp+3003,((1U & (~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)))));
        bufp->chgBit(oldp+3004,((1U & (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___1_)))));
        bufp->chgBit(oldp+3005,((1U & (~ (IData)(vlSelf->DotControl__DOT___19524___DOT___2_)))));
        bufp->chgBit(oldp+3006,(((~ (IData)(vlSelf->DotControl__DOT___19524___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___19525___DOT___1_))));
        bufp->chgBit(oldp+3007,((1U & (~ (IData)(vlSelf->DotControl__DOT___19526___DOT___1_)))));
        bufp->chgBit(oldp+3008,((1U & (~ (IData)(vlSelf->DotControl__DOT___19527___DOT___1_)))));
        bufp->chgBit(oldp+3009,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19519___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19527___DOT___1_)))))));
        bufp->chgBit(oldp+3010,(vlSelf->DotControl__DOT___10563_));
        bufp->chgBit(oldp+3011,((1U & (~ (IData)(vlSelf->DotControl__DOT___19530___DOT___1_)))));
        bufp->chgBit(oldp+3012,((1U & (~ (IData)(vlSelf->DotControl__DOT___19531___DOT___2_)))));
        bufp->chgBit(oldp+3013,((1U & (~ (IData)(vlSelf->DotControl__DOT___19532___DOT___1_)))));
        bufp->chgBit(oldp+3014,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19531___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19532___DOT___1_))))));
        bufp->chgBit(oldp+3015,((1U & (~ (IData)(vlSelf->DotControl__DOT___19534___DOT___1_)))));
        bufp->chgBit(oldp+3016,(vlSelf->DotControl__DOT___10569_));
        bufp->chgBit(oldp+3017,((1U & (~ (IData)(vlSelf->DotControl__DOT___19536___DOT___1_)))));
        bufp->chgBit(oldp+3018,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19536___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___10489_) 
                                             & (IData)(vlSelf->DotControl__DOT___10480_)))))));
        bufp->chgBit(oldp+3019,((1U & (~ (IData)(vlSelf->DotControl__DOT___19538___DOT___1_)))));
        bufp->chgBit(oldp+3020,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19450___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19452___DOT___2_)))))));
        bufp->chgBit(oldp+3021,((1U & (~ (IData)(vlSelf->DotControl__DOT___19540___DOT___1_)))));
        bufp->chgBit(oldp+3022,((1U & (~ (IData)(vlSelf->DotControl__DOT___10576_)))));
        bufp->chgBit(oldp+3023,(vlSelf->DotControl__DOT___10576_));
        bufp->chgBit(oldp+3024,(vlSelf->DotControl__DOT___10577_));
        bufp->chgBit(oldp+3025,((1U & (~ (IData)(vlSelf->DotControl__DOT___10577_)))));
        bufp->chgBit(oldp+3026,(vlSelf->DotControl__DOT___10579_));
        bufp->chgBit(oldp+3027,((1U & (~ (IData)(vlSelf->DotControl__DOT___19546___DOT___1_)))));
        bufp->chgBit(oldp+3028,((1U & (~ (IData)(vlSelf->DotControl__DOT___19547___DOT___2_)))));
        bufp->chgBit(oldp+3029,((1U & (~ (IData)(vlSelf->DotControl__DOT___19548___DOT___1_)))));
        bufp->chgBit(oldp+3030,((1U & (~ (IData)(vlSelf->DotControl__DOT___19549___DOT___1_)))));
        bufp->chgBit(oldp+3031,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19517___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19549___DOT___1_)))))));
        bufp->chgBit(oldp+3032,(vlSelf->DotControl__DOT___10585_));
        bufp->chgBit(oldp+3033,(vlSelf->DotControl__DOT___10586_));
        bufp->chgBit(oldp+3034,((1U & (~ (IData)(vlSelf->DotControl__DOT___19553___DOT___1_)))));
        bufp->chgBit(oldp+3035,(vlSelf->DotControl__DOT___10588_));
        bufp->chgBit(oldp+3036,((1U & (~ (IData)(vlSelf->DotControl__DOT___19555___DOT___1_)))));
        bufp->chgBit(oldp+3037,((1U & (~ (IData)(vlSelf->DotControl__DOT___19556___DOT___1_)))));
        bufp->chgBit(oldp+3038,(vlSelf->DotControl__DOT___10591_));
        bufp->chgBit(oldp+3039,((1U & (~ (IData)(vlSelf->DotControl__DOT___19558___DOT___2_)))));
        bufp->chgBit(oldp+3040,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10518_) 
                                          & (IData)(vlSelf->DotControl__DOT___10527_))))));
        bufp->chgBit(oldp+3041,((1U & (~ (IData)(vlSelf->DotControl__DOT___19560___DOT___2_)))));
        bufp->chgBit(oldp+3042,((1U & (~ (IData)(vlSelf->DotControl__DOT___19561___DOT___1_)))));
        bufp->chgBit(oldp+3043,((1U & (~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)))));
        bufp->chgBit(oldp+3044,((1U & (~ (IData)(vlSelf->DotControl__DOT___19564___DOT___1_)))));
        bufp->chgBit(oldp+3045,((1U & (~ (IData)(vlSelf->DotControl__DOT___19565___DOT___2_)))));
        bufp->chgBit(oldp+3046,((1U & (~ (IData)(vlSelf->DotControl__DOT___19566___DOT___2_)))));
        bufp->chgBit(oldp+3047,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19565___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))))));
        bufp->chgBit(oldp+3048,((1U & (~ (IData)(vlSelf->DotControl__DOT___19568___DOT___1_)))));
        bufp->chgBit(oldp+3049,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19568___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19561___DOT___1_))))));
        bufp->chgBit(oldp+3050,(vlSelf->DotControl__DOT___10604_));
        bufp->chgBit(oldp+3051,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19560___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10604_))))));
        bufp->chgBit(oldp+3052,(vlSelf->DotControl__DOT___10606_));
        bufp->chgBit(oldp+3053,((1U & (~ (IData)(vlSelf->DotControl__DOT___19573___DOT___1_)))));
        bufp->chgBit(oldp+3054,((1U & (~ (IData)(vlSelf->DotControl__DOT___19574___DOT___2_)))));
        bufp->chgBit(oldp+3055,((1U & (~ (IData)(vlSelf->DotControl__DOT___19575___DOT___1_)))));
        bufp->chgBit(oldp+3056,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19574___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19575___DOT___1_))))));
        bufp->chgBit(oldp+3057,((1U & (~ (IData)(vlSelf->DotControl__DOT___19577___DOT___1_)))));
        bufp->chgBit(oldp+3058,(vlSelf->DotControl__DOT___10612_));
        bufp->chgBit(oldp+3059,((1U & (~ (IData)(vlSelf->DotControl__DOT___19579___DOT___1_)))));
        bufp->chgBit(oldp+3060,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19579___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___10527_) 
                                             & (IData)(vlSelf->DotControl__DOT___10518_)))))));
        bufp->chgBit(oldp+3061,((1U & (~ (IData)(vlSelf->DotControl__DOT___19581___DOT___1_)))));
        bufp->chgBit(oldp+3062,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19488___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19490___DOT___2_)))))));
        bufp->chgBit(oldp+3063,((1U & (~ (IData)(vlSelf->DotControl__DOT___19583___DOT___1_)))));
        bufp->chgBit(oldp+3064,((1U & (~ (IData)(vlSelf->DotControl__DOT___10619_)))));
        bufp->chgBit(oldp+3065,(vlSelf->DotControl__DOT___10619_));
        bufp->chgBit(oldp+3066,(vlSelf->DotControl__DOT___10620_));
        bufp->chgBit(oldp+3067,((1U & (~ (IData)(vlSelf->DotControl__DOT___10620_)))));
        bufp->chgBit(oldp+3068,((1U & (~ (IData)(vlSelf->DotControl__DOT___19588___DOT___1_)))));
        bufp->chgBit(oldp+3069,((1U & (~ (IData)(vlSelf->DotControl__DOT___19589___DOT___1_)))));
        bufp->chgBit(oldp+3070,((1U & (~ (IData)(vlSelf->DotControl__DOT___19590___DOT___2_)))));
        bufp->chgBit(oldp+3071,((1U & (~ (IData)(vlSelf->DotControl__DOT___19591___DOT___1_)))));
        bufp->chgBit(oldp+3072,((1U & (~ (IData)(vlSelf->DotControl__DOT___19592___DOT___1_)))));
        bufp->chgBit(oldp+3073,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19558___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19592___DOT___1_)))))));
        bufp->chgBit(oldp+3074,(vlSelf->DotControl__DOT___10628_));
        bufp->chgBit(oldp+3075,(vlSelf->DotControl__DOT___10629_));
        bufp->chgBit(oldp+3076,((1U & (~ (IData)(vlSelf->DotControl__DOT___19596___DOT___1_)))));
        bufp->chgBit(oldp+3077,(vlSelf->DotControl__DOT___10631_));
        bufp->chgBit(oldp+3078,((1U & (~ (IData)(vlSelf->DotControl__DOT___19598___DOT___1_)))));
        bufp->chgBit(oldp+3079,((1U & (~ (IData)(vlSelf->DotControl__DOT___19599___DOT___1_)))));
        bufp->chgBit(oldp+3080,(vlSelf->DotControl__DOT___10634_));
        bufp->chgBit(oldp+3081,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10591_) 
                                          & (IData)(vlSelf->DotControl__DOT___10634_))))));
        bufp->chgBit(oldp+3082,((1U & (~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)))));
        bufp->chgBit(oldp+3083,(((~ (IData)(vlSelf->DotControl__DOT___19602___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10550_))));
        bufp->chgBit(oldp+3084,((1U & (~ (IData)(vlSelf->DotControl__DOT___19607___DOT___1_)))));
        bufp->chgBit(oldp+3085,((1U & (~ (IData)(vlSelf->DotControl__DOT___19608___DOT___2_)))));
        bufp->chgBit(oldp+3086,((1U & (~ (IData)(vlSelf->DotControl__DOT___19609___DOT___2_)))));
        bufp->chgBit(oldp+3087,((1U & (~ (IData)(vlSelf->DotControl__DOT___19610___DOT___2_)))));
        bufp->chgBit(oldp+3088,((1U & (~ (IData)(vlSelf->DotControl__DOT___19611___DOT___2_)))));
        bufp->chgBit(oldp+3089,((1U & (~ (IData)(vlSelf->DotControl__DOT___19612___DOT___2_)))));
        bufp->chgBit(oldp+3090,((1U & (~ (IData)(vlSelf->DotControl__DOT___19613___DOT___1_)))));
        bufp->chgBit(oldp+3091,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19525___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19613___DOT___1_)))))));
        bufp->chgBit(oldp+3092,(vlSelf->DotControl__DOT___10648_));
        bufp->chgBit(oldp+3093,((1U & (~ (IData)(vlSelf->DotControl__DOT___19616___DOT___1_)))));
        bufp->chgBit(oldp+3094,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19611___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19616___DOT___1_)))))));
        bufp->chgBit(oldp+3095,(vlSelf->DotControl__DOT___10651_));
        bufp->chgBit(oldp+3096,((1U & (~ (IData)(vlSelf->DotControl__DOT___19619___DOT___1_)))));
        bufp->chgBit(oldp+3097,((1U & (~ (IData)(vlSelf->DotControl__DOT___19620___DOT___1_)))));
        bufp->chgBit(oldp+3098,((1U & (~ (IData)(vlSelf->DotControl__DOT___19621___DOT___2_)))));
        bufp->chgBit(oldp+3099,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19620___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19621___DOT___2_))))));
        bufp->chgBit(oldp+3100,((1U & (~ (IData)(vlSelf->DotControl__DOT___19623___DOT___1_)))));
        bufp->chgBit(oldp+3101,(vlSelf->DotControl__DOT___10657_));
        bufp->chgBit(oldp+3102,((1U & (~ (IData)(vlSelf->DotControl__DOT___19625___DOT___1_)))));
        bufp->chgBit(oldp+3103,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19610___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19625___DOT___1_)))))));
        bufp->chgBit(oldp+3104,(vlSelf->DotControl__DOT___10660_));
        bufp->chgBit(oldp+3105,((1U & (~ (IData)(vlSelf->DotControl__DOT___19628___DOT___1_)))));
        bufp->chgBit(oldp+3106,((1U & (~ (IData)(vlSelf->DotControl__DOT___19629___DOT___2_)))));
        bufp->chgBit(oldp+3107,((1U & (~ (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)))));
        bufp->chgBit(oldp+3108,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19629___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___19630___DOT___1_))))));
        bufp->chgBit(oldp+3109,((1U & (~ (IData)(vlSelf->DotControl__DOT___19632___DOT___1_)))));
        bufp->chgBit(oldp+3110,((1U & (~ (IData)(vlSelf->DotControl__DOT___10667_)))));
        bufp->chgBit(oldp+3111,(vlSelf->DotControl__DOT___10667_));
        bufp->chgBit(oldp+3112,(vlSelf->DotControl__DOT___10668_));
        bufp->chgBit(oldp+3113,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10579_) 
                                          | (IData)(vlSelf->DotControl__DOT___10668_))))));
        bufp->chgBit(oldp+3114,(vlSelf->DotControl__DOT___10670_));
        bufp->chgBit(oldp+3115,((1U & (~ (IData)(vlSelf->DotControl__DOT___19638___DOT___1_)))));
        bufp->chgBit(oldp+3116,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19609___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19638___DOT___1_))))));
        bufp->chgBit(oldp+3117,(vlSelf->DotControl__DOT___10673_));
        bufp->chgBit(oldp+3118,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19547___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10673_))))));
        bufp->chgBit(oldp+3119,((1U & (~ (IData)(vlSelf->DotControl__DOT___19642___DOT___1_)))));
        bufp->chgBit(oldp+3120,((1U & (~ (IData)(vlSelf->DotControl__DOT___19643___DOT___1_)))));
        bufp->chgBit(oldp+3121,(vlSelf->DotControl__DOT___10677_));
        bufp->chgBit(oldp+3122,((1U & (~ (IData)(vlSelf->DotControl__DOT___19645___DOT___2_)))));
        bufp->chgBit(oldp+3123,((1U & (~ (IData)(vlSelf->DotControl__DOT___19646___DOT___1_)))));
        bufp->chgBit(oldp+3124,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19646___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19555___DOT___1_))))));
        bufp->chgBit(oldp+3125,(vlSelf->DotControl__DOT___10681_));
        bufp->chgBit(oldp+3126,(vlSelf->DotControl__DOT___10682_));
        bufp->chgBit(oldp+3127,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10681_) 
                                          & (IData)(vlSelf->DotControl__DOT___19650___DOT___2_))))));
        bufp->chgBit(oldp+3128,(vlSelf->DotControl__DOT___10684_));
        bufp->chgBit(oldp+3129,((1U & (~ (IData)(vlSelf->DotControl__DOT___19652___DOT___2_)))));
        bufp->chgBit(oldp+3130,((1U & (~ (IData)(vlSelf->DotControl__DOT___19653___DOT___2_)))));
        bufp->chgBit(oldp+3131,((1U & (~ (IData)(vlSelf->DotControl__DOT___19654___DOT___2_)))));
        bufp->chgBit(oldp+3132,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19566___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___19565___DOT___2_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___19120___DOT___1_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19561___DOT___1_))))))));
        bufp->chgBit(oldp+3133,((1U & (~ (IData)(vlSelf->DotControl__DOT___19656___DOT___2_)))));
        bufp->chgBit(oldp+3134,((1U & (~ (IData)(vlSelf->DotControl__DOT___19657___DOT___1_)))));
        bufp->chgBit(oldp+3135,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19564___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19657___DOT___1_)))))));
        bufp->chgBit(oldp+3136,(vlSelf->DotControl__DOT___10692_));
        bufp->chgBit(oldp+3137,((1U & (~ (IData)(vlSelf->DotControl__DOT___19660___DOT___1_)))));
        bufp->chgBit(oldp+3138,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19660___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___19568___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___19561___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___19566___DOT___2_))))))));
        bufp->chgBit(oldp+3139,((1U & (~ (IData)(vlSelf->DotControl__DOT___19662___DOT___1_)))));
        bufp->chgBit(oldp+3140,((1U & (~ (IData)(vlSelf->DotControl__DOT___19663___DOT___1_)))));
        bufp->chgBit(oldp+3141,((1U & (~ (IData)(vlSelf->DotControl__DOT___19664___DOT___2_)))));
        bufp->chgBit(oldp+3142,((1U & (~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_)))));
        bufp->chgBit(oldp+3143,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19664___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19665___DOT___2_)))))));
        bufp->chgBit(oldp+3144,((1U & (~ (IData)(vlSelf->DotControl__DOT___19667___DOT___1_)))));
        bufp->chgBit(oldp+3145,(vlSelf->DotControl__DOT___10701_));
        bufp->chgBit(oldp+3146,((1U & (~ (IData)(vlSelf->DotControl__DOT___19669___DOT___1_)))));
        bufp->chgBit(oldp+3147,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19654___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19669___DOT___1_)))))));
        bufp->chgBit(oldp+3148,(vlSelf->DotControl__DOT___10704_));
        bufp->chgBit(oldp+3149,((1U & (~ (IData)(vlSelf->DotControl__DOT___19672___DOT___1_)))));
        bufp->chgBit(oldp+3150,((1U & (~ (IData)(vlSelf->DotControl__DOT___19673___DOT___2_)))));
        bufp->chgBit(oldp+3151,((1U & (~ (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)))));
        bufp->chgBit(oldp+3152,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19673___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___19674___DOT___1_))))));
        bufp->chgBit(oldp+3153,((1U & (~ (IData)(vlSelf->DotControl__DOT___19676___DOT___1_)))));
        bufp->chgBit(oldp+3154,((1U & (~ (IData)(vlSelf->DotControl__DOT___10711_)))));
        bufp->chgBit(oldp+3155,(vlSelf->DotControl__DOT___10711_));
        bufp->chgBit(oldp+3156,(vlSelf->DotControl__DOT___10712_));
        bufp->chgBit(oldp+3157,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19588___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10712_))))));
        bufp->chgBit(oldp+3158,(vlSelf->DotControl__DOT___10714_));
        bufp->chgBit(oldp+3159,((1U & (~ (IData)(vlSelf->DotControl__DOT___19682___DOT___1_)))));
        bufp->chgBit(oldp+3160,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19653___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19682___DOT___1_))))));
        bufp->chgBit(oldp+3161,(vlSelf->DotControl__DOT___10717_));
        bufp->chgBit(oldp+3162,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19590___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10717_))))));
        bufp->chgBit(oldp+3163,((1U & (~ (IData)(vlSelf->DotControl__DOT___19686___DOT___1_)))));
        bufp->chgBit(oldp+3164,((1U & (~ (IData)(vlSelf->DotControl__DOT___19687___DOT___1_)))));
        bufp->chgBit(oldp+3165,(vlSelf->DotControl__DOT___10721_));
        bufp->chgBit(oldp+3166,((1U & (~ (IData)(vlSelf->DotControl__DOT___19689___DOT___2_)))));
        bufp->chgBit(oldp+3167,((1U & (~ (IData)(vlSelf->DotControl__DOT___19690___DOT___1_)))));
        bufp->chgBit(oldp+3168,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19690___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19598___DOT___1_))))));
        bufp->chgBit(oldp+3169,(vlSelf->DotControl__DOT___10725_));
        bufp->chgBit(oldp+3170,(vlSelf->DotControl__DOT___10726_));
        bufp->chgBit(oldp+3171,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10725_) 
                                          & (IData)(vlSelf->DotControl__DOT___19694___DOT___2_))))));
        bufp->chgBit(oldp+3172,(vlSelf->DotControl__DOT___10728_));
        bufp->chgBit(oldp+3173,(vlSelf->DotControl__DOT___10729_));
        bufp->chgBit(oldp+3174,(vlSelf->DotControl__DOT___10730_));
        bufp->chgBit(oldp+3175,((1U & (~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)))));
        bufp->chgBit(oldp+3176,((1U & (~ (IData)(vlSelf->DotControl__DOT___19748___DOT___1_)))));
        bufp->chgBit(oldp+3177,((1U & (~ (IData)(vlSelf->DotControl__DOT___19742___DOT___1_)))));
        bufp->chgBit(oldp+3178,((1U & (~ (IData)(vlSelf->DotControl__DOT___19704___DOT___2_)))));
        bufp->chgBit(oldp+3179,((1U & (~ (IData)(vlSelf->DotControl__DOT___19705___DOT___2_)))));
        bufp->chgBit(oldp+3180,((1U & (~ (IData)(vlSelf->DotControl__DOT___19706___DOT___2_)))));
        bufp->chgBit(oldp+3181,((1U & (~ (IData)(vlSelf->DotControl__DOT___19707___DOT___1_)))));
        bufp->chgBit(oldp+3182,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19707___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10648_))))));
        bufp->chgBit(oldp+3183,(vlSelf->DotControl__DOT___10741_));
        bufp->chgBit(oldp+3184,((1U & (~ (IData)(vlSelf->DotControl__DOT___19710___DOT___1_)))));
        bufp->chgBit(oldp+3185,(vlSelf->DotControl__DOT___10743_));
        bufp->chgBit(oldp+3186,((1U & (~ (IData)(vlSelf->DotControl__DOT___19712___DOT___1_)))));
        bufp->chgBit(oldp+3187,((1U & (~ (IData)(vlSelf->DotControl__DOT___19713___DOT___1_)))));
        bufp->chgBit(oldp+3188,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19712___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19713___DOT___1_))))));
        bufp->chgBit(oldp+3189,(vlSelf->DotControl__DOT___10747_));
        bufp->chgBit(oldp+3190,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10743_) 
                                          & (IData)(vlSelf->DotControl__DOT___10747_))))));
        bufp->chgBit(oldp+3191,((1U & (~ (IData)(vlSelf->DotControl__DOT___19717___DOT___1_)))));
        bufp->chgBit(oldp+3192,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19710___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19717___DOT___1_)))))));
        bufp->chgBit(oldp+3193,((1U & (~ (IData)(vlSelf->DotControl__DOT___19719___DOT___1_)))));
        bufp->chgBit(oldp+3194,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19705___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19719___DOT___1_)))))));
        bufp->chgBit(oldp+3195,(vlSelf->DotControl__DOT___10753_));
        bufp->chgBit(oldp+3196,((1U & (~ (IData)(vlSelf->DotControl__DOT___19722___DOT___2_)))));
        bufp->chgBit(oldp+3197,((1U & (~ (IData)(vlSelf->DotControl__DOT___19723___DOT___1_)))));
        bufp->chgBit(oldp+3198,((1U & (~ (IData)(vlSelf->DotControl__DOT___19724___DOT___1_)))));
        bufp->chgBit(oldp+3199,((1U & (~ (IData)(vlSelf->DotControl__DOT___10758_)))));
        bufp->chgBit(oldp+3200,(vlSelf->DotControl__DOT___10758_));
        bufp->chgBit(oldp+3201,(vlSelf->DotControl__DOT___10759_));
        bufp->chgBit(oldp+3202,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10759_))))));
        bufp->chgBit(oldp+3203,((1U & (~ (IData)(vlSelf->DotControl__DOT___10762_)))));
        bufp->chgBit(oldp+3204,(vlSelf->DotControl__DOT___10762_));
        bufp->chgBit(oldp+3205,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19723___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10762_))))));
        bufp->chgBit(oldp+3206,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19723___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10762_))))));
        bufp->chgBit(oldp+3207,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19723___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___10762_))))));
        bufp->chgBit(oldp+3208,((1U & (~ (IData)(vlSelf->DotControl__DOT___19734___DOT___1_)))));
        bufp->chgBit(oldp+3209,((1U & (~ (IData)(vlSelf->DotControl__DOT___19735___DOT___1_)))));
        bufp->chgBit(oldp+3210,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19704___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19735___DOT___1_)))))));
        bufp->chgBit(oldp+3211,(vlSelf->DotControl__DOT___10769_));
        bufp->chgBit(oldp+3212,((1U & (~ (IData)(vlSelf->DotControl__DOT___19738___DOT___2_)))));
        bufp->chgBit(oldp+3213,((1U & (~ (IData)(vlSelf->DotControl__DOT___19739___DOT___1_)))));
        bufp->chgBit(oldp+3214,((1U & (~ (IData)(vlSelf->DotControl__DOT___19740___DOT___1_)))));
        bufp->chgBit(oldp+3215,((1U & (~ (IData)(vlSelf->DotControl__DOT___19741___DOT___1_)))));
        bufp->chgBit(oldp+3216,((1U & (~ (IData)(vlSelf->DotControl__DOT___19742___DOT___2_)))));
        bufp->chgBit(oldp+3217,((1U & (~ (IData)(vlSelf->DotControl__DOT___19743___DOT___1_)))));
        bufp->chgBit(oldp+3218,((1U & (~ (IData)(vlSelf->DotControl__DOT___19744___DOT___1_)))));
        bufp->chgBit(oldp+3219,((1U & (~ (IData)(vlSelf->DotControl__DOT___19745___DOT___1_)))));
        bufp->chgBit(oldp+3220,((1U & (~ (IData)(vlSelf->DotControl__DOT___19746___DOT___1_)))));
        bufp->chgBit(oldp+3221,((1U & (~ (IData)(vlSelf->DotControl__DOT___19747___DOT___1_)))));
        bufp->chgBit(oldp+3222,((1U & (~ (IData)(vlSelf->DotControl__DOT___19748___DOT___2_)))));
        bufp->chgBit(oldp+3223,((1U & (~ (IData)(vlSelf->DotControl__DOT___19749___DOT___1_)))));
        bufp->chgBit(oldp+3224,((1U & (~ (IData)(vlSelf->DotControl__DOT___19794___DOT___1_)))));
        bufp->chgBit(oldp+3225,((1U & (~ (IData)(vlSelf->DotControl__DOT___19788___DOT___1_)))));
        bufp->chgBit(oldp+3226,((1U & (~ (IData)(vlSelf->DotControl__DOT___19752___DOT___2_)))));
        bufp->chgBit(oldp+3227,((1U & (~ (IData)(vlSelf->DotControl__DOT___19753___DOT___2_)))));
        bufp->chgBit(oldp+3228,((1U & (~ (IData)(vlSelf->DotControl__DOT___19754___DOT___2_)))));
        bufp->chgBit(oldp+3229,((1U & (~ (IData)(vlSelf->DotControl__DOT___19755___DOT___1_)))));
        bufp->chgBit(oldp+3230,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19755___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10692_))))));
        bufp->chgBit(oldp+3231,(vlSelf->DotControl__DOT___10789_));
        bufp->chgBit(oldp+3232,((1U & (~ (IData)(vlSelf->DotControl__DOT___19758___DOT___1_)))));
        bufp->chgBit(oldp+3233,(vlSelf->DotControl__DOT___10791_));
        bufp->chgBit(oldp+3234,((1U & (~ (IData)(vlSelf->DotControl__DOT___19760___DOT___3_)))));
        bufp->chgBit(oldp+3235,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___19393___DOT___2_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___19329___DOT___2_)) 
                                              | (~ (IData)(vlSelf->DotControl__DOT___19392___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19242___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___19476___DOT___3_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)))))))));
        bufp->chgBit(oldp+3236,(vlSelf->DotControl__DOT___10794_));
        bufp->chgBit(oldp+3237,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10791_) 
                                          & (IData)(vlSelf->DotControl__DOT___10794_))))));
        bufp->chgBit(oldp+3238,((1U & (~ (IData)(vlSelf->DotControl__DOT___19764___DOT___1_)))));
        bufp->chgBit(oldp+3239,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19758___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19764___DOT___1_)))))));
        bufp->chgBit(oldp+3240,((1U & (~ (IData)(vlSelf->DotControl__DOT___19766___DOT___1_)))));
        bufp->chgBit(oldp+3241,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19753___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19766___DOT___1_)))))));
        bufp->chgBit(oldp+3242,(vlSelf->DotControl__DOT___10800_));
        bufp->chgBit(oldp+3243,((1U & (~ (IData)(vlSelf->DotControl__DOT___19769___DOT___2_)))));
        bufp->chgBit(oldp+3244,((1U & (~ (IData)(vlSelf->DotControl__DOT___19770___DOT___1_)))));
        bufp->chgBit(oldp+3245,((1U & (~ (IData)(vlSelf->DotControl__DOT___19771___DOT___1_)))));
        bufp->chgBit(oldp+3246,((1U & (~ (IData)(vlSelf->DotControl__DOT___10805_)))));
        bufp->chgBit(oldp+3247,(vlSelf->DotControl__DOT___10805_));
        bufp->chgBit(oldp+3248,(vlSelf->DotControl__DOT___10806_));
        bufp->chgBit(oldp+3249,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10806_))))));
        bufp->chgBit(oldp+3250,(vlSelf->DotControl__DOT___10808_));
        bufp->chgBit(oldp+3251,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19770___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10808_))))));
        bufp->chgBit(oldp+3252,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19770___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10808_))))));
        bufp->chgBit(oldp+3253,((1U ^ ((IData)(vlSelf->DotControl__DOT___19770___DOT___1_) 
                                       ^ (IData)(vlSelf->DotControl__DOT___10808_)))));
        bufp->chgBit(oldp+3254,((1U & (~ (IData)(vlSelf->DotControl__DOT___19780___DOT___1_)))));
        bufp->chgBit(oldp+3255,((1U & (~ (IData)(vlSelf->DotControl__DOT___19781___DOT___1_)))));
        bufp->chgBit(oldp+3256,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19752___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19781___DOT___1_)))))));
        bufp->chgBit(oldp+3257,(vlSelf->DotControl__DOT___10815_));
        bufp->chgBit(oldp+3258,((1U & (~ (IData)(vlSelf->DotControl__DOT___19784___DOT___2_)))));
        bufp->chgBit(oldp+3259,((1U & (~ (IData)(vlSelf->DotControl__DOT___19785___DOT___1_)))));
        bufp->chgBit(oldp+3260,((1U & (~ (IData)(vlSelf->DotControl__DOT___19786___DOT___1_)))));
        bufp->chgBit(oldp+3261,((1U & (~ (IData)(vlSelf->DotControl__DOT___19787___DOT___1_)))));
        bufp->chgBit(oldp+3262,((1U & (~ (IData)(vlSelf->DotControl__DOT___19788___DOT___2_)))));
        bufp->chgBit(oldp+3263,((1U & (~ (IData)(vlSelf->DotControl__DOT___19789___DOT___1_)))));
        bufp->chgBit(oldp+3264,((1U & (~ (IData)(vlSelf->DotControl__DOT___19790___DOT___1_)))));
        bufp->chgBit(oldp+3265,((1U & (~ (IData)(vlSelf->DotControl__DOT___19791___DOT___1_)))));
        bufp->chgBit(oldp+3266,((1U & (~ (IData)(vlSelf->DotControl__DOT___19792___DOT___1_)))));
        bufp->chgBit(oldp+3267,((1U & (~ (IData)(vlSelf->DotControl__DOT___19793___DOT___1_)))));
        bufp->chgBit(oldp+3268,((1U & (~ (IData)(vlSelf->DotControl__DOT___19794___DOT___2_)))));
        bufp->chgBit(oldp+3269,((1U & (~ (IData)(vlSelf->DotControl__DOT___19795___DOT___1_)))));
        bufp->chgBit(oldp+3270,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19749___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19795___DOT___1_)))))));
        bufp->chgBit(oldp+3271,((1U & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_)))));
        bufp->chgBit(oldp+3272,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19701___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___19797___DOT___1_))))));
        bufp->chgBit(oldp+3273,((1U & (~ (IData)(vlSelf->DotControl__DOT___19802___DOT___1_)))));
        bufp->chgBit(oldp+3274,((1U & (~ (IData)(vlSelf->DotControl__DOT___19803___DOT___2_)))));
        bufp->chgBit(oldp+3275,((1U & (~ (IData)(vlSelf->DotControl__DOT___19804___DOT___2_)))));
        bufp->chgBit(oldp+3276,((1U & (~ (IData)(vlSelf->DotControl__DOT___19805___DOT___1_)))));
        bufp->chgBit(oldp+3277,((1U & (~ (IData)(vlSelf->DotControl__DOT___19806___DOT___1_)))));
        bufp->chgBit(oldp+3278,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___19707___DOT___1_) 
                                              & (IData)(vlSelf->DotControl__DOT___10648_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19613___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19525___DOT___1_))))))));
        bufp->chgBit(oldp+3279,(vlSelf->DotControl__DOT___10839_));
        bufp->chgBit(oldp+3280,((1U & (~ (IData)(vlSelf->DotControl__DOT___10839_)))));
        bufp->chgBit(oldp+3281,((1U & (~ (IData)(vlSelf->DotControl__DOT___19810___DOT___1_)))));
        bufp->chgBit(oldp+3282,((1U & (~ (IData)(vlSelf->DotControl__DOT___19811___DOT___1_)))));
        bufp->chgBit(oldp+3283,((1U & (~ (IData)(vlSelf->DotControl__DOT___19812___DOT___1_)))));
        bufp->chgBit(oldp+3284,(vlSelf->DotControl__DOT___10844_));
        bufp->chgBit(oldp+3285,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19810___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10844_))))));
        bufp->chgBit(oldp+3286,(vlSelf->DotControl__DOT___10846_));
        bufp->chgBit(oldp+3287,(vlSelf->DotControl__DOT___10847_));
        bufp->chgBit(oldp+3288,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19806___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10847_))))));
        bufp->chgBit(oldp+3289,((1U & (~ (IData)(vlSelf->DotControl__DOT___19818___DOT___1_)))));
        bufp->chgBit(oldp+3290,((1U & (~ (IData)(vlSelf->DotControl__DOT___19819___DOT___1_)))));
        bufp->chgBit(oldp+3291,((1U & (~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_)))));
        bufp->chgBit(oldp+3292,((1U & (~ (IData)(vlSelf->DotControl__DOT___19821___DOT___1_)))));
        bufp->chgBit(oldp+3293,(vlSelf->DotControl__DOT___10853_));
        bufp->chgBit(oldp+3294,((1U & (~ (IData)(vlSelf->DotControl__DOT___10853_)))));
        bufp->chgBit(oldp+3295,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19821___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10853_))))));
        bufp->chgBit(oldp+3296,((1U & (~ (IData)(vlSelf->DotControl__DOT___19825___DOT___1_)))));
        bufp->chgBit(oldp+3297,((1U & (~ (IData)(vlSelf->DotControl__DOT___19826___DOT___1_)))));
        bufp->chgBit(oldp+3298,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19820___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19826___DOT___1_)))))));
        bufp->chgBit(oldp+3299,(vlSelf->DotControl__DOT___10859_));
        bufp->chgBit(oldp+3300,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19819___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10859_))))));
        bufp->chgBit(oldp+3301,((1U & (~ (IData)(vlSelf->DotControl__DOT___19830___DOT___1_)))));
        bufp->chgBit(oldp+3302,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19818___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19830___DOT___1_)))))));
        bufp->chgBit(oldp+3303,((1U & (~ (IData)(vlSelf->DotControl__DOT___19832___DOT___1_)))));
        bufp->chgBit(oldp+3304,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19804___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19832___DOT___1_)))))));
        bufp->chgBit(oldp+3305,(vlSelf->DotControl__DOT___10865_));
        bufp->chgBit(oldp+3306,((1U & (~ (IData)(vlSelf->DotControl__DOT___10867_)))));
        bufp->chgBit(oldp+3307,(vlSelf->DotControl__DOT___10867_));
        bufp->chgBit(oldp+3308,((1U & (~ (IData)(vlSelf->DotControl__DOT___19837___DOT___1_)))));
        bufp->chgBit(oldp+3309,((1U & (~ (IData)(vlSelf->DotControl__DOT___19838___DOT___1_)))));
        bufp->chgBit(oldp+3310,((1U & (~ (IData)(vlSelf->DotControl__DOT___19839___DOT___1_)))));
        bufp->chgBit(oldp+3311,((1U & (~ (IData)(vlSelf->DotControl__DOT___19840___DOT___1_)))));
        bufp->chgBit(oldp+3312,((1U & (~ (IData)(vlSelf->DotControl__DOT___19841___DOT___1_)))));
        bufp->chgBit(oldp+3313,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19803___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19841___DOT___1_))))));
        bufp->chgBit(oldp+3314,(vlSelf->DotControl__DOT___10874_));
        bufp->chgBit(oldp+3315,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19739___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10874_))))));
        bufp->chgBit(oldp+3316,(vlSelf->DotControl__DOT___10876_));
        bufp->chgBit(oldp+3317,((1U & (~ (IData)(vlSelf->DotControl__DOT___19846___DOT___1_)))));
        bufp->chgBit(oldp+3318,((1U & (~ (IData)(vlSelf->DotControl__DOT___19847___DOT___1_)))));
        bufp->chgBit(oldp+3319,(vlSelf->DotControl__DOT___10879_));
        bufp->chgBit(oldp+3320,((1U & (~ (IData)(vlSelf->DotControl__DOT___19849___DOT___1_)))));
        bufp->chgBit(oldp+3321,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19746___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19748___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___10879_)))));
        bufp->chgBit(oldp+3322,((1U & (~ (IData)(vlSelf->DotControl__DOT___19851___DOT___1_)))));
        bufp->chgBit(oldp+3323,((1U & (~ (IData)(vlSelf->DotControl__DOT___19852___DOT___2_)))));
        bufp->chgBit(oldp+3324,((1U & (~ (IData)(vlSelf->DotControl__DOT___19853___DOT___2_)))));
        bufp->chgBit(oldp+3325,((1U & (~ (IData)(vlSelf->DotControl__DOT___19854___DOT___1_)))));
        bufp->chgBit(oldp+3326,((1U & (~ (IData)(vlSelf->DotControl__DOT___19855___DOT___1_)))));
        bufp->chgBit(oldp+3327,((1U & (~ ((~ ((IData)(vlSelf->DotControl__DOT___19755___DOT___1_) 
                                              & (IData)(vlSelf->DotControl__DOT___10692_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19657___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19564___DOT___1_))))))));
        bufp->chgBit(oldp+3328,(vlSelf->DotControl__DOT___10888_));
        bufp->chgBit(oldp+3329,((1U & (~ (IData)(vlSelf->DotControl__DOT___10888_)))));
        bufp->chgBit(oldp+3330,((1U & (~ (IData)(vlSelf->DotControl__DOT___19859___DOT___1_)))));
        bufp->chgBit(oldp+3331,((1U & (~ (IData)(vlSelf->DotControl__DOT___19860___DOT___1_)))));
        bufp->chgBit(oldp+3332,((1U & (~ (IData)(vlSelf->DotControl__DOT___19861___DOT___1_)))));
        bufp->chgBit(oldp+3333,(vlSelf->DotControl__DOT___10893_));
        bufp->chgBit(oldp+3334,((1U & (~ ((IData)(vlSelf->DotControl__DOT___19859___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___10893_))))));
        bufp->chgBit(oldp+3335,(vlSelf->DotControl__DOT___10895_));
        bufp->chgBit(oldp+3336,(vlSelf->DotControl__DOT___10896_));
        bufp->chgBit(oldp+3337,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19855___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___10896_))))));
        bufp->chgBit(oldp+3338,((1U & (~ (IData)(vlSelf->DotControl__DOT___19867___DOT___1_)))));
        bufp->chgBit(oldp+3339,((1U & (~ (IData)(vlSelf->DotControl__DOT___19868___DOT___1_)))));
        bufp->chgBit(oldp+3340,((1U & (~ (IData)(vlSelf->DotControl__DOT___19869___DOT___1_)))));
        bufp->chgBit(oldp+3341,((1U & (~ (IData)(vlSelf->DotControl__DOT___19870___DOT___2_)))));
        bufp->chgBit(oldp+3342,(vlSelf->DotControl__DOT___10902_));
        bufp->chgBit(oldp+3343,((1U & (~ (IData)(vlSelf->DotControl__DOT___10902_)))));
        bufp->chgBit(oldp+3344,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19870___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10902_))))));
        bufp->chgBit(oldp+3345,((1U & (~ (IData)(vlSelf->DotControl__DOT___19874___DOT___1_)))));
        bufp->chgBit(oldp+3346,(vlSelf->DotControl__DOT___10906_));
        bufp->chgBit(oldp+3347,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19869___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10906_))))));
        bufp->chgBit(oldp+3348,(vlSelf->DotControl__DOT___10908_));
        bufp->chgBit(oldp+3349,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19868___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10908_))))));
        bufp->chgBit(oldp+3350,((1U & (~ (IData)(vlSelf->DotControl__DOT___19879___DOT___1_)))));
        bufp->chgBit(oldp+3351,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19867___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19879___DOT___1_)))))));
        bufp->chgBit(oldp+3352,((1U & (~ (IData)(vlSelf->DotControl__DOT___19881___DOT___1_)))));
        bufp->chgBit(oldp+3353,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19853___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19881___DOT___1_)))))));
        bufp->chgBit(oldp+3354,(vlSelf->DotControl__DOT___10914_));
        bufp->chgBit(oldp+3355,((1U & (~ (IData)(vlSelf->DotControl__DOT___10916_)))));
        bufp->chgBit(oldp+3356,(vlSelf->DotControl__DOT___10916_));
        bufp->chgBit(oldp+3357,((1U & (~ (IData)(vlSelf->DotControl__DOT___19886___DOT___1_)))));
        bufp->chgBit(oldp+3358,((1U & (~ (IData)(vlSelf->DotControl__DOT___19887___DOT___1_)))));
        bufp->chgBit(oldp+3359,((1U & (~ (IData)(vlSelf->DotControl__DOT___19888___DOT___1_)))));
        bufp->chgBit(oldp+3360,((1U & (~ (IData)(vlSelf->DotControl__DOT___19889___DOT___1_)))));
        bufp->chgBit(oldp+3361,((1U & (~ (IData)(vlSelf->DotControl__DOT___19890___DOT___1_)))));
        bufp->chgBit(oldp+3362,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19852___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___19890___DOT___1_))))));
        bufp->chgBit(oldp+3363,(vlSelf->DotControl__DOT___10923_));
        bufp->chgBit(oldp+3364,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19785___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10923_))))));
        bufp->chgBit(oldp+3365,(vlSelf->DotControl__DOT___10925_));
        bufp->chgBit(oldp+3366,((1U & (~ (IData)(vlSelf->DotControl__DOT___19895___DOT___1_)))));
        bufp->chgBit(oldp+3367,((1U & (~ (IData)(vlSelf->DotControl__DOT___19896___DOT___1_)))));
        bufp->chgBit(oldp+3368,(vlSelf->DotControl__DOT___10928_));
        bufp->chgBit(oldp+3369,((1U & (~ (IData)(vlSelf->DotControl__DOT___19898___DOT___1_)))));
        bufp->chgBit(oldp+3370,((1U & (((~ (IData)(vlSelf->DotControl__DOT___19792___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___19794___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___10928_)))));
        bufp->chgBit(oldp+3371,((1U & (~ (IData)(vlSelf->DotControl__DOT___19900___DOT___1_)))));
        bufp->chgBit(oldp+3372,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19851___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19900___DOT___1_)))))));
        bufp->chgBit(oldp+3373,(vlSelf->DotControl__DOT___10933_));
        bufp->chgBit(oldp+3374,(vlSelf->DotControl__DOT___10934_));
        bufp->chgBit(oldp+3375,((1U & (~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)))));
        bufp->chgBit(oldp+3376,((1U & (~ (IData)(vlSelf->DotControl__DOT___19908___DOT___1_)))));
        bufp->chgBit(oldp+3377,((1U & (~ (IData)(vlSelf->DotControl__DOT___19953___DOT___1_)))));
        bufp->chgBit(oldp+3378,((1U & (~ (IData)(vlSelf->DotControl__DOT___19910___DOT___2_)))));
        bufp->chgBit(oldp+3379,((1U & (~ (IData)(vlSelf->DotControl__DOT___19911___DOT___1_)))));
        bufp->chgBit(oldp+3380,((1U & (~ (IData)(vlSelf->DotControl__DOT___19912___DOT___1_)))));
        bufp->chgBit(oldp+3381,(vlSelf->DotControl__DOT___10943_));
        bufp->chgBit(oldp+3382,((1U & (~ (IData)(vlSelf->DotControl__DOT___10945_)))));
        bufp->chgBit(oldp+3383,(vlSelf->DotControl__DOT___10945_));
        bufp->chgBit(oldp+3384,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19298___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19217___DOT___1_))))))));
        bufp->chgBit(oldp+3385,((1U & (~ (IData)(vlSelf->DotControl__DOT___19917___DOT___1_)))));
        bufp->chgBit(oldp+3386,(vlSelf->DotControl__DOT___10948_));
        bufp->chgBit(oldp+3387,((1U & (~ (IData)(vlSelf->DotControl__DOT___10950_)))));
        bufp->chgBit(oldp+3388,(vlSelf->DotControl__DOT___10950_));
        bufp->chgBit(oldp+3389,((1U & (~ (IData)(vlSelf->DotControl__DOT___19921___DOT___1_)))));
        bufp->chgBit(oldp+3390,((1U & (~ (IData)(vlSelf->DotControl__DOT___19922___DOT___1_)))));
        bufp->chgBit(oldp+3391,((1U & (~ (IData)(vlSelf->DotControl__DOT___19923___DOT___1_)))));
        bufp->chgBit(oldp+3392,((1U & (~ (IData)(vlSelf->DotControl__DOT___19924___DOT___1_)))));
        bufp->chgBit(oldp+3393,((1U & (~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)))));
        bufp->chgBit(oldp+3394,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19924___DOT___1_))))));
        bufp->chgBit(oldp+3395,(vlSelf->DotControl__DOT___10957_));
        bufp->chgBit(oldp+3396,((1U & (~ (IData)(vlSelf->DotControl__DOT___19928___DOT___1_)))));
        bufp->chgBit(oldp+3397,((1U & (~ (IData)(vlSelf->DotControl__DOT___19929___DOT___1_)))));
        bufp->chgBit(oldp+3398,(vlSelf->DotControl__DOT___10960_));
        bufp->chgBit(oldp+3399,((1U & (~ (IData)(vlSelf->DotControl__DOT___19931___DOT___1_)))));
        bufp->chgBit(oldp+3400,((1U & (~ (IData)(vlSelf->DotControl__DOT___19932___DOT___1_)))));
        bufp->chgBit(oldp+3401,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19921___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19932___DOT___1_)))))));
        bufp->chgBit(oldp+3402,((1U & (~ (IData)(vlSelf->DotControl__DOT___19934___DOT___1_)))));
        bufp->chgBit(oldp+3403,(vlSelf->DotControl__DOT___10965_));
        bufp->chgBit(oldp+3404,((1U & (~ (IData)(vlSelf->DotControl__DOT___10965_)))));
        bufp->chgBit(oldp+3405,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19911___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19934___DOT___1_)))))));
        bufp->chgBit(oldp+3406,((1U & (~ (IData)(vlSelf->DotControl__DOT___19938___DOT___1_)))));
        bufp->chgBit(oldp+3407,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10758_))))));
        bufp->chgBit(oldp+3408,(vlSelf->DotControl__DOT___10970_));
        bufp->chgBit(oldp+3409,((1U & (~ (IData)(vlSelf->DotControl__DOT___10972_)))));
        bufp->chgBit(oldp+3410,(vlSelf->DotControl__DOT___10972_));
        bufp->chgBit(oldp+3411,((1U & (~ (IData)(vlSelf->DotControl__DOT___19943___DOT___2_)))));
        bufp->chgBit(oldp+3412,(vlSelf->DotControl__DOT___10974_));
        bufp->chgBit(oldp+3413,(vlSelf->DotControl__DOT___10975_));
        bufp->chgBit(oldp+3414,(vlSelf->DotControl__DOT___10976_));
        bufp->chgBit(oldp+3415,(vlSelf->DotControl__DOT___10977_));
        bufp->chgBit(oldp+3416,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10976_) 
                                          | (IData)(vlSelf->DotControl__DOT___19947___DOT___1_))))));
        bufp->chgBit(oldp+3417,(vlSelf->DotControl__DOT___10979_));
        bufp->chgBit(oldp+3418,(vlSelf->DotControl__DOT___10980_));
        bufp->chgBit(oldp+3419,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19839___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10980_))))));
        bufp->chgBit(oldp+3420,((1U & (~ (IData)(vlSelf->DotControl__DOT___19952___DOT___1_)))));
        bufp->chgBit(oldp+3421,((1U & (~ (IData)(vlSelf->DotControl__DOT___19953___DOT___2_)))));
        bufp->chgBit(oldp+3422,((1U & (~ (IData)(vlSelf->DotControl__DOT___19954___DOT___1_)))));
        bufp->chgBit(oldp+3423,((1U & (~ (IData)(vlSelf->DotControl__DOT___19955___DOT___2_)))));
        bufp->chgBit(oldp+3424,((1U & (~ (IData)(vlSelf->DotControl__DOT___19956___DOT___1_)))));
        bufp->chgBit(oldp+3425,((1U & (~ (IData)(vlSelf->DotControl__DOT___19957___DOT___1_)))));
        bufp->chgBit(oldp+3426,(vlSelf->DotControl__DOT___10988_));
        bufp->chgBit(oldp+3427,((1U & (~ (IData)(vlSelf->DotControl__DOT___19959___DOT___1_)))));
        bufp->chgBit(oldp+3428,((1U & (~ (IData)(vlSelf->DotControl__DOT___20002___DOT___1_)))));
        bufp->chgBit(oldp+3429,((1U & (~ (IData)(vlSelf->DotControl__DOT___19961___DOT___2_)))));
        bufp->chgBit(oldp+3430,((1U & (~ (IData)(vlSelf->DotControl__DOT___19962___DOT___1_)))));
        bufp->chgBit(oldp+3431,((1U & (~ (IData)(vlSelf->DotControl__DOT___19963___DOT___1_)))));
        bufp->chgBit(oldp+3432,(vlSelf->DotControl__DOT___10994_));
        bufp->chgBit(oldp+3433,((1U & (~ (IData)(vlSelf->DotControl__DOT___10996_)))));
        bufp->chgBit(oldp+3434,(vlSelf->DotControl__DOT___10996_));
        bufp->chgBit(oldp+3435,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19330___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19243___DOT___1_))))))));
        bufp->chgBit(oldp+3436,((1U & (~ (IData)(vlSelf->DotControl__DOT___19968___DOT___1_)))));
        bufp->chgBit(oldp+3437,(vlSelf->DotControl__DOT___10999_));
        bufp->chgBit(oldp+3438,(vlSelf->DotControl__DOT___11000_));
        bufp->chgBit(oldp+3439,((1U & (~ (IData)(vlSelf->DotControl__DOT___19971___DOT___1_)))));
        bufp->chgBit(oldp+3440,((1U & (~ (IData)(vlSelf->DotControl__DOT___19972___DOT___1_)))));
        bufp->chgBit(oldp+3441,((1U & (~ (IData)(vlSelf->DotControl__DOT___19973___DOT___1_)))));
        bufp->chgBit(oldp+3442,((1U & (~ (IData)(vlSelf->DotControl__DOT___19974___DOT___1_)))));
        bufp->chgBit(oldp+3443,((1U & (~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)))));
        bufp->chgBit(oldp+3444,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___19974___DOT___1_))))));
        bufp->chgBit(oldp+3445,(vlSelf->DotControl__DOT___11007_));
        bufp->chgBit(oldp+3446,((1U & (~ (IData)(vlSelf->DotControl__DOT___19978___DOT___1_)))));
        bufp->chgBit(oldp+3447,((1U & (~ (IData)(vlSelf->DotControl__DOT___19979___DOT___1_)))));
        bufp->chgBit(oldp+3448,(vlSelf->DotControl__DOT___11010_));
        bufp->chgBit(oldp+3449,((1U & (~ (IData)(vlSelf->DotControl__DOT___19981___DOT___1_)))));
        bufp->chgBit(oldp+3450,((1U & (~ (IData)(vlSelf->DotControl__DOT___19982___DOT___1_)))));
        bufp->chgBit(oldp+3451,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19971___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___19982___DOT___1_)))))));
        bufp->chgBit(oldp+3452,((1U & (~ (IData)(vlSelf->DotControl__DOT___19984___DOT___1_)))));
        bufp->chgBit(oldp+3453,(vlSelf->DotControl__DOT___11015_));
        bufp->chgBit(oldp+3454,((1U & (~ (IData)(vlSelf->DotControl__DOT___11015_)))));
        bufp->chgBit(oldp+3455,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19962___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19984___DOT___1_)))))));
        bufp->chgBit(oldp+3456,((1U & (~ (IData)(vlSelf->DotControl__DOT___19988___DOT___1_)))));
        bufp->chgBit(oldp+3457,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___10805_))))));
        bufp->chgBit(oldp+3458,(vlSelf->DotControl__DOT___11020_));
        bufp->chgBit(oldp+3459,((1U & (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_)))));
        bufp->chgBit(oldp+3460,((1U & (~ (IData)(vlSelf->DotControl__DOT___19992___DOT___2_)))));
        bufp->chgBit(oldp+3461,(vlSelf->DotControl__DOT___11023_));
        bufp->chgBit(oldp+3462,(vlSelf->DotControl__DOT___11024_));
        bufp->chgBit(oldp+3463,(vlSelf->DotControl__DOT___11025_));
        bufp->chgBit(oldp+3464,(vlSelf->DotControl__DOT___11026_));
        bufp->chgBit(oldp+3465,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11025_) 
                                          | (IData)(vlSelf->DotControl__DOT___19996___DOT___1_))))));
        bufp->chgBit(oldp+3466,(vlSelf->DotControl__DOT___11028_));
        bufp->chgBit(oldp+3467,(vlSelf->DotControl__DOT___11029_));
        bufp->chgBit(oldp+3468,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19888___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11029_))))));
        bufp->chgBit(oldp+3469,((1U & (~ (IData)(vlSelf->DotControl__DOT___20001___DOT___1_)))));
        bufp->chgBit(oldp+3470,((1U & (~ (IData)(vlSelf->DotControl__DOT___20002___DOT___2_)))));
        bufp->chgBit(oldp+3471,((1U & (~ (IData)(vlSelf->DotControl__DOT___20003___DOT___1_)))));
        bufp->chgBit(oldp+3472,((1U & (~ (IData)(vlSelf->DotControl__DOT___20004___DOT___2_)))));
        bufp->chgBit(oldp+3473,((1U & (~ (IData)(vlSelf->DotControl__DOT___20005___DOT___1_)))));
        bufp->chgBit(oldp+3474,((1U & (~ (IData)(vlSelf->DotControl__DOT___20006___DOT___1_)))));
        bufp->chgBit(oldp+3475,(vlSelf->DotControl__DOT___11037_));
        bufp->chgBit(oldp+3476,((1U & (~ ((IData)(vlSelf->DotControl__DOT___10988_) 
                                          & (IData)(vlSelf->DotControl__DOT___11037_))))));
        bufp->chgBit(oldp+3477,((1U & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_)))));
        bufp->chgBit(oldp+3478,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19907___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20009___DOT___1_))))));
        bufp->chgBit(oldp+3479,((1U & (~ (IData)(vlSelf->DotControl__DOT___20014___DOT___1_)))));
        bufp->chgBit(oldp+3480,((1U & (~ (IData)(vlSelf->DotControl__DOT___20015___DOT___1_)))));
        bufp->chgBit(oldp+3481,((1U & (~ (IData)(vlSelf->DotControl__DOT___20016___DOT___2_)))));
        bufp->chgBit(oldp+3482,((1U & (~ (IData)(vlSelf->DotControl__DOT___20017___DOT___2_)))));
        bufp->chgBit(oldp+3483,((1U & (~ (IData)(vlSelf->DotControl__DOT___20018___DOT___1_)))));
        bufp->chgBit(oldp+3484,((1U & (~ (IData)(vlSelf->DotControl__DOT___20019___DOT___2_)))));
        bufp->chgBit(oldp+3485,((1U & (~ (IData)(vlSelf->DotControl__DOT___20020___DOT___1_)))));
        bufp->chgBit(oldp+3486,((1U & (~ (IData)(vlSelf->DotControl__DOT___20021___DOT___1_)))));
        bufp->chgBit(oldp+3487,((1U & (~ (IData)(vlSelf->DotControl__DOT___20022___DOT___1_)))));
        bufp->chgBit(oldp+3488,((1U & (~ (IData)(vlSelf->DotControl__DOT___20023___DOT___1_)))));
        bufp->chgBit(oldp+3489,((1U & (~ (IData)(vlSelf->DotControl__DOT___20024___DOT___1_)))));
        bufp->chgBit(oldp+3490,((1U & (~ (IData)(vlSelf->DotControl__DOT___20025___DOT___2_)))));
        bufp->chgBit(oldp+3491,((1U & (~ (IData)(vlSelf->DotControl__DOT___20026___DOT___1_)))));
        bufp->chgBit(oldp+3492,(vlSelf->DotControl__DOT___11056_));
        bufp->chgBit(oldp+3493,((1U & (~ (IData)(vlSelf->DotControl__DOT___20028___DOT___2_)))));
        bufp->chgBit(oldp+3494,((1U & (~ (IData)(vlSelf->DotControl__DOT___20029___DOT___1_)))));
        bufp->chgBit(oldp+3495,((1U & (~ (IData)(vlSelf->DotControl__DOT___20030___DOT___1_)))));
        bufp->chgBit(oldp+3496,((1U & (~ (IData)(vlSelf->DotControl__DOT___20031___DOT___1_)))));
        bufp->chgBit(oldp+3497,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20025___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20031___DOT___1_)))))));
        bufp->chgBit(oldp+3498,(vlSelf->DotControl__DOT___11062_));
        bufp->chgBit(oldp+3499,((1U & (~ (IData)(vlSelf->DotControl__DOT___20034___DOT___1_)))));
        bufp->chgBit(oldp+3500,((1U & (~ (IData)(vlSelf->DotControl__DOT___20035___DOT___1_)))));
        bufp->chgBit(oldp+3501,((1U & (~ (IData)(vlSelf->DotControl__DOT___20036___DOT___1_)))));
        bufp->chgBit(oldp+3502,(vlSelf->DotControl__DOT___11066_));
        bufp->chgBit(oldp+3503,((1U & (~ (IData)(vlSelf->DotControl__DOT___20038___DOT___1_)))));
        bufp->chgBit(oldp+3504,((1U & (~ (IData)(vlSelf->DotControl__DOT___20039___DOT___1_)))));
        bufp->chgBit(oldp+3505,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19630___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20039___DOT___1_)))))));
        bufp->chgBit(oldp+3506,((1U & (~ (IData)(vlSelf->DotControl__DOT___11071_)))));
        bufp->chgBit(oldp+3507,(vlSelf->DotControl__DOT___11071_));
        bufp->chgBit(oldp+3508,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20038___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11071_))))));
        bufp->chgBit(oldp+3509,((1U & (~ (IData)(vlSelf->DotControl__DOT___20044___DOT___1_)))));
        bufp->chgBit(oldp+3510,((1U & (~ (IData)(vlSelf->DotControl__DOT___20045___DOT___1_)))));
        bufp->chgBit(oldp+3511,((1U & (~ (IData)(vlSelf->DotControl__DOT___11076_)))));
        bufp->chgBit(oldp+3512,(vlSelf->DotControl__DOT___11076_));
        bufp->chgBit(oldp+3513,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20045___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19929___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19931___DOT___1_)))))));
        bufp->chgBit(oldp+3514,(vlSelf->DotControl__DOT___11078_));
        bufp->chgBit(oldp+3515,(vlSelf->DotControl__DOT___11079_));
        bufp->chgBit(oldp+3516,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11066_) 
                                          & (IData)(vlSelf->DotControl__DOT___11079_))))));
        bufp->chgBit(oldp+3517,(vlSelf->DotControl__DOT___11081_));
        bufp->chgBit(oldp+3518,((1U & (~ (IData)(vlSelf->DotControl__DOT___20053___DOT___1_)))));
        bufp->chgBit(oldp+3519,(((IData)(vlSelf->DotControl__DOT___20053___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___11081_))));
        bufp->chgBit(oldp+3520,(vlSelf->DotControl__DOT___11084_));
        bufp->chgBit(oldp+3521,((1U & (~ (IData)(vlSelf->DotControl__DOT___20056___DOT___1_)))));
        bufp->chgBit(oldp+3522,(vlSelf->DotControl__DOT___11086_));
        bufp->chgBit(oldp+3523,(vlSelf->DotControl__DOT___11087_));
        bufp->chgBit(oldp+3524,(vlSelf->DotControl__DOT___11088_));
        bufp->chgBit(oldp+3525,((1U & (~ (IData)(vlSelf->DotControl__DOT___20060___DOT___1_)))));
        bufp->chgBit(oldp+3526,((1U & (~ (IData)(vlSelf->DotControl__DOT___20061___DOT___2_)))));
        bufp->chgBit(oldp+3527,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20060___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19955___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19957___DOT___1_)))))));
        bufp->chgBit(oldp+3528,(vlSelf->DotControl__DOT___11092_));
        bufp->chgBit(oldp+3529,((1U & (~ (IData)(vlSelf->DotControl__DOT___20064___DOT___1_)))));
        bufp->chgBit(oldp+3530,((1U & (~ (IData)(vlSelf->DotControl__DOT___20065___DOT___2_)))));
        bufp->chgBit(oldp+3531,((1U & (~ (IData)(vlSelf->DotControl__DOT___20066___DOT___2_)))));
        bufp->chgBit(oldp+3532,((1U & (~ (IData)(vlSelf->DotControl__DOT___20067___DOT___1_)))));
        bufp->chgBit(oldp+3533,((1U & (~ (IData)(vlSelf->DotControl__DOT___20068___DOT___2_)))));
        bufp->chgBit(oldp+3534,((1U & (~ (IData)(vlSelf->DotControl__DOT___20069___DOT___1_)))));
        bufp->chgBit(oldp+3535,((1U & (~ (IData)(vlSelf->DotControl__DOT___20070___DOT___1_)))));
        bufp->chgBit(oldp+3536,((1U & (~ (IData)(vlSelf->DotControl__DOT___20071___DOT___1_)))));
        bufp->chgBit(oldp+3537,((1U & (~ (IData)(vlSelf->DotControl__DOT___20072___DOT___1_)))));
        bufp->chgBit(oldp+3538,((1U & (~ (IData)(vlSelf->DotControl__DOT___20073___DOT___1_)))));
        bufp->chgBit(oldp+3539,((1U & (~ (IData)(vlSelf->DotControl__DOT___20074___DOT___2_)))));
        bufp->chgBit(oldp+3540,((1U & (~ (IData)(vlSelf->DotControl__DOT___20075___DOT___1_)))));
        bufp->chgBit(oldp+3541,(vlSelf->DotControl__DOT___11105_));
        bufp->chgBit(oldp+3542,((1U & (~ (IData)(vlSelf->DotControl__DOT___20077___DOT___2_)))));
        bufp->chgBit(oldp+3543,((1U & (~ (IData)(vlSelf->DotControl__DOT___20078___DOT___1_)))));
        bufp->chgBit(oldp+3544,((1U & (~ (IData)(vlSelf->DotControl__DOT___20079___DOT___1_)))));
        bufp->chgBit(oldp+3545,((1U & (~ (IData)(vlSelf->DotControl__DOT___20080___DOT___1_)))));
        bufp->chgBit(oldp+3546,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20074___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20080___DOT___1_)))))));
        bufp->chgBit(oldp+3547,(vlSelf->DotControl__DOT___11111_));
        bufp->chgBit(oldp+3548,((1U & (~ (IData)(vlSelf->DotControl__DOT___20083___DOT___1_)))));
        bufp->chgBit(oldp+3549,((1U & (~ (IData)(vlSelf->DotControl__DOT___20084___DOT___1_)))));
        bufp->chgBit(oldp+3550,((1U & (~ (IData)(vlSelf->DotControl__DOT___20085___DOT___1_)))));
        bufp->chgBit(oldp+3551,(vlSelf->DotControl__DOT___11115_));
        bufp->chgBit(oldp+3552,((1U & (~ (IData)(vlSelf->DotControl__DOT___20087___DOT___1_)))));
        bufp->chgBit(oldp+3553,((1U & (~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)))));
        bufp->chgBit(oldp+3554,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19674___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20088___DOT___1_)))))));
        bufp->chgBit(oldp+3555,((1U & (~ (IData)(vlSelf->DotControl__DOT___11120_)))));
        bufp->chgBit(oldp+3556,(vlSelf->DotControl__DOT___11120_));
        bufp->chgBit(oldp+3557,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20087___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11120_))))));
        bufp->chgBit(oldp+3558,((1U & (~ (IData)(vlSelf->DotControl__DOT___20093___DOT___1_)))));
        bufp->chgBit(oldp+3559,((1U & (~ (IData)(vlSelf->DotControl__DOT___20094___DOT___1_)))));
        bufp->chgBit(oldp+3560,((1U & (~ (IData)(vlSelf->DotControl__DOT___11125_)))));
        bufp->chgBit(oldp+3561,(vlSelf->DotControl__DOT___11125_));
        bufp->chgBit(oldp+3562,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20094___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___19979___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___19981___DOT___1_)))))));
        bufp->chgBit(oldp+3563,(vlSelf->DotControl__DOT___11127_));
        bufp->chgBit(oldp+3564,(vlSelf->DotControl__DOT___11128_));
        bufp->chgBit(oldp+3565,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11115_) 
                                          & (IData)(vlSelf->DotControl__DOT___11128_))))));
        bufp->chgBit(oldp+3566,(vlSelf->DotControl__DOT___11130_));
        bufp->chgBit(oldp+3567,((1U & (~ (IData)(vlSelf->DotControl__DOT___20102___DOT___1_)))));
        bufp->chgBit(oldp+3568,(vlSelf->DotControl__DOT___11132_));
        bufp->chgBit(oldp+3569,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20102___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11132_))))));
        bufp->chgBit(oldp+3570,((1U & (~ (IData)(vlSelf->DotControl__DOT___20105___DOT___2_)))));
        bufp->chgBit(oldp+3571,((1U & (~ (IData)(vlSelf->DotControl__DOT___20106___DOT___1_)))));
        bufp->chgBit(oldp+3572,(vlSelf->DotControl__DOT___11136_));
        bufp->chgBit(oldp+3573,(vlSelf->DotControl__DOT___11137_));
        bufp->chgBit(oldp+3574,((1U & (~ (IData)(vlSelf->DotControl__DOT___20109___DOT___1_)))));
        bufp->chgBit(oldp+3575,((1U & (~ (IData)(vlSelf->DotControl__DOT___20110___DOT___2_)))));
        bufp->chgBit(oldp+3576,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20109___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20004___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20006___DOT___1_)))))));
        bufp->chgBit(oldp+3577,(vlSelf->DotControl__DOT___11141_));
        bufp->chgBit(oldp+3578,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11092_) 
                                          | (IData)(vlSelf->DotControl__DOT___11141_))))));
        bufp->chgBit(oldp+3579,(vlSelf->DotControl__DOT___11143_));
        bufp->chgBit(oldp+3580,(vlSelf->DotControl__DOT___11144_));
        bufp->chgBit(oldp+3581,((1U & (~ (IData)(vlSelf->DotControl__DOT___20118___DOT___2_)))));
        bufp->chgBit(oldp+3582,((1U & (~ (IData)(vlSelf->DotControl__DOT___20119___DOT___2_)))));
        bufp->chgBit(oldp+3583,((1U & (~ (IData)(vlSelf->DotControl__DOT___20120___DOT___1_)))));
        bufp->chgBit(oldp+3584,((1U & (~ (IData)(vlSelf->DotControl__DOT___20121___DOT___1_)))));
        bufp->chgBit(oldp+3585,((1U & (~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)))));
        bufp->chgBit(oldp+3586,((1U & (~ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)))));
        bufp->chgBit(oldp+3587,(vlSelf->DotControl__DOT___11152_));
        bufp->chgBit(oldp+3588,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___10576_) 
                                             | (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)))))));
        bufp->chgBit(oldp+3589,((1U & (~ (IData)(vlSelf->DotControl__DOT___20126___DOT___1_)))));
        bufp->chgBit(oldp+3590,((1U & (~ (IData)(vlSelf->DotControl__DOT___20127___DOT___1_)))));
        bufp->chgBit(oldp+3591,((1U & (~ (IData)(vlSelf->DotControl__DOT___20128___DOT___2_)))));
        bufp->chgBit(oldp+3592,(vlSelf->DotControl__DOT___11157_));
        bufp->chgBit(oldp+3593,((1U & (~ (IData)(vlSelf->DotControl__DOT___20130___DOT___2_)))));
        bufp->chgBit(oldp+3594,((((~ (IData)(vlSelf->DotControl__DOT___20028___DOT___2_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___20030___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___11157_))));
        bufp->chgBit(oldp+3595,(vlSelf->DotControl__DOT___11160_));
        bufp->chgBit(oldp+3596,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19805___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20020___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10839_)))))));
        bufp->chgBit(oldp+3597,((1U & (~ (IData)(vlSelf->DotControl__DOT___11163_)))));
        bufp->chgBit(oldp+3598,(vlSelf->DotControl__DOT___11163_));
        bufp->chgBit(oldp+3599,((1U & (~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)))));
        bufp->chgBit(oldp+3600,(vlSelf->DotControl__DOT___11165_));
        bufp->chgBit(oldp+3601,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11160_) 
                                          | (IData)(vlSelf->DotControl__DOT___11165_))))));
        bufp->chgBit(oldp+3602,(vlSelf->DotControl__DOT___11167_));
        bufp->chgBit(oldp+3603,((1U & (~ (IData)(vlSelf->DotControl__DOT___20140___DOT___1_)))));
        bufp->chgBit(oldp+3604,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20022___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20035___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___11167_)))));
        bufp->chgBit(oldp+3605,((1U & (~ (IData)(vlSelf->DotControl__DOT___20142___DOT___1_)))));
        bufp->chgBit(oldp+3606,((1U & (~ (IData)(vlSelf->DotControl__DOT___20143___DOT___1_)))));
        bufp->chgBit(oldp+3607,((1U & (~ (IData)(vlSelf->DotControl__DOT___20144___DOT___2_)))));
        bufp->chgBit(oldp+3608,((1U & (~ (IData)(vlSelf->DotControl__DOT___20145___DOT___1_)))));
        bufp->chgBit(oldp+3609,((1U & (~ (IData)(vlSelf->DotControl__DOT___20146___DOT___1_)))));
        bufp->chgBit(oldp+3610,((1U & (~ (IData)(vlSelf->DotControl__DOT___20147___DOT___1_)))));
        bufp->chgBit(oldp+3611,((1U & (~ (IData)(vlSelf->DotControl__DOT___20148___DOT___1_)))));
        bufp->chgBit(oldp+3612,((1U & (~ (IData)(vlSelf->DotControl__DOT___20149___DOT___1_)))));
        bufp->chgBit(oldp+3613,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20145___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20149___DOT___1_)))))));
        bufp->chgBit(oldp+3614,((1U & (~ (IData)(vlSelf->DotControl__DOT___20151___DOT___1_)))));
        bufp->chgBit(oldp+3615,(vlSelf->DotControl__DOT___11180_));
        bufp->chgBit(oldp+3616,((1U & (~ (IData)(vlSelf->DotControl__DOT___11180_)))));
        bufp->chgBit(oldp+3617,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20144___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___11180_)))))));
        bufp->chgBit(oldp+3618,((1U & (~ (IData)(vlSelf->DotControl__DOT___20155___DOT___1_)))));
        bufp->chgBit(oldp+3619,((1U & (~ (IData)(vlSelf->DotControl__DOT___20156___DOT___1_)))));
        bufp->chgBit(oldp+3620,(vlSelf->DotControl__DOT___11185_));
        bufp->chgBit(oldp+3621,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20121___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11185_))))));
        bufp->chgBit(oldp+3622,(vlSelf->DotControl__DOT___11187_));
        bufp->chgBit(oldp+3623,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20120___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11187_))))));
        bufp->chgBit(oldp+3624,((1U & (~ (IData)(vlSelf->DotControl__DOT___20161___DOT___1_)))));
        bufp->chgBit(oldp+3625,((1U & (~ (IData)(vlSelf->DotControl__DOT___20162___DOT___2_)))));
        bufp->chgBit(oldp+3626,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20161___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20053___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20056___DOT___1_)))))));
        bufp->chgBit(oldp+3627,((1U & (~ (IData)(vlSelf->DotControl__DOT___20164___DOT___1_)))));
        bufp->chgBit(oldp+3628,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20164___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11087_))))));
        bufp->chgBit(oldp+3629,(vlSelf->DotControl__DOT___11194_));
        bufp->chgBit(oldp+3630,((1U & (~ (IData)(vlSelf->DotControl__DOT___11194_)))));
        bufp->chgBit(oldp+3631,((1U & (~ (IData)(vlSelf->DotControl__DOT___20168___DOT___1_)))));
        bufp->chgBit(oldp+3632,((1U & (~ (IData)(vlSelf->DotControl__DOT___20169___DOT___2_)))));
        bufp->chgBit(oldp+3633,((1U & (~ (IData)(vlSelf->DotControl__DOT___20170___DOT___1_)))));
        bufp->chgBit(oldp+3634,((1U & (~ (IData)(vlSelf->DotControl__DOT___20171___DOT___1_)))));
        bufp->chgBit(oldp+3635,((1U & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)))));
        bufp->chgBit(oldp+3636,((1U & (~ (IData)(vlSelf->DotControl__DOT___20173___DOT___1_)))));
        bufp->chgBit(oldp+3637,(vlSelf->DotControl__DOT___11202_));
        bufp->chgBit(oldp+3638,((1U & (~ (IData)(vlSelf->DotControl__DOT___11202_)))));
        bufp->chgBit(oldp+3639,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20173___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___11202_))))));
        bufp->chgBit(oldp+3640,((1U & (~ (IData)(vlSelf->DotControl__DOT___20177___DOT___1_)))));
        bufp->chgBit(oldp+3641,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20177___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11105_))))));
        bufp->chgBit(oldp+3642,((1U & (~ (IData)(vlSelf->DotControl__DOT___20179___DOT___1_)))));
        bufp->chgBit(oldp+3643,((1U & (~ (IData)(vlSelf->DotControl__DOT___20180___DOT___2_)))));
        bufp->chgBit(oldp+3644,(vlSelf->DotControl__DOT___11209_));
        bufp->chgBit(oldp+3645,((1U & (~ (IData)(vlSelf->DotControl__DOT___20182___DOT___2_)))));
        bufp->chgBit(oldp+3646,((((~ (IData)(vlSelf->DotControl__DOT___20077___DOT___2_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___20079___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___11209_))));
        bufp->chgBit(oldp+3647,(vlSelf->DotControl__DOT___11212_));
        bufp->chgBit(oldp+3648,((1U & (~ (IData)(vlSelf->DotControl__DOT___20185___DOT___2_)))));
        bufp->chgBit(oldp+3649,((1U & (~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)))));
        bufp->chgBit(oldp+3650,((1U & (~ (IData)(vlSelf->DotControl__DOT___11216_)))));
        bufp->chgBit(oldp+3651,(vlSelf->DotControl__DOT___11216_));
        bufp->chgBit(oldp+3652,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___11216_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11212_))))));
        bufp->chgBit(oldp+3653,(vlSelf->DotControl__DOT___11218_));
        bufp->chgBit(oldp+3654,((1U & (~ (IData)(vlSelf->DotControl__DOT___20191___DOT___1_)))));
        bufp->chgBit(oldp+3655,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20071___DOT___1_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20084___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___11218_)))));
        bufp->chgBit(oldp+3656,((1U & (~ (IData)(vlSelf->DotControl__DOT___20193___DOT___1_)))));
        bufp->chgBit(oldp+3657,((1U & (~ (IData)(vlSelf->DotControl__DOT___20194___DOT___1_)))));
        bufp->chgBit(oldp+3658,((1U & (~ (IData)(vlSelf->DotControl__DOT___20195___DOT___2_)))));
        bufp->chgBit(oldp+3659,((1U & (~ (IData)(vlSelf->DotControl__DOT___20196___DOT___1_)))));
        bufp->chgBit(oldp+3660,(((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___10902_))));
        bufp->chgBit(oldp+3661,((1U & (~ (IData)(vlSelf->DotControl__DOT___20198___DOT___1_)))));
        bufp->chgBit(oldp+3662,((1U & (~ (IData)(vlSelf->DotControl__DOT___20199___DOT___1_)))));
        bufp->chgBit(oldp+3663,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20196___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20199___DOT___1_)))))));
        bufp->chgBit(oldp+3664,((1U & (~ (IData)(vlSelf->DotControl__DOT___20201___DOT___1_)))));
        bufp->chgBit(oldp+3665,(vlSelf->DotControl__DOT___11230_));
        bufp->chgBit(oldp+3666,((1U & (~ (IData)(vlSelf->DotControl__DOT___11230_)))));
        bufp->chgBit(oldp+3667,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20195___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___11230_)))))));
        bufp->chgBit(oldp+3668,((1U & (~ (IData)(vlSelf->DotControl__DOT___20205___DOT___1_)))));
        bufp->chgBit(oldp+3669,((1U & (~ (IData)(vlSelf->DotControl__DOT___20206___DOT___1_)))));
        bufp->chgBit(oldp+3670,(vlSelf->DotControl__DOT___11235_));
        bufp->chgBit(oldp+3671,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20171___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11235_))))));
        bufp->chgBit(oldp+3672,(vlSelf->DotControl__DOT___11237_));
        bufp->chgBit(oldp+3673,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20170___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11237_))))));
        bufp->chgBit(oldp+3674,((1U & (~ (IData)(vlSelf->DotControl__DOT___20211___DOT___1_)))));
        bufp->chgBit(oldp+3675,((1U & (~ (IData)(vlSelf->DotControl__DOT___20212___DOT___2_)))));
        bufp->chgBit(oldp+3676,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20211___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20102___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20105___DOT___2_)))))));
        bufp->chgBit(oldp+3677,((1U & (~ (IData)(vlSelf->DotControl__DOT___20214___DOT___1_)))));
        bufp->chgBit(oldp+3678,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20214___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11136_))))));
        bufp->chgBit(oldp+3679,((1U & (~ (IData)(vlSelf->DotControl__DOT___20216___DOT___1_)))));
        bufp->chgBit(oldp+3680,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20169___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20216___DOT___1_))))));
        bufp->chgBit(oldp+3681,((1U & (~ (IData)(vlSelf->DotControl__DOT___20218___DOT___1_)))));
        bufp->chgBit(oldp+3682,((1U & (~ (IData)(vlSelf->DotControl__DOT___20219___DOT___1_)))));
        bufp->chgBit(oldp+3683,(vlSelf->DotControl__DOT___11248_));
        bufp->chgBit(oldp+3684,((1U & (~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)))));
        bufp->chgBit(oldp+3685,((1U & (~ (IData)(vlSelf->DotControl__DOT___20226___DOT___1_)))));
        bufp->chgBit(oldp+3686,((1U & (~ (IData)(vlSelf->DotControl__DOT___20227___DOT___1_)))));
        bufp->chgBit(oldp+3687,((1U & (~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)))));
        bufp->chgBit(oldp+3688,((1U & (~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)))));
        bufp->chgBit(oldp+3689,((1U & (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_)))));
        bufp->chgBit(oldp+3690,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___10576_)))))));
        bufp->chgBit(oldp+3691,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                & (~ (IData)(vlSelf->DotControl__DOT___10576_)))))))));
        bufp->chgBit(oldp+3692,((1U & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))));
        bufp->chgBit(oldp+3693,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))))));
        bufp->chgBit(oldp+3694,((1U & (~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)))));
        bufp->chgBit(oldp+3695,(vlSelf->DotControl__DOT___11263_));
        bufp->chgBit(oldp+3696,(vlSelf->DotControl__DOT___11264_));
        bufp->chgBit(oldp+3697,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11264_))))));
        bufp->chgBit(oldp+3698,((1U & (~ (IData)(vlSelf->DotControl__DOT___20239___DOT___1_)))));
        bufp->chgBit(oldp+3699,((1U & (~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)))));
        bufp->chgBit(oldp+3700,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11056_))))));
        bufp->chgBit(oldp+3701,((1U & (~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)))));
        bufp->chgBit(oldp+3702,((1U & (~ (IData)(vlSelf->DotControl__DOT___20243___DOT___1_)))));
        bufp->chgBit(oldp+3703,((1U & (~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)))));
        bufp->chgBit(oldp+3704,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20243___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___20146___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20148___DOT___1_)))))));
        bufp->chgBit(oldp+3705,((1U & (~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)))));
        bufp->chgBit(oldp+3706,((1U & (~ (IData)(vlSelf->DotControl__DOT___20247___DOT___1_)))));
        bufp->chgBit(oldp+3707,((1U & (~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)))));
        bufp->chgBit(oldp+3708,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20247___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20128___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20130___DOT___2_)))))));
        bufp->chgBit(oldp+3709,(vlSelf->DotControl__DOT___11277_));
        bufp->chgBit(oldp+3710,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11277_))))));
        bufp->chgBit(oldp+3711,((1U & (~ (IData)(vlSelf->DotControl__DOT___20252___DOT___1_)))));
        bufp->chgBit(oldp+3712,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20239___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20252___DOT___1_)))))));
        bufp->chgBit(oldp+3713,(vlSelf->DotControl__DOT___11281_));
        bufp->chgBit(oldp+3714,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11281_))))));
        bufp->chgBit(oldp+3715,((1U & (~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)))));
        bufp->chgBit(oldp+3716,((1U & (~ (IData)(vlSelf->DotControl__DOT___20257___DOT___2_)))));
        bufp->chgBit(oldp+3717,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19837___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20257___DOT___2_))))));
        bufp->chgBit(oldp+3718,((1U & (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_)))));
        bufp->chgBit(oldp+3719,(vlSelf->DotControl__DOT___11287_));
        bufp->chgBit(oldp+3720,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20227___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11287_))))));
        bufp->chgBit(oldp+3721,(vlSelf->DotControl__DOT___11289_));
        bufp->chgBit(oldp+3722,((1U & (~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_)))));
        bufp->chgBit(oldp+3723,(vlSelf->DotControl__DOT___11291_));
        bufp->chgBit(oldp+3724,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11291_))))));
        bufp->chgBit(oldp+3725,((((~ (IData)(vlSelf->DotControl__DOT___20226___DOT___1_)) 
                                  & (~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_))) 
                                 & (IData)(vlSelf->DotControl__DOT___11291_))));
        bufp->chgBit(oldp+3726,(vlSelf->DotControl__DOT___11294_));
        bufp->chgBit(oldp+3727,((1U & (~ (IData)(vlSelf->DotControl__DOT___20306___DOT___1_)))));
        bufp->chgBit(oldp+3728,((1U & (~ (IData)(vlSelf->DotControl__DOT___20269___DOT___1_)))));
        bufp->chgBit(oldp+3729,((1U & (~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)))));
        bufp->chgBit(oldp+3730,((1U & (~ (IData)(vlSelf->DotControl__DOT___20271___DOT___1_)))));
        bufp->chgBit(oldp+3731,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___10619_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19563___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10533_)))))));
        bufp->chgBit(oldp+3732,((1U & (~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)))));
        bufp->chgBit(oldp+3733,(vlSelf->DotControl__DOT___11301_));
        bufp->chgBit(oldp+3734,((1U & (~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)))));
        bufp->chgBit(oldp+3735,((1U & (~ (IData)(vlSelf->DotControl__DOT___20276___DOT___1_)))));
        bufp->chgBit(oldp+3736,((1U & (~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)))));
        bufp->chgBit(oldp+3737,(((~ (IData)(vlSelf->DotControl__DOT___20276___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___20278___DOT___1_))));
        bufp->chgBit(oldp+3738,((1U & (~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)))));
        bufp->chgBit(oldp+3739,(vlSelf->DotControl__DOT___11307_));
        bufp->chgBit(oldp+3740,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20271___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11307_))))));
        bufp->chgBit(oldp+3741,((1U & (~ (IData)(vlSelf->DotControl__DOT___20282___DOT___1_)))));
        bufp->chgBit(oldp+3742,((1U & (~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)))));
        bufp->chgBit(oldp+3743,((1U & (~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)))));
        bufp->chgBit(oldp+3744,((1U & (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_)))));
        bufp->chgBit(oldp+3745,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))))));
        bufp->chgBit(oldp+3746,((1U & (~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)))));
        bufp->chgBit(oldp+3747,(vlSelf->DotControl__DOT___11315_));
        bufp->chgBit(oldp+3748,((1U & (~ (IData)(vlSelf->DotControl__DOT___20289___DOT___1_)))));
        bufp->chgBit(oldp+3749,((1U & (((~ (IData)(vlSelf->DotControl__DOT___20180___DOT___2_)) 
                                        | (~ (IData)(vlSelf->DotControl__DOT___20182___DOT___2_))) 
                                       | (IData)(vlSelf->DotControl__DOT___11315_)))));
        bufp->chgBit(oldp+3750,(vlSelf->DotControl__DOT___11318_));
        bufp->chgBit(oldp+3751,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11318_))))));
        bufp->chgBit(oldp+3752,((1U & (~ (IData)(vlSelf->DotControl__DOT___20293___DOT___1_)))));
        bufp->chgBit(oldp+3753,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20282___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20293___DOT___1_)))))));
        bufp->chgBit(oldp+3754,(vlSelf->DotControl__DOT___11322_));
        bufp->chgBit(oldp+3755,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11322_))))));
        bufp->chgBit(oldp+3756,((1U & (~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)))));
        bufp->chgBit(oldp+3757,((1U & (~ (IData)(vlSelf->DotControl__DOT___20298___DOT___2_)))));
        bufp->chgBit(oldp+3758,((1U & ((~ (IData)(vlSelf->DotControl__DOT___19886___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20298___DOT___2_))))));
        bufp->chgBit(oldp+3759,((1U & (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_)))));
        bufp->chgBit(oldp+3760,(vlSelf->DotControl__DOT___11328_));
        bufp->chgBit(oldp+3761,(((~ (IData)(vlSelf->DotControl__DOT___20269___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11328_))));
        bufp->chgBit(oldp+3762,(vlSelf->DotControl__DOT___11330_));
        bufp->chgBit(oldp+3763,(((~ (IData)(vlSelf->DotControl__DOT___20212___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11330_))));
        bufp->chgBit(oldp+3764,((1U & (~ (IData)(vlSelf->DotControl__DOT___20305___DOT___1_)))));
        bufp->chgBit(oldp+3765,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20305___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20306___DOT___1_))))));
        bufp->chgBit(oldp+3766,(vlSelf->DotControl__DOT___11334_));
        bufp->chgBit(oldp+3767,(((IData)(vlSelf->DotControl__DOT___11294_) 
                                 | (IData)(vlSelf->DotControl__DOT___11334_))));
        bufp->chgBit(oldp+3768,(vlSelf->DotControl__DOT___11336_));
        bufp->chgBit(oldp+3769,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20225___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11336_))))));
        bufp->chgBit(oldp+3770,((1U & (~ (IData)(vlSelf->DotControl__DOT___20311___DOT___1_)))));
        bufp->chgBit(oldp+3771,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))))));
        bufp->chgBit(oldp+3772,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_))))));
        bufp->chgBit(oldp+3773,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                              & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                 & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                          ^ (~ ((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_))))))));
        bufp->chgBit(oldp+3774,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                             & (IData)(vlSelf->DotControl__DOT___11263_)))))));
        bufp->chgBit(oldp+3775,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                                     | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                                        & (IData)(vlSelf->DotControl__DOT___11263_)))))))))));
        bufp->chgBit(oldp+3776,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                              & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_))))))));
        bufp->chgBit(oldp+3777,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___10853_))))))));
        bufp->chgBit(oldp+3778,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11152_))))));
        bufp->chgBit(oldp+3779,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                                ^ (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))))))));
        bufp->chgBit(oldp+3780,((1U & (~ ((~ (1U & 
                                              (((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                               ^ (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11071_))))));
        bufp->chgBit(oldp+3781,((1U & (~ (1U & ((((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                       & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___10853_))))))))))));
        bufp->chgBit(oldp+3782,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___10972_)))))));
        bufp->chgBit(oldp+3783,((1U & (~ ((~ (1U & 
                                              ((((IData)(vlSelf->DotControl__DOT___20242___DOT___1_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                               ^ ((~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                      & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_))))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___10853_))))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___10972_)))))))));
        bufp->chgBit(oldp+3784,((1U & (~ (1U & (~ (
                                                   (((((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                                       ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                                      ^ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                                   ^ 
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                                         | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                                            & (IData)(vlSelf->DotControl__DOT___11263_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___10972_))))))))))));
        bufp->chgBit(oldp+3785,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___11264_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___20239___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20252___DOT___1_)))))))));
        bufp->chgBit(oldp+3786,((1U & (~ (1U & ((((
                                                   ((IData)(vlSelf->DotControl__DOT___20122___DOT___1_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___20123___DOT___1_)) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___11152_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___11071_)) 
                                                ^ (
                                                   (((((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___10576_)) 
                                                         & ((~ (IData)(vlSelf->DotControl__DOT___19522___DOT___1_)) 
                                                            & ((~ (IData)(vlSelf->DotControl__DOT___19439___DOT___1_)) 
                                                               | (~ (IData)(vlSelf->DotControl__DOT___19459___DOT___1_)))))) 
                                                       ^ 
                                                       (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___20136___DOT___2_)) 
                                                         | ((IData)(vlSelf->DotControl__DOT___11163_) 
                                                            & (IData)(vlSelf->DotControl__DOT___11263_))))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___20122___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___20233___DOT___1_)))) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___20235___DOT___1_)) 
                                                           | (~ (IData)(vlSelf->DotControl__DOT___20230___DOT___2_)))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___19925___DOT___2_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___11056_))) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___20242___DOT___1_)) 
                                                          | (~ (IData)(vlSelf->DotControl__DOT___10853_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___20244___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___20246___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___10972_))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20229___DOT___1_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___11264_))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___20239___DOT___1_)) 
                                                         | (~ (IData)(vlSelf->DotControl__DOT___20252___DOT___1_)))))))))))));
        bufp->chgBit(oldp+3787,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11277_))))))));
        bufp->chgBit(oldp+3788,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20038___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___11277_))))))))));
        bufp->chgBit(oldp+3789,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___10577_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___20038___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___20248___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___20240___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___11277_))))))))))));
        bufp->chgBit(oldp+3790,((1U & (~ (IData)(vlSelf->DotControl__DOT___20333___DOT___1_)))));
        bufp->chgBit(oldp+3791,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11281_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_))))))));
        bufp->chgBit(oldp+3792,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20333___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11281_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_))))))))));
        bufp->chgBit(oldp+3793,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___20333___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20228___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___11281_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20256___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___20259___DOT___1_))))) 
                                                   ^ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19837___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20257___DOT___2_))))))))));
        bufp->chgBit(oldp+3794,((1U & (~ ((~ (1U & 
                                              ((IData)(vlSelf->DotControl__DOT___20333___DOT___1_) 
                                               ^ ((~ 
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
                                             & (~ (IData)(vlSelf->DotControl__DOT___20263___DOT___1_))))))));
        bufp->chgBit(oldp+3795,((1U & (~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)))));
        bufp->chgBit(oldp+3796,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11301_)))))));
        bufp->chgBit(oldp+3797,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                       ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                             & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11301_))))))));
        bufp->chgBit(oldp+3798,((1U & (~ (1U & (((IData)(vlSelf->DotControl__DOT___11216_) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                                ^ (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___11301_))))))))));
        bufp->chgBit(oldp+3799,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11216_)))))));
        bufp->chgBit(oldp+3800,((1U & (~ ((~ (1U & 
                                              (((IData)(vlSelf->DotControl__DOT___11216_) 
                                                ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                               ^ (~ 
                                                  ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                                   & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                      | (IData)(vlSelf->DotControl__DOT___11301_))))))) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11216_)))))))));
        bufp->chgBit(oldp+3801,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_))))))));
        bufp->chgBit(oldp+3802,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11105_))))));
        bufp->chgBit(oldp+3803,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11105_)))))));
        bufp->chgBit(oldp+3804,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                              | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11105_)))))))));
        bufp->chgBit(oldp+3805,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                              | (~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                     & (IData)(vlSelf->DotControl__DOT___11105_)))))) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11202_))))));
        bufp->chgBit(oldp+3806,((1U & (((IData)(vlSelf->DotControl__DOT___11120_) 
                                        ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                       ^ (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                   | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                      & (IData)(vlSelf->DotControl__DOT___11105_))))))))));
        bufp->chgBit(oldp+3807,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                              | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                 & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_))))) 
                                          ^ (1U & (
                                                   ((IData)(vlSelf->DotControl__DOT___11120_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___11105_)))))))))))));
        bufp->chgBit(oldp+3808,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                           | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_))))))));
        bufp->chgBit(oldp+3809,((1U & (~ ((~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                                  | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                     & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_))))) 
                                              ^ (1U 
                                                 & (((IData)(vlSelf->DotControl__DOT___11120_) 
                                                     ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___11105_)))))))))) 
                                          ^ (~ (((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                                 | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_))))))))));
        bufp->chgBit(oldp+3810,((1U & (~ (1U & (((((IData)(vlSelf->DotControl__DOT___11216_) 
                                                   ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___11120_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                ^ (
                                                   ((((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                                        & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                           | (IData)(vlSelf->DotControl__DOT___11301_)))) 
                                                      ^ 
                                                      (~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                                        | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                                           & (IData)(vlSelf->DotControl__DOT___11216_))))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                          & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                        | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                          | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                             & (IData)(vlSelf->DotControl__DOT___11105_))))))) 
                                                   ^ 
                                                   (~ 
                                                    (((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                                      | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_))))))))))));
        bufp->chgBit(oldp+3811,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20271___DOT___1_)) 
                                              | (IData)(vlSelf->DotControl__DOT___11307_))) 
                                          | (~ ((~ (IData)(vlSelf->DotControl__DOT___20282___DOT___1_)) 
                                                | (~ (IData)(vlSelf->DotControl__DOT___20293___DOT___1_)))))))));
        bufp->chgBit(oldp+3812,((1U & (~ ((~ (1U & 
                                              (((((IData)(vlSelf->DotControl__DOT___11216_) 
                                                  ^ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)) 
                                                 ^ (IData)(vlSelf->DotControl__DOT___11120_)) 
                                                ^ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                               ^ ((
                                                   (((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20273___DOT___2_)) 
                                                       & ((~ (IData)(vlSelf->DotControl__DOT___11202_)) 
                                                          | (IData)(vlSelf->DotControl__DOT___11301_)))) 
                                                     ^ 
                                                     (~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20186___DOT___1_)) 
                                                       | ((~ (IData)(vlSelf->DotControl__DOT___20279___DOT___1_)) 
                                                          & (IData)(vlSelf->DotControl__DOT___11216_))))) 
                                                    ^ 
                                                    (~ 
                                                     ((~ (IData)(vlSelf->DotControl__DOT___20277___DOT___2_)) 
                                                      | ((~ (IData)(vlSelf->DotControl__DOT___20275___DOT___1_)) 
                                                         & (~ (IData)(vlSelf->DotControl__DOT___20172___DOT___1_)))))) 
                                                   ^ 
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                       | (IData)(vlSelf->DotControl__DOT___11105_))) 
                                                     | (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___19975___DOT___2_)) 
                                                         | ((~ (IData)(vlSelf->DotControl__DOT___10902_)) 
                                                            & (IData)(vlSelf->DotControl__DOT___11105_))))))) 
                                                  ^ 
                                                  (~ 
                                                   (((~ (IData)(vlSelf->DotControl__DOT___20284___DOT___2_)) 
                                                     | (~ (IData)(vlSelf->DotControl__DOT___20285___DOT___1_))) 
                                                    & ((~ (IData)(vlSelf->DotControl__DOT___20287___DOT___1_)) 
                                                       | (~ (IData)(vlSelf->DotControl__DOT___19991___DOT___1_))))))))) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20271___DOT___1_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11307_))) 
                                                | (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20282___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20293___DOT___1_)))))))))));
        bufp->chgBit(oldp+3813,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20289___DOT___1_)) 
                                          & (~ ((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11318_))))))));
        bufp->chgBit(oldp+3814,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20087___DOT___1_)) 
                                          ^ (~ ((~ (IData)(vlSelf->DotControl__DOT___20289___DOT___1_)) 
                                                & (~ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                                    & (IData)(vlSelf->DotControl__DOT___11318_))))))))));
        bufp->chgBit(oldp+3815,((1U & (~ (1U & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___10620_) 
                                                    ^ (IData)(vlSelf->DotControl__DOT___20087___DOT___1_)) 
                                                   ^ 
                                                   (~ 
                                                    ((~ (IData)(vlSelf->DotControl__DOT___20289___DOT___1_)) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelf->DotControl__DOT___20283___DOT___1_)) 
                                                         & (IData)(vlSelf->DotControl__DOT___11318_))))))))))));
        bufp->chgBit(oldp+3816,((1U & (~ (IData)(vlSelf->DotControl__DOT___20359___DOT___1_)))));
        bufp->chgBit(oldp+3817,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11322_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_))))))));
        bufp->chgBit(oldp+3818,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20359___DOT___1_)) 
                                          ^ (~ ((~ 
                                                 ((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                                  & (IData)(vlSelf->DotControl__DOT___11322_))) 
                                                & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                                   | (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_))))))))));
        bufp->chgBit(oldp+3819,((1U & (~ (1U & ((IData)(vlSelf->DotControl__DOT___20359___DOT___1_) 
                                                ^ (
                                                   (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelf->DotControl__DOT___20270___DOT___1_)) 
                                                       & (IData)(vlSelf->DotControl__DOT___11322_))) 
                                                     & ((~ (IData)(vlSelf->DotControl__DOT___20297___DOT___1_)) 
                                                        | (~ (IData)(vlSelf->DotControl__DOT___20300___DOT___1_))))) 
                                                   ^ 
                                                   ((~ (IData)(vlSelf->DotControl__DOT___19886___DOT___1_)) 
                                                    | (~ (IData)(vlSelf->DotControl__DOT___20298___DOT___2_))))))))));
        bufp->chgBit(oldp+3820,((1U & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_)))));
        bufp->chgBit(oldp+3821,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20338___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20363___DOT___3_))))));
        bufp->chgBit(oldp+3822,(vlSelf->DotControl__DOT___11391_));
        bufp->chgBit(oldp+3823,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11391_) 
                                          | (IData)(vlSelf->DotControl__DOT___20367___DOT___1_))))));
        bufp->chgBit(oldp+3824,(vlSelf->DotControl__DOT___11393_));
        bufp->chgBit(oldp+3825,((1U & ((~ ((IData)(vlSelf->DotControl__DOT___11391_) 
                                           | (IData)(vlSelf->DotControl__DOT___20367___DOT___1_))) 
                                       | (IData)(vlSelf->DotControl__DOT___11393_)))));
        bufp->chgBit(oldp+3826,(vlSelf->DotControl__DOT___11397_));
        bufp->chgBit(oldp+3827,(vlSelf->DotControl__DOT___11398_));
        bufp->chgBit(oldp+3828,(vlSelf->DotControl__DOT___11401_));
        bufp->chgBit(oldp+3829,(vlSelf->DotControl__DOT___11402_));
        bufp->chgBit(oldp+3830,(vlSelf->DotControl__DOT___11403_));
        bufp->chgBit(oldp+3831,(vlSelf->DotControl__DOT___11404_));
        bufp->chgBit(oldp+3832,(vlSelf->DotControl__DOT___11405_));
        bufp->chgBit(oldp+3833,(vlSelf->DotControl__DOT___11406_));
        bufp->chgBit(oldp+3834,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11405_) 
                                          & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))))));
        bufp->chgBit(oldp+3835,((1U & (~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)))));
        bufp->chgBit(oldp+3836,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11403_) 
                                          & (IData)(vlSelf->DotControl__DOT___11406_))))));
        bufp->chgBit(oldp+3837,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___11405_) 
                                                 & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___11403_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11406_)))))))));
        bufp->chgBit(oldp+3838,((1U & (~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)))));
        bufp->chgBit(oldp+3839,((1U & (~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)))));
        bufp->chgBit(oldp+3840,((1U & (~ (((IData)(vlSelf->DotControl__DOT___11398_) 
                                           & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11405_))))));
        bufp->chgBit(oldp+3841,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11401_))))));
        bufp->chgBit(oldp+3842,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                                 | ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___11405_) 
                                                      & (IData)(vlSelf->DotControl__DOT___20383___DOT___2_))) 
                                                    & (~ 
                                                       ((IData)(vlSelf->DotControl__DOT___11403_) 
                                                        & (IData)(vlSelf->DotControl__DOT___11406_)))))) 
                                             | (~ (
                                                   (~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11401_)))))))));
        bufp->chgBit(oldp+3843,((1U & (~ (IData)(vlSelf->DotControl__DOT___20392___DOT___2_)))));
        bufp->chgBit(oldp+3844,((1U & (~ (IData)(vlSelf->DotControl__DOT___20393___DOT___2_)))));
        bufp->chgBit(oldp+3845,((1U & (~ (IData)(vlSelf->DotControl__DOT___20394___DOT___1_)))));
        bufp->chgBit(oldp+3846,(vlSelf->DotControl__DOT___11419_));
        bufp->chgBit(oldp+3847,(vlSelf->DotControl__DOT___11420_));
        bufp->chgBit(oldp+3848,(vlSelf->DotControl__DOT___11423_));
        bufp->chgBit(oldp+3849,(vlSelf->DotControl__DOT___11424_));
        bufp->chgBit(oldp+3850,(vlSelf->DotControl__DOT___11425_));
        bufp->chgBit(oldp+3851,(vlSelf->DotControl__DOT___11426_));
        bufp->chgBit(oldp+3852,(vlSelf->DotControl__DOT___11427_));
        bufp->chgBit(oldp+3853,(vlSelf->DotControl__DOT___11428_));
        bufp->chgBit(oldp+3854,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11427_) 
                                          & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))))));
        bufp->chgBit(oldp+3855,((1U & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_)))));
        bufp->chgBit(oldp+3856,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11424_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___11427_) 
                                                 & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_))))))));
        bufp->chgBit(oldp+3857,((1U & (~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)))));
        bufp->chgBit(oldp+3858,(((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11424_))));
        bufp->chgBit(oldp+3859,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ ((IData)(vlSelf->DotControl__DOT___11424_) 
                                                 | ((~ 
                                                     ((IData)(vlSelf->DotControl__DOT___11427_) 
                                                      & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20476___DOT___1_))))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11424_))))))));
        bufp->chgBit(oldp+3860,((1U & (~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)))));
        bufp->chgBit(oldp+3861,((1U & (~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)))));
        bufp->chgBit(oldp+3862,((1U & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_)))));
        bufp->chgBit(oldp+3863,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20414___DOT___1_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))))));
        bufp->chgBit(oldp+3864,((1U & (~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)))));
        bufp->chgBit(oldp+3865,((1U & (~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)))));
        bufp->chgBit(oldp+3866,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___11403_) 
                                            & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11405_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11402_))))));
        bufp->chgBit(oldp+3867,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20388___DOT___2_)) 
                                             | (~ (
                                                   (((IData)(vlSelf->DotControl__DOT___11403_) 
                                                     & (IData)(vlSelf->DotControl__DOT___11398_)) 
                                                    | (IData)(vlSelf->DotControl__DOT___11405_)) 
                                                   | (IData)(vlSelf->DotControl__DOT___11402_)))))))));
        bufp->chgBit(oldp+3868,((1U & (~ (IData)(vlSelf->DotControl__DOT___20424___DOT___2_)))));
        bufp->chgBit(oldp+3869,((1U & (~ (IData)(vlSelf->DotControl__DOT___20460___DOT___0_)))));
        bufp->chgBit(oldp+3870,((1U & (~ (IData)(vlSelf->DotControl__DOT___20426___DOT___2_)))));
        bufp->chgBit(oldp+3871,((1U & (~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_)))));
        bufp->chgBit(oldp+3872,(vlSelf->DotControl__DOT___11451_));
        bufp->chgBit(oldp+3873,((1U & (~ (IData)(vlSelf->DotControl__DOT___20429___DOT___2_)))));
        bufp->chgBit(oldp+3874,(vlSelf->DotControl__DOT___11453_));
        bufp->chgBit(oldp+3875,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11428_) 
                                          & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))))));
        bufp->chgBit(oldp+3876,((1U & (~ (((IData)(vlSelf->DotControl__DOT___20434___DOT___3_) 
                                           & (IData)(vlSelf->DotControl__DOT___11423_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11428_))))));
        bufp->chgBit(oldp+3877,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20408___DOT___2_)) 
                                             & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___20434___DOT___3_) 
                                                    & (IData)(vlSelf->DotControl__DOT___11423_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11428_)))))))));
        bufp->chgBit(oldp+3878,((1U & (~ (IData)(vlSelf->DotControl__DOT___20436___DOT___1_)))));
        bufp->chgBit(oldp+3879,((1U & (~ (IData)(vlSelf->DotControl__DOT___20437___DOT___1_)))));
        bufp->chgBit(oldp+3880,((1U & (~ (IData)(vlSelf->DotControl__DOT___20438___DOT___1_)))));
        bufp->chgBit(oldp+3881,((1U & (~ (IData)(vlSelf->DotControl__DOT___20439___DOT___1_)))));
        bufp->chgBit(oldp+3882,((1U & (~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)))));
        bufp->chgBit(oldp+3883,((1U & (~ (IData)(vlSelf->DotControl__DOT___20441___DOT___1_)))));
        bufp->chgBit(oldp+3884,(vlSelf->DotControl__DOT___11465_));
        bufp->chgBit(oldp+3885,((1U & (~ (IData)(vlSelf->DotControl__DOT___20443___DOT___1_)))));
        bufp->chgBit(oldp+3886,((1U & (~ (IData)(vlSelf->DotControl__DOT___20444___DOT___1_)))));
        bufp->chgBit(oldp+3887,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20444___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11453_))))));
        bufp->chgBit(oldp+3888,((1U & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))));
        bufp->chgBit(oldp+3889,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20415___DOT___3_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20446___DOT___1_)))))));
        bufp->chgBit(oldp+3890,((1U & (~ (IData)(vlSelf->DotControl__DOT___20448___DOT___1_)))));
        bufp->chgBit(oldp+3891,((1U & (~ (IData)(vlSelf->DotControl__DOT___20451___DOT___1_)))));
        bufp->chgBit(oldp+3892,((1U & (~ (IData)(vlSelf->DotControl__DOT___11475_)))));
        bufp->chgBit(oldp+3893,(vlSelf->DotControl__DOT___11475_));
        bufp->chgBit(oldp+3894,(vlSelf->DotControl__DOT___11476_));
        bufp->chgBit(oldp+3895,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___11406_) 
                                            & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11402_))))));
        bufp->chgBit(oldp+3896,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                          | ((~ ((((IData)(vlSelf->DotControl__DOT___11406_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11397_)) 
                                                  | (IData)(vlSelf->DotControl__DOT___11403_)) 
                                                 | (IData)(vlSelf->DotControl__DOT___11402_))) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_)) 
                                                & (IData)(vlSelf->DotControl__DOT___11402_))))))));
        bufp->chgBit(oldp+3897,((1U & (~ (IData)(vlSelf->DotControl__DOT___20459___DOT___3_)))));
        bufp->chgBit(oldp+3898,(vlSelf->DotControl__DOT___11482_));
        bufp->chgBit(oldp+3899,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20424___DOT___2_)) 
                                           & (~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_))) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20459___DOT___3_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20394___DOT___1_))))))));
        bufp->chgBit(oldp+3900,((1U & (~ (IData)(vlSelf->DotControl__DOT___20462___DOT___1_)))));
        bufp->chgBit(oldp+3901,((1U & (~ (IData)(vlSelf->DotControl__DOT___20463___DOT___1_)))));
        bufp->chgBit(oldp+3902,(vlSelf->DotControl__DOT___11486_));
        bufp->chgBit(oldp+3903,(vlSelf->DotControl__DOT___11487_));
        bufp->chgBit(oldp+3904,((1U & (~ (IData)(vlSelf->DotControl__DOT___20466___DOT___2_)))));
        bufp->chgBit(oldp+3905,((1U & (~ (IData)(vlSelf->DotControl__DOT___20467___DOT___1_)))));
        bufp->chgBit(oldp+3906,((1U & (~ (IData)(vlSelf->DotControl__DOT___20468___DOT___1_)))));
        bufp->chgBit(oldp+3907,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14041___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11427_))))));
        bufp->chgBit(oldp+3908,((1U & (~ (IData)(vlSelf->DotControl__DOT___20471___DOT___1_)))));
        bufp->chgBit(oldp+3909,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20471___DOT___1_))))));
        bufp->chgBit(oldp+3910,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11428_))))));
        bufp->chgBit(oldp+3911,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11424_) 
                                          | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_))))));
        bufp->chgBit(oldp+3912,((((IData)(vlSelf->DotControl__DOT___11426_) 
                                  & (IData)(vlSelf->DotControl__DOT___11428_)) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                    & (IData)(vlSelf->DotControl__DOT___11419_)))));
        bufp->chgBit(oldp+3913,(((IData)(vlSelf->DotControl__DOT___20476___DOT___1_) 
                                 | ((~ (IData)(vlSelf->DotControl__DOT___11428_)) 
                                    & (IData)(vlSelf->DotControl__DOT___11420_)))));
        bufp->chgBit(oldp+3914,((1U & (~ (IData)(vlSelf->DotControl__DOT___20477___DOT___3_)))));
        bufp->chgBit(oldp+3915,(vlSelf->DotControl__DOT___11500_));
        bufp->chgBit(oldp+3916,((1U & (~ (IData)(vlSelf->DotControl__DOT___20479___DOT___1_)))));
        bufp->chgBit(oldp+3917,((1U & (~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)))));
        bufp->chgBit(oldp+3918,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20479___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20481___DOT___1_))))));
        bufp->chgBit(oldp+3919,((1U & (~ (IData)(vlSelf->DotControl__DOT___20482___DOT___1_)))));
        bufp->chgBit(oldp+3920,((1U & (~ (IData)(vlSelf->DotControl__DOT___20483___DOT___2_)))));
        bufp->chgBit(oldp+3921,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20482___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))))));
        bufp->chgBit(oldp+3922,((1U & (~ (IData)(vlSelf->DotControl__DOT___20485___DOT___1_)))));
        bufp->chgBit(oldp+3923,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20485___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20468___DOT___1_))))));
        bufp->chgBit(oldp+3924,(vlSelf->DotControl__DOT___11509_));
        bufp->chgBit(oldp+3925,(vlSelf->DotControl__DOT___11510_));
        bufp->chgBit(oldp+3926,(vlSelf->DotControl__DOT___11511_));
        bufp->chgBit(oldp+3927,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11487_) 
                                          & (IData)(vlSelf->DotControl__DOT___11511_))))));
        bufp->chgBit(oldp+3928,((1U & (~ (IData)(vlSelf->DotControl__DOT___20491___DOT___1_)))));
        bufp->chgBit(oldp+3929,((1U & (~ (IData)(vlSelf->DotControl__DOT___20495___DOT___1_)))));
        bufp->chgBit(oldp+3930,((1U & (~ (IData)(vlSelf->DotControl__DOT___11518_)))));
        bufp->chgBit(oldp+3931,(vlSelf->DotControl__DOT___11518_));
        bufp->chgBit(oldp+3932,(vlSelf->DotControl__DOT___11519_));
        bufp->chgBit(oldp+3933,((1U & (~ (IData)(vlSelf->DotControl__DOT___20499___DOT___2_)))));
        bufp->chgBit(oldp+3934,(vlSelf->DotControl__DOT___11521_));
        bufp->chgBit(oldp+3935,((1U & (~ (IData)(vlSelf->DotControl__DOT___20502___DOT___1_)))));
        bufp->chgBit(oldp+3936,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                          & (IData)(vlSelf->DotControl__DOT___11404_))))));
        bufp->chgBit(oldp+3937,((1U & (~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)))));
        bufp->chgBit(oldp+3938,((1U & (~ (((~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_)) 
                                           | ((~ (IData)(vlSelf->DotControl__DOT___20384___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11401_))) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___11402_) 
                                                 & (IData)(vlSelf->DotControl__DOT___11404_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20387___DOT___1_))))))));
        bufp->chgBit(oldp+3939,((1U & (~ (IData)(vlSelf->DotControl__DOT___20507___DOT___1_)))));
        bufp->chgBit(oldp+3940,(vlSelf->DotControl__DOT___11529_));
        bufp->chgBit(oldp+3941,((1U & (~ (IData)(vlSelf->DotControl__DOT___20509___DOT___2_)))));
        bufp->chgBit(oldp+3942,((1U & (~ (IData)(vlSelf->DotControl__DOT___20510___DOT___1_)))));
        bufp->chgBit(oldp+3943,((1U & (~ (IData)(vlSelf->DotControl__DOT___20511___DOT___1_)))));
        bufp->chgBit(oldp+3944,(vlSelf->DotControl__DOT___11533_));
        bufp->chgBit(oldp+3945,(((IData)(vlSelf->DotControl__DOT___11521_) 
                                 & (IData)(vlSelf->DotControl__DOT___11533_))));
        bufp->chgBit(oldp+3946,((1U & (~ (IData)(vlSelf->DotControl__DOT___20514___DOT___1_)))));
        bufp->chgBit(oldp+3947,((1U & (~ (IData)(vlSelf->DotControl__DOT___20515___DOT___1_)))));
        bufp->chgBit(oldp+3948,(vlSelf->DotControl__DOT___11537_));
        bufp->chgBit(oldp+3949,(((IData)(vlSelf->DotControl__DOT___11519_) 
                                 & (IData)(vlSelf->DotControl__DOT___11537_))));
        bufp->chgBit(oldp+3950,((1U & (~ (IData)(vlSelf->DotControl__DOT___20518___DOT___1_)))));
        bufp->chgBit(oldp+3951,((1U & (~ (IData)(vlSelf->DotControl__DOT___20519___DOT___1_)))));
        bufp->chgBit(oldp+3952,((1U & (~ (IData)(vlSelf->DotControl__DOT___20520___DOT___1_)))));
        bufp->chgBit(oldp+3953,((1U & (~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)))));
        bufp->chgBit(oldp+3954,(vlSelf->DotControl__DOT___11543_));
        bufp->chgBit(oldp+3955,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20483___DOT___2_)) 
                                          & ((~ ((~ (IData)(vlSelf->DotControl__DOT___20482___DOT___1_)) 
                                                 | ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                                    & (~ (IData)(vlSelf->DotControl__DOT___20413___DOT___1_))))) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20468___DOT___1_))))))));
        bufp->chgBit(oldp+3956,((1U & (~ (IData)(vlSelf->DotControl__DOT___20524___DOT___1_)))));
        bufp->chgBit(oldp+3957,((1U & (~ (IData)(vlSelf->DotControl__DOT___20655___DOT___1_)))));
        bufp->chgBit(oldp+3958,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11423_) 
                                          | (IData)(vlSelf->DotControl__DOT___20474___DOT___1_))))));
        bufp->chgBit(oldp+3959,(vlSelf->DotControl__DOT___11549_));
        bufp->chgBit(oldp+3960,((1U & (~ (IData)(vlSelf->DotControl__DOT___11549_)))));
        bufp->chgBit(oldp+3961,((1U & (~ (IData)(vlSelf->DotControl__DOT___20530___DOT___2_)))));
        bufp->chgBit(oldp+3962,((1U & (~ (IData)(vlSelf->DotControl__DOT___20531___DOT___1_)))));
        bufp->chgBit(oldp+3963,(vlSelf->DotControl__DOT___11553_));
        bufp->chgBit(oldp+3964,((1U & (~ (IData)(vlSelf->DotControl__DOT___20533___DOT___3_)))));
        bufp->chgBit(oldp+3965,((1U & (~ (IData)(vlSelf->DotControl__DOT___20534___DOT___2_)))));
        bufp->chgBit(oldp+3966,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20533___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20534___DOT___2_))))));
        bufp->chgBit(oldp+3967,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20534___DOT___2_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                             | ((~ (IData)(vlSelf->DotControl__DOT___20531___DOT___1_)) 
                                                | (IData)(vlSelf->DotControl__DOT___11549_))))))));
        bufp->chgBit(oldp+3968,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20533___DOT___3_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20534___DOT___2_))))));
        bufp->chgBit(oldp+3969,((1U & (~ (IData)(vlSelf->DotControl__DOT___20538___DOT___1_)))));
        bufp->chgBit(oldp+3970,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20538___DOT___1_)) 
                                          | ((~ ((~ (IData)(vlSelf->DotControl__DOT___20485___DOT___1_)) 
                                                 & (IData)(vlSelf->DotControl__DOT___20468___DOT___1_))) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20483___DOT___2_))))))));
        bufp->chgBit(oldp+3971,((1U & (~ (IData)(vlSelf->DotControl__DOT___20540___DOT___1_)))));
        bufp->chgBit(oldp+3972,(((~ (IData)(vlSelf->DotControl__DOT___20540___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11543_))));
        bufp->chgBit(oldp+3973,((1U & (~ (IData)(vlSelf->DotControl__DOT___20542___DOT___1_)))));
        bufp->chgBit(oldp+3974,((1U & (~ (IData)(vlSelf->DotControl__DOT___20543___DOT___1_)))));
        bufp->chgBit(oldp+3975,((1U & (~ (IData)(vlSelf->DotControl__DOT___20544___DOT___1_)))));
        bufp->chgBit(oldp+3976,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20520___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20544___DOT___1_)))))));
        bufp->chgBit(oldp+3977,(vlSelf->DotControl__DOT___11567_));
        bufp->chgBit(oldp+3978,((1U & (~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)))));
        bufp->chgBit(oldp+3979,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20515___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___11537_) 
                                             & (IData)(vlSelf->DotControl__DOT___11519_)))))));
        bufp->chgBit(oldp+3980,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20511___DOT___1_)) 
                                          | ((IData)(vlSelf->DotControl__DOT___11533_) 
                                             & (IData)(vlSelf->DotControl__DOT___11521_)))))));
        bufp->chgBit(oldp+3981,((1U & (~ (IData)(vlSelf->DotControl__DOT___20554___DOT___1_)))));
        bufp->chgBit(oldp+3982,((1U & (~ (((IData)(vlSelf->DotControl__DOT___11397_) 
                                           & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11405_))))));
        bufp->chgBit(oldp+3983,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11401_) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                             & (~ (
                                                   ((IData)(vlSelf->DotControl__DOT___11397_) 
                                                    & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                                   & (IData)(vlSelf->DotControl__DOT___11405_)))))))));
        bufp->chgBit(oldp+3984,((1U & (~ (IData)(vlSelf->DotControl__DOT___20557___DOT___3_)))));
        bufp->chgBit(oldp+3985,((1U & (~ (IData)(vlSelf->DotControl__DOT___20559___DOT___1_)))));
        bufp->chgBit(oldp+3986,((1U & (~ (IData)(vlSelf->DotControl__DOT___20560___DOT___1_)))));
        bufp->chgBit(oldp+3987,((1U & (~ (IData)(vlSelf->DotControl__DOT___20561___DOT___2_)))));
        bufp->chgBit(oldp+3988,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20507___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20562___DOT___1_))))));
        bufp->chgBit(oldp+3989,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20561___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20427___DOT___1_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11529_)))))));
        bufp->chgBit(oldp+3990,(vlSelf->DotControl__DOT___11584_));
        bufp->chgBit(oldp+3991,(vlSelf->DotControl__DOT___11585_));
        bufp->chgBit(oldp+3992,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11585_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20511___DOT___1_)) 
                                             | ((IData)(vlSelf->DotControl__DOT___11521_) 
                                                & (IData)(vlSelf->DotControl__DOT___11533_))))))));
        bufp->chgBit(oldp+3993,(vlSelf->DotControl__DOT___11587_));
        bufp->chgBit(oldp+3994,((1U & (~ (IData)(vlSelf->DotControl__DOT___20568___DOT___1_)))));
        bufp->chgBit(oldp+3995,((1U & (~ (IData)(vlSelf->DotControl__DOT___11590_)))));
        bufp->chgBit(oldp+3996,(vlSelf->DotControl__DOT___11590_));
        bufp->chgBit(oldp+3997,((1U & (~ (IData)(vlSelf->DotControl__DOT___20571___DOT___1_)))));
        bufp->chgBit(oldp+3998,(vlSelf->DotControl__DOT___11592_));
        bufp->chgBit(oldp+3999,((1U & (~ (IData)(vlSelf->DotControl__DOT___20573___DOT___1_)))));
        bufp->chgBit(oldp+4000,(vlSelf->DotControl__DOT___11594_));
        bufp->chgBit(oldp+4001,((1U & (~ (IData)(vlSelf->DotControl__DOT___20575___DOT___1_)))));
        bufp->chgBit(oldp+4002,(vlSelf->DotControl__DOT___11596_));
        bufp->chgBit(oldp+4003,((1U & (~ (IData)(vlSelf->DotControl__DOT___20577___DOT___2_)))));
        bufp->chgBit(oldp+4004,(vlSelf->DotControl__DOT___11598_));
        bufp->chgBit(oldp+4005,((1U & (~ (IData)(vlSelf->DotControl__DOT___20579___DOT___2_)))));
        bufp->chgBit(oldp+4006,((1U & (~ (IData)(vlSelf->DotControl__DOT___20580___DOT___2_)))));
        bufp->chgBit(oldp+4007,((1U & (~ (IData)(vlSelf->DotControl__DOT___20581___DOT___2_)))));
        bufp->chgBit(oldp+4008,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11427_))))));
        bufp->chgBit(oldp+4009,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11423_) 
                                          | ((~ ((IData)(vlSelf->DotControl__DOT___11428_) 
                                                 & (IData)(vlSelf->DotControl__DOT___20434___DOT___3_))) 
                                             & (~ ((IData)(vlSelf->DotControl__DOT___20473___DOT___1_) 
                                                   & (IData)(vlSelf->DotControl__DOT___11427_)))))))));
        bufp->chgBit(oldp+4010,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11419_) 
                                          | (IData)(vlSelf->DotControl__DOT___11424_))))));
        bufp->chgBit(oldp+4011,((1U & (~ (IData)(vlSelf->DotControl__DOT___11606_)))));
        bufp->chgBit(oldp+4012,(vlSelf->DotControl__DOT___11606_));
        bufp->chgBit(oldp+4013,(vlSelf->DotControl__DOT___11608_));
        bufp->chgBit(oldp+4014,((1U & (~ (IData)(vlSelf->DotControl__DOT___11608_)))));
        bufp->chgBit(oldp+4015,((1U & (~ (IData)(vlSelf->DotControl__DOT___20590___DOT___1_)))));
        bufp->chgBit(oldp+4016,((1U & (~ (IData)(vlSelf->DotControl__DOT___20591___DOT___1_)))));
        bufp->chgBit(oldp+4017,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20530___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___11549_)) 
                                             & (IData)(vlSelf->DotControl__DOT___20924___DOT___1_)))))));
        bufp->chgBit(oldp+4018,((1U & (~ (IData)(vlSelf->DotControl__DOT___11614_)))));
        bufp->chgBit(oldp+4019,(vlSelf->DotControl__DOT___11614_));
        bufp->chgBit(oldp+4020,((1U & (~ (IData)(vlSelf->DotControl__DOT___20595___DOT___01_)))));
        bufp->chgBit(oldp+4021,(vlSelf->DotControl__DOT___11616_));
        bufp->chgBit(oldp+4022,((1U & (~ (IData)(vlSelf->DotControl__DOT___20597___DOT___2_)))));
        bufp->chgBit(oldp+4023,(vlSelf->DotControl__DOT___11618_));
        bufp->chgBit(oldp+4024,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20580___DOT___2_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20597___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11616_)))))));
        bufp->chgBit(oldp+4025,((1U & (~ (IData)(vlSelf->DotControl__DOT___20600___DOT___1_)))));
        bufp->chgBit(oldp+4026,((1U & (~ (IData)(vlSelf->DotControl__DOT___20601___DOT___1_)))));
        bufp->chgBit(oldp+4027,((1U & (~ (IData)(vlSelf->DotControl__DOT___11623_)))));
        bufp->chgBit(oldp+4028,(vlSelf->DotControl__DOT___11623_));
        bufp->chgBit(oldp+4029,((1U & (~ (IData)(vlSelf->DotControl__DOT___20604___DOT___1_)))));
        bufp->chgBit(oldp+4030,(vlSelf->DotControl__DOT___11625_));
        bufp->chgBit(oldp+4031,((1U & (~ (IData)(vlSelf->DotControl__DOT___20606___DOT___1_)))));
        bufp->chgBit(oldp+4032,(vlSelf->DotControl__DOT___11627_));
        bufp->chgBit(oldp+4033,((1U & (~ (IData)(vlSelf->DotControl__DOT___20608___DOT___1_)))));
        bufp->chgBit(oldp+4034,(vlSelf->DotControl__DOT___11629_));
        bufp->chgBit(oldp+4035,((1U & (~ (IData)(vlSelf->DotControl__DOT___20610___DOT___2_)))));
        bufp->chgBit(oldp+4036,(vlSelf->DotControl__DOT___11631_));
        bufp->chgBit(oldp+4037,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11598_) 
                                          | (IData)(vlSelf->DotControl__DOT___11631_))))));
        bufp->chgBit(oldp+4038,((1U & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))));
        bufp->chgBit(oldp+4039,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20551___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20613___DOT___1_)))))));
        bufp->chgBit(oldp+4040,((1U & (~ (IData)(vlSelf->DotControl__DOT___20615___DOT___1_)))));
        bufp->chgBit(oldp+4041,(vlSelf->DotControl__DOT___11638_));
        bufp->chgBit(oldp+4042,((1U & (~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)))));
        bufp->chgBit(oldp+4043,((1U & (~ (IData)(vlSelf->DotControl__DOT___20621___DOT___1_)))));
        bufp->chgBit(oldp+4044,((1U & (~ (IData)(vlSelf->DotControl__DOT___20622___DOT___1_)))));
        bufp->chgBit(oldp+4045,((1U & (~ ((~ (((IData)(vlSelf->DotControl__DOT___11398_) 
                                               & (IData)(vlSelf->DotControl__DOT___11404_)) 
                                              & (IData)(vlSelf->DotControl__DOT___11405_))) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20421___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20505___DOT___1_))))))));
        bufp->chgBit(oldp+4046,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___16459___DOT___0_)) 
                                          & ((IData)(vlSelf->DotControl__DOT___11402_) 
                                             | (IData)(vlSelf->DotControl__DOT___11403_)))))));
        bufp->chgBit(oldp+4047,((1U & (~ (IData)(vlSelf->DotControl__DOT___20625___DOT___2_)))));
        bufp->chgBit(oldp+4048,((1U & (~ (IData)(vlSelf->DotControl__DOT___20627___DOT___1_)))));
        bufp->chgBit(oldp+4049,((1U & (~ (IData)(vlSelf->DotControl__DOT___20628___DOT___1_)))));
        bufp->chgBit(oldp+4050,((1U & (~ (IData)(vlSelf->DotControl__DOT___20629___DOT___2_)))));
        bufp->chgBit(oldp+4051,((1U & (~ (IData)(vlSelf->DotControl__DOT___20630___DOT___2_)))));
        bufp->chgBit(oldp+4052,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20629___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20630___DOT___2_)))))));
        bufp->chgBit(oldp+4053,((1U & (~ (IData)(vlSelf->DotControl__DOT___20632___DOT___1_)))));
        bufp->chgBit(oldp+4054,(vlSelf->DotControl__DOT___11652_));
        bufp->chgBit(oldp+4055,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20621___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11652_))))));
        bufp->chgBit(oldp+4056,((1U & (~ (IData)(vlSelf->DotControl__DOT___20635___DOT___1_)))));
        bufp->chgBit(oldp+4057,((1U & (~ (IData)(vlSelf->DotControl__DOT___20636___DOT___1_)))));
        bufp->chgBit(oldp+4058,((1U & (~ (IData)(vlSelf->DotControl__DOT___20637___DOT___1_)))));
        bufp->chgBit(oldp+4059,((1U & (~ (IData)(vlSelf->DotControl__DOT___20638___DOT___1_)))));
        bufp->chgBit(oldp+4060,((1U & (~ (IData)(vlSelf->DotControl__DOT___20639___DOT___1_)))));
        bufp->chgBit(oldp+4061,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20638___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20639___DOT___1_))))));
        bufp->chgBit(oldp+4062,(vlSelf->DotControl__DOT___11660_));
        bufp->chgBit(oldp+4063,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20637___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11660_))))));
        bufp->chgBit(oldp+4064,(vlSelf->DotControl__DOT___11662_));
        bufp->chgBit(oldp+4065,(vlSelf->DotControl__DOT___11663_));
        bufp->chgBit(oldp+4066,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20620___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11663_))))));
        bufp->chgBit(oldp+4067,((1U & (~ (IData)(vlSelf->DotControl__DOT___20646___DOT___1_)))));
        bufp->chgBit(oldp+4068,((1U & (~ (IData)(vlSelf->DotControl__DOT___20647___DOT___1_)))));
        bufp->chgBit(oldp+4069,((1U & (~ (IData)(vlSelf->DotControl__DOT___20648___DOT___1_)))));
        bufp->chgBit(oldp+4070,(vlSelf->DotControl__DOT___11668_));
        bufp->chgBit(oldp+4071,(vlSelf->DotControl__DOT___11669_));
        bufp->chgBit(oldp+4072,((1U & (~ (IData)(vlSelf->DotControl__DOT___20651___DOT___1_)))));
        bufp->chgBit(oldp+4073,((1U & (~ (IData)(vlSelf->DotControl__DOT___20652___DOT___1_)))));
        bufp->chgBit(oldp+4074,((1U & (~ (IData)(vlSelf->DotControl__DOT___20653___DOT___2_)))));
        bufp->chgBit(oldp+4075,(vlSelf->DotControl__DOT___11673_));
        bufp->chgBit(oldp+4076,((1U & (~ (((IData)(vlSelf->DotControl__DOT___11419_) 
                                           & (IData)(vlSelf->DotControl__DOT___11424_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11425_))))));
        bufp->chgBit(oldp+4077,((1U & (~ ((((IData)(vlSelf->DotControl__DOT___11420_) 
                                            | (IData)(vlSelf->DotControl__DOT___11423_)) 
                                           | (IData)(vlSelf->DotControl__DOT___11426_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11427_))))));
        bufp->chgBit(oldp+4078,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11425_) 
                                          | ((IData)(vlSelf->DotControl__DOT___11424_) 
                                             & (IData)(vlSelf->DotControl__DOT___11419_)))))));
        bufp->chgBit(oldp+4079,((1U & (~ (IData)(vlSelf->DotControl__DOT___20659___DOT___2_)))));
        bufp->chgBit(oldp+4080,((1U & (~ (IData)(vlSelf->DotControl__DOT___20660___DOT___1_)))));
        bufp->chgBit(oldp+4081,((1U & (~ (IData)(vlSelf->DotControl__DOT___11681_)))));
        bufp->chgBit(oldp+4082,(vlSelf->DotControl__DOT___11681_));
        bufp->chgBit(oldp+4083,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20660___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20412___DOT___2_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20659___DOT___2_))))))));
        bufp->chgBit(oldp+4084,(vlSelf->DotControl__DOT___11683_));
        bufp->chgBit(oldp+4085,((1U & (~ (IData)(vlSelf->DotControl__DOT___11683_)))));
        bufp->chgBit(oldp+4086,((1U & (~ (IData)(vlSelf->DotControl__DOT___20666___DOT___01_)))));
        bufp->chgBit(oldp+4087,(vlSelf->DotControl__DOT___11686_));
        bufp->chgBit(oldp+4088,((1U & (~ (IData)(vlSelf->DotControl__DOT___20668___DOT___2_)))));
        bufp->chgBit(oldp+4089,((1U & (~ (IData)(vlSelf->DotControl__DOT___11689_)))));
        bufp->chgBit(oldp+4090,(vlSelf->DotControl__DOT___11689_));
        bufp->chgBit(oldp+4091,((1U & (~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)))));
        bufp->chgBit(oldp+4092,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20671___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11689_))))));
        bufp->chgBit(oldp+4093,((1U & (~ (IData)(vlSelf->DotControl__DOT___20673___DOT___1_)))));
        bufp->chgBit(oldp+4094,((1U & (~ (IData)(vlSelf->DotControl__DOT___20674___DOT___1_)))));
        bufp->chgBit(oldp+4095,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20675___DOT___1_))))));
        bufp->chgBit(oldp+4096,((1U & (~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_)))));
        bufp->chgBit(oldp+4097,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_))))))));
        bufp->chgBit(oldp+4098,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20480___DOT___1_))))))));
        bufp->chgBit(oldp+4099,((1U & (~ ((~ ((~ (IData)(vlSelf->DotControl__DOT___20521___DOT___1_)) 
                                              & (IData)(vlSelf->DotControl__DOT___20675___DOT___1_))) 
                                          ^ (~ (IData)(vlSelf->DotControl__DOT___20676___DOT___1_)))))));
        bufp->chgBit(oldp+4100,((1U & (~ (IData)(vlSelf->DotControl__DOT___20680___DOT___1_)))));
        bufp->chgBit(oldp+4101,((1U & (~ (IData)(vlSelf->DotControl__DOT___20681___DOT___1_)))));
        bufp->chgBit(oldp+4102,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20652___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20681___DOT___1_)))))));
        bufp->chgBit(oldp+4103,((1U & (~ (IData)(vlSelf->DotControl__DOT___20683___DOT___1_)))));
        bufp->chgBit(oldp+4104,((1U & (~ (IData)(vlSelf->DotControl__DOT___20684___DOT___1_)))));
        bufp->chgBit(oldp+4105,((1U & (~ (IData)(vlSelf->DotControl__DOT___20685___DOT___1_)))));
        bufp->chgBit(oldp+4106,(vlSelf->DotControl__DOT___11705_));
        bufp->chgBit(oldp+4107,((1U & (~ (IData)(vlSelf->DotControl__DOT___20687___DOT___1_)))));
        bufp->chgBit(oldp+4108,((1U & (~ (IData)(vlSelf->DotControl__DOT___20688___DOT___1_)))));
        bufp->chgBit(oldp+4109,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20651___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20688___DOT___1_)))))));
        bufp->chgBit(oldp+4110,(vlSelf->DotControl__DOT___11709_));
        bufp->chgBit(oldp+4111,(((IData)(vlSelf->DotControl__DOT___11638_) 
                                 & (IData)(vlSelf->DotControl__DOT___11709_))));
        bufp->chgBit(oldp+4112,((1U & (~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)))));
        bufp->chgBit(oldp+4113,((1U & (~ (IData)(vlSelf->DotControl__DOT___20695___DOT___1_)))));
        bufp->chgBit(oldp+4114,((1U & (~ (IData)(vlSelf->DotControl__DOT___20696___DOT___1_)))));
        bufp->chgBit(oldp+4115,((1U & (~ (IData)(vlSelf->DotControl__DOT___20697___DOT___1_)))));
        bufp->chgBit(oldp+4116,((1U & (~ (IData)(vlSelf->DotControl__DOT___20698___DOT___2_)))));
        bufp->chgBit(oldp+4117,((1U & (~ (((IData)(vlSelf->DotControl__DOT___11397_) 
                                           & (IData)(vlSelf->DotControl__DOT___11402_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11403_))))));
        bufp->chgBit(oldp+4118,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11405_))))));
        bufp->chgBit(oldp+4119,((1U & (~ (IData)(vlSelf->DotControl__DOT___20702___DOT___3_)))));
        bufp->chgBit(oldp+4120,((1U & (~ (IData)(vlSelf->DotControl__DOT___20703___DOT___1_)))));
        bufp->chgBit(oldp+4121,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20702___DOT___3_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___16343___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20393___DOT___2_)))))));
        bufp->chgBit(oldp+4122,(vlSelf->DotControl__DOT___11723_));
        bufp->chgBit(oldp+4123,((1U & (~ (IData)(vlSelf->DotControl__DOT___20706___DOT___01_)))));
        bufp->chgBit(oldp+4124,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20706___DOT___01_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11723_))))));
        bufp->chgBit(oldp+4125,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20706___DOT___01_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20698___DOT___2_)) 
                                             & (IData)(vlSelf->DotControl__DOT___11723_)))))));
        bufp->chgBit(oldp+4126,((1U & (~ (IData)(vlSelf->DotControl__DOT___20709___DOT___1_)))));
        bufp->chgBit(oldp+4127,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20697___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20709___DOT___1_)))))));
        bufp->chgBit(oldp+4128,((1U & (~ (IData)(vlSelf->DotControl__DOT___20711___DOT___1_)))));
        bufp->chgBit(oldp+4129,((1U & (~ (IData)(vlSelf->DotControl__DOT___20712___DOT___1_)))));
        bufp->chgBit(oldp+4130,((1U & (~ (IData)(vlSelf->DotControl__DOT___20713___DOT___1_)))));
        bufp->chgBit(oldp+4131,((1U & (~ (IData)(vlSelf->DotControl__DOT___20714___DOT___1_)))));
        bufp->chgBit(oldp+4132,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20713___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20714___DOT___1_))))));
        bufp->chgBit(oldp+4133,(vlSelf->DotControl__DOT___11734_));
        bufp->chgBit(oldp+4134,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20712___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11734_))))));
        bufp->chgBit(oldp+4135,(vlSelf->DotControl__DOT___11736_));
        bufp->chgBit(oldp+4136,(vlSelf->DotControl__DOT___11737_));
        bufp->chgBit(oldp+4137,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20696___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11737_))))));
        bufp->chgBit(oldp+4138,((1U & (~ (IData)(vlSelf->DotControl__DOT___20721___DOT___1_)))));
        bufp->chgBit(oldp+4139,(vlSelf->DotControl__DOT___11740_));
        bufp->chgBit(oldp+4140,((1U & (~ (IData)(vlSelf->DotControl__DOT___20723___DOT___1_)))));
        bufp->chgBit(oldp+4141,((1U & (~ (IData)(vlSelf->DotControl__DOT___20724___DOT___1_)))));
        bufp->chgBit(oldp+4142,(vlSelf->DotControl__DOT___11743_));
        bufp->chgBit(oldp+4143,((1U & (~ (IData)(vlSelf->DotControl__DOT___20726___DOT___1_)))));
        bufp->chgBit(oldp+4144,(vlSelf->DotControl__DOT___11745_));
        bufp->chgBit(oldp+4145,((1U & (~ (IData)(vlSelf->DotControl__DOT___20728___DOT___1_)))));
        bufp->chgBit(oldp+4146,((1U & (~ (IData)(vlSelf->DotControl__DOT___20729___DOT___1_)))));
        bufp->chgBit(oldp+4147,((1U & (~ (IData)(vlSelf->DotControl__DOT___20730___DOT___2_)))));
        bufp->chgBit(oldp+4148,(vlSelf->DotControl__DOT___11749_));
        bufp->chgBit(oldp+4149,((1U & (~ (IData)(vlSelf->DotControl__DOT___11749_)))));
        bufp->chgBit(oldp+4150,((1U & (~ (IData)(vlSelf->DotControl__DOT___20733___DOT___1_)))));
        bufp->chgBit(oldp+4151,(vlSelf->DotControl__DOT___11752_));
        bufp->chgBit(oldp+4152,((1U & (~ (IData)(vlSelf->DotControl__DOT___20735___DOT___1_)))));
        bufp->chgBit(oldp+4153,((1U & (~ (IData)(vlSelf->DotControl__DOT___20736___DOT___2_)))));
        bufp->chgBit(oldp+4154,((1U & (~ (IData)(vlSelf->DotControl__DOT___20737___DOT___2_)))));
        bufp->chgBit(oldp+4155,((1U & (~ (IData)(vlSelf->DotControl__DOT___20738___DOT___2_)))));
        bufp->chgBit(oldp+4156,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___14049___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11427_))))));
        bufp->chgBit(oldp+4157,((1U & (~ (IData)(vlSelf->DotControl__DOT___20741___DOT___3_)))));
        bufp->chgBit(oldp+4158,((1U & (~ (IData)(vlSelf->DotControl__DOT___11761_)))));
        bufp->chgBit(oldp+4159,(vlSelf->DotControl__DOT___11761_));
        bufp->chgBit(oldp+4160,((1U & (~ (IData)(vlSelf->DotControl__DOT___20744___DOT___2_)))));
        bufp->chgBit(oldp+4161,((1U & (~ (IData)(vlSelf->DotControl__DOT___20745___DOT___2_)))));
        bufp->chgBit(oldp+4162,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20744___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20745___DOT___2_))))));
        bufp->chgBit(oldp+4163,(vlSelf->DotControl__DOT___11765_));
        bufp->chgBit(oldp+4164,((1U & (~ (IData)(vlSelf->DotControl__DOT___20748___DOT___1_)))));
        bufp->chgBit(oldp+4165,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20737___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20748___DOT___1_))))));
        bufp->chgBit(oldp+4166,((1U & (~ (IData)(vlSelf->DotControl__DOT___20750___DOT___1_)))));
        bufp->chgBit(oldp+4167,((1U & (~ (IData)(vlSelf->DotControl__DOT___20751___DOT___1_)))));
        bufp->chgBit(oldp+4168,((1U & (~ (IData)(vlSelf->DotControl__DOT___20752___DOT___1_)))));
        bufp->chgBit(oldp+4169,((1U & (~ (IData)(vlSelf->DotControl__DOT___20753___DOT___2_)))));
        bufp->chgBit(oldp+4170,((1U & (~ (IData)(vlSelf->DotControl__DOT___20754___DOT___2_)))));
        bufp->chgBit(oldp+4171,((1U & (~ (IData)(vlSelf->DotControl__DOT___20755___DOT___1_)))));
        bufp->chgBit(oldp+4172,((1U & (~ (IData)(vlSelf->DotControl__DOT___20756___DOT___2_)))));
        bufp->chgBit(oldp+4173,(vlSelf->DotControl__DOT___11775_));
        bufp->chgBit(oldp+4174,((1U & (~ (IData)(vlSelf->DotControl__DOT___20758___DOT___1_)))));
        bufp->chgBit(oldp+4175,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20736___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20758___DOT___1_)))))));
        bufp->chgBit(oldp+4176,(vlSelf->DotControl__DOT___11778_));
        bufp->chgBit(oldp+4177,((1U & (~ (IData)(vlSelf->DotControl__DOT___20761___DOT___1_)))));
        bufp->chgBit(oldp+4178,((1U & (~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_)))));
        bufp->chgBit(oldp+4179,(vlSelf->DotControl__DOT___11781_));
        bufp->chgBit(oldp+4180,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20761___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20762___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___20411___DOT___2_))))))));
        bufp->chgBit(oldp+4181,((1U & (~ (IData)(vlSelf->DotControl__DOT___20765___DOT___1_)))));
        bufp->chgBit(oldp+4182,((1U & (~ (IData)(vlSelf->DotControl__DOT___11785_)))));
        bufp->chgBit(oldp+4183,(vlSelf->DotControl__DOT___11785_));
        bufp->chgBit(oldp+4184,(vlSelf->DotControl__DOT___11786_));
        bufp->chgBit(oldp+4185,((1U & (~ (IData)(vlSelf->DotControl__DOT___20769___DOT___1_)))));
        bufp->chgBit(oldp+4186,((1U & (~ (IData)(vlSelf->DotControl__DOT___20770___DOT___2_)))));
        bufp->chgBit(oldp+4187,(vlSelf->DotControl__DOT___11789_));
        bufp->chgBit(oldp+4188,(vlSelf->DotControl__DOT___11790_));
        bufp->chgBit(oldp+4189,((1U & (~ (IData)(vlSelf->DotControl__DOT___20773___DOT___1_)))));
        bufp->chgBit(oldp+4190,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20773___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11752_))))));
        bufp->chgBit(oldp+4191,((1U & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))));
        bufp->chgBit(oldp+4192,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20694___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20775___DOT___1_)))))));
        bufp->chgBit(oldp+4193,((1U & (~ (IData)(vlSelf->DotControl__DOT___20777___DOT___1_)))));
        bufp->chgBit(oldp+4194,(vlSelf->DotControl__DOT___11798_));
        bufp->chgBit(oldp+4195,((1U & (~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)))));
        bufp->chgBit(oldp+4196,((1U & (~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)))));
        bufp->chgBit(oldp+4197,((1U & (~ (IData)(vlSelf->DotControl__DOT___20793___DOT___1_)))));
        bufp->chgBit(oldp+4198,((1U & (~ (IData)(vlSelf->DotControl__DOT___20785___DOT___2_)))));
        bufp->chgBit(oldp+4199,(vlSelf->DotControl__DOT___11803_));
        bufp->chgBit(oldp+4200,(vlSelf->DotControl__DOT___11804_));
        bufp->chgBit(oldp+4201,((1U & (~ (IData)(vlSelf->DotControl__DOT___20788___DOT___2_)))));
        bufp->chgBit(oldp+4202,((1U & (~ (IData)(vlSelf->DotControl__DOT___20789___DOT___2_)))));
        bufp->chgBit(oldp+4203,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20788___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20789___DOT___2_))))));
        bufp->chgBit(oldp+4204,((1U & (~ (IData)(vlSelf->DotControl__DOT___20791___DOT___1_)))));
        bufp->chgBit(oldp+4205,((1U & (~ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_)))));
        bufp->chgBit(oldp+4206,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20793___DOT___1_))))));
        bufp->chgBit(oldp+4207,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20793___DOT___1_))))));
        bufp->chgBit(oldp+4208,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20793___DOT___1_) 
                                          ^ (IData)(vlSelf->DotControl__DOT___20792___DOT___1_))))));
        bufp->chgBit(oldp+4209,((1U & (~ (IData)(vlSelf->DotControl__DOT___20796___DOT___1_)))));
        bufp->chgBit(oldp+4210,((1U & (~ (IData)(vlSelf->DotControl__DOT___20797___DOT___2_)))));
        bufp->chgBit(oldp+4211,((1U & (~ (IData)(vlSelf->DotControl__DOT___20799___DOT___1_)))));
        bufp->chgBit(oldp+4212,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20797___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___20799___DOT___1_))))));
        bufp->chgBit(oldp+4213,(vlSelf->DotControl__DOT___11817_));
        bufp->chgBit(oldp+4214,(vlSelf->DotControl__DOT___11818_));
        bufp->chgBit(oldp+4215,(vlSelf->DotControl__DOT___11819_));
        bufp->chgBit(oldp+4216,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20783___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11819_))))));
        bufp->chgBit(oldp+4217,((1U & (~ (IData)(vlSelf->DotControl__DOT___20804___DOT___1_)))));
        bufp->chgBit(oldp+4218,(vlSelf->DotControl__DOT___11822_));
        bufp->chgBit(oldp+4219,((1U & (~ (IData)(vlSelf->DotControl__DOT___20806___DOT___1_)))));
        bufp->chgBit(oldp+4220,((1U & (~ (IData)(vlSelf->DotControl__DOT___20807___DOT___1_)))));
        bufp->chgBit(oldp+4221,(vlSelf->DotControl__DOT___11825_));
        bufp->chgBit(oldp+4222,((1U & (~ (IData)(vlSelf->DotControl__DOT___11825_)))));
        bufp->chgBit(oldp+4223,((1U & (~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)))));
        bufp->chgBit(oldp+4224,(vlSelf->DotControl__DOT___11828_));
        bufp->chgBit(oldp+4225,(vlSelf->DotControl__DOT___11829_));
        bufp->chgBit(oldp+4226,((1U & (~ (IData)(vlSelf->DotControl__DOT___20813___DOT___1_)))));
        bufp->chgBit(oldp+4227,(vlSelf->DotControl__DOT___11831_));
        bufp->chgBit(oldp+4228,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20782___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11831_))))));
        bufp->chgBit(oldp+4229,((1U & (~ (IData)(vlSelf->DotControl__DOT___20816___DOT___1_)))));
        bufp->chgBit(oldp+4230,((1U & (~ (IData)(vlSelf->DotControl__DOT___20817___DOT___1_)))));
        bufp->chgBit(oldp+4231,((1U & (~ (IData)(vlSelf->DotControl__DOT___20818___DOT___1_)))));
        bufp->chgBit(oldp+4232,(vlSelf->DotControl__DOT___11836_));
        bufp->chgBit(oldp+4233,((1U & (~ (IData)(vlSelf->DotControl__DOT___20820___DOT___1_)))));
        bufp->chgBit(oldp+4234,((1U & (~ (IData)(vlSelf->DotControl__DOT___20821___DOT___1_)))));
        bufp->chgBit(oldp+4235,((1U & (~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)))));
        bufp->chgBit(oldp+4236,((1U & (~ (IData)(vlSelf->DotControl__DOT___20823___DOT___2_)))));
        bufp->chgBit(oldp+4237,((1U & (~ (IData)(vlSelf->DotControl__DOT___20824___DOT___1_)))));
        bufp->chgBit(oldp+4238,((1U & (~ (IData)(vlSelf->DotControl__DOT___20825___DOT___2_)))));
        bufp->chgBit(oldp+4239,((1U & (~ (IData)(vlSelf->DotControl__DOT___20826___DOT___1_)))));
        bufp->chgBit(oldp+4240,(vlSelf->DotControl__DOT___11844_));
        bufp->chgBit(oldp+4241,(vlSelf->DotControl__DOT___11845_));
        bufp->chgBit(oldp+4242,((1U & (~ (IData)(vlSelf->DotControl__DOT___20829___DOT___2_)))));
        bufp->chgBit(oldp+4243,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20741___DOT___3_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20534___DOT___1_))))));
        bufp->chgBit(oldp+4244,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20829___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20440___DOT___2_)) 
                                             | (IData)(vlSelf->DotControl__DOT___11761_)))))));
        bufp->chgBit(oldp+4245,((1U & (~ (IData)(vlSelf->DotControl__DOT___20832___DOT___1_)))));
        bufp->chgBit(oldp+4246,((1U & (~ (IData)(vlSelf->DotControl__DOT___20833___DOT___1_)))));
        bufp->chgBit(oldp+4247,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20825___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20833___DOT___1_)))))));
        bufp->chgBit(oldp+4248,(vlSelf->DotControl__DOT___11852_));
        bufp->chgBit(oldp+4249,((1U & (~ (IData)(vlSelf->DotControl__DOT___20836___DOT___1_)))));
        bufp->chgBit(oldp+4250,((1U & (~ (IData)(vlSelf->DotControl__DOT___20837___DOT___2_)))));
        bufp->chgBit(oldp+4251,((1U & (~ (IData)(vlSelf->DotControl__DOT___20838___DOT___1_)))));
        bufp->chgBit(oldp+4252,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20837___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20838___DOT___1_))))));
        bufp->chgBit(oldp+4253,((1U & (~ (IData)(vlSelf->DotControl__DOT___20840___DOT___1_)))));
        bufp->chgBit(oldp+4254,(vlSelf->DotControl__DOT___11858_));
        bufp->chgBit(oldp+4255,(vlSelf->DotControl__DOT___11859_));
        bufp->chgBit(oldp+4256,(((~ (IData)(vlSelf->DotControl__DOT___20824___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11859_))));
        bufp->chgBit(oldp+4257,(vlSelf->DotControl__DOT___11861_));
        bufp->chgBit(oldp+4258,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20754___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20756___DOT___2_)))))));
        bufp->chgBit(oldp+4259,((1U & (~ (IData)(vlSelf->DotControl__DOT___20846___DOT___1_)))));
        bufp->chgBit(oldp+4260,((1U & (~ (IData)(vlSelf->DotControl__DOT___11865_)))));
        bufp->chgBit(oldp+4261,(vlSelf->DotControl__DOT___11865_));
        bufp->chgBit(oldp+4262,(vlSelf->DotControl__DOT___11866_));
        bufp->chgBit(oldp+4263,((1U & (~ (IData)(vlSelf->DotControl__DOT___11866_)))));
        bufp->chgBit(oldp+4264,(vlSelf->DotControl__DOT___11868_));
        bufp->chgBit(oldp+4265,((1U & (~ (IData)(vlSelf->DotControl__DOT___20852___DOT___1_)))));
        bufp->chgBit(oldp+4266,((1U & (~ (IData)(vlSelf->DotControl__DOT___20853___DOT___2_)))));
        bufp->chgBit(oldp+4267,((1U & (~ (IData)(vlSelf->DotControl__DOT___20854___DOT___1_)))));
        bufp->chgBit(oldp+4268,((1U & (~ (IData)(vlSelf->DotControl__DOT___20855___DOT___1_)))));
        bufp->chgBit(oldp+4269,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20823___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20855___DOT___1_)))))));
        bufp->chgBit(oldp+4270,(vlSelf->DotControl__DOT___11874_));
        bufp->chgBit(oldp+4271,(vlSelf->DotControl__DOT___11875_));
        bufp->chgBit(oldp+4272,((1U & (~ (IData)(vlSelf->DotControl__DOT___20859___DOT___1_)))));
        bufp->chgBit(oldp+4273,(vlSelf->DotControl__DOT___11877_));
        bufp->chgBit(oldp+4274,(vlSelf->DotControl__DOT___11878_));
        bufp->chgBit(oldp+4275,((1U & (~ (IData)(vlSelf->DotControl__DOT___20862___DOT___1_)))));
        bufp->chgBit(oldp+4276,((1U & (~ (IData)(vlSelf->DotControl__DOT___20863___DOT___1_)))));
        bufp->chgBit(oldp+4277,((1U & (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___1_)))));
        bufp->chgBit(oldp+4278,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20822___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20864___DOT___1_)))))));
        bufp->chgBit(oldp+4279,(vlSelf->DotControl__DOT___11883_));
        bufp->chgBit(oldp+4280,(vlSelf->DotControl__DOT___11884_));
        bufp->chgBit(oldp+4281,((1U & (~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)))));
        bufp->chgBit(oldp+4282,((1U & (~ (IData)(vlSelf->DotControl__DOT___20872___DOT___1_)))));
        bufp->chgBit(oldp+4283,((1U & (~ (IData)(vlSelf->DotControl__DOT___20873___DOT___1_)))));
        bufp->chgBit(oldp+4284,((1U & (~ (IData)(vlSelf->DotControl__DOT___20874___DOT___2_)))));
        bufp->chgBit(oldp+4285,((1U & (~ (IData)(vlSelf->DotControl__DOT___20875___DOT___2_)))));
        bufp->chgBit(oldp+4286,((1U & (~ (IData)(vlSelf->DotControl__DOT___20876___DOT___1_)))));
        bufp->chgBit(oldp+4287,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20562___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11803_))))));
        bufp->chgBit(oldp+4288,((1U & (~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)))));
        bufp->chgBit(oldp+4289,(vlSelf->DotControl__DOT___11895_));
        bufp->chgBit(oldp+4290,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20876___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11895_))))));
        bufp->chgBit(oldp+4291,(vlSelf->DotControl__DOT___11897_));
        bufp->chgBit(oldp+4292,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20875___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11897_))))));
        bufp->chgBit(oldp+4293,(vlSelf->DotControl__DOT___11899_));
        bufp->chgBit(oldp+4294,((1U & (~ (IData)(vlSelf->DotControl__DOT___20884___DOT___1_)))));
        bufp->chgBit(oldp+4295,((1U & (~ (IData)(vlSelf->DotControl__DOT___20885___DOT___2_)))));
        bufp->chgBit(oldp+4296,((1U & (~ (IData)(vlSelf->DotControl__DOT___20886___DOT___2_)))));
        bufp->chgBit(oldp+4297,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20885___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___20886___DOT___2_)))))));
        bufp->chgBit(oldp+4298,((1U & (~ (IData)(vlSelf->DotControl__DOT___20888___DOT___1_)))));
        bufp->chgBit(oldp+4299,(vlSelf->DotControl__DOT___11905_));
        bufp->chgBit(oldp+4300,(((IData)(vlSelf->DotControl__DOT___11899_) 
                                 & (IData)(vlSelf->DotControl__DOT___11905_))));
        bufp->chgBit(oldp+4301,((1U & (~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)))));
        bufp->chgBit(oldp+4302,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20874___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20891___DOT___1_)))))));
        bufp->chgBit(oldp+4303,(vlSelf->DotControl__DOT___11909_));
        bufp->chgBit(oldp+4304,((1U & (~ (IData)(vlSelf->DotControl__DOT___20894___DOT___1_)))));
        bufp->chgBit(oldp+4305,((1U & (~ (IData)(vlSelf->DotControl__DOT___20897___DOT___1_)))));
        bufp->chgBit(oldp+4306,(vlSelf->DotControl__DOT___11912_));
        bufp->chgBit(oldp+4307,(((IData)(vlSelf->DotControl__DOT___20897___DOT___1_) 
                                 & (IData)(vlSelf->DotControl__DOT___11912_))));
        bufp->chgBit(oldp+4308,((1U & (~ (IData)(vlSelf->DotControl__DOT___20898___DOT___1_)))));
        bufp->chgBit(oldp+4309,((1U & (~ (IData)(vlSelf->DotControl__DOT___11916_)))));
        bufp->chgBit(oldp+4310,(vlSelf->DotControl__DOT___11916_));
        bufp->chgBit(oldp+4311,(vlSelf->DotControl__DOT___11917_));
        bufp->chgBit(oldp+4312,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20810___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___11917_))))));
        bufp->chgBit(oldp+4313,(vlSelf->DotControl__DOT___11919_));
        bufp->chgBit(oldp+4314,(((IData)(vlSelf->DotControl__DOT___11909_) 
                                 & (IData)(vlSelf->DotControl__DOT___11919_))));
        bufp->chgBit(oldp+4315,((1U & (~ (IData)(vlSelf->DotControl__DOT___11922_)))));
        bufp->chgBit(oldp+4316,(vlSelf->DotControl__DOT___11922_));
        bufp->chgBit(oldp+4317,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20873___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___11922_))))));
        bufp->chgBit(oldp+4318,((1U & (~ (IData)(vlSelf->DotControl__DOT___20908___DOT___1_)))));
        bufp->chgBit(oldp+4319,(vlSelf->DotControl__DOT___11925_));
        bufp->chgBit(oldp+4320,((1U & (~ (IData)(vlSelf->DotControl__DOT___20910___DOT___1_)))));
        bufp->chgBit(oldp+4321,((1U & (~ (IData)(vlSelf->DotControl__DOT___20911___DOT___1_)))));
        bufp->chgBit(oldp+4322,((1U & (~ (IData)(vlSelf->DotControl__DOT___20912___DOT___2_)))));
        bufp->chgBit(oldp+4323,(vlSelf->DotControl__DOT___11929_));
        bufp->chgBit(oldp+4324,(vlSelf->DotControl__DOT___11930_));
        bufp->chgBit(oldp+4325,((1U & (~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)))));
        bufp->chgBit(oldp+4326,(vlSelf->DotControl__DOT___11932_));
        bufp->chgBit(oldp+4327,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20915___DOT___1_)) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___20821___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___20733___DOT___1_))))))));
        bufp->chgBit(oldp+4328,(vlSelf->DotControl__DOT___11934_));
        bufp->chgBit(oldp+4329,((1U & (~ (IData)(vlSelf->DotControl__DOT___20919___DOT___2_)))));
        bufp->chgBit(oldp+4330,((1U & (~ (IData)(vlSelf->DotControl__DOT___20920___DOT___2_)))));
        bufp->chgBit(oldp+4331,((1U & (~ (IData)(vlSelf->DotControl__DOT___20921___DOT___2_)))));
        bufp->chgBit(oldp+4332,((1U & (~ (IData)(vlSelf->DotControl__DOT___20922___DOT___2_)))));
        bufp->chgBit(oldp+4333,((1U & (~ (IData)(vlSelf->DotControl__DOT___20923___DOT___1_)))));
        bufp->chgBit(oldp+4334,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20924___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11844_))))));
        bufp->chgBit(oldp+4335,((1U & (~ (IData)(vlSelf->DotControl__DOT___20925___DOT___2_)))));
        bufp->chgBit(oldp+4336,(vlSelf->DotControl__DOT___11942_));
        bufp->chgBit(oldp+4337,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20923___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11942_))))));
        bufp->chgBit(oldp+4338,(vlSelf->DotControl__DOT___11944_));
        bufp->chgBit(oldp+4339,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20922___DOT___2_)) 
                                       | (IData)(vlSelf->DotControl__DOT___11944_)))));
        bufp->chgBit(oldp+4340,(((~ (IData)(vlSelf->DotControl__DOT___20922___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11944_))));
        bufp->chgBit(oldp+4341,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20922___DOT___2_)) 
                                          ^ (IData)(vlSelf->DotControl__DOT___11944_))))));
        bufp->chgBit(oldp+4342,((1U & (~ (IData)(vlSelf->DotControl__DOT___20932___DOT___1_)))));
        bufp->chgBit(oldp+4343,((1U & (~ (IData)(vlSelf->DotControl__DOT___20933___DOT___1_)))));
        bufp->chgBit(oldp+4344,((1U & (~ (IData)(vlSelf->DotControl__DOT___20934___DOT___2_)))));
        bufp->chgBit(oldp+4345,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20933___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___20934___DOT___2_))))));
        bufp->chgBit(oldp+4346,((1U & (~ (IData)(vlSelf->DotControl__DOT___20936___DOT___1_)))));
        bufp->chgBit(oldp+4347,((1U & (~ (IData)(vlSelf->DotControl__DOT___20937___DOT___1_)))));
        bufp->chgBit(oldp+4348,((1U & (~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)))));
        bufp->chgBit(oldp+4349,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20921___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20938___DOT___1_)))))));
        bufp->chgBit(oldp+4350,(vlSelf->DotControl__DOT___11956_));
        bufp->chgBit(oldp+4351,((1U & (~ (IData)(vlSelf->DotControl__DOT___20941___DOT___1_)))));
        bufp->chgBit(oldp+4352,((1U & (~ (IData)(vlSelf->DotControl__DOT___20942___DOT___2_)))));
        bufp->chgBit(oldp+4353,((1U & (~ (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)))));
        bufp->chgBit(oldp+4354,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20942___DOT___2_)) 
                                          | (IData)(vlSelf->DotControl__DOT___20943___DOT___1_))))));
        bufp->chgBit(oldp+4355,((1U & (~ (IData)(vlSelf->DotControl__DOT___20945___DOT___1_)))));
        bufp->chgBit(oldp+4356,((1U & (~ (IData)(vlSelf->DotControl__DOT___11963_)))));
        bufp->chgBit(oldp+4357,(vlSelf->DotControl__DOT___11963_));
        bufp->chgBit(oldp+4358,(vlSelf->DotControl__DOT___11964_));
        bufp->chgBit(oldp+4359,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11868_) 
                                          | (IData)(vlSelf->DotControl__DOT___11964_))))));
        bufp->chgBit(oldp+4360,(vlSelf->DotControl__DOT___11966_));
        bufp->chgBit(oldp+4361,(((IData)(vlSelf->DotControl__DOT___11956_) 
                                 & (IData)(vlSelf->DotControl__DOT___11966_))));
        bufp->chgBit(oldp+4362,((1U & (~ (IData)(vlSelf->DotControl__DOT___20952___DOT___1_)))));
        bufp->chgBit(oldp+4363,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20920___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___20952___DOT___1_)))))));
        bufp->chgBit(oldp+4364,(vlSelf->DotControl__DOT___11970_));
        bufp->chgBit(oldp+4365,((1U & (~ (IData)(vlSelf->DotControl__DOT___20955___DOT___1_)))));
        bufp->chgBit(oldp+4366,((1U & (~ (IData)(vlSelf->DotControl__DOT___20956___DOT___1_)))));
        bufp->chgBit(oldp+4367,(vlSelf->DotControl__DOT___11973_));
        bufp->chgBit(oldp+4368,((1U & (~ (IData)(vlSelf->DotControl__DOT___20958___DOT___2_)))));
        bufp->chgBit(oldp+4369,((1U & (~ (IData)(vlSelf->DotControl__DOT___20959___DOT___1_)))));
        bufp->chgBit(oldp+4370,(((~ (IData)(vlSelf->DotControl__DOT___20959___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11878_))));
        bufp->chgBit(oldp+4371,(vlSelf->DotControl__DOT___11977_));
        bufp->chgBit(oldp+4372,(vlSelf->DotControl__DOT___11978_));
        bufp->chgBit(oldp+4373,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11934_) 
                                          & (IData)(vlSelf->DotControl__DOT___11978_))))));
        bufp->chgBit(oldp+4374,((1U & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_)))));
        bufp->chgBit(oldp+4375,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20871___DOT___1_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___20964___DOT___1_))))));
        bufp->chgBit(oldp+4376,((1U & (~ (IData)(vlSelf->DotControl__DOT___20969___DOT___1_)))));
        bufp->chgBit(oldp+4377,((1U & (~ (IData)(vlSelf->DotControl__DOT___20970___DOT___2_)))));
        bufp->chgBit(oldp+4378,((1U & (~ (IData)(vlSelf->DotControl__DOT___20971___DOT___2_)))));
        bufp->chgBit(oldp+4379,((1U & (~ (IData)(vlSelf->DotControl__DOT___20972___DOT___2_)))));
        bufp->chgBit(oldp+4380,((1U & (~ (IData)(vlSelf->DotControl__DOT___20973___DOT___1_)))));
        bufp->chgBit(oldp+4381,(vlSelf->DotControl__DOT___11989_));
        bufp->chgBit(oldp+4382,((1U & (~ (IData)(vlSelf->DotControl__DOT___20975___DOT___1_)))));
        bufp->chgBit(oldp+4383,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20975___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11942_))))));
        bufp->chgBit(oldp+4384,(vlSelf->DotControl__DOT___11992_));
        bufp->chgBit(oldp+4385,((1U & (~ (IData)(vlSelf->DotControl__DOT___20978___DOT___1_)))));
        bufp->chgBit(oldp+4386,((1U & (~ (IData)(vlSelf->DotControl__DOT___20979___DOT___1_)))));
        bufp->chgBit(oldp+4387,((1U & (~ (IData)(vlSelf->DotControl__DOT___20980___DOT___1_)))));
        bufp->chgBit(oldp+4388,((1U & (~ (IData)(vlSelf->DotControl__DOT___20981___DOT___1_)))));
        bufp->chgBit(oldp+4389,(vlSelf->DotControl__DOT___11997_));
        bufp->chgBit(oldp+4390,((1U & (~ ((IData)(vlSelf->DotControl__DOT___20979___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11997_))))));
        bufp->chgBit(oldp+4391,(vlSelf->DotControl__DOT___11999_));
        bufp->chgBit(oldp+4392,((1U & (~ (IData)(vlSelf->DotControl__DOT___20985___DOT___1_)))));
        bufp->chgBit(oldp+4393,((1U & (~ (IData)(vlSelf->DotControl__DOT___12002_)))));
        bufp->chgBit(oldp+4394,(vlSelf->DotControl__DOT___12002_));
        bufp->chgBit(oldp+4395,((1U & (~ (IData)(vlSelf->DotControl__DOT___20988___DOT___1_)))));
        bufp->chgBit(oldp+4396,((1U & (~ (IData)(vlSelf->DotControl__DOT___20989___DOT___2_)))));
        bufp->chgBit(oldp+4397,((1U & (~ (IData)(vlSelf->DotControl__DOT___20990___DOT___1_)))));
        bufp->chgBit(oldp+4398,((1U & (~ (IData)(vlSelf->DotControl__DOT___20991___DOT___1_)))));
        bufp->chgBit(oldp+4399,((1U & (~ (IData)(vlSelf->DotControl__DOT___12008_)))));
        bufp->chgBit(oldp+4400,(vlSelf->DotControl__DOT___12008_));
        bufp->chgBit(oldp+4401,(vlSelf->DotControl__DOT___12009_));
        bufp->chgBit(oldp+4402,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12009_))))));
        bufp->chgBit(oldp+4403,(vlSelf->DotControl__DOT___12011_));
        bufp->chgBit(oldp+4404,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20990___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12011_))))));
        bufp->chgBit(oldp+4405,((1U & (~ (IData)(vlSelf->DotControl__DOT___20998___DOT___1_)))));
        bufp->chgBit(oldp+4406,(vlSelf->DotControl__DOT___12014_));
        bufp->chgBit(oldp+4407,(((~ (IData)(vlSelf->DotControl__DOT___20988___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12014_))));
        bufp->chgBit(oldp+4408,(vlSelf->DotControl__DOT___12016_));
        bufp->chgBit(oldp+4409,((1U & (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___1_)))));
        bufp->chgBit(oldp+4410,((1U & (~ (IData)(vlSelf->DotControl__DOT___21003___DOT___1_)))));
        bufp->chgBit(oldp+4411,((1U & (~ (IData)(vlSelf->DotControl__DOT___21004___DOT___2_)))));
        bufp->chgBit(oldp+4412,((1U & (~ (IData)(vlSelf->DotControl__DOT___21005___DOT___1_)))));
        bufp->chgBit(oldp+4413,((1U & (~ (IData)(vlSelf->DotControl__DOT___21006___DOT___1_)))));
        bufp->chgBit(oldp+4414,((1U & (~ (IData)(vlSelf->DotControl__DOT___21007___DOT___1_)))));
        bufp->chgBit(oldp+4415,((1U & (~ (IData)(vlSelf->DotControl__DOT___21008___DOT___1_)))));
        bufp->chgBit(oldp+4416,((1U & (~ (IData)(vlSelf->DotControl__DOT___21009___DOT___1_)))));
        bufp->chgBit(oldp+4417,(vlSelf->DotControl__DOT___12025_));
        bufp->chgBit(oldp+4418,((1U & (~ (IData)(vlSelf->DotControl__DOT___21011___DOT___1_)))));
        bufp->chgBit(oldp+4419,((1U & (~ (IData)(vlSelf->DotControl__DOT___21012___DOT___1_)))));
        bufp->chgBit(oldp+4420,((1U & ((~ (IData)(vlSelf->DotControl__DOT___20958___DOT___2_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21012___DOT___1_))))));
        bufp->chgBit(oldp+4421,(vlSelf->DotControl__DOT___12029_));
        bufp->chgBit(oldp+4422,((1U & (~ (IData)(vlSelf->DotControl__DOT___12029_)))));
        bufp->chgBit(oldp+4423,((1U & (~ (IData)(vlSelf->DotControl__DOT___21016___DOT___1_)))));
        bufp->chgBit(oldp+4424,((1U & (~ (IData)(vlSelf->DotControl__DOT___21017___DOT___1_)))));
        bufp->chgBit(oldp+4425,((1U & (~ (IData)(vlSelf->DotControl__DOT___21018___DOT___1_)))));
        bufp->chgBit(oldp+4426,((1U & (~ (IData)(vlSelf->DotControl__DOT___12035_)))));
        bufp->chgBit(oldp+4427,(vlSelf->DotControl__DOT___12035_));
        bufp->chgBit(oldp+4428,((1U & (~ (IData)(vlSelf->DotControl__DOT___21021___DOT___1_)))));
        bufp->chgBit(oldp+4429,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21021___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___11895_))))));
        bufp->chgBit(oldp+4430,(vlSelf->DotControl__DOT___12038_));
        bufp->chgBit(oldp+4431,(vlSelf->DotControl__DOT___12039_));
        bufp->chgBit(oldp+4432,((1U & (~ (IData)(vlSelf->DotControl__DOT___21025___DOT___1_)))));
        bufp->chgBit(oldp+4433,((1U & (~ (IData)(vlSelf->DotControl__DOT___21026___DOT___1_)))));
        bufp->chgBit(oldp+4434,((1U & (~ (IData)(vlSelf->DotControl__DOT___21027___DOT___2_)))));
        bufp->chgBit(oldp+4435,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21027___DOT___2_)) 
                                          & (IData)(vlSelf->DotControl__DOT___21026___DOT___1_))))));
        bufp->chgBit(oldp+4436,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21027___DOT___2_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___20703___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___11518_))))))));
        bufp->chgBit(oldp+4437,(((IData)(vlSelf->DotControl__DOT___21026___DOT___1_) 
                                 ^ (IData)(vlSelf->DotControl__DOT___21027___DOT___2_))));
        bufp->chgBit(oldp+4438,((1U & (~ (IData)(vlSelf->DotControl__DOT___21031___DOT___1_)))));
        bufp->chgBit(oldp+4439,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21031___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12039_))))));
        bufp->chgBit(oldp+4440,(vlSelf->DotControl__DOT___12048_));
        bufp->chgBit(oldp+4441,((1U & (~ (IData)(vlSelf->DotControl__DOT___21034___DOT___1_)))));
        bufp->chgBit(oldp+4442,(((IData)(vlSelf->DotControl__DOT___21034___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___12048_))));
        bufp->chgBit(oldp+4443,((1U & (~ (IData)(vlSelf->DotControl__DOT___21036___DOT___1_)))));
        bufp->chgBit(oldp+4444,((1U & (~ (IData)(vlSelf->DotControl__DOT___21037___DOT___2_)))));
        bufp->chgBit(oldp+4445,((1U & (~ (IData)(vlSelf->DotControl__DOT___12054_)))));
        bufp->chgBit(oldp+4446,(vlSelf->DotControl__DOT___12054_));
        bufp->chgBit(oldp+4447,((1U & (~ (IData)(vlSelf->DotControl__DOT___21040___DOT___1_)))));
        bufp->chgBit(oldp+4448,(vlSelf->DotControl__DOT___12056_));
        bufp->chgBit(oldp+4449,((1U & (~ (IData)(vlSelf->DotControl__DOT___12056_)))));
        bufp->chgBit(oldp+4450,((1U & (~ (IData)(vlSelf->DotControl__DOT___21043___DOT___2_)))));
        bufp->chgBit(oldp+4451,((1U & (~ (IData)(vlSelf->DotControl__DOT___21044___DOT___1_)))));
        bufp->chgBit(oldp+4452,((1U & (~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_)))));
        bufp->chgBit(oldp+4453,((1U & (~ (IData)(vlSelf->DotControl__DOT___21046___DOT___1_)))));
        bufp->chgBit(oldp+4454,((1U & (~ (IData)(vlSelf->DotControl__DOT___21047___DOT___1_)))));
        bufp->chgBit(oldp+4455,((1U & (~ (IData)(vlSelf->DotControl__DOT___21048___DOT___1_)))));
        bufp->chgBit(oldp+4456,((1U & (~ (IData)(vlSelf->DotControl__DOT___21049___DOT___1_)))));
        bufp->chgBit(oldp+4457,((1U & (~ (IData)(vlSelf->DotControl__DOT___21050___DOT___1_)))));
        bufp->chgBit(oldp+4458,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21036___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21050___DOT___1_))))));
        bufp->chgBit(oldp+4459,(vlSelf->DotControl__DOT___12067_));
        bufp->chgBit(oldp+4460,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12067_) 
                                          & (IData)(vlSelf->DotControl__DOT___21018___DOT___1_))))));
        bufp->chgBit(oldp+4461,((1U & (~ (IData)(vlSelf->DotControl__DOT___21054___DOT___1_)))));
        bufp->chgBit(oldp+4462,((1U & (~ (IData)(vlSelf->DotControl__DOT___21055___DOT___2_)))));
        bufp->chgBit(oldp+4463,((1U & (~ (IData)(vlSelf->DotControl__DOT___21056___DOT___1_)))));
        bufp->chgBit(oldp+4464,((1U & (~ (IData)(vlSelf->DotControl__DOT___21057___DOT___1_)))));
        bufp->chgBit(oldp+4465,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21054___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21057___DOT___1_)))))));
        bufp->chgBit(oldp+4466,(vlSelf->DotControl__DOT___12074_));
        bufp->chgBit(oldp+4467,((1U & (~ (IData)(vlSelf->DotControl__DOT___21060___DOT___1_)))));
        bufp->chgBit(oldp+4468,((1U & (~ (IData)(vlSelf->DotControl__DOT___21061___DOT___1_)))));
        bufp->chgBit(oldp+4469,((1U & (~ (IData)(vlSelf->DotControl__DOT___21062___DOT___1_)))));
        bufp->chgBit(oldp+4470,(vlSelf->DotControl__DOT___12078_));
        bufp->chgBit(oldp+4471,(((~ (IData)(vlSelf->DotControl__DOT___20912___DOT___2_)) 
                                 & (IData)(vlSelf->DotControl__DOT___12078_))));
        bufp->chgBit(oldp+4472,((1U & (~ (IData)(vlSelf->DotControl__DOT___21065___DOT___1_)))));
        bufp->chgBit(oldp+4473,((1U & (~ (IData)(vlSelf->DotControl__DOT___21066___DOT___2_)))));
        bufp->chgBit(oldp+4474,(((~ (IData)(vlSelf->DotControl__DOT___21065___DOT___1_)) 
                                 & ((IData)(vlSelf->DotControl__DOT___11930_) 
                                    & (IData)(vlSelf->DotControl__DOT___11932_)))));
        bufp->chgBit(oldp+4475,(vlSelf->DotControl__DOT___12083_));
        bufp->chgBit(oldp+4476,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21016___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12083_))))));
        bufp->chgBit(oldp+4477,(vlSelf->DotControl__DOT___12085_));
        bufp->chgBit(oldp+4478,(vlSelf->DotControl__DOT___12086_));
        bufp->chgBit(oldp+4479,((1U & (~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)))));
        bufp->chgBit(oldp+4480,((1U & (~ (IData)(vlSelf->DotControl__DOT___21076___DOT___1_)))));
        bufp->chgBit(oldp+4481,((1U & (~ (IData)(vlSelf->DotControl__DOT___21077___DOT___1_)))));
        bufp->chgBit(oldp+4482,((1U & (~ (IData)(vlSelf->DotControl__DOT___21078___DOT___1_)))));
        bufp->chgBit(oldp+4483,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20878___DOT___2_)) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___21021___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___11895_))))))));
        bufp->chgBit(oldp+4484,(vlSelf->DotControl__DOT___12094_));
        bufp->chgBit(oldp+4485,((1U & (~ (IData)(vlSelf->DotControl__DOT___12094_)))));
        bufp->chgBit(oldp+4486,((1U & (~ (IData)(vlSelf->DotControl__DOT___21082___DOT___1_)))));
        bufp->chgBit(oldp+4487,((1U & (~ (IData)(vlSelf->DotControl__DOT___21083___DOT___1_)))));
        bufp->chgBit(oldp+4488,((1U & (~ (IData)(vlSelf->DotControl__DOT___21084___DOT___1_)))));
        bufp->chgBit(oldp+4489,(vlSelf->DotControl__DOT___12099_));
        bufp->chgBit(oldp+4490,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21082___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___12099_))))));
        bufp->chgBit(oldp+4491,(vlSelf->DotControl__DOT___12101_));
        bufp->chgBit(oldp+4492,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___12094_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12101_))))));
        bufp->chgBit(oldp+4493,(vlSelf->DotControl__DOT___12103_));
        bufp->chgBit(oldp+4494,((1U & (~ (IData)(vlSelf->DotControl__DOT___21090___DOT___1_)))));
        bufp->chgBit(oldp+4495,((1U & (~ (IData)(vlSelf->DotControl__DOT___21091___DOT___1_)))));
        bufp->chgBit(oldp+4496,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21043___DOT___2_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_)))))));
        bufp->chgBit(oldp+4497,((1U & (~ (IData)(vlSelf->DotControl__DOT___21093___DOT___1_)))));
        bufp->chgBit(oldp+4498,((1U & (~ (IData)(vlSelf->DotControl__DOT___21094___DOT___1_)))));
        bufp->chgBit(oldp+4499,((1U & (~ (IData)(vlSelf->DotControl__DOT___21095___DOT___1_)))));
        bufp->chgBit(oldp+4500,((1U & (~ (IData)(vlSelf->DotControl__DOT___21096___DOT___1_)))));
        bufp->chgBit(oldp+4501,((1U & ((~ (IData)(vlSelf->DotControl__DOT___12056_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21096___DOT___1_))))));
        bufp->chgBit(oldp+4502,((1U & (~ (IData)(vlSelf->DotControl__DOT___21098___DOT___1_)))));
        bufp->chgBit(oldp+4503,((1U & (~ (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)))));
        bufp->chgBit(oldp+4504,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21099___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21045___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21043___DOT___2_))))))));
        bufp->chgBit(oldp+4505,(vlSelf->DotControl__DOT___12115_));
        bufp->chgBit(oldp+4506,((1U & (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)))));
        bufp->chgBit(oldp+4507,((1U & (~ (IData)(vlSelf->DotControl__DOT___21103___DOT___1_)))));
        bufp->chgBit(oldp+4508,((1U & (~ (IData)(vlSelf->DotControl__DOT___21104___DOT___2_)))));
        bufp->chgBit(oldp+4509,(((~ (IData)(vlSelf->DotControl__DOT___21103___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___21105___DOT___1_))));
        bufp->chgBit(oldp+4510,(vlSelf->DotControl__DOT___12120_));
        bufp->chgBit(oldp+4511,((1U & (~ (IData)(vlSelf->DotControl__DOT___21107___DOT___1_)))));
        bufp->chgBit(oldp+4512,((1U & (~ (IData)(vlSelf->DotControl__DOT___12123_)))));
        bufp->chgBit(oldp+4513,(vlSelf->DotControl__DOT___12123_));
        bufp->chgBit(oldp+4514,((1U & (~ (IData)(vlSelf->DotControl__DOT___21110___DOT___1_)))));
        bufp->chgBit(oldp+4515,((1U & ((IData)(vlSelf->DotControl__DOT___12123_) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___21047___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21049___DOT___1_)))))));
        bufp->chgBit(oldp+4516,((1U & (~ (IData)(vlSelf->DotControl__DOT___21112___DOT___1_)))));
        bufp->chgBit(oldp+4517,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21112___DOT___1_)) 
                                          | (IData)(vlSelf->DotControl__DOT___12120_))))));
        bufp->chgBit(oldp+4518,(vlSelf->DotControl__DOT___12128_));
        bufp->chgBit(oldp+4519,(vlSelf->DotControl__DOT___12129_));
        bufp->chgBit(oldp+4520,(vlSelf->DotControl__DOT___12130_));
        bufp->chgBit(oldp+4521,(vlSelf->DotControl__DOT___12131_));
        bufp->chgBit(oldp+4522,((1U & (~ (IData)(vlSelf->DotControl__DOT___21118___DOT___1_)))));
        bufp->chgBit(oldp+4523,((1U & (~ (IData)(vlSelf->DotControl__DOT___21119___DOT___1_)))));
        bufp->chgBit(oldp+4524,(vlSelf->DotControl__DOT___12134_));
        bufp->chgBit(oldp+4525,((1U & (~ (IData)(vlSelf->DotControl__DOT___21121___DOT___1_)))));
        bufp->chgBit(oldp+4526,(vlSelf->DotControl__DOT___12136_));
        bufp->chgBit(oldp+4527,((1U & (~ (IData)(vlSelf->DotControl__DOT___21123___DOT___1_)))));
        bufp->chgBit(oldp+4528,(((IData)(vlSelf->DotControl__DOT___21123___DOT___2_) 
                                 | (IData)(vlSelf->DotControl__DOT___12136_))));
        bufp->chgBit(oldp+4529,(vlSelf->DotControl__DOT___12139_));
        bufp->chgBit(oldp+4530,((1U & (~ (IData)(vlSelf->DotControl__DOT___21126___DOT___1_)))));
        bufp->chgBit(oldp+4531,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21002___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21007___DOT___1_)))))));
        bufp->chgBit(oldp+4532,((1U & (~ (IData)(vlSelf->DotControl__DOT___21128___DOT___2_)))));
        bufp->chgBit(oldp+4533,((1U & (~ (IData)(vlSelf->DotControl__DOT___21129___DOT___1_)))));
        bufp->chgBit(oldp+4534,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20925___DOT___2_)) 
                                          & (~ ((IData)(vlSelf->DotControl__DOT___20975___DOT___1_) 
                                                & (IData)(vlSelf->DotControl__DOT___11942_))))))));
        bufp->chgBit(oldp+4535,(vlSelf->DotControl__DOT___12145_));
        bufp->chgBit(oldp+4536,((1U & (~ (IData)(vlSelf->DotControl__DOT___12145_)))));
        bufp->chgBit(oldp+4537,((1U & (~ (IData)(vlSelf->DotControl__DOT___21133___DOT___1_)))));
        bufp->chgBit(oldp+4538,((1U & (~ (IData)(vlSelf->DotControl__DOT___21134___DOT___1_)))));
        bufp->chgBit(oldp+4539,((1U & (~ (IData)(vlSelf->DotControl__DOT___21135___DOT___1_)))));
        bufp->chgBit(oldp+4540,(vlSelf->DotControl__DOT___12150_));
        bufp->chgBit(oldp+4541,((1U & (~ ((IData)(vlSelf->DotControl__DOT___21133___DOT___1_) 
                                          & (IData)(vlSelf->DotControl__DOT___12150_))))));
        bufp->chgBit(oldp+4542,(vlSelf->DotControl__DOT___12152_));
        bufp->chgBit(oldp+4543,((1U & (~ (IData)(vlSelf->DotControl__DOT___21139___DOT___1_)))));
        bufp->chgBit(oldp+4544,((1U & (~ (IData)(vlSelf->DotControl__DOT___21140___DOT___1_)))));
        bufp->chgBit(oldp+4545,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21139___DOT___1_)) 
                                       | ((~ (IData)(vlSelf->DotControl__DOT___20985___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21129___DOT___1_)))))));
        bufp->chgBit(oldp+4546,((1U & (~ (IData)(vlSelf->DotControl__DOT___21142___DOT___1_)))));
        bufp->chgBit(oldp+4547,((1U & (~ (IData)(vlSelf->DotControl__DOT___21143___DOT___1_)))));
        bufp->chgBit(oldp+4548,((1U & (~ (IData)(vlSelf->DotControl__DOT___21144___DOT___1_)))));
        bufp->chgBit(oldp+4549,((1U & (~ (IData)(vlSelf->DotControl__DOT___21145___DOT___1_)))));
        bufp->chgBit(oldp+4550,((1U & (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_)))));
        bufp->chgBit(oldp+4551,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21145___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21146___DOT___1_))))));
        bufp->chgBit(oldp+4552,((1U & (~ (IData)(vlSelf->DotControl__DOT___21148___DOT___1_)))));
        bufp->chgBit(oldp+4553,((1U & (~ (IData)(vlSelf->DotControl__DOT___21149___DOT___1_)))));
        bufp->chgBit(oldp+4554,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21144___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21149___DOT___1_)))))));
        bufp->chgBit(oldp+4555,(vlSelf->DotControl__DOT___12165_));
        bufp->chgBit(oldp+4556,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21143___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12165_))))));
        bufp->chgBit(oldp+4557,((1U & (~ (IData)(vlSelf->DotControl__DOT___21153___DOT___1_)))));
        bufp->chgBit(oldp+4558,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21142___DOT___1_)) 
                                       | (~ (IData)(vlSelf->DotControl__DOT___21153___DOT___1_))))));
        bufp->chgBit(oldp+4559,((1U & (~ (IData)(vlSelf->DotControl__DOT___21155___DOT___1_)))));
        bufp->chgBit(oldp+4560,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21128___DOT___2_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21155___DOT___1_)))))));
        bufp->chgBit(oldp+4561,(vlSelf->DotControl__DOT___12171_));
        bufp->chgBit(oldp+4562,((1U & (~ (IData)(vlSelf->DotControl__DOT___12173_)))));
        bufp->chgBit(oldp+4563,(vlSelf->DotControl__DOT___12173_));
        bufp->chgBit(oldp+4564,((1U & (~ (IData)(vlSelf->DotControl__DOT___21160___DOT___1_)))));
        bufp->chgBit(oldp+4565,((1U & (~ (IData)(vlSelf->DotControl__DOT___21161___DOT___1_)))));
        bufp->chgBit(oldp+4566,((1U & (~ (IData)(vlSelf->DotControl__DOT___21162___DOT___1_)))));
        bufp->chgBit(oldp+4567,((1U & (~ (IData)(vlSelf->DotControl__DOT___21163___DOT___1_)))));
        bufp->chgBit(oldp+4568,((1U & (~ (IData)(vlSelf->DotControl__DOT___21164___DOT___1_)))));
        bufp->chgBit(oldp+4569,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21164___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21007___DOT___1_)) 
                                             & (~ (IData)(vlSelf->DotControl__DOT___21002___DOT___1_))))))));
        bufp->chgBit(oldp+4570,((1U & (~ (IData)(vlSelf->DotControl__DOT___21166___DOT___1_)))));
        bufp->chgBit(oldp+4571,(vlSelf->DotControl__DOT___12181_));
        bufp->chgBit(oldp+4572,((1U & (~ (IData)(vlSelf->DotControl__DOT___21168___DOT___1_)))));
        bufp->chgBit(oldp+4573,((1U & (~ (IData)(vlSelf->DotControl__DOT___21169___DOT___1_)))));
        bufp->chgBit(oldp+4574,(vlSelf->DotControl__DOT___12184_));
        bufp->chgBit(oldp+4575,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21126___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12184_))))));
        bufp->chgBit(oldp+4576,(vlSelf->DotControl__DOT___12186_));
        bufp->chgBit(oldp+4577,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12139_) 
                                          & (IData)(vlSelf->DotControl__DOT___12186_))))));
        bufp->chgBit(oldp+4578,((1U & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_)))));
        bufp->chgBit(oldp+4579,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21075___DOT___2_)) 
                                       & (~ (IData)(vlSelf->DotControl__DOT___21174___DOT___1_))))));
        bufp->chgBit(oldp+4580,((1U & (~ (IData)(vlSelf->DotControl__DOT___21179___DOT___1_)))));
        bufp->chgBit(oldp+4581,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12129_) 
                                          | (IData)(vlSelf->DotControl__DOT___12131_))))));
        bufp->chgBit(oldp+4582,((1U & (~ (IData)(vlSelf->DotControl__DOT___21181___DOT___1_)))));
        bufp->chgBit(oldp+4583,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21090___DOT___1_)) 
                                          | (~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)))))));
        bufp->chgBit(oldp+4584,((1U & (~ (IData)(vlSelf->DotControl__DOT___21183___DOT___1_)))));
        bufp->chgBit(oldp+4585,((1U & (~ (IData)(vlSelf->DotControl__DOT___21184___DOT___1_)))));
        bufp->chgBit(oldp+4586,((1U & (~ (IData)(vlSelf->DotControl__DOT___12199_)))));
        bufp->chgBit(oldp+4587,(vlSelf->DotControl__DOT___12199_));
        bufp->chgBit(oldp+4588,((1U & (~ ((IData)(vlSelf->DotControl__DOT___11804_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___11590_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___11518_))))))));
        bufp->chgBit(oldp+4589,((1U & (~ (IData)(vlSelf->DotControl__DOT___21188___DOT___1_)))));
        bufp->chgBit(oldp+4590,((1U & (~ (IData)(vlSelf->DotControl__DOT___21189___DOT___2_)))));
        bufp->chgBit(oldp+4591,((1U & (~ (IData)(vlSelf->DotControl__DOT___21190___DOT___1_)))));
        bufp->chgBit(oldp+4592,((1U & (~ (IData)(vlSelf->DotControl__DOT___21191___DOT___1_)))));
        bufp->chgBit(oldp+4593,((1U & (~ (IData)(vlSelf->DotControl__DOT___21192___DOT___1_)))));
        bufp->chgBit(oldp+4594,((1U & (~ (IData)(vlSelf->DotControl__DOT___21193___DOT___1_)))));
        bufp->chgBit(oldp+4595,((1U & (~ (IData)(vlSelf->DotControl__DOT___21194___DOT___1_)))));
        bufp->chgBit(oldp+4596,((1U & (~ (IData)(vlSelf->DotControl__DOT___21195___DOT___1_)))));
        bufp->chgBit(oldp+4597,((1U & (~ (IData)(vlSelf->DotControl__DOT___21196___DOT___1_)))));
        bufp->chgBit(oldp+4598,(vlSelf->DotControl__DOT___12210_));
        bufp->chgBit(oldp+4599,((1U & (~ (IData)(vlSelf->DotControl__DOT___12210_)))));
        bufp->chgBit(oldp+4600,(vlSelf->DotControl__DOT___12212_));
        bufp->chgBit(oldp+4601,((1U & (~ (IData)(vlSelf->DotControl__DOT___21200___DOT___1_)))));
        bufp->chgBit(oldp+4602,(vlSelf->DotControl__DOT___12214_));
        bufp->chgBit(oldp+4603,(vlSelf->DotControl__DOT___12215_));
        bufp->chgBit(oldp+4604,((1U & (~ (IData)(vlSelf->DotControl__DOT___21203___DOT___1_)))));
        bufp->chgBit(oldp+4605,(vlSelf->DotControl__DOT___12217_));
        bufp->chgBit(oldp+4606,((1U & (~ (IData)(vlSelf->DotControl__DOT___21205___DOT___1_)))));
        bufp->chgBit(oldp+4607,((1U & (~ (IData)(vlSelf->DotControl__DOT___21206___DOT___1_)))));
        bufp->chgBit(oldp+4608,((1U & (~ (IData)(vlSelf->DotControl__DOT___21207___DOT___1_)))));
        bufp->chgBit(oldp+4609,(vlSelf->DotControl__DOT___12221_));
        bufp->chgBit(oldp+4610,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12221_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21102___DOT___1_)) 
                                             | (~ (IData)(vlSelf->DotControl__DOT___21090___DOT___1_))))))));
        bufp->chgBit(oldp+4611,(vlSelf->DotControl__DOT___12223_));
        bufp->chgBit(oldp+4612,((1U & (~ (IData)(vlSelf->DotControl__DOT___12225_)))));
        bufp->chgBit(oldp+4613,(vlSelf->DotControl__DOT___12225_));
        bufp->chgBit(oldp+4614,((1U & (~ (IData)(vlSelf->DotControl__DOT___21213___DOT___1_)))));
        bufp->chgBit(oldp+4615,(((~ (IData)(vlSelf->DotControl__DOT___21213___DOT___1_)) 
                                 & (IData)(vlSelf->DotControl__DOT___11825_))));
        bufp->chgBit(oldp+4616,((1U & (~ (IData)(vlSelf->DotControl__DOT___21215___DOT___1_)))));
        bufp->chgBit(oldp+4617,((1U & (~ (IData)(vlSelf->DotControl__DOT___21216___DOT___2_)))));
        bufp->chgBit(oldp+4618,(vlSelf->DotControl__DOT___12230_));
        bufp->chgBit(oldp+4619,((1U & (~ (IData)(vlSelf->DotControl__DOT___21218___DOT___1_)))));
        bufp->chgBit(oldp+4620,(vlSelf->DotControl__DOT___12232_));
        bufp->chgBit(oldp+4621,((1U & (~ (IData)(vlSelf->DotControl__DOT___21220___DOT___1_)))));
        bufp->chgBit(oldp+4622,((1U & (~ (IData)(vlSelf->DotControl__DOT___21221___DOT___1_)))));
        bufp->chgBit(oldp+4623,((1U & (~ (IData)(vlSelf->DotControl__DOT___21222___DOT___1_)))));
        bufp->chgBit(oldp+4624,((1U & (~ (IData)(vlSelf->DotControl__DOT___21223___DOT___1_)))));
        bufp->chgBit(oldp+4625,(vlSelf->DotControl__DOT___12237_));
        bufp->chgBit(oldp+4626,((1U & (~ (IData)(vlSelf->DotControl__DOT___21225___DOT___1_)))));
        bufp->chgBit(oldp+4627,((1U & (~ (IData)(vlSelf->DotControl__DOT___21226___DOT___1_)))));
        bufp->chgBit(oldp+4628,((1U & (~ (IData)(vlSelf->DotControl__DOT___21227___DOT___1_)))));
        bufp->chgBit(oldp+4629,((1U & (~ (IData)(vlSelf->DotControl__DOT___21228___DOT___2_)))));
        bufp->chgBit(oldp+4630,((1U & ((~ (IData)(vlSelf->DotControl__DOT___21227___DOT___1_)) 
                                       & ((~ (IData)(vlSelf->DotControl__DOT___21121___DOT___1_)) 
                                          & (~ (IData)(vlSelf->DotControl__DOT___21123___DOT___1_)))))));
        bufp->chgBit(oldp+4631,(vlSelf->DotControl__DOT___12243_));
        bufp->chgBit(oldp+4632,((1U & (~ (IData)(vlSelf->DotControl__DOT___21231___DOT___1_)))));
        bufp->chgBit(oldp+4633,((1U & (~ (IData)(vlSelf->DotControl__DOT___21232___DOT___2_)))));
        bufp->chgBit(oldp+4634,((1U & (~ (IData)(vlSelf->DotControl__DOT___21233___DOT___2_)))));
        bufp->chgBit(oldp+4635,(vlSelf->DotControl__DOT___12247_));
        bufp->chgBit(oldp+4636,((1U & (~ (IData)(vlSelf->DotControl__DOT___21235___DOT___1_)))));
        bufp->chgBit(oldp+4637,((1U & (~ (IData)(vlSelf->DotControl__DOT___21236___DOT___1_)))));
        bufp->chgBit(oldp+4638,((1U & (~ (IData)(vlSelf->DotControl__DOT___12251_)))));
        bufp->chgBit(oldp+4639,(vlSelf->DotControl__DOT___12251_));
        bufp->chgBit(oldp+4640,((1U & (~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)))));
        bufp->chgBit(oldp+4641,((1U & (~ (IData)(vlSelf->DotControl__DOT___21240___DOT___1_)))));
        bufp->chgBit(oldp+4642,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21239___DOT___1_)) 
                                          | ((~ (IData)(vlSelf->DotControl__DOT___21236___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12251_)))))));
        bufp->chgBit(oldp+4643,((1U & (~ (IData)(vlSelf->DotControl__DOT___21242___DOT___1_)))));
        bufp->chgBit(oldp+4644,((1U & (~ (IData)(vlSelf->DotControl__DOT___12257_)))));
        bufp->chgBit(oldp+4645,(vlSelf->DotControl__DOT___12257_));
        bufp->chgBit(oldp+4646,((1U & (~ (IData)(vlSelf->DotControl__DOT___21245___DOT___1_)))));
        bufp->chgBit(oldp+4647,((1U & (~ (IData)(vlSelf->DotControl__DOT___21246___DOT___1_)))));
        bufp->chgBit(oldp+4648,((1U & (~ (IData)(vlSelf->DotControl__DOT___21247___DOT___1_)))));
        bufp->chgBit(oldp+4649,((1U & (~ (IData)(vlSelf->DotControl__DOT___21248___DOT___1_)))));
        bufp->chgBit(oldp+4650,((1U & (~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)))));
        bufp->chgBit(oldp+4651,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21249___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___21248___DOT___1_))))));
        bufp->chgBit(oldp+4652,(vlSelf->DotControl__DOT___12264_));
        bufp->chgBit(oldp+4653,(vlSelf->DotControl__DOT___12265_));
        bufp->chgBit(oldp+4654,((1U & (~ (IData)(vlSelf->DotControl__DOT___21253___DOT___1_)))));
        bufp->chgBit(oldp+4655,(vlSelf->DotControl__DOT___12267_));
        bufp->chgBit(oldp+4656,((1U & (~ (IData)(vlSelf->DotControl__DOT___21255___DOT___1_)))));
        bufp->chgBit(oldp+4657,((1U & (~ (IData)(vlSelf->DotControl__DOT___21256___DOT___1_)))));
        bufp->chgBit(oldp+4658,((1U & (~ (IData)(vlSelf->DotControl__DOT___21257___DOT___1_)))));
        bufp->chgBit(oldp+4659,(vlSelf->DotControl__DOT___12271_));
        bufp->chgBit(oldp+4660,(vlSelf->DotControl__DOT___12272_));
        bufp->chgBit(oldp+4661,((1U & (~ (IData)(vlSelf->DotControl__DOT___12272_)))));
        bufp->chgBit(oldp+4662,((1U & (~ ((IData)(vlSelf->DotControl__DOT___12247_) 
                                          & ((~ (IData)(vlSelf->DotControl__DOT___21257___DOT___1_)) 
                                             | (IData)(vlSelf->DotControl__DOT___12271_)))))));
        bufp->chgBit(oldp+4663,((1U & (~ (IData)(vlSelf->DotControl__DOT___21262___DOT___1_)))));
        bufp->chgBit(oldp+4664,((1U & (~ (IData)(vlSelf->DotControl__DOT___21263___DOT___1_)))));
        bufp->chgBit(oldp+4665,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___20943___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12008_))))));
        bufp->chgBit(oldp+4666,(vlSelf->DotControl__DOT___12278_));
        bufp->chgBit(oldp+4667,((1U & (~ (IData)(vlSelf->DotControl__DOT___21266___DOT___1_)))));
        bufp->chgBit(oldp+4668,((1U & (~ (IData)(vlSelf->DotControl__DOT___21267___DOT___2_)))));
        bufp->chgBit(oldp+4669,(vlSelf->DotControl__DOT___12281_));
        bufp->chgBit(oldp+4670,(vlSelf->DotControl__DOT___12282_));
        bufp->chgBit(oldp+4671,(vlSelf->DotControl__DOT___12283_));
        bufp->chgBit(oldp+4672,((1U & (~ (IData)(vlSelf->DotControl__DOT___12283_)))));
        bufp->chgBit(oldp+4673,((1U & (~ (IData)(vlSelf->DotControl__DOT___21272___DOT___1_)))));
        bufp->chgBit(oldp+4674,((1U & (~ (IData)(vlSelf->DotControl__DOT___21273___DOT___1_)))));
        bufp->chgBit(oldp+4675,(vlSelf->DotControl__DOT___12287_));
        bufp->chgBit(oldp+4676,((1U & (~ ((~ (IData)(vlSelf->DotControl__DOT___21162___DOT___1_)) 
                                          & (IData)(vlSelf->DotControl__DOT___12287_))))));
        bufp->chgBit(oldp+4677,((1U & (~ (IData)(vlSelf->DotControl__DOT___21276___DOT___1_)))));
        bufp->chgBit(oldp+4678,((1U & (~ (IData)(vlSelf->DotControl__DOT___21277___DOT___1_)))));
        bufp->chgBit(oldp+4679,(vlSelf->DotControl__DOT___12291_));
        bufp->chgBit(oldp+4680,((1U & (~ (IData)(vlSelf->DotControl__DOT___21279___DOT___2_)))));
        bufp->chgBit(oldp+4681,((1U & (~ (IData)(vlSelf->DotControl__DOT___21280___DOT___1_)))));
        bufp->chgBit(oldp+4682,((1U & (~ (IData)(vlSelf->DotControl__DOT___21281___DOT___1_)))));
    }
}
