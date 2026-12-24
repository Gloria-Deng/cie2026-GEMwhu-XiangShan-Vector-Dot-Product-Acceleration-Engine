// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VDotWord__pch.h"


VDotWord::VDotWord(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VDotWord__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , reset{vlSymsp->TOP.reset}
    , fire{vlSymsp->TOP.fire}
    , op{vlSymsp->TOP.op}
    , instr{vlSymsp->TOP.instr}
    , weight{vlSymsp->TOP.weight}
    , activation{vlSymsp->TOP.activation}
    , previous{vlSymsp->TOP.previous}
    , result{vlSymsp->TOP.result}
    , rootp{&(vlSymsp->TOP)}
{
    
    contextp()->addModel(this);
}

VDotWord::VDotWord(const char* _vcname__)
    : VDotWord(Verilated::threadContextp(), _vcname__)
{
}


VDotWord::~VDotWord() {
    delete vlSymsp;
}


#ifdef VL_DEBUG
void VDotWord___024root___eval_debug_assertions(VDotWord___024root* vlSelf);
#endif  
void VDotWord___024root___eval_static(VDotWord___024root* vlSelf);
void VDotWord___024root___eval_initial(VDotWord___024root* vlSelf);
void VDotWord___024root___eval_settle(VDotWord___024root* vlSelf);
void VDotWord___024root___eval(VDotWord___024root* vlSelf);

void VDotWord::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VDotWord::eval_step\n"); );
#ifdef VL_DEBUG
    
    VDotWord___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VDotWord___024root___eval_static(&(vlSymsp->TOP));
        VDotWord___024root___eval_initial(&(vlSymsp->TOP));
        VDotWord___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VDotWord___024root___eval(&(vlSymsp->TOP));
    
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

bool VDotWord::eventsPending() { return false; }

uint64_t VDotWord::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}


const char* VDotWord::name() const {
    return vlSymsp->name();
}


void VDotWord___024root___eval_final(VDotWord___024root* vlSelf);

VL_ATTR_COLD void VDotWord::final() {
    VDotWord___024root___eval_final(&(vlSymsp->TOP));
}


const char* VDotWord::hierName() const { return vlSymsp->name(); }
const char* VDotWord::modelName() const { return "VDotWord"; }
unsigned VDotWord::threads() const { return 1; }
void VDotWord::prepareClone() const { contextp()->prepareClone(); }
void VDotWord::atClone() const {
    contextp()->threadPoolpOnClone();
}


VL_ATTR_COLD void VDotWord::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'VDotWord::trace()' called on model that was Verilated without --trace option");
}
