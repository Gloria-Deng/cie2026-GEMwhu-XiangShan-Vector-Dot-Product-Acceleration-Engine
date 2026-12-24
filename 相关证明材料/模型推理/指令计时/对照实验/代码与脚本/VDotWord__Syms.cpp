// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VDotWord__pch.h"
#include "VDotWord.h"
#include "VDotWord___024root.h"

VDotWord__Syms::~VDotWord__Syms()
{
}

VDotWord__Syms::VDotWord__Syms(VerilatedContext* contextp, const char* namep, VDotWord* modelp)
    : VerilatedSyms{contextp}
    
    , __Vm_modelp{modelp}
    
    , TOP{this, namep}
{
    
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    
    
    TOP.__Vconfigure(true);
}
