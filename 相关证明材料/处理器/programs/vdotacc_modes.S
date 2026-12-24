.option norvc
.option norelax
.section .text
.globl _start, OK, BAD

.macro dot funct6, vd, vs2, vs1
  .word ((\funct6 << 26) | (1 << 25) | (\vs2 << 20) | (\vs1 << 15) | (2 << 12) | (\vd << 7) | 0x57)
.endm

.macro check reg, expected
  vs1r.v \reg, (s0)
  ld t0, 0(s0)
  li t1, \expected
  bne t0, t1, BAD
  ld t0, 8(s0)
  bnez t0, BAD
.endm

_start:
  li t0, 0x600
  csrw mstatus, t0
  li t0, 8
  csrw 0x744, t0
  la t0, BAD
  csrw mtvec, t0
  la s0, output

  vsetivli zero, 16, e8, m1, ta, ma
  vmv.v.i v8, -16
  vsll.vi v8, v8, 3
  vmv.v.v v9, v8
  la t0, initial_acc
  vl1re8.v v4, (t0)

  # Eight products and a wrapping low-word add.
  vsetivli zero, 8, e8, m1, ta, ma
trace_acc8:
  dot 0b101110, 4, 9, 8
  check v4, 0x1fff0

  # Sixteen products accumulated into the preceding result.
  vsetivli zero, 16, e8, m1, ta, ma
trace_acc16:
  dot 0b101110, 4, 9, 8
  check v4, 0x5fff0

  # The original instruction uses eight products even when vl is sixteen.
trace_base8:
  dot 0b101100, 4, 9, 8
  check v4, 0x20000

  # The old destination and the first source can name the same register.
trace_acc_alias:
  dot 0b101110, 8, 9, 8
  check v8, 0x80848080

  # Standard vmacc.vv still updates all sixteen byte elements.
  vmv.v.i v10, 2
  vmv.v.i v11, 3
  vmv.v.i v12, 1
  vmacc.vv v12, v10, v11
  vs1r.v v12, (s0)
  ld t0, 0(s0)
  ld t1, 8(s0)
  li t2, 0x0707070707070707
  bne t0, t2, BAD
  bne t1, t2, BAD

  vsetivli zero, 4, e8, m1, ta, ma
  la t0, illegal_length
  csrw mtvec, t0
bad_length_inst:
  dot 0b101110, 4, 9, 8
  j BAD

.balign 4
illegal_length:
  csrr t0, mcause
  li t1, 2
  bne t0, t1, BAD
  csrr t0, mepc
  la t1, bad_length_inst
  bne t0, t1, BAD
  li a0, 0
OK:
  .word 0x0000006b
BAD:
  j BAD

.section .data
.balign 16
initial_acc:
  .word 0xfffffff0, 0x11223344, 0x55667788, 0x99aabbcc
output:
  .zero 16
