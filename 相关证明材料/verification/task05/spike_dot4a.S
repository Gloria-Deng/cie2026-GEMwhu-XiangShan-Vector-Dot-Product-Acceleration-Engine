.option norvc
.option norelax
.include "vdot_encoding.inc"
.section .text
.globl _start

.macro dot4a vm=1
  gemwhu_vdot_raw 0x57, 44, \vm, 4, 9, 8
.endm
.macro load_initial
  la t0, accumulator
  vl1re8.v v4, (t0)
.endm
.macro verify first, second
  vs1r.v v4, (s0)
  lw t0, 0(s0)
  li t1, \first
  bne t0, t1, fail
  lw t0, 4(s0)
  li t1, \second
  bne t0, t1, fail
  ld t0, 8(s0)
  li t1, 0x99aabbcc55667788
  bne t0, t1, fail
.endm
.macro expect_illegal
  la t2, .Ltested\@
  la t3, .Lafter\@
.Ltested\@:
  dot4a
  j fail
.Lafter\@:
.endm

_start:
  li t0, 0x600
  csrw mstatus, t0
  la t0, trap
  csrw mtvec, t0
  la s0, output
  vsetivli zero, 2, e32, m1, tu, mu
  la t0, a
  vl1re8.v v8, (t0)
  la t0, b
  vl1re8.v v9, (t0)

  load_initial
  dot4a
  verify 32387, 0x11222d90

  load_initial
  vmv.s.x v0, zero
  li t0, 1
  vmv.s.x v0, t0
  dot4a 0
  verify 32387, 0x11223344

  load_initial
  li t0, 1
  csrw vstart, t0
  expect_illegal
  csrr t0, vstart
  li t1, 1
  bne t0, t1, fail
  csrw vstart, zero
  verify -16, 0x11223344

  load_initial
  vsetivli zero, 0, e32, m1, ta, ma
  dot4a
  verify -16, 0x11223344

  vsetivli zero, 8, e8, m1, tu, mu
  expect_illegal
  li a0, 1
  j finish
.balign 4
trap:
  csrr t0, mcause
  li t1, 2
  bne t0, t1, fail
  csrr t0, mepc
  bne t0, t2, fail
  csrw mepc, t3
  mret
fail:
  li a0, 3
finish:
  la t0, tohost
  sd a0, 0(t0)
  j finish

.section .data
.balign 16
a: .byte -128, 127, -3, 4, -5, 6, -7, 8, 127, 127, 127, 127, 127, 127, 127, 127
b: .byte -128, 127, 10, -20, 30, -40, 50, -90, 127, 127, 127, 127, 127, 127, 127, 127
accumulator: .word 0xfffffff0, 0x11223344, 0x55667788, 0x99aabbcc
output: .zero 16

.section .tohost,"aw",@progbits
.balign 64
.globl tohost, fromhost
tohost: .dword 0
.balign 64
fromhost: .dword 0
