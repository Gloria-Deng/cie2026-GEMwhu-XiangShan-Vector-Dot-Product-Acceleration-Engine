// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "VDotControl__pch.h"
#include "VDotControl.h"
#include "VDotControl___024root.h"

VDotControl__Syms::~VDotControl__Syms()
{
}

VDotControl__Syms::VDotControl__Syms(VerilatedContext* contextp, const char* namep, VDotControl* modelp)
    : VerilatedSyms{contextp}
    
    , __Vm_modelp{modelp}
    
    , TOP{this, namep}
{
    
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-9);
    
    
    TOP.__Vconfigure(true);
}
