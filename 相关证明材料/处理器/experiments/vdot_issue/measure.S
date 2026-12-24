.option norvc
.option norelax

.macro vdot funct6, vd, vs2, vs1
  .word ((\funct6 << 26) | (1 << 25) | (\vs2 << 20) | (\vs1 << 15) | (2 << 12) | (\vd << 7) | 0x57)
.endm

.macro q4 high, vd
  .word ((\high << 26) | (1 << 25) | (2 << 20) | (4 << 15) | (2 << 12) | (\vd << 7) | 0x0b)
.endm

.macro save reg, offset
  addi t0, s0, \offset
  vs1r.v v\reg, (t0)
.endm

.macro check offset, expected
  ld t0, \offset(s0)
  li t1, (\expected & 0xffffffff)
  bne t0, t1, BAD
  ld t0, (\offset + 8)(s0)
  bnez t0, BAD
.endm

.macro timestamp dest
  fence iorw, iorw
  rdcycle \dest
  fence iorw, iorw
.endm

.section .text
.globl _start, OK, BAD, DOT_BEGIN, DOT_END
_start:
  li t0, 0x600
  csrw mstatus, t0
  li t0, 8
  csrw 0x744, t0
  la t0, BAD
  csrw mtvec, t0
  la s0, output

  vsetivli zero, 16, e8, m1, ta, ma
  la t0, weights
  vl1re8.v v1, (t0)
  vmv.v.i v2, 1
  vmv.v.i v3, 2
  addi t0, t0, 16
  vl1re8.v v4, (t0)
  vmv.v.i v8, 0
#if MODE == 1
  li t0, 8
  vmv.s.x v8, t0
#elif MODE == 4 || MODE == 7
  .irp reg, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23
    vmv.v.i v\reg, 0
  .endr
#endif

#if MODE == 6
  # VFEX0 sends three independent results in consecutive cycles. The fourth
  # instruction needs the first result as oldVd and the third as a source.
DOT_BEGIN:
  vdot 0x2c, 17, 2, 2
  vdot 0x2c, 18, 2, 2
  vdot 0x2c, 19, 2, 2
  vdot 0x2e, 17, 19, 2
DOT_END:
  save 17, 0
  check 0, 16
  save 18, 16
  check 16, 8
#elif MODE == 5
  # VIALU -> VDot -> VIALU -> VDot -> VF/INT, plus immediate VLSU reads.
  vadd.vv v5, v2, v3
  vdot 0x2c, 9, 5, 1
  save 9, 0
  vadd.vv v6, v9, v2
  vdot 0x2e, 8, 6, 2
  save 8, 16
  check 0, -3
  check 16, 10
  vmv.x.s t0, v8
  li t1, 10
  bne t0, t1, BAD

  # The predicted backward edge trains on seven taken branches. The final
  # branch waits for a wide quotient, then reruns the same dot PCs.
  vmv.v.i v8, 0
  li s2, 8
  li s3, 127
  li s4, 0x6dcba9876543fedc
  li s5, (0x6dcba9876543fedc / 127)
  j branch_check
DOT_BEGIN:
branch_body:
  vdot 0x2c, 14, 2, 1
  q4 0, 8
  q4 1, 8
  addi s2, s2, -1
branch_check:
  beqz s2, recovered
  addi t2, s2, -1
  divu t4, s4, s3
  add t4, t4, t2
redirect_branch:
  bne t4, s5, branch_body
  save 8, 32
  check 32, (7 * 48)
  j branch_body
DOT_END:
recovered:
  save 8, 32
  check 32, (8 * 48)
  save 14, 48
  check 48, -1
#elif MODE == 8
  # The INT8 producer precedes the unresolved branch, so its result survives
  # the redirect. The quotient waits for that result and stays constant.
  # The six Q4 blocks below run again at the same PCs.
  li s2, 8
  li s3, 127
  li s4, ((0x6dcba9876543fedc / 127) * 127)
  li s5, (0x6dcba9876543fedc / 127)
  li s6, 0
  j late_branch_check
DOT_BEGIN:
late_branch_body:
  .rept 6
    q4 0, 8
    q4 1, 8
  .endr
  bnez s6, late_recovered
  addi s2, s2, -1
late_branch_check:
  vdot 0x2e, 8, 2, 2
  vmv.x.s t6, v8
  andi t6, t6, 63
  add t6, s4, t6
  addi t2, s2, -1
  divu t4, t6, s3
  add t4, t4, t2
  bne t4, s5, late_branch_body
  save 8, 0
  check 0, (8 * 16 + 7 * 6 * 48)
  li s6, 1
  j late_branch_body
DOT_END:
late_recovered:
  save 8, 16
  check 16, (8 * 16 + 8 * 6 * 48)
#else
  timestamp s1
#if MODE == 7
  la t0, delayed_pointer
  ld t0, 0(t0)
  ld t0, 0(t0)
  vl1re8.v v3, (t0)
#endif
DOT_BEGIN:
#if MODE == 1
  .rept COUNT
    vdot 0x2c, 8, 8, 1
  .endr
#elif MODE == 2
  .rept COUNT
    vdot 0x2e, 8, 2, 2
  .endr
#elif MODE == 3
  .rept COUNT / 2
    q4 0, 8
    q4 1, 8
  .endr
#elif MODE == 4 || MODE == 7
  .rept COUNT / 16
    .irp reg, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23
      vdot 0x2e, \reg, 3, 2
    .endr
  .endr
#elif MODE == 9 || MODE == 10
  .rept COUNT / 16
    .irp reg, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23
      vdot 0x2c, \reg, 3, 2
    .endr
#if MODE == 10
    .irp reg, 24, 25, 26, 27, 28, 29, 30, 31
      vmul.vv v\reg, v3, v3
    .endr
#endif
  .endr
#endif
DOT_END:
  save 8, 0
#if MODE == 4 || MODE == 7 || MODE == 9 || MODE == 10
  .irp reg, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23
    save \reg, ((\reg - 8) * 16)
  .endr
#endif
#if MODE == 10
  .irp reg, 24, 25, 26, 27, 28, 29, 30, 31
    save \reg, ((\reg - 8) * 16)
  .endr
#endif
  timestamp s2
#if MODE == 1
  check 0, 8
#elif MODE == 2
  check 0, (16 * COUNT)
#elif MODE == 3
  check 0, (24 * COUNT)
#elif MODE == 4 || MODE == 7
  .irp reg, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23
    check ((\reg - 8) * 16), (2 * COUNT)
  .endr
#elif MODE == 9 || MODE == 10
  .irp reg, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23
    check ((\reg - 8) * 16), 16
  .endr
#if MODE == 10
  li t1, 0x0404040404040404
  .irp offset, 256,264,272,280,288,296,304,312,320,328,336,344,352,360,368,376
    ld t0, \offset(s0)
    bne t0, t1, BAD
  .endr
#endif
#endif

  sub s2, s2, s1
  la t3, cycle_label
  li t5, 0x40600000
print_label:
  lbu a0, 0(t3)
  beqz a0, print_cycles
  jal uart
  addi t3, t3, 1
  j print_label
print_cycles:
  li t3, 60
  la t4, digits
print_digit:
  srl t0, s2, t3
  andi t0, t0, 15
  add t0, t4, t0
  lbu a0, 0(t0)
  jal uart
  addi t3, t3, -4
  bgez t3, print_digit
  li a0, 10
  jal uart
  fence iorw, iorw
#endif
  li a0, 0
OK:
  .word 0x0000006b
BAD:
  li a0, 1
  .word 0x0000006b
uart:
  lbu t0, 8(t5)
  andi t0, t0, 8
  bnez t0, uart
  sb a0, 4(t5)
  ret

.section .data
.balign 16
weights:
  .byte -1
  .zero 15
  .fill 16, 1, 0xa9
output:
#if MODE == 10
  .zero 384
#else
  .zero 256
#endif
digits:
  .ascii "0123456789abcdef"
cycle_label:
  .asciz "VDOT03_CYCLES=0x"
#if MODE == 7
.balign 4096
delayed_pointer:
  .dword delayed_vector_pointer
.balign 64
delayed_vector_pointer:
  .dword delayed_vector
.balign 64
delayed_vector:
  .fill 16, 1, 2
#endif
