##### START_TEST_CONFIG #####
# REQUIRED_EXTENSIONS: ['I', 'V']
# params:
#   MXLEN: 64
# MARCH: rv64gcv
##### END_TEST_CONFIG #####
#define TEST_FILE "comparison_competition_acc.S"
#define SIGUPD_COUNT 5
#include "riscv_arch_test.h"
RVTEST_BEGIN
  li t0, 0x600
  csrs mstatus, t0
  csrr s0, mtvec
  la t0, case_trap
  csrw mtvec, t0
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, same_acc16_v4
  vle8.v v4, (t0)
  la t0, same_acc16_v8
  vle8.v v8, (t0)
  la t0, same_acc16_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, same_acc16_insn
same_acc16_insn:
  .insn 4, 0xba852257
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, same_acc16_insn, same_acc16_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, same_acc16_insn, same_acc16_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, same_acc16_insn, same_acc16_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, same_acc16_insn, same_acc16_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, same_acc16_insn, same_acc16_vstart)
  csrw mtvec, s0
  j done
  .balign 4
case_trap:
  csrr a6, mcause
  csrr a7, mepc
  sub a7, a7, a5
  addi t0, a5, 4
  csrw mepc, t0
  mret
done:
RVTEST_CODE_END
RVTEST_DATA_BEGIN
  .balign 16
observed: .zero 16
same_acc16_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
same_acc16_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
same_acc16_v10:
  .byte 0x03, 0x80, 0x7f, 0xfb, 0x08, 0xfe, 0x04, 0x11, 0xbc, 0x03, 0x2c, 0x05, 0xbd, 0x10, 0xde, 0x06
same_acc16_lo: .asciz "same_acc16/lo"
same_acc16_hi: .asciz "same_acc16/hi"
same_acc16_cause: .asciz "same_acc16/cause"
same_acc16_epc: .asciz "same_acc16/epc"
same_acc16_vstart: .asciz "same_acc16/vstart"
RVTEST_DATA_END
RVTEST_SIG_SETUP
