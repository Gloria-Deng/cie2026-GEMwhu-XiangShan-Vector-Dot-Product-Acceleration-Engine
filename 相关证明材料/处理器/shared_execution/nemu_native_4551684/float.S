.option norvc
.option norelax
.section .text
.globl _start, OK, BAD
_start:
  li t0, 0x6600
  csrw mstatus, t0
  csrwi fcsr, 0
  li t0, 8
  csrw 0x744, t0
  la t0, BAD
  csrw mtvec, t0
  la a2, operands
  flw fa3, 0(a2)
#ifdef WITH_VECTOR
  vsetivli zero, 16, e8, m1, ta, ma
  vle8.v v8, (a2)
#endif
  flw fa4, 4(a2)
  lhu a3, 8(a2)
  fmul.s fa5, fa3, fa4
  fmv.x.w a4, fa5
  li a5, 0x40c00000
  bne a4, a5, BAD
  li a5, 0x137
  bne a3, a5, BAD
  li a0, 0
OK:
  .word 0x0000006b
BAD:
  li a0, 1
  .word 0x0000006b
.balign 16
operands:
  .word 0x40000000, 0x40400000, 0x00000137, 0xabcdef12
