/***************************************************************************************
* Copyright (c) 2020-2022 Institute of Computing Technology, Chinese Academy of Sciences
*
* NEMU is licensed under Mulan PSL v2.
* You can use this software according to the terms and conditions of the Mulan PSL v2.
* You may obtain a copy of Mulan PSL v2 at:
*          http://license.coscl.org.cn/MulanPSL2
*
* THIS SOFTWARE IS PROVIDED ON AN "AS IS" BASIS, WITHOUT WARRANTIES OF ANY KIND,
* EITHER EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO NON-INFRINGEMENT,
* MERCHANTABILITY OR FIT FOR A PARTICULAR PURPOSE.
*
* See the Mulan PSL v2 for more details.
***************************************************************************************/

#include <common.h>
#ifdef CONFIG_RVV

#include "vcompute_impl.h"
#include "vcommon.h"

def_EHelper(vadd) {
  ARITH(ADD, SIGNED)
}

def_EHelper(vsub) {
  ARITH(SUB, SIGNED)
}

def_EHelper(vrsub) {
  ARITH(RSUB, SIGNED)
}

def_EHelper(vminu) {
  ARITH(MINU, UNSIGNED)
}

def_EHelper(vmin) {
  ARITH(MIN, SIGNED)
}

def_EHelper(vmaxu) {
  ARITH(MAXU, UNSIGNED)
}

def_EHelper(vmax) {
  ARITH(MAX, SIGNED)
}

def_EHelper(vand) {
  ARITH(AND, SIGNED)
}

def_EHelper(vor) {
  ARITH(OR, SIGNED)
}

def_EHelper(vxor) {
  ARITH(XOR, SIGNED)
}

def_EHelper(vrgather) {
  require_vector(true);
  double vflmul = compute_vflmul();
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vflmul);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  if (s->src_vmode == SRC_VV) {
    require_aligned(id_src->reg, vflmul);
    if (id_dest->reg == id_src->reg) {
      longjmp_exception(EX_II);
    }
  }
  require_vm(s);
  PERM(RGATHER)
}

def_EHelper(vrgatherei16) {
  require_vector(true);
  int vsew = 8 << vtype->vsew;
  double vflmul = compute_vflmul();
  double vemul = 16.0 / vsew * vflmul;
  if (vemul < 0.125 || vemul > 8) {
    longjmp_exception(EX_II);
  }
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vflmul);
  require_aligned(id_src->reg, vemul);
  require_noover(id_dest->reg, vflmul, id_src->reg, vemul);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  require_vm(s);
  PERM(RGATHEREI16)
}

def_EHelper(vslideup) {
  vector_slide_check(s, true);
  PERM(SLIDEUP)
}

def_EHelper(vslidedown) {
  vector_slide_check(s, false);
  PERM(SLIDEDOWN)
}

def_EHelper(vslide1up) {
  vector_slide_check(s, true);
  PERM(SLIDE1UP)
}

def_EHelper(vslide1down) {
  vector_slide_check(s, false);
  PERM(SLIDE1DOWN)
}

def_EHelper(vadc) {
  ARITH(ADC, SIGNED)
}

def_EHelper(vmadc) {
  ARITH_MASK(MADC, SIGNED)
}

def_EHelper(vsbc) {
  ARITH(SBC, SIGNED)
}

def_EHelper(vmsbc) {
  ARITH_MASK(MSBC, SIGNED)
}

def_EHelper(vmerge) {
  if (s->vm == 1) {
    
    if (id_src2->reg != 0) {
      
      longjmp_exception(EX_II);
    }
  }
  ARITH(MERGE, SIGNED)
}

def_EHelper(vmseq) {
  ARITH_MASK(MSEQ, SIGNED)
}

def_EHelper(vmsne) {
  ARITH_MASK(MSNE, SIGNED)
}

def_EHelper(vmsltu) {
  ARITH_MASK(MSLTU, UNSIGNED)
}

def_EHelper(vmslt) {
  ARITH_MASK(MSLT, SIGNED)
}

def_EHelper(vmsleu) {
  ARITH_MASK(MSLEU, UNSIGNED)
}

def_EHelper(vmsle) {
  ARITH_MASK(MSLE, SIGNED);
}

def_EHelper(vmsgtu) {
  ARITH_MASK(MSGTU, UNSIGNED)
}

def_EHelper(vmsgt) {
  ARITH_MASK(MSGT, SIGNED)
}

def_EHelper(vsaddu) {
  ARITH(SADDU, UNSIGNED)
}

def_EHelper(vsadd) {
  ARITH(SADD, SIGNED)
}

def_EHelper(vssubu) {
  ARITH(SSUBU, UNSIGNED)
}

def_EHelper(vssub) {
  ARITH(SSUB, SIGNED)
}

def_EHelper(vaadd) {
  ARITH(AADD, SIGNED)
}

def_EHelper(vaaddu) {
  ARITH(AADD, UNSIGNED)
}

def_EHelper(vsll) {
  ARITH(SLL, UNSIGNED)
}

def_EHelper(vasub) {
  ARITH(ASUB, SIGNED)
}

def_EHelper(vasubu) {
  ARITH(ASUB, UNSIGNED)
}

def_EHelper(vsmul) {
  ARITH(SMUL, SIGNED)
}

def_EHelper(vsrl) {
  ARITH(SRL, UNSIGNED)
}

def_EHelper(vsra) {
  ARITH(SRA, UNSIGNED)
}

def_EHelper(vssrl) {
  ARITH(SSRL, UNSIGNED)
}

def_EHelper(vssra) {
  ARITH(SSRA, SIGNED)
}

def_EHelper(vnsrl) {
  ARITH_NARROW(SRL, UNSIGNED, 1)
}

def_EHelper(vnsra) {
  ARITH_NARROW(SRA, UNSIGNED, 1)
}

def_EHelper(vnclipu) {
  ARITH_NARROW(NCLIPU, UNSIGNED, 1)
}

def_EHelper(vnclip) {
  ARITH_NARROW(NCLIP, SIGNED, 1)
}

def_EHelper(vwredsumu) {
  WREDUCTION(REDSUM, UNSIGNED);
}

def_EHelper(vwredsum) {
  WREDUCTION(REDSUM, SIGNED);
}


#ifdef CONFIG_CUSTOM_VDOT
#define VDOT_NLANES 8
#define VDOT_SEW_INDEX 0

static const int8_t vdot_iq4_values[16] = {
  -127, -104, -83, -65, -49, -35, -22, -10, 1, 13, 25, 38, 53, 69, 89, 113
};

static inline void exec_vdot_common(Decode *s, bool accumulate, int q4_shift, bool iq4) {
  require_vector(true);
  if (vtype->vsew != VDOT_SEW_INDEX) {
    Log("vdot.vv requires SEW=8, vtype.vsew=%u", (unsigned)vtype->vsew);
    longjmp_exception(EX_II);
  }
  if (s->vm == 0) {
    Log("vdot.vv is defined unmasked, but vm=0");
    longjmp_exception(EX_II);
  }
  if (vtype->vlmul != 0 || vstart->val != 0) {
    longjmp_exception(EX_II);
  }

  unsigned count = VDOT_NLANES;
  uint32_t acc = 0;
  if (accumulate) {
    if (vl->val != 8 && vl->val != 16) {
      longjmp_exception(EX_II);
    }
    if (q4_shift >= 0 && vl->val != 16) {
      longjmp_exception(EX_II);
    }
    count = vl->val;
    rtlreg_t old;
    get_vreg(id_dest->reg, 0, &old, 2, 0, 0, 0);
    acc = (uint32_t)old;
  }
  for (word_t idx = 0; idx < count; idx++) {
    rtlreg_t a, b;
    get_vreg(id_src2->reg, idx, &a, vtype->vsew, vtype->vlmul, 1, 0);
    get_vreg(id_src->reg,  idx, &b, vtype->vsew, vtype->vlmul, 1, 0);
    if (q4_shift >= 0) {
      int index = ((uint8_t)b >> q4_shift) & 15;
      b = (int64_t)(iq4 ? vdot_iq4_values[index] : index - 8);
    }
    acc += (uint32_t)((int64_t)a * (int64_t)b);
  }
  for (int i = 0; i < VLEN / 8; i++) {
    set_vreg(id_dest->reg, i, 0, VDOT_SEW_INDEX, vtype->vlmul, 0);
  }

  set_vreg(id_dest->reg, 0, (rtlreg_t)(uint32_t)acc,
           2  , 0  , 0);
  vp_set_dirty();
  vstart->val = 0;
}

def_EHelper(vdot) {
  exec_vdot_common(s, false, -1, false);
}

def_EHelper(vdotacc) {
  exec_vdot_common(s, true, -1, false);
}

def_EHelper(vdotq4lo) {
  exec_vdot_common(s, true, 0, false);
}


extern __attribute__((visibility("default"))) void run_four24(uint32_t instr, uint32_t *w, uint32_t *a,
    uint32_t *old, uint32_t *sums);

static void exec_four_rows(Decode *s, unsigned group, bool accumulate, int shift) {
  require_vector(true);
  if (vtype->vsew != 0 || vtype->vlmul != 0 || vl->val != 16 ||
      vstart->val != 0 || s->vm == 0) {
    longjmp_exception(EX_II);
  }

  uint32_t sums[4] = {0};
  for (unsigned row = 0; row < 4; ++row) {
    if (accumulate) {
      rtlreg_t previous;
      get_vreg(id_dest->reg, row, &previous, 2, 0, 0, 0);
      sums[row] = (uint32_t)previous;
    }
    for (unsigned k = 0; k < 4; ++k) {
      rtlreg_t weight, activation;
      get_vreg(id_src->reg, 4 * row + k, &weight, 0, 0, 0, 0);
      if (shift == 8 || shift == 12 || shift == 16) {
        for (unsigned half = 0; half < 2; ++half) {
          get_vreg(id_src2->reg, 8 * group + 4 * half + k, &activation, 0, 0, 0, 0);
          static const int8_t mx[16] = {0,1,2,3,4,6,8,12,0,-1,-2,-3,-4,-6,-8,-12};
          int code = (int)((weight >> (4*half)) & 15);
          static const int8_t repacked[16] = {-8,-16,-6,-12,-4,-3,-2,-1,0,1,2,3,4,8,6,12};
          int w = shift == 12 ? mx[code] : shift == 16 ? repacked[code] : code-8;
          sums[row] += (uint32_t)(w * (int8_t)activation);
        }
        continue;
      }
      get_vreg(id_src2->reg, 4 * group + k, &activation, 0, 0, 0, 0);
      int w = shift < 0 ? (int8_t)weight : (int)((weight >> shift) & 15) - 8;
      sums[row] += (uint32_t)(w * (int8_t)activation);
    }
  }
  uint32_t words24[3][4];
  for (unsigned j = 0; j < 4; ++j) {
    rtlreg_t previous, weight, activation;
    get_vreg(id_dest->reg, j, &previous, 2, 0, 0, 0);
    get_vreg(id_src->reg, j, &weight, 2, 0, 0, 0);
    get_vreg(id_src2->reg, j, &activation, 2, 0, 0, 0);
    words24[0][j] = weight;
    words24[1][j] = activation;
    words24[2][j] = previous;
  }
  run_four24(s->isa.instr.val, words24[0], words24[1], words24[2], sums);
  for (unsigned row = 0; row < 4; ++row) {
    set_vreg(id_dest->reg, row, sums[row], 2, 0, 0);
  }
  vp_set_dirty();
  vstart->val = 0;
}

static void exec_vdot4(Decode *s, unsigned group, bool accumulate) {
  exec_four_rows(s, group, accumulate, -1);
}
static void exec_pair48(Decode *s, bool extend, bool mx) {
  require_vector(true);
  if (vtype->vsew != 0 || vtype->vlmul != 0 || vl->val != 16 ||
      vstart->val != 0 || s->vm == 0) longjmp_exception(EX_II);
  uint16_t next[8];
  for (unsigned i = 0; i < 8; ++i) {
    rtlreg_t partial = 0;
    if (extend) get_vreg(id_dest->reg, i, &partial, 1, 0, 0, 0);
    int total = (int16_t)partial;
    for (unsigned j = 0; j < 8; ++j) {
      rtlreg_t code, x;
      get_vreg(id_src->reg, (i % 4) * 4 + j % 4, &code, 0, 0, 0, 0);
      get_vreg(id_src2->reg, (i / 4) * 8 + j, &x, 0, 0, 0, 0);
      static const int8_t lookup[16]={-8,-16,-6,-12,-4,-3,-2,-1,0,1,2,3,4,8,6,12};
      int index=(int)((code >> (4*(j/4))) & 15);
      int q = mx ? lookup[index] : index-8;
      total += q * (int8_t)x;
    }
    next[i] = (uint16_t)total;
  }
  uint32_t sums[4];
  for (unsigned j = 0; j < 4; ++j)
    sums[j] = (uint32_t)next[2*j] | ((uint32_t)next[2*j+1] << 16);
  uint32_t words24[3][4];
  for (unsigned j = 0; j < 4; ++j) {
    rtlreg_t previous, weight, activation;
    get_vreg(id_dest->reg, j, &previous, 2, 0, 0, 0);
    get_vreg(id_src->reg, j, &weight, 2, 0, 0, 0);
    get_vreg(id_src2->reg, j, &activation, 2, 0, 0, 0);
    words24[0][j] = weight;
    words24[1][j] = activation;
    words24[2][j] = previous;
  }
  run_four24(s->isa.instr.val, words24[0], words24[1], words24[2], sums);
  for (unsigned j = 0; j < 4; ++j) {
    next[2*j] = (uint16_t)sums[j];
    next[2*j+1] = (uint16_t)(sums[j] >> 16);
  }
  for (unsigned i = 0; i < 8; ++i) set_vreg(id_dest->reg, i, next[i], 1, 0, 0);
  vp_set_dirty();
  vstart->val = 0;
}
def_EHelper(vmxspairinit) { exec_pair48(s, false, true); }
def_EHelper(vmxspairacc) { exec_pair48(s, true, true); }
def_EHelper(vdot48pairinit) { exec_pair48(s, false, false); }
def_EHelper(vdot48pairacc) { exec_pair48(s, true, false); }
def_EHelper(vmx48init) { exec_four_rows(s, 0, false, 12); }
def_EHelper(vmx48hi) { exec_four_rows(s, 1, true, 12); }
def_EHelper(vmx48lo) { exec_four_rows(s, 0, true, 12); }
def_EHelper(vmxs48init) { exec_four_rows(s, 0, false, 16); }
def_EHelper(vmxs48hi) { exec_four_rows(s, 1, true, 16); }
def_EHelper(vmxs48lo) { exec_four_rows(s, 0, true, 16); }
def_EHelper(vdot48init) { exec_four_rows(s, 0, false, 8); }
def_EHelper(vdot48hi) { exec_four_rows(s, 1, true, 8); }
def_EHelper(vdot48lo) { exec_four_rows(s, 0, true, 8); }
def_EHelper(vdot4q0) { exec_four_rows(s, 0, false, 0); }
def_EHelper(vdot4q1) { exec_four_rows(s, 1, true, 0); }
def_EHelper(vdot4q2) { exec_four_rows(s, 2, true, 0); }
def_EHelper(vdot4q3) { exec_four_rows(s, 3, true, 0); }
def_EHelper(vdot4q4) { exec_four_rows(s, 0, true, 4); }
def_EHelper(vdot4q5) { exec_four_rows(s, 1, true, 4); }
def_EHelper(vdot4q6) { exec_four_rows(s, 2, true, 4); }
def_EHelper(vdot4q7) { exec_four_rows(s, 3, true, 4); }
def_EHelper(vdot4acc0) {
  exec_vdot4(s, 0, true);
}

def_EHelper(vdot4acc1) {
  exec_vdot4(s, 1, true);
}

def_EHelper(vdot4acc2) {
  exec_vdot4(s, 2, true);
}

def_EHelper(vdot4acc3) {
  exec_vdot4(s, 3, true);
}

def_EHelper(vdot4init) {
  exec_vdot4(s, 0, false);
}

def_EHelper(vdotq4hi) {
  exec_vdot_common(s, true, 4, false);
}

def_EHelper(vdotiq4lo) {
  exec_vdot_common(s, true, 0, true);
}

def_EHelper(vdotiq4hi) {
  exec_vdot_common(s, true, 4, true);
}
#endif

def_EHelper(vredsum) {
  REDUCTION(REDSUM, SIGNED);
}

def_EHelper(vredand) {
  REDUCTION(REDAND, UNSIGNED);
}

def_EHelper(vredor) {
  REDUCTION(REDOR, UNSIGNED);
}

def_EHelper(vredxor) {
  REDUCTION(REDXOR, UNSIGNED);
}

def_EHelper(vredminu) {
  REDUCTION(REDMINU, UNSIGNED);
}

def_EHelper(vredmin) {
  REDUCTION(REDMIN, SIGNED);
}

def_EHelper(vredmaxu) {
  REDUCTION(REDMAXU, UNSIGNED);
}

def_EHelper(vredmax) {
  REDUCTION(REDMAX, SIGNED);
}

def_EHelper(vmvsx) {
  require_vector(true);
  if (s->vm == 0) {
    longjmp_exception(EX_II);
  }
  check_vstart_exception(s);
  if (vstart->val < vl->val) {
    rtl_lr(s, &(id_src->val), id_src1->reg, 4);
    rtl_mv(s, s1, &id_src->val); 
    rtl_sext(s, s1, s1, 1 << vtype->vsew);
    set_vreg(id_dest->reg, 0, *s1, vtype->vsew, vtype->vlmul, 0);
    if (RVV_AGNOSTIC) {
      if(vtype->vta) {
        for (int idx = 8 << vtype->vsew; idx < VLEN; idx++) {
          set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
        }
      }
    }
  }
  vstart->val = 0;
  vp_set_dirty();
}

def_EHelper(vmvxs) {
  require_vector(true);
  if (s->vm == 0) {
    longjmp_exception(EX_II);
  }
  check_vstart_exception(s);
  get_vreg(id_src2->reg, 0, s0, vtype->vsew, vtype->vlmul, 1, 0);
  rtl_sext(s, s0, s0, 8);
  rtl_sr(s, id_dest->reg, s0, 8);
  vstart->val = 0;
}

def_EHelper(vmvnr) {
  require_vector(true);
  check_vstart_exception(s);

  rtl_li(s, s1, s->isa.instr.v_opimm.v_imm5);
  
  word_t imm5 = *s1;
  if (imm5 != 0 && imm5 != 1 && imm5 != 3 && imm5 != 7) {
    longjmp_exception(EX_II);
  }
  int NREG = (int)imm5 + 1;
  int len = (VLEN >> 6) * NREG;
  int vlmul = 0;
  while (NREG > 1) {
    NREG = NREG >> 1;
    vlmul++;
  }
  for (int i = 0; i < len; i++) {
    get_vreg(id_src2->reg, i, s0, 3, vlmul, 1, 1);
    set_vreg(id_dest->reg, i, *s0, 3, vlmul, 1);
  }
  vstart->val = 0;
  vp_set_dirty();
}

def_EHelper(vpopc) {
  require_vector(true);
  check_vstart_exception(s);
  
  rtl_li(s, s1, 0);
  for(word_t idx = vstart->val; idx < vl->val; idx ++) {
        
    rtlreg_t mask = get_mask(0, idx);
    if(s->vm == 0 && mask == 0)
      continue;

    *s0 = get_mask(id_src2->reg, idx);
    *s0 &= 1;

    if(*s0 == 1)
      rtl_addi(s, s1, s1, 1);
  }
  rtl_sr(s, id_dest->reg, s1, 4);
  vstart->val = 0;
}

def_EHelper(vfirst) {
  require_vector(true);
  check_vstart_exception(s);

  int pos = -1;
  for(word_t idx = vstart->val; idx < vl->val; idx ++) {
    rtlreg_t mask = get_mask(0, idx);
    if (s->vm || mask) {
      *s0 = get_mask(id_src2->reg, idx);
      *s0 &= 1;
      if(*s0 == 1) {
        pos = idx;
        break;
      }
    }
  }
  rtl_li(s, s1, pos);
  rtl_sr(s, id_dest->reg, s1, 4);
  vstart->val = 0;
}

def_EHelper(vmsbf) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  check_vstart_exception(s);

  if (vl->val != 0) {
    
    bool first_one = false;
    for(word_t idx = vstart->val; idx < vl->val; idx ++) {
      rtlreg_t mask = get_mask(0, idx);
      if(s->vm == 0 && mask == 0) {
        
        
        if (RVV_AGNOSTIC) {
          if (vtype->vma) {
            set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
          }
        }
        continue;
      }

      
      *s0 = get_mask(id_src2->reg, idx);
      *s0 &= 1;

      if(!first_one && *s0 == 1) {
        first_one = true;
      }

      if(first_one) {
        set_mask(id_dest->reg, idx, 0, vtype->vsew, vtype->vlmul);
      } else{
        set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
      }
    }
    
    if (RVV_AGNOSTIC) {
      for (int idx = vl->val; idx < VLEN; idx++) {
        set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
      }
    }
    vstart->val = 0;
  }
  vp_set_dirty();
}

def_EHelper(vmsof) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  check_vstart_exception(s);

  if (vl->val != 0) {
    
    bool first_one = false;
    for(word_t idx = vstart->val; idx < vl->val; idx ++) {
      rtlreg_t mask = get_mask(0, idx);
      if(s->vm == 0 && mask == 0) {
        if (RVV_AGNOSTIC) {
          if (vtype->vma) {
            set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
          }
        }
        continue;
      }

      *s0 = get_mask(id_src2->reg, idx);
      *s0 &= 1;

      if(!first_one && *s0 == 1) {
        set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
        first_one = true;
        continue;
      }
      set_mask(id_dest->reg, idx, 0, vtype->vsew, vtype->vlmul);
    }
    if (RVV_AGNOSTIC) {
      for (int idx = vl->val; idx < VLEN; idx++) {
        set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
      }
    }
    vstart->val = 0;
  }
  vp_set_dirty();
}

def_EHelper(vmsif) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  check_vstart_exception(s);

  if (vl->val != 0) {
    
    bool first_one = false;
    for(word_t idx = vstart->val; idx < vl->val; idx ++) {
      rtlreg_t mask = get_mask(0, idx);
      if(s->vm == 0 && mask == 0) {
        if (RVV_AGNOSTIC) {
          if (vtype->vma) {
            set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
          }
        }
        continue;
      }

      *s0 = get_mask(id_src2->reg, idx);
      *s0 &= 1;

      if(first_one) {
        set_mask(id_dest->reg, idx, 0, vtype->vsew, vtype->vlmul);
      } else{
        set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
      }

      if(!first_one && *s0 == 1) {
        first_one = true;
      }
    }
    if (RVV_AGNOSTIC) {
      for (int idx = vl->val; idx < VLEN; idx++) {
        set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
      }
    }
    vstart->val = 0;
  }
  vp_set_dirty();
}

def_EHelper(viota) {
  require_vector(true);
  require_vm(s);
  double vflmul = compute_vflmul();
  require_aligned(id_dest->reg, vflmul);
  require_noover(id_dest->reg, vflmul, id_src2->reg, 1);

  check_vstart_exception(s);
  if(!check_vstart_ignore(s)) {
    rtl_li(s, s1, 0);
    for(word_t idx = vstart->val; idx < vl->val; idx ++) {
      rtlreg_t mask = get_mask(0, idx);
      if(s->vm == 0 && mask == 0) {
        if (RVV_AGNOSTIC) {
          if (vtype->vma) {
            *s2 = (uint64_t) -1;
            set_vreg(id_dest->reg, idx, *s2, vtype->vsew, vtype->vlmul, 1);
            continue;
          }
        }
        continue;
      }

      *s0 = get_mask(id_src2->reg, idx);
      *s0 &= 1;

      set_vreg(id_dest->reg, idx, *s1, vtype->vsew, vtype->vlmul, 1);

      if(*s0 == 1) {
        rtl_addi(s, s1, s1, 1);
      }
    }
    if (RVV_AGNOSTIC) {
      if(vtype->vta) {
        int vlmax = get_vlen_max(vtype->vsew, vtype->vlmul, 0);
        for(int idx = vl->val; idx < vlmax; idx++) {
          *s1 = (uint64_t) -1;
          set_vreg(id_dest->reg, idx, *s1, vtype->vsew, vtype->vlmul, 1);
        }
      }
    }
  }
  vstart->val = 0;
  vp_set_dirty();
}

def_EHelper(vid) {
  require_vector(true);
  require_vm(s);
  if (id_src2->reg != 0) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  require_aligned(id_dest->reg, vflmul);

  check_vstart_exception(s);
  if(!check_vstart_ignore(s)) {
    for(word_t idx = 0; idx < vl->val; idx ++) {
      
      rtlreg_t mask = get_mask(0, idx);
      
      if(s->vm == 0 && mask == 0) {
        if (RVV_AGNOSTIC) {
          if (vtype->vma) {
            *s2 = (uint64_t) -1;
            set_vreg(id_dest->reg, idx, *s2, vtype->vsew, vtype->vlmul, 1);
            continue;
          }
        }
        continue;
      }

      rtl_li(s, s1, idx);
      set_vreg(id_dest->reg, idx, *s1, vtype->vsew, vtype->vlmul, 1);
    }
    if (RVV_AGNOSTIC) {
      if(vtype->vta) {
        int vlmax = get_vlen_max(vtype->vsew, vtype->vlmul, 0);
        for(int idx = vl->val; idx < vlmax; idx++) {
          *s1 = (uint64_t) -1;
          set_vreg(id_dest->reg, idx, *s1, vtype->vsew, vtype->vlmul, 1);
        }
      }
    }
  }
  vstart->val = 0;
  vp_set_dirty();
}

def_EHelper(vzextvf8) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  double vemul = vflmul / 8;
  if (vemul < 0.125 || vemul > 8) {
    longjmp_exception(EX_II);
  }
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vemul);
  if (vemul < 1) {
    require_noover(id_dest->reg, vflmul, id_src2->reg, vemul);
  } else {
    require_noover_widen(id_dest->reg, vflmul, id_src2->reg, vemul);
  }
  ARITH_NARROW(VEXT, UNSIGNED, -3);
}

def_EHelper(vsextvf8) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  double vemul = vflmul / 8;
  if (vemul < 0.125 || vemul > 8) {
    longjmp_exception(EX_II);
  }
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vemul);
  if (vemul < 1) {
    require_noover(id_dest->reg, vflmul, id_src2->reg, vemul);
  } else {
    require_noover_widen(id_dest->reg, vflmul, id_src2->reg, vemul);
  }
  ARITH_NARROW(VEXT, SIGNED, -3);
}

def_EHelper(vzextvf4) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  double vemul = vflmul / 4;
  if (vemul < 0.125 || vemul > 8) {
    longjmp_exception(EX_II);
  }
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vemul);
  if (vemul < 1) {
    require_noover(id_dest->reg, vflmul, id_src2->reg, vemul);
  } else {
    require_noover_widen(id_dest->reg, vflmul, id_src2->reg, vemul);
  }
  ARITH_NARROW(VEXT, UNSIGNED, -2);
}

def_EHelper(vsextvf4) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  double vemul = vflmul / 4;
  if (vemul < 0.125 || vemul > 8) {
    longjmp_exception(EX_II);
  }
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vemul);
  if (vemul < 1) {
    require_noover(id_dest->reg, vflmul, id_src2->reg, vemul);
  } else {
    require_noover_widen(id_dest->reg, vflmul, id_src2->reg, vemul);
  }
  ARITH_NARROW(VEXT, SIGNED, -2);
}

def_EHelper(vzextvf2) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  double vemul = vflmul / 2;
  if (vemul < 0.125 || vemul > 8) {
    longjmp_exception(EX_II);
  }
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vemul);
  if (vemul < 1) {
    require_noover(id_dest->reg, vflmul, id_src2->reg, vemul);
  } else {
    require_noover_widen(id_dest->reg, vflmul, id_src2->reg, vemul);
  }
  ARITH_NARROW(VEXT, UNSIGNED, -1);
}

def_EHelper(vsextvf2) {
  require_vector(true);
  require_vm(s);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  double vemul = vflmul / 2;
  if (vemul < 0.125 || vemul > 8) {
    longjmp_exception(EX_II);
  }
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vemul);
  if (vemul < 1) {
    require_noover(id_dest->reg, vflmul, id_src2->reg, vemul);
  } else {
    require_noover_widen(id_dest->reg, vflmul, id_src2->reg, vemul);
  }
  ARITH_NARROW(VEXT, SIGNED, -1);
}

def_EHelper(vcompress) {
  require_vector(true);
  if (s->vm == 0) {
    longjmp_exception(EX_II);
  }
  double vflmul = compute_vflmul();
  require_aligned(id_dest->reg, vflmul);
  require_aligned(id_src2->reg, vflmul);
  if (id_dest->reg == id_src2->reg) {
    longjmp_exception(EX_II);
  }
  require_noover(id_dest->reg, vflmul, id_src->reg, 1);
  check_vstart_exception(s);
  if(!check_vstart_ignore(s)) {

    rtl_li(s, s1, 0);
    for(word_t idx = vstart->val; idx < vl->val; idx ++) {
      rtlreg_t mask = get_mask(id_src1->reg, idx);

      if (mask == 0) {
          continue;
      }

      get_vreg(id_src2->reg, idx, s0, vtype->vsew, vtype->vlmul, 1, 1);

      set_vreg(id_dest->reg, *s1, *s0, vtype->vsew, vtype->vlmul, 1);

      rtl_addi(s, s1, s1, 1);
    }
    if (RVV_AGNOSTIC) {
      if(vtype->vta) {
        int vlmax = get_vlen_max(vtype->vsew, vtype->vlmul, 0);
        for(int idx = *s1; idx < vlmax; idx++) {
          *s1 = (uint64_t) -1;
          set_vreg(id_dest->reg, idx, *s1, vtype->vsew, vtype->vlmul, 1);
        }
      }
    }
  }
  vstart->val = 0;
  vp_set_dirty();
}

def_EHelper(vmandnot) {
  MASKINSTR(MANDNOT)
}

def_EHelper(vmand) {
  MASKINSTR(MAND)
}

def_EHelper(vmor) {
  MASKINSTR(MOR)
}

def_EHelper(vmxor) {
  MASKINSTR(MXOR)
}

def_EHelper(vmornot) {
  MASKINSTR(MORNOT)
}

def_EHelper(vmnand) {
  MASKINSTR(MNAND)
}

def_EHelper(vmnor) {
  MASKINSTR(MNOR)
}

def_EHelper(vmxnor) {
  MASKINSTR(MXNOR);
}

def_EHelper(vdivu) {
  ARITH(DIVU, UNSIGNED)
}

def_EHelper(vdiv) {
  ARITH(DIV, SIGNED)
}

def_EHelper(vremu) {
  ARITH(REMU, UNSIGNED)
}

def_EHelper(vrem) {
  ARITH(REM, SIGNED)
}

def_EHelper(vmulhu) {
  ARITH(MULHU, UNSIGNED)
}

def_EHelper(vmul) {
  ARITH(MUL, SIGNED)
}

def_EHelper(vmulhsu) {
  ARITH(MULHSU, UNSIGNED)
}

def_EHelper(vmulh) {
  ARITH(MULH, SIGNED)
}

def_EHelper(vmadd) {
  ARITH(MADD, SIGNED)
}

def_EHelper(vnmsub) {
  ARITH(NMSUB, SIGNED)
}

def_EHelper(vmacc) {
  ARITH(MACC, SIGNED)
}

def_EHelper(vnmsac) {
  ARITH(NMSAC, SIGNED)
}

def_EHelper(vwaddu) {
  ARITH_WIDE(ADD, UNSIGNED)
}

def_EHelper(vwadd) {
  ARITH_WIDE(ADD, SIGNED)
}

def_EHelper(vwsubu) {
  ARITH_WIDE(SUB, UNSIGNED)
}

def_EHelper(vwsub) {
  ARITH_WIDE(SUB, SIGNED)
}

def_EHelper(vwaddu_w) {
  arithmetic_instr(ADD, UNSIGNED, 1, 1, 0, s);
}

def_EHelper(vwadd_w) {
  arithmetic_instr(ADD, SIGNED, 1, 1, 0, s);
}

def_EHelper(vwsubu_w) {
  arithmetic_instr(SUB, UNSIGNED, 1, 1, 0, s);
}

def_EHelper(vwsub_w) {
  arithmetic_instr(SUB, SIGNED, 1, 1, 0, s);
}

def_EHelper(vwmulu) {
  ARITH_WIDE(MUL, UNSIGNED)
}

def_EHelper(vwmulsu) {
  ARITH_WIDE(MULSU, UNSIGNED)
}

def_EHelper(vwmul) {
  ARITH_WIDE(MUL, SIGNED)
}

def_EHelper(vwmaccu) {
  ARITH_WIDE(MACC, UNSIGNED)
}

def_EHelper(vwmacc) {
  ARITH_WIDE(MACC, SIGNED)
}

def_EHelper(vwmaccsu) {
  ARITH_WIDE(MACCSU, UNSIGNED)
}

def_EHelper(vwmaccus) {
  ARITH_WIDE(MACCUS, UNSIGNED)
}

def_EHelper(vfadd) {
  FLOAT_ARITH(FADD, UNSIGNED)
}

def_EHelper(vfredusum) {
#ifdef CONFIG_DIFFTEST
  FREDUCTION(FREDUSUM)    
#else
  float_reduction_computing(s);   
#endif
}

def_EHelper(vfsub) {
  FLOAT_ARITH(FSUB, UNSIGNED)
}

def_EHelper(vfredosum) {
  FREDUCTION(FREDOSUM)
}

def_EHelper(vfmin) {
  FLOAT_ARITH(FMIN, UNSIGNED)
}

def_EHelper(vfredmin) {
  FREDUCTION(FREDMIN)
}

def_EHelper(vfmax) {
  FLOAT_ARITH(FMAX, UNSIGNED)
}

def_EHelper(vfredmax) {
  FREDUCTION(FREDMAX)
}

def_EHelper(vfsgnj) {
  FLOAT_ARITH(FSGNJ, UNSIGNED)
}

def_EHelper(vfsgnjn) {
  FLOAT_ARITH(FSGNJN, UNSIGNED)
}

def_EHelper(vfsgnjx) {
  FLOAT_ARITH(FSGNJX, UNSIGNED)
}

def_EHelper(vfslide1up) {
  vector_slide_check(s, true);
  FLOAT_ARITH_NOCHECK(FSLIDE1UP)
}

def_EHelper(vfslide1down) {
  vector_slide_check(s, false);
  FLOAT_ARITH_NOCHECK(FSLIDE1DOWN)
}

def_EHelper(vfmvfs) {
  require_float();
  require_vector(true);
  check_vstart_exception(s);
  uint32_t rm = isa_fp_get_frm();
  isa_fp_rm_check(rm);
  if (s->vm == 0) {
    longjmp_exception(EX_II);
  }
  if (vtype->vsew == 0) {
    Loge("fp8 not supported");
    longjmp_exception(EX_II);
  }
#ifndef CONFIG_RV_ZVFH
  else if (vtype->vsew == 1) {
    Loge("ZVFH not supported");
    longjmp_exception(EX_II);
  }
#endif
  get_vreg(id_src2->reg, 0, s0, vtype->vsew, vtype->vlmul, 1, 0);
  if (vtype->vsew < 3) {
      *s0 = *s0 | (UINT64_MAX << (8 << vtype->vsew));
  }
  rtl_fsr(s, &fpreg_l(id_dest->reg), s0, FPCALL_W64);
  vstart->val = 0;
}

def_EHelper(vfmvsf) {
  require_float();
  require_vector(true);
  check_vstart_exception(s);
  uint32_t rm = isa_fp_get_frm();
  isa_fp_rm_check(rm);
  if (s->vm == 0) {
    longjmp_exception(EX_II);
  }
  if (vtype->vsew == 0) {
    Loge("fp8 not supported");
    longjmp_exception(EX_II);
  }
#ifndef CONFIG_RV_ZVFH
  else if (vtype->vsew == 1) {
    Loge("ZVFH not supported");
    longjmp_exception(EX_II);
  }
#endif
  if (vl->val > 0 && vstart->val < vl->val) {
    rtl_mv(s, s1, &fpreg_l(id_src1->reg)); 
    check_isFpCanonicalNAN(s1, fp_type_from_vsew(vtype->vsew));
    set_vreg(id_dest->reg, 0, *s1, vtype->vsew, vtype->vlmul, 0);
    if (RVV_AGNOSTIC) {
      if(vtype->vta) {
        for (int idx = 8 << vtype->vsew; idx < VLEN; idx++) {
          set_mask(id_dest->reg, idx, 1, vtype->vsew, vtype->vlmul);
        }
      }
    }
  }
  vp_set_dirty();
  vstart->val = 0;
}

def_EHelper(vfcvt_xufv) {
  FLOAT_ARITH(FCVT_XUF, UNSIGNED)
}

def_EHelper(vfcvt_xfv) {
  FLOAT_ARITH(FCVT_XF, UNSIGNED)
}

def_EHelper(vfcvt_fxuv) {
  FLOAT_ARITH(FCVT_FXU, UNSIGNED)
}

def_EHelper(vfcvt_fxv) {
  FLOAT_ARITH(FCVT_FX, SIGNED)
}

def_EHelper(vfcvt_rtz_xufv) {
  FLOAT_ARITH(FCVT_RTZ_XUF, UNSIGNED)
}

def_EHelper(vfcvt_rtz_xfv) {
  FLOAT_ARITH(FCVT_RTZ_XF, UNSIGNED)
}

def_EHelper(vfwcvt_xufv) {
  FLOAT_ARITH_DWIDE(FWCVT_XUF, UNSIGNED)
}

def_EHelper(vfwcvt_xfv) {
  FLOAT_ARITH_DWIDE(FWCVT_XF, UNSIGNED)
}

def_EHelper(vfwcvt_fxuv) {
  FLOAT_ARITH_DWIDE(FWCVT_FXU, UNSIGNED)
}

def_EHelper(vfwcvt_fxv) {
  FLOAT_ARITH_DWIDE(FWCVT_FX, SIGNED)
}

def_EHelper(vfwcvt_ffv) {
  FLOAT_ARITH_DWIDE(FWCVT_FF, UNSIGNED)
}

#ifdef CONFIG_RV_ZVFBF_MIN
def_EHelper(vfwcvtbf16_ffv) {
  FLOAT_ARITH_DWIDE(FWCVT_BF16_FF, UNSIGNED)
}
#endif

def_EHelper(vfwcvt_rtz_xufv) {
  FLOAT_ARITH_DWIDE(FWCVT_RTZ_XUF, UNSIGNED)
}

def_EHelper(vfwcvt_rtz_xfv) {
  FLOAT_ARITH_DWIDE(FWCVT_RTZ_XF, UNSIGNED)
}

def_EHelper(vfncvt_xufw) {
  FLOAT_ARITH_DNARROW(FNCVT_XUF, UNSIGNED)
}

def_EHelper(vfncvt_xfw) {
  FLOAT_ARITH_DNARROW(FNCVT_XF, UNSIGNED)
}

def_EHelper(vfncvt_fxuw) {
  FLOAT_ARITH_DNARROW(FNCVT_FXU, UNSIGNED)
}

def_EHelper(vfncvt_fxw) {
  FLOAT_ARITH_DNARROW(FNCVT_FX, SIGNED)
}

def_EHelper(vfncvt_ffw) {
  FLOAT_ARITH_DNARROW(FNCVT_FF, UNSIGNED)
}

#ifdef CONFIG_RV_ZVFBF_MIN
def_EHelper(vfncvtbf16_ffw) {
  FLOAT_ARITH_DNARROW(FNCVT_BF16_FF, UNSIGNED)
}
#endif

def_EHelper(vfncvt_rod_ffw) {
  FLOAT_ARITH_DNARROW(FNCVT_ROD_FF, UNSIGNED)
}

def_EHelper(vfncvt_rtz_xufw) {
  FLOAT_ARITH_DNARROW(FNCVT_RTZ_XUF, UNSIGNED)
}

def_EHelper(vfncvt_rtz_xfw) {
  FLOAT_ARITH_DNARROW(FNCVT_RTZ_XF, UNSIGNED)
}

def_EHelper(vfsqrt_v) {
  FLOAT_ARITH(FSQRT, UNSIGNED)
}

#ifdef CONFIG_CUSTOM_XVEXP2
def_EHelper(vfexp2_v) {
  FLOAT_ARITH(FEXP2, UNSIGNED)
}
#endif

#ifdef CONFIG_CUSTOM_XVEXP2_BF16
def_EHelper(vfexp2bf16_v) {
  FLOAT_ARITH(FEXP2BF16, UNSIGNED)
}
#endif

def_EHelper(vfrsqrt7_v) {
  FLOAT_ARITH(FRSQRT7, UNSIGNED)
}

def_EHelper(vfrec7_v) {
  FLOAT_ARITH(FREC7, UNSIGNED)
}

def_EHelper(vfclass_v) {
  FLOAT_ARITH(FCLASS, UNSIGNED)
}

def_EHelper(vfmerge) {
  require_float();
  require_vector(true);
  if (s->vm == 1) {
    
    if (id_src2->reg != 0) {
      
      longjmp_exception(EX_II);
    }
  }
  FLOAT_ARITH(FMERGE, UNSIGNED)
}

def_EHelper(vmfeq) {
  FLOAT_ARITH_MASK(MFEQ)
}

def_EHelper(vmfle) {
  FLOAT_ARITH_MASK(MFLE)
}

def_EHelper(vmflt) {
  FLOAT_ARITH_MASK(MFLT)
}

def_EHelper(vmfne) {
  FLOAT_ARITH_MASK(MFNE)
}

def_EHelper(vmfgt) {
  FLOAT_ARITH_MASK(MFGT)
}

def_EHelper(vmfge) {
  FLOAT_ARITH_MASK(MFGE)
}

def_EHelper(vfdiv) {
  FLOAT_ARITH(FDIV, UNSIGNED)
}

def_EHelper(vfrdiv) {
  FLOAT_ARITH(FRDIV, UNSIGNED)
}

def_EHelper(vfmul) {
  FLOAT_ARITH(FMUL, UNSIGNED)
}

def_EHelper(vfrsub) {
  FLOAT_ARITH(FRSUB, UNSIGNED)
}

def_EHelper(vfmadd) {
  FLOAT_ARITH(FMADD, UNSIGNED)
}

def_EHelper(vfnmadd) {
  FLOAT_ARITH(FNMADD, UNSIGNED)
}

def_EHelper(vfmsub) {
  FLOAT_ARITH(FMSUB, UNSIGNED)
}

def_EHelper(vfnmsub) {
  FLOAT_ARITH(FNMSUB, UNSIGNED)
}

def_EHelper(vfmacc) {
  FLOAT_ARITH(FMACC, UNSIGNED)
}

def_EHelper(vfnmacc) {
  FLOAT_ARITH(FNMACC, UNSIGNED)
}

def_EHelper(vfmsac) {
  FLOAT_ARITH(FMSAC, UNSIGNED)
}

def_EHelper(vfnmsac) {
  FLOAT_ARITH(FNMSAC, UNSIGNED)
}

def_EHelper(vfwadd) {
  FLOAT_ARITH_SDWIDE(FADD)
}

def_EHelper(vfwredusum) {
  FWREDUCTION(FREDUSUM)
}

def_EHelper(vfwsub) {
  FLOAT_ARITH_SDWIDE(FSUB)
}

def_EHelper(vfwredosum) {
  FWREDUCTION(FREDOSUM)
}

def_EHelper(vfwadd_w) {
  FLOAT_ARITH_SWIDE(FADD)
}

def_EHelper(vfwsub_w) {
  FLOAT_ARITH_SWIDE(FSUB)
}

def_EHelper(vfwmul) {
  FLOAT_ARITH_SDWIDE(FMUL)
}

def_EHelper(vfwmacc) {
  FLOAT_ARITH_SDWIDE(FMACC)
}

#ifdef CONFIG_RV_ZVFBF_WMA
def_EHelper(vfwmaccbf16) {
  FLOAT_ARITH_SDWIDE(FWMACCBF16)
}
#endif

def_EHelper(vfwnmacc) {
  FLOAT_ARITH_SDWIDE(FNMACC)
}

def_EHelper(vfwmsac) {
  FLOAT_ARITH_SDWIDE(FMSAC)
}

def_EHelper(vfwnmsac) {
  FLOAT_ARITH_SDWIDE(FNMSAC)
}

def_EHelper(vandn) {
  ARITH(ANDN, SIGNED)
}

def_EHelper(vbrev_v) {
  ARITH(BREV_V, UNSIGNED)
}

def_EHelper(vbrev8_v) {
  ARITH(BREV8_V, UNSIGNED)
}

def_EHelper(vrev8_v) {
  ARITH(REV8_V, UNSIGNED)
}

def_EHelper(vclz_v) {
  ARITH(CLZ_V, UNSIGNED)
}

def_EHelper(vctz_v) {
  ARITH(CTZ_V, UNSIGNED)
}

def_EHelper(vcpop_v) {
  ARITH(CPOP_V, UNSIGNED)
}

def_EHelper(vrol) {
  ARITH(ROL, UNSIGNED)
}

def_EHelper(vror) {
  ARITH(ROR, UNSIGNED)
}

def_EHelper(vwsll) {
  ARITH_WIDE(SLL, UNSIGNED)
}

#endif 
