// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
// See the Verilator manual for examples.

#ifndef VERILATED_VDOTCONTROL_H_
#define VERILATED_VDOTCONTROL_H_  

#include "verilated.h"

class VDotControl__Syms;
class VDotControl___024root;
class VerilatedVcdC;

class alignas(VL_CACHE_LINE_BYTES) VDotControl VL_NOT_FINAL : public VerilatedModel {
  private:
    
    VDotControl__Syms* const vlSymsp;

  public:

    
    VL_IN8(&clock,0,0);
    VL_IN8(&fire,0,0);
    VL_IN8(&reset,0,0);
    VL_IN8(&vl16,0,0);
    VL_IN16(&op,8,0);
    VL_INW(&activation,127,0,4);
    VL_INW(&previous,127,0,4);
    VL_OUTW(&result,127,0,4);
    VL_INW(&weight,127,0,4);

    
    // Public to allow access to /* verilator public */ items.
    

    // including inlined /* verilator public_flat_* */ items.
    VDotControl___024root* const rootp;

    
    explicit VDotControl(VerilatedContext* contextp, const char* name = "TOP");
    explicit VDotControl(const char* name = "TOP");
    
    virtual ~VDotControl();
  private:
    VL_UNCOPYABLE(VDotControl);  

  public:
    
    
    void eval() { eval_step(); }
    
    void eval_step();
    
    
    void eval_end_step() {}
    
    void final();
    
    bool eventsPending();
    
    uint64_t nextTimeSlot();
    
    void trace(VerilatedVcdC* tfp, int levels, int options = 0);
    
    const char* name() const;

    
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    
    
    void prepareClone() const;
    
    
    void atClone() const;
    std::unique_ptr<VerilatedTraceConfig> traceConfig() const override final;
};

#endif  
