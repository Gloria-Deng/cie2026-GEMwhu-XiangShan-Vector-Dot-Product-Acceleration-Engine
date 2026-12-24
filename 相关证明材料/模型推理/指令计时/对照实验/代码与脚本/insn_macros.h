#ifndef _RISCV_INSN_MACROS_H
#define _RISCV_INSN_MACROS_H

#define P (*p)

#define require(x) (unlikely(!(x)) ? throw trap_illegal_instruction(insn.bits()) : (void) 0)

#endif
