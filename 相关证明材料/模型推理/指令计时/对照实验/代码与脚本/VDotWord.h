// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
// See the Verilator manual for examples.

#ifndef VERILATED_VDOTWORD_H_
#define VERILATED_VDOTWORD_H_  

#include "verilated.h"

class VDotWord__Syms;
class VDotWord___024root;

class alignas(VL_CACHE_LINE_BYTES) VDotWord VL_NOT_FINAL : public VerilatedModel {
  private:
    
    VDotWord__Syms* const vlSymsp;

  public:

    
    VL_IN8(&clock,0,0);
    VL_IN8(&reset,0,0);
    VL_IN8(&fire,0,0);
    VL_OUT16(&op,8,0);
    VL_IN(&instr,31,0);
    VL_INW(&weight,127,0,4);
    VL_INW(&activation,127,0,4);
    VL_INW(&previous,127,0,4);
    VL_OUTW(&result,127,0,4);

    
    // Public to allow access to /* verilator public */ items.
    

    // including inlined /* verilator public_flat_* */ items.
    VDotWord___024root* const rootp;

    
    explicit VDotWord(VerilatedContext* contextp, const char* name = "TOP");
    explicit VDotWord(const char* name = "TOP");
    
    virtual ~VDotWord();
  private:
    VL_UNCOPYABLE(VDotWord);  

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
};

#endif  
