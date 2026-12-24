// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "VDotControl__pch.h"
#include "verilated_vcd_c.h"


VDotControl::VDotControl(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new VDotControl__Syms(contextp(), _vcname__, this)}
    , clock{vlSymsp->TOP.clock}
    , fire{vlSymsp->TOP.fire}
    , reset{vlSymsp->TOP.reset}
    , vl16{vlSymsp->TOP.vl16}
    , op{vlSymsp->TOP.op}
    , activation{vlSymsp->TOP.activation}
    , previous{vlSymsp->TOP.previous}
    , result{vlSymsp->TOP.result}
    , weight{vlSymsp->TOP.weight}
    , rootp{&(vlSymsp->TOP)}
{
    
    contextp()->addModel(this);
}

VDotControl::VDotControl(const char* _vcname__)
    : VDotControl(Verilated::threadContextp(), _vcname__)
{
}


VDotControl::~VDotControl() {
    delete vlSymsp;
}


#ifdef VL_DEBUG
void VDotControl___024root___eval_debug_assertions(VDotControl___024root* vlSelf);
#endif  
void VDotControl___024root___eval_static(VDotControl___024root* vlSelf);
void VDotControl___024root___eval_initial(VDotControl___024root* vlSelf);
void VDotControl___024root___eval_settle(VDotControl___024root* vlSelf);
void VDotControl___024root___eval(VDotControl___024root* vlSelf);

void VDotControl::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate VDotControl::eval_step\n"); );
#ifdef VL_DEBUG
    
    VDotControl___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        VDotControl___024root___eval_static(&(vlSymsp->TOP));
        VDotControl___024root___eval_initial(&(vlSymsp->TOP));
        VDotControl___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    VDotControl___024root___eval(&(vlSymsp->TOP));
    
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

bool VDotControl::eventsPending() { return false; }

uint64_t VDotControl::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}


const char* VDotControl::name() const {
    return vlSymsp->name();
}


void VDotControl___024root___eval_final(VDotControl___024root* vlSelf);

VL_ATTR_COLD void VDotControl::final() {
    VDotControl___024root___eval_final(&(vlSymsp->TOP));
}


const char* VDotControl::hierName() const { return vlSymsp->name(); }
const char* VDotControl::modelName() const { return "VDotControl"; }
unsigned VDotControl::threads() const { return 1; }
void VDotControl::prepareClone() const { contextp()->prepareClone(); }
void VDotControl::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> VDotControl::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};


void VDotControl___024root__trace_decl_types(VerilatedVcd* tracep);

void VDotControl___024root__trace_init_top(VDotControl___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    
    VDotControl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<VDotControl___024root*>(voidSelf);
    VDotControl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    VDotControl___024root__trace_decl_types(tracep);
    VDotControl___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void VDotControl___024root__trace_register(VDotControl___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void VDotControl::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'VDotControl::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    VDotControl___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
