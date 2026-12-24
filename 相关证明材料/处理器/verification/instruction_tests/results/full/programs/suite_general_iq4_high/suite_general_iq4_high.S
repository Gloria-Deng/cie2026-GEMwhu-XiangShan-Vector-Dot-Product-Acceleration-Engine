##### START_TEST_CONFIG #####
# REQUIRED_EXTENSIONS: ['I', 'V']
# params:
#   MXLEN: 64
# MARCH: rv64gcv
##### END_TEST_CONFIG #####
#define TEST_FILE "suite_general_iq4_high.S"
#define SIGUPD_COUNT 115
#include "riscv_arch_test.h"
RVTEST_BEGIN
  li t0, 0x600
  csrs mstatus, t0
  csrr s0, mtvec
  la t0, case_trap
  csrw mtvec, t0
  li t0, 8
  la a5, enable_nmie
enable_nmie:
  csrw 0x744, t0
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, mixed16_v4
  vle8.v v4, (t0)
  la t0, mixed16_v8
  vle8.v v8, (t0)
  la t0, mixed16_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, mixed16_insn
mixed16_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, mixed16_insn, mixed16_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, mixed16_insn, mixed16_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, mixed16_insn, mixed16_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, mixed16_insn, mixed16_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, mixed16_insn, mixed16_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, tail_policy_v4
  vle8.v v4, (t0)
  la t0, tail_policy_v8
  vle8.v v8, (t0)
  la t0, tail_policy_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, ta, ma
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, tail_policy_insn
tail_policy_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, tail_policy_insn, tail_policy_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, tail_policy_insn, tail_policy_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, tail_policy_insn, tail_policy_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, tail_policy_insn, tail_policy_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, tail_policy_insn, tail_policy_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, overlap_vs2_v8
  vle8.v v8, (t0)
  la t0, overlap_vs2_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, overlap_vs2_insn
overlap_vs2_insn:
  .insn 4, 0x0e85240b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v8, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, overlap_vs2_insn, overlap_vs2_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, overlap_vs2_insn, overlap_vs2_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, overlap_vs2_insn, overlap_vs2_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, overlap_vs2_insn, overlap_vs2_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, overlap_vs2_insn, overlap_vs2_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, overlap_vs1_v10
  vle8.v v10, (t0)
  la t0, overlap_vs1_v8
  vle8.v v8, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, overlap_vs1_insn
overlap_vs1_insn:
  .insn 4, 0x0e85250b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v10, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, overlap_vs1_insn, overlap_vs1_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, overlap_vs1_insn, overlap_vs1_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, overlap_vs1_insn, overlap_vs1_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, overlap_vs1_insn, overlap_vs1_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, overlap_vs1_insn, overlap_vs1_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, overlap_all_v0_v0
  vle8.v v0, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, overlap_all_v0_insn
overlap_all_v0_insn:
  .insn 4, 0x0e00200b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v0, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, overlap_all_v0_insn, overlap_all_v0_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, overlap_all_v0_insn, overlap_all_v0_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, overlap_all_v0_insn, overlap_all_v0_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, overlap_all_v0_insn, overlap_all_v0_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, overlap_all_v0_insn, overlap_all_v0_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, wrap_v4
  vle8.v v4, (t0)
  la t0, wrap_v8
  vle8.v v8, (t0)
  la t0, wrap_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, wrap_insn
wrap_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, wrap_insn, wrap_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, wrap_insn, wrap_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, wrap_insn, wrap_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, wrap_insn, wrap_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, wrap_insn, wrap_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, vl_zero_illegal_v4
  vle8.v v4, (t0)
  la t0, vl_zero_illegal_v8
  vle8.v v8, (t0)
  la t0, vl_zero_illegal_v10
  vle8.v v10, (t0)
  vsetivli zero, 0, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, vl_zero_illegal_insn
vl_zero_illegal_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, vl_zero_illegal_insn, vl_zero_illegal_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, vl_zero_illegal_insn, vl_zero_illegal_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, vl_zero_illegal_insn, vl_zero_illegal_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, vl_zero_illegal_insn, vl_zero_illegal_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, vl_zero_illegal_insn, vl_zero_illegal_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, vl_four_illegal_v4
  vle8.v v4, (t0)
  la t0, vl_four_illegal_v8
  vle8.v v8, (t0)
  la t0, vl_four_illegal_v10
  vle8.v v10, (t0)
  vsetivli zero, 4, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, vl_four_illegal_insn
vl_four_illegal_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, vl_four_illegal_insn, vl_four_illegal_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, vl_four_illegal_insn, vl_four_illegal_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, vl_four_illegal_insn, vl_four_illegal_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, vl_four_illegal_insn, vl_four_illegal_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, vl_four_illegal_insn, vl_four_illegal_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, vl_eight_v4
  vle8.v v4, (t0)
  la t0, vl_eight_v8
  vle8.v v8, (t0)
  la t0, vl_eight_v10
  vle8.v v10, (t0)
  vsetivli zero, 8, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, vl_eight_insn
vl_eight_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, vl_eight_insn, vl_eight_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, vl_eight_insn, vl_eight_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, vl_eight_insn, vl_eight_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, vl_eight_insn, vl_eight_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, vl_eight_insn, vl_eight_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, masked_v4
  vle8.v v4, (t0)
  la t0, masked_v8
  vle8.v v8, (t0)
  la t0, masked_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, masked_insn
masked_insn:
  .insn 4, 0x0c85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, masked_insn, masked_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, masked_insn, masked_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, masked_insn, masked_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, masked_insn, masked_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, masked_insn, masked_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, sew16_v4
  vle8.v v4, (t0)
  la t0, sew16_v8
  vle8.v v8, (t0)
  la t0, sew16_v10
  vle8.v v10, (t0)
  vsetivli zero, 8, e16, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, sew16_insn
sew16_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, sew16_insn, sew16_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, sew16_insn, sew16_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, sew16_insn, sew16_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, sew16_insn, sew16_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, sew16_insn, sew16_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, lmul2_v4
  vle8.v v4, (t0)
  la t0, lmul2_v8
  vle8.v v8, (t0)
  la t0, lmul2_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m2, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, lmul2_insn
lmul2_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, lmul2_insn, lmul2_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, lmul2_insn, lmul2_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, lmul2_insn, lmul2_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, lmul2_insn, lmul2_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, lmul2_insn, lmul2_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, vill_v4
  vle8.v v4, (t0)
  la t0, vill_v8
  vle8.v v8, (t0)
  la t0, vill_v10
  vle8.v v10, (t0)
  li t0, 4
  vsetvl zero, zero, t0
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, vill_insn
vill_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, vill_insn, vill_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, vill_insn, vill_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, vill_insn, vill_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, vill_insn, vill_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, vill_insn, vill_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, vstart_one_v4
  vle8.v v4, (t0)
  la t0, vstart_one_v8
  vle8.v v8, (t0)
  la t0, vstart_one_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 1
  li a6, 0
  li a7, 0
  la a5, vstart_one_insn
vstart_one_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, vstart_one_insn, vstart_one_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, vstart_one_insn, vstart_one_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, vstart_one_insn, vstart_one_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, vstart_one_insn, vstart_one_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, vstart_one_insn, vstart_one_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, vs_off_v4
  vle8.v v4, (t0)
  la t0, vs_off_v8
  vle8.v v8, (t0)
  la t0, vs_off_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, vs_off_insn
  li t0, 0x600
  csrc mstatus, t0
vs_off_insn:
  .insn 4, 0x0e85220b
  li t0, 0x600
  csrs mstatus, t0
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, vs_off_insn, vs_off_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, vs_off_insn, vs_off_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, vs_off_insn, vs_off_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, vs_off_insn, vs_off_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, vs_off_insn, vs_off_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_0_v4
  vle8.v v4, (t0)
  la t0, random_0_v8
  vle8.v v8, (t0)
  la t0, random_0_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_0_insn
random_0_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_0_insn, random_0_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_0_insn, random_0_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_0_insn, random_0_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_0_insn, random_0_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_0_insn, random_0_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_1_v4
  vle8.v v4, (t0)
  la t0, random_1_v8
  vle8.v v8, (t0)
  la t0, random_1_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_1_insn
random_1_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_1_insn, random_1_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_1_insn, random_1_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_1_insn, random_1_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_1_insn, random_1_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_1_insn, random_1_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_2_v4
  vle8.v v4, (t0)
  la t0, random_2_v8
  vle8.v v8, (t0)
  la t0, random_2_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_2_insn
random_2_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_2_insn, random_2_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_2_insn, random_2_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_2_insn, random_2_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_2_insn, random_2_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_2_insn, random_2_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_3_v4
  vle8.v v4, (t0)
  la t0, random_3_v8
  vle8.v v8, (t0)
  la t0, random_3_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_3_insn
random_3_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_3_insn, random_3_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_3_insn, random_3_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_3_insn, random_3_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_3_insn, random_3_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_3_insn, random_3_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_4_v4
  vle8.v v4, (t0)
  la t0, random_4_v8
  vle8.v v8, (t0)
  la t0, random_4_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_4_insn
random_4_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_4_insn, random_4_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_4_insn, random_4_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_4_insn, random_4_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_4_insn, random_4_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_4_insn, random_4_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_5_v4
  vle8.v v4, (t0)
  la t0, random_5_v8
  vle8.v v8, (t0)
  la t0, random_5_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_5_insn
random_5_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_5_insn, random_5_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_5_insn, random_5_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_5_insn, random_5_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_5_insn, random_5_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_5_insn, random_5_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_6_v4
  vle8.v v4, (t0)
  la t0, random_6_v8
  vle8.v v8, (t0)
  la t0, random_6_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_6_insn
random_6_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_6_insn, random_6_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_6_insn, random_6_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_6_insn, random_6_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_6_insn, random_6_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_6_insn, random_6_vstart)
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, random_7_v4
  vle8.v v4, (t0)
  la t0, random_7_v8
  vle8.v v8, (t0)
  la t0, random_7_v10
  vle8.v v10, (t0)
  vsetivli zero, 16, e8, m1, tu, mu
  csrwi vstart, 0
  li a6, 0
  li a7, 0
  la a5, random_7_insn
random_7_insn:
  .insn 4, 0x0e85220b
  csrr a4, vstart
  csrwi vstart, 0
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, observed
  vse8.v v4, (t0)
  ld a2, 0(t0)
  ld a3, 8(t0)
  RVTEST_SIGUPD(x2, x5, x4, a2, random_7_insn, random_7_lo)
  RVTEST_SIGUPD(x2, x5, x4, a3, random_7_insn, random_7_hi)
  RVTEST_SIGUPD(x2, x5, x4, a6, random_7_insn, random_7_cause)
  RVTEST_SIGUPD(x2, x5, x4, a7, random_7_insn, random_7_epc)
  RVTEST_SIGUPD(x2, x5, x4, a4, random_7_insn, random_7_vstart)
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
mixed16_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
mixed16_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
mixed16_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
mixed16_lo: .asciz "mixed16/lo"
mixed16_hi: .asciz "mixed16/hi"
mixed16_cause: .asciz "mixed16/cause"
mixed16_epc: .asciz "mixed16/epc"
mixed16_vstart: .asciz "mixed16/vstart"
tail_policy_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
tail_policy_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
tail_policy_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
tail_policy_lo: .asciz "tail_policy/lo"
tail_policy_hi: .asciz "tail_policy/hi"
tail_policy_cause: .asciz "tail_policy/cause"
tail_policy_epc: .asciz "tail_policy/epc"
tail_policy_vstart: .asciz "tail_policy/vstart"
overlap_vs2_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
overlap_vs2_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
overlap_vs2_lo: .asciz "overlap_vs2/lo"
overlap_vs2_hi: .asciz "overlap_vs2/hi"
overlap_vs2_cause: .asciz "overlap_vs2/cause"
overlap_vs2_epc: .asciz "overlap_vs2/epc"
overlap_vs2_vstart: .asciz "overlap_vs2/vstart"
overlap_vs1_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
overlap_vs1_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
overlap_vs1_lo: .asciz "overlap_vs1/lo"
overlap_vs1_hi: .asciz "overlap_vs1/hi"
overlap_vs1_cause: .asciz "overlap_vs1/cause"
overlap_vs1_epc: .asciz "overlap_vs1/epc"
overlap_vs1_vstart: .asciz "overlap_vs1/vstart"
overlap_all_v0_v0:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
overlap_all_v0_lo: .asciz "overlap_all_v0/lo"
overlap_all_v0_hi: .asciz "overlap_all_v0/hi"
overlap_all_v0_cause: .asciz "overlap_all_v0/cause"
overlap_all_v0_epc: .asciz "overlap_all_v0/epc"
overlap_all_v0_vstart: .asciz "overlap_all_v0/vstart"
wrap_v4:
  .byte 0xf0, 0xff, 0xff, 0xff, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
wrap_v8:
  .byte 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f, 0x7f
wrap_v10:
  .byte 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0, 0xf0
wrap_lo: .asciz "wrap/lo"
wrap_hi: .asciz "wrap/hi"
wrap_cause: .asciz "wrap/cause"
wrap_epc: .asciz "wrap/epc"
wrap_vstart: .asciz "wrap/vstart"
vl_zero_illegal_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
vl_zero_illegal_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
vl_zero_illegal_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
vl_zero_illegal_lo: .asciz "vl_zero_illegal/lo"
vl_zero_illegal_hi: .asciz "vl_zero_illegal/hi"
vl_zero_illegal_cause: .asciz "vl_zero_illegal/cause"
vl_zero_illegal_epc: .asciz "vl_zero_illegal/epc"
vl_zero_illegal_vstart: .asciz "vl_zero_illegal/vstart"
vl_four_illegal_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
vl_four_illegal_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
vl_four_illegal_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
vl_four_illegal_lo: .asciz "vl_four_illegal/lo"
vl_four_illegal_hi: .asciz "vl_four_illegal/hi"
vl_four_illegal_cause: .asciz "vl_four_illegal/cause"
vl_four_illegal_epc: .asciz "vl_four_illegal/epc"
vl_four_illegal_vstart: .asciz "vl_four_illegal/vstart"
vl_eight_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
vl_eight_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
vl_eight_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
vl_eight_lo: .asciz "vl_eight/lo"
vl_eight_hi: .asciz "vl_eight/hi"
vl_eight_cause: .asciz "vl_eight/cause"
vl_eight_epc: .asciz "vl_eight/epc"
vl_eight_vstart: .asciz "vl_eight/vstart"
masked_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
masked_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
masked_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
masked_lo: .asciz "masked/lo"
masked_hi: .asciz "masked/hi"
masked_cause: .asciz "masked/cause"
masked_epc: .asciz "masked/epc"
masked_vstart: .asciz "masked/vstart"
sew16_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
sew16_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
sew16_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
sew16_lo: .asciz "sew16/lo"
sew16_hi: .asciz "sew16/hi"
sew16_cause: .asciz "sew16/cause"
sew16_epc: .asciz "sew16/epc"
sew16_vstart: .asciz "sew16/vstart"
lmul2_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
lmul2_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
lmul2_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
lmul2_lo: .asciz "lmul2/lo"
lmul2_hi: .asciz "lmul2/hi"
lmul2_cause: .asciz "lmul2/cause"
lmul2_epc: .asciz "lmul2/epc"
lmul2_vstart: .asciz "lmul2/vstart"
vill_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
vill_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
vill_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
vill_lo: .asciz "vill/lo"
vill_hi: .asciz "vill/hi"
vill_cause: .asciz "vill/cause"
vill_epc: .asciz "vill/epc"
vill_vstart: .asciz "vill/vstart"
vstart_one_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
vstart_one_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
vstart_one_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
vstart_one_lo: .asciz "vstart_one/lo"
vstart_one_hi: .asciz "vstart_one/hi"
vstart_one_cause: .asciz "vstart_one/cause"
vstart_one_epc: .asciz "vstart_one/epc"
vstart_one_vstart: .asciz "vstart_one/vstart"
vs_off_v4:
  .byte 0x10, 0x20, 0x30, 0x40, 0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88, 0x99, 0xaa, 0xbb, 0xcc
vs_off_v8:
  .byte 0x80, 0x7f, 0xfd, 0x07, 0xf4, 0x1f, 0x40, 0xff, 0x0f, 0x09, 0x35, 0xd6, 0x13, 0x62, 0x15, 0xc1
vs_off_v10:
  .byte 0x0f, 0x1e, 0x2d, 0x3c, 0x4b, 0x5a, 0x69, 0x78, 0x87, 0x96, 0xa5, 0xb4, 0xc3, 0xd2, 0xe1, 0xf0
vs_off_lo: .asciz "vs_off/lo"
vs_off_hi: .asciz "vs_off/hi"
vs_off_cause: .asciz "vs_off/cause"
vs_off_epc: .asciz "vs_off/epc"
vs_off_vstart: .asciz "vs_off/vstart"
random_0_v4:
  .byte 0x1c, 0x31, 0x02, 0x14, 0x5e, 0x6a, 0xfe, 0x17, 0xed, 0x51, 0xae, 0xb2, 0x98, 0x00, 0x46, 0x57
random_0_v8:
  .byte 0x91, 0x8e, 0x36, 0x17, 0xdf, 0x39, 0xc1, 0x6b, 0x25, 0xe6, 0x54, 0xa5, 0x4d, 0xb2, 0xcc, 0x37
random_0_v10:
  .byte 0xda, 0xe7, 0xd5, 0x57, 0x92, 0x65, 0xf9, 0x71, 0x64, 0xf5, 0xe6, 0x04, 0x99, 0x30, 0x37, 0x94
random_0_lo: .asciz "random_0/lo"
random_0_hi: .asciz "random_0/hi"
random_0_cause: .asciz "random_0/cause"
random_0_epc: .asciz "random_0/epc"
random_0_vstart: .asciz "random_0/vstart"
random_1_v4:
  .byte 0xe1, 0x13, 0xd2, 0xa0, 0x76, 0x33, 0x85, 0xda, 0x95, 0x65, 0x86, 0x03, 0x9a, 0xe5, 0xd0, 0x64
random_1_v8:
  .byte 0x77, 0xb8, 0x5b, 0xcf, 0xc3, 0x20, 0xa2, 0x28, 0xbe, 0xf1, 0xf7, 0x3b, 0xd4, 0xd8, 0xdc, 0xa8
random_1_v10:
  .byte 0x0f, 0xc6, 0x33, 0xa4, 0x74, 0x36, 0xe4, 0xc0, 0x1b, 0x55, 0xf9, 0x18, 0xad, 0x07, 0x61, 0xd7
random_1_lo: .asciz "random_1/lo"
random_1_hi: .asciz "random_1/hi"
random_1_cause: .asciz "random_1/cause"
random_1_epc: .asciz "random_1/epc"
random_1_vstart: .asciz "random_1/vstart"
random_2_v4:
  .byte 0x47, 0x8b, 0x43, 0x74, 0xda, 0xb0, 0x98, 0x6a, 0x61, 0x17, 0x0f, 0x2c, 0x20, 0x24, 0x12, 0xd2
random_2_v8:
  .byte 0x03, 0xd6, 0x97, 0xf2, 0x45, 0x7b, 0x19, 0x26, 0x1a, 0x53, 0x8d, 0xb8, 0x1d, 0x9f, 0x9b, 0xfc
random_2_v10:
  .byte 0x54, 0xe7, 0xbd, 0x3c, 0x19, 0x71, 0x07, 0xc6, 0xca, 0xa5, 0xc9, 0x8e, 0x51, 0xa6, 0x3c, 0x15
random_2_lo: .asciz "random_2/lo"
random_2_hi: .asciz "random_2/hi"
random_2_cause: .asciz "random_2/cause"
random_2_epc: .asciz "random_2/epc"
random_2_vstart: .asciz "random_2/vstart"
random_3_v4:
  .byte 0xe0, 0x7d, 0x5d, 0xee, 0xda, 0x8b, 0x43, 0xd9, 0xca, 0x90, 0xdc, 0xf4, 0xb4, 0xf7, 0x1f, 0xee
random_3_v8:
  .byte 0x6f, 0x4b, 0x15, 0x77, 0xe4, 0x57, 0x54, 0xb6, 0x63, 0x5d, 0x4f, 0x85, 0xf2, 0xe0, 0x53, 0x68
random_3_v10:
  .byte 0x7a, 0xd7, 0x45, 0x40, 0x49, 0x21, 0xd3, 0xe0, 0xaf, 0x58, 0x39, 0x2a, 0x20, 0xdd, 0xf8, 0x4c
random_3_lo: .asciz "random_3/lo"
random_3_hi: .asciz "random_3/hi"
random_3_cause: .asciz "random_3/cause"
random_3_epc: .asciz "random_3/epc"
random_3_vstart: .asciz "random_3/vstart"
random_4_v4:
  .byte 0xac, 0xce, 0x6d, 0xa4, 0x86, 0x10, 0x9c, 0x7f, 0x28, 0xfe, 0xaf, 0x39, 0xf2, 0x8d, 0x1b, 0xd4
random_4_v8:
  .byte 0xf7, 0x92, 0xdb, 0xe2, 0x3f, 0xbe, 0xff, 0xe0, 0x2c, 0x70, 0x06, 0xbd, 0x2b, 0x91, 0xf0, 0x68
random_4_v10:
  .byte 0x90, 0x1d, 0x1d, 0xa8, 0x36, 0xe4, 0xbe, 0x79, 0xd6, 0xe8, 0x1b, 0x3a, 0x37, 0x46, 0x17, 0x3f
random_4_lo: .asciz "random_4/lo"
random_4_hi: .asciz "random_4/hi"
random_4_cause: .asciz "random_4/cause"
random_4_epc: .asciz "random_4/epc"
random_4_vstart: .asciz "random_4/vstart"
random_5_v4:
  .byte 0xfe, 0x6f, 0x25, 0x08, 0xf6, 0x6d, 0xe9, 0x86, 0x1d, 0x75, 0xf6, 0xb6, 0xfc, 0xd3, 0x23, 0x4e
random_5_v8:
  .byte 0x7c, 0x3c, 0x18, 0x6d, 0x16, 0x6a, 0x0d, 0x92, 0x29, 0xde, 0x71, 0x26, 0x3b, 0xc9, 0xbf, 0x56
random_5_v10:
  .byte 0xef, 0xef, 0x7f, 0xcb, 0xd6, 0xec, 0x26, 0xe2, 0xc8, 0x72, 0x60, 0xbd, 0xb9, 0x71, 0x14, 0xad
random_5_lo: .asciz "random_5/lo"
random_5_hi: .asciz "random_5/hi"
random_5_cause: .asciz "random_5/cause"
random_5_epc: .asciz "random_5/epc"
random_5_vstart: .asciz "random_5/vstart"
random_6_v4:
  .byte 0xe8, 0x0e, 0x16, 0x1d, 0xec, 0x76, 0x41, 0x52, 0x6a, 0xc1, 0xc4, 0x1d, 0x57, 0xd1, 0xff, 0x89
random_6_v8:
  .byte 0x95, 0x4b, 0x82, 0xa5, 0xba, 0x2d, 0x14, 0xab, 0xcb, 0x28, 0xb1, 0xab, 0x1e, 0x4a, 0xcb, 0xd9
random_6_v10:
  .byte 0x4a, 0x58, 0x75, 0xf3, 0xb1, 0xeb, 0xd2, 0x15, 0x66, 0xec, 0x2d, 0xd3, 0x84, 0xad, 0x1b, 0x86
random_6_lo: .asciz "random_6/lo"
random_6_hi: .asciz "random_6/hi"
random_6_cause: .asciz "random_6/cause"
random_6_epc: .asciz "random_6/epc"
random_6_vstart: .asciz "random_6/vstart"
random_7_v4:
  .byte 0x55, 0xcc, 0x91, 0x4f, 0xa2, 0x4e, 0x82, 0xb5, 0xb1, 0xde, 0xa2, 0x22, 0x2b, 0x37, 0x8e, 0xa0
random_7_v8:
  .byte 0x03, 0x77, 0x5e, 0xc1, 0x67, 0x08, 0x67, 0xc7, 0xff, 0x5c, 0x8a, 0x29, 0x39, 0x1c, 0x7f, 0xfd
random_7_v10:
  .byte 0x4e, 0xab, 0x44, 0x19, 0xd3, 0x01, 0xf4, 0xe1, 0x69, 0x0a, 0x1c, 0xaa, 0xad, 0x3b, 0x17, 0xc2
random_7_lo: .asciz "random_7/lo"
random_7_hi: .asciz "random_7/hi"
random_7_cause: .asciz "random_7/cause"
random_7_epc: .asciz "random_7/epc"
random_7_vstart: .asciz "random_7/vstart"
RVTEST_DATA_END
RVTEST_SIG_SETUP
