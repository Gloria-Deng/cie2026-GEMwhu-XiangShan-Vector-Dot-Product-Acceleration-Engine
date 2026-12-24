// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
// unless using verilator public meta comments.

#ifndef VERILATED_VDOTWORD__SYMS_H_
#define VERILATED_VDOTWORD__SYMS_H_  

#include "verilated.h"


#include "VDotWord.h"

#include "VDotWord___024root.h"

class alignas(VL_CACHE_LINE_BYTES)VDotWord__Syms final : public VerilatedSyms {
  public:
    
    VDotWord* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    
    VDotWord___024root             TOP;

    
    VDotWord__Syms(VerilatedContext* contextp, const char* namep, VDotWord* modelp);
    ~VDotWord__Syms();

    
    const char* name() { return TOP.name(); }
};

#endif  
