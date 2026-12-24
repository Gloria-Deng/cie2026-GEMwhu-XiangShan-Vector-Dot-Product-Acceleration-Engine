##### START_TEST_CONFIG #####
# REQUIRED_EXTENSIONS: ['I', 'V']
# params:
#   MXLEN: 64
# MARCH: rv64gcv
##### END_TEST_CONFIG #####
#define TEST_FILE "comparison_competition_fixed8.S"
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
  la t0, mixed_overlap_v8
  vle8.v v8, (t0)
  la t0, mixed_overlap_v10
  vle8.v v10, (t0)
  vsetivli zero, 8, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, mixed_overlap_insn
mixed_overlap_insn:
  .insn 4, 0xb2852457
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v8, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, mixed_overlap_insn, mixed_overlap_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, mixed_overlap_insn, mixed_overlap_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, mixed_overlap_insn, mixed_overlap_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, mixed_overlap_insn, mixed_overlap_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, mixed_overlap_insn, mixed_overlap_vstart)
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
mixed_overlap_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
mixed_overlap_v10:
  .byte 0x03, 0x80, 0x7f, 0xfb, 0x08, 0xfe, 0x04, 0x11, 0xbc, 0x03, 0x2c, 0x05, 0xbd, 0x10, 0xde, 0x06
mixed_overlap_lo: .asciz "mixed_overlap/lo"
mixed_overlap_hi: .asciz "mixed_overlap/hi"
mixed_overlap_cause: .asciz "mixed_overlap/cause"
mixed_overlap_epc: .asciz "mixed_overlap/epc"
mixed_overlap_vstart: .asciz "mixed_overlap/vstart"
RVTEST_DATA_END
RVTEST_SIG_SETUP
