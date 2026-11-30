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
  li t2, 0x36f89ee0
  li t3, 0x46eb0400
  fmv.w.x fa3, t2
  fmv.w.x fa4, t3
#ifdef WITH_VECTOR
  la a2, operands
  vsetivli zero,16,e8,m1,ta,ma
  vle8.v v8,(a2)
#endif
  fmul.s fa5, fa3, fa4
  frflags a3
  fmv.x.w a4, fa5
  li t1, 0x3e643dba
  bne a4, t1, BAD
  li t1, 1
  bne a3, t1, BAD
  li a0, 0
OK:
  .word 0x0000006b
BAD:
  li a0, 1
  .word 0x0000006b
.balign 16
operands:
  .word 0x40000000, 0x40400000, 0x00000137, 0xabcdef12
