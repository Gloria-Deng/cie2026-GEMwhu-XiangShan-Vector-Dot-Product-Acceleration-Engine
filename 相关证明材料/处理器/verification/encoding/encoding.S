.option norvc
.option norelax
.include "vdot_encoding.inc"
.section .text
.globl _start, OK, BAD

.macro illegal instruction, config
  \config
  la t2, .Ltested\@
  la t0, .Lafter\@
  .Ltested\@:
  \instruction
  j BAD_TRAP
  .Lafter\@:
.endm

.macro e8
  vsetivli zero, 8, e8, m1, tu, mu
.endm
.macro e32
  vsetivli zero, 8, e32, m1, tu, mu
.endm
.macro grouped
  vsetivli zero, 8, e8, m2, tu, mu
.endm
.macro restart
  e8
  csrwi vstart, 1
.endm
.macro disabled_type
  li t1, 0x100
  vsetvl zero, zero, t1
.endm
.macro masked
  .ifdef GEMWHU_GENERAL
    gemwhu_vdot_raw 0x0b, 5, 0, 4, 9, 8
  .else
    gemwhu_vdot_raw 0x57, 44, 0, 4, 9, 8
  .endif
.endm
.macro candidate
  gemwhu_vdot 4, 9, 8
.endm
.macro aligned_candidate
  gemwhu_vdot 4, 10, 8
.endm
.macro other_profile
  .ifdef GEMWHU_GENERAL
    gemwhu_vdot_raw 0x57, 44, 1, 4, 9, 8
  .else
    gemwhu_vdot_raw 0x0b, 5, 1, 4, 9, 8
  .endif
.endm

.macro check_result expected, fail
  vs1r.v v4, (s0)
  lw t1, 0(s0)
  bne t1, \expected, \fail
  lw t1, 4(s0)
  bnez t1, \fail
  ld t1, 8(s0)
  bnez t1, \fail
.endm

_start:
  li t0, 0x600
  csrw mstatus, t0
  li t0, 8
  csrw 0x744, t0
  la t0, handler
  csrw mtvec, t0
  e8
  la t0, a
  vl1re8.v v8, (t0)
  la t0, b
  vl1re8.v v9, (t0)
  la t0, accumulator
  vl1re8.v v4, (t0)

  # Independent RVV widening multiply and widening reduction.
  vwmul.vv v10, v9, v8
  vsetivli zero, 1, e32, m1, tu, mu
  vmv.s.x v12, zero
  vsetivli zero, 8, e16, m2, tu, mu
  vwredsum.vs v14, v10, v12
  vsetivli zero, 1, e32, m1, tu, mu
  vmv.x.s s1, v14
  li t0, 30943
  bne s1, t0, BAD_RVV

  # The fixed eight terms still execute with vl=0.
  vsetivli zero, 0, e8, m1, ta, ma
  gemwhu_vdot 4, 9, 8
  la s0, output
  check_result s1, BAD_DOT

  # Old low word wraps and the instruction leaves the other words zero.
  e8
  la t0, accumulator
  vl1re8.v v4, (t0)
  gemwhu_vdotacc 4, 9, 8
  addi t3, s1, -16
  check_result t3, BAD_ACC

  # Existing Q4_0 instructions must survive either INT8 opcode assignment.
  vsetivli zero, 16, e8, m1, tu, mu
  la t0, packed
  vl1re8.v v8, (t0)
  vmv.v.i v9, 1
  la t0, accumulator
  vl1re8.v v4, (t0)
  gemwhu_vdot_raw 0x0b, 0, 1, 4, 9, 8
  li t3, -144
  check_result t3, BAD_Q4
  gemwhu_vdot_raw 0x0b, 1, 1, 4, 9, 8
  li t3, -32
  check_result t3, BAD_Q4

  illegal candidate, e32
  illegal masked, e8
  illegal aligned_candidate, grouped
  illegal candidate, restart
  illegal candidate, disabled_type
  .ifdef GEMWHU_DOT4A
    # In the 0.7 build the same OP-V word is a valid e32 dot accumulate.
    vsetivli zero, 4, e32, m1, tu, mu
    la t0, accumulator
    vl1re8.v v4, (t0)
    other_profile
    vs1r.v v4, (s0)
    la t0, grouped_expected
    ld t1, 0(s0)
    ld t3, 0(t0)
    bne t1, t3, BAD
    ld t1, 8(s0)
    ld t3, 8(t0)
    bne t1, t3, BAD
  .else
  illegal other_profile, e8
  .endif
  li a0, 0
OK:
  .insn 4, 0x0000006b
BAD:
BAD_RVV:
  .insn 4, 0x0000006b
  j BAD
BAD_DOT:
  .insn 4, 0x0000006b
  j BAD
BAD_ACC:
  .insn 4, 0x0000006b
  j BAD
BAD_Q4:
  .insn 4, 0x0000006b
  j BAD
BAD_TRAP:
  .insn 4, 0x0000006b
  j BAD

.balign 4
handler:
  csrr t1, mcause
  li t3, 2
  bne t1, t3, BAD_TRAP
  csrr t1, mepc
  bne t1, t2, BAD_TRAP
  csrw mepc, t0
  mret

.section .data
.balign 16
a: .byte -128, 127, -3, 4, -5, 6, -7, 8, 127, 127, 127, 127, 127, 127, 127, 127
b: .byte -128, 127, 10, -20, 30, -40, 50, -90, 127, 127, 127, 127, 127, 127, 127, 127
accumulator: .word 0xfffffff0, 0x11223344, 0x55667788, 0x99aabbcc
packed: .fill 16, 1, 0xf0
output: .zero 16
.ifdef GEMWHU_DOT4A
grouped_expected: .word 0xffffffb0, 0x11223304, 0x55667748, 0x99aabb8c
.endif
