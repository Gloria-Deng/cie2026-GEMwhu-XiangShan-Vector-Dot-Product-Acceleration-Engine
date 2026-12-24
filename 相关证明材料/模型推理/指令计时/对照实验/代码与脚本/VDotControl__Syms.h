// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
// unless using verilator public meta comments.

#ifndef VERILATED_VDOTCONTROL__SYMS_H_
#define VERILATED_VDOTCONTROL__SYMS_H_  

#include "verilated.h"


#include "VDotControl.h"

#include "VDotControl___024root.h"

class alignas(VL_CACHE_LINE_BYTES)VDotControl__Syms final : public VerilatedSyms {
  public:
    
    VDotControl* const __Vm_modelp;
    bool __Vm_activity = false;  
    uint32_t __Vm_baseCode = 0;  
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    
    VDotControl___024root          TOP;

    
    VDotControl__Syms(VerilatedContext* contextp, const char* namep, VDotControl* modelp);
    ~VDotControl__Syms();

    
    const char* name() { return TOP.name(); }
};

#endif  
