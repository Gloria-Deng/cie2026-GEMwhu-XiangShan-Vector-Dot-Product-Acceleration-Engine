// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header

#ifndef VERILATED_VDOTWORD___024ROOT_H_
#define VERILATED_VDOTWORD___024ROOT_H_  

#include "verilated.h"


class VDotWord__Syms;

class alignas(VL_CACHE_LINE_BYTES) VDotWord___024root final : public VerilatedModule {
  public:

    
    VL_IN8(clock,0,0);
    VL_IN8(reset,0,0);
    VL_IN8(fire,0,0);
    CData DotWord__DOT__dot__DOT__acc;
    CData DotWord__DOT__dot__DOT__dot__DOT__groupedS1;
    CData DotWord__DOT__dot__DOT__dot__DOT__validS1;
    CData DotWord__DOT__dot__DOT__dot__DOT__io_vd_groupedS2;
    CData __VstlFirstIteration;
    CData __VicoFirstIteration;
    CData __Vtrigprevexpr___TOP__clock__0;
    CData __VactContinue;
    VL_OUT16(op,8,0);
    SData DotWord__DOT__dot__DOT__dot__DOT__products_0;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_1;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_2;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_3;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_4;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_5;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_6;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_7;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_8;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_9;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_10;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_11;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_12;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_13;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_14;
    SData DotWord__DOT__dot__DOT__dot__DOT__products_15;
    VL_IN(instr,31,0);
    VL_INW(weight,127,0,4);
    VL_INW(activation,127,0,4);
    VL_INW(previous,127,0,4);
    VL_OUTW(result,127,0,4);
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_0;
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_1;
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_2;
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_3;
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_4;
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_5;
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_6;
    IData DotWord__DOT__dot__DOT__dot__DOT__pairs_7;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_baseS1;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_low;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_high_prior;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_high_0;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_high_prior_1;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_high_1;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_high_prior_2;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_high_2;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_dots_1;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_dots_2;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_dots_3;
    VlWide<4> DotWord__DOT__dot__DOT__dot__DOT___io_vd_old_T;
    IData DotWord__DOT__dot__DOT__dot__DOT___GEN_0;
    IData DotWord__DOT__dot__DOT__dot__DOT__io_vd_first_0;
    IData __VactIterCount;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    
    VDotWord__Syms* const vlSymsp;

    
    VDotWord___024root(VDotWord__Syms* symsp, const char* v__name);
    ~VDotWord___024root();
    VL_UNCOPYABLE(VDotWord___024root);

    
    void __Vconfigure(bool first);
};


#endif  
