.option norvc
.option norelax
.section .text
.globl _start, OK, BAD

.macro phase function, output, offset
  fence rw, rw
  rdcycle s1
  la a0, \output
  call \function
  fence rw, rw
  rdcycle t0
  sub t0, t0, s1
  sd t0, \offset(s0)
.endm

_start:
  li t0, 0x600
  csrs mstatus, t0
  la s0, cycles
  phase pack, packed, 0
  .ifdef RVV_FIRST
  phase standard, rvv_output, 16
  phase grouped, dot_output, 8
  .else
  phase grouped, dot_output, 8
  phase standard, rvv_output, 16
  .endif

  la t0, expected
  la t1, dot_output
  la t2, rvv_output
  li t3, 32
1:
  lw a0, 0(t0)
  lw t4, 0(t1)
  lw t5, 0(t2)
  bne a0, t4, BAD
  bne a0, t5, BAD
  addi t0, t0, 4
  addi t1, t1, 4
  addi t2, t2, 4
  addi t3, t3, -1
  bnez t3, 1b
  .ifdef REPORT_CYCLES
  la a0, pack_name
  ld a1, 0(s0)
  call print_cycles
  la a0, dot_name
  ld a1, 8(s0)
  call print_cycles
  la a0, rvv_name
  ld a1, 16(s0)
  call print_cycles
  .endif
  li a0, 0
OK:
  .insn 4, 0x0000006b
BAD:
  li a0, 1
  .insn 4, 0x0000006b

# Transpose groups of four contiguous bytes from four rows at a time.
pack:
  la a1, weights
  li a2, 8
  .ifdef WORD_LAYOUT
2:
  mv a3, a1
  li t0, 72
3:
  lw a4, 0(a3)
  lw a5, 288(a3)
  lw a6, 576(a3)
  lw a7, 864(a3)
  sw a4, 0(a0)
  sw a5, 4(a0)
  sw a6, 8(a0)
  sw a7, 12(a0)
  addi a3, a3, 4
  addi a0, a0, 16
  addi t0, t0, -1
  bnez t0, 3b
  addi a1, a1, 1152
  addi a2, a2, -1
  bnez a2, 2b
  .else
2:
  mv a3, a1
  addi a4, a3, 288
  addi a5, a4, 288
  addi a6, a5, 288
  li t0, 72
3:
  vsetvli t1, t0, e32, m1, ta, ma
  vle32.v v4, (a3)
  vle32.v v5, (a4)
  vle32.v v6, (a5)
  vle32.v v7, (a6)
  vsseg4e32.v v4, (a0)
  slli t2, t1, 2
  add a3, a3, t2
  add a4, a4, t2
  add a5, a5, t2
  add a6, a6, t2
  slli t2, t1, 4
  add a0, a0, t2
  sub t0, t0, t1
  bnez t0, 3b
  addi a1, a1, 1152
  addi a2, a2, -1
  bnez a2, 2b
  .endif
  ret

.macro extend_weight src, left
  .ifdef WORD_LAYOUT
    .if \left
      vsll.vi v12, v8, \left
      vsra.vi v12, v12, 24
    .else
      vsra.vi v12, v8, 24
    .endif
  .else
    vsext.vf4 v12, \src
  .endif
.endm

# Both kernels consume the same packed weight matrix and activation.
# a4 is the 32-bit activation word for all four output rows.
.macro projection name, dot4a
\name:
  la a1, packed
  li a2, 8
  vsetivli zero, 4, e32, m1, ta, ma
4:
  la a3, activation
  li a5, 72
  vmv.v.i v4, 0
5:
  lw a4, 0(a3)
  .if \dot4a
    vle32.v v8, (a1)
    .insn 4, 0xb2876257 # vdot4a.vx v4, v8, a4
  .else
    .ifdef WORD_LAYOUT
      vle32.v v8, (a1)
    .else
      vlseg4e8.v v8, (a1)
    .endif
    slli t0, a4, 56
    srai t0, t0, 56
    extend_weight v8, 24
    vmacc.vx v4, t0, v12
    slli t0, a4, 48
    srai t0, t0, 56
    extend_weight v9, 16
    vmacc.vx v4, t0, v12
    slli t0, a4, 40
    srai t0, t0, 56
    extend_weight v10, 8
    vmacc.vx v4, t0, v12
    srai t0, a4, 24
    extend_weight v11, 0
    vmacc.vx v4, t0, v12
  .endif
  addi a3, a3, 4
  addi a1, a1, 16
  addi a5, a5, -1
  bnez a5, 5b
  vse32.v v4, (a0)
  addi a0, a0, 16
  addi a2, a2, -1
  bnez a2, 4b
  ret
.endm

projection grouped, 1
projection standard, 0

.ifdef REPORT_CYCLES
print_cycles:
  li t0, 0x40600000
6:
  lbu t2, 0(a0)
  beqz t2, 8f
7:
  lbu t1, 8(t0)
  andi t1, t1, 8
  bnez t1, 7b
  sb t2, 4(t0)
  addi a0, a0, 1
  j 6b
8:
  la t3, hex_digits
  li t4, 60
9:
  srl t1, a1, t4
  andi t1, t1, 15
  add t1, t3, t1
  lbu t2, 0(t1)
10:
  lbu t1, 8(t0)
  andi t1, t1, 8
  bnez t1, 10b
  sb t2, 4(t0)
  addi t4, t4, -4
  bgez t4, 9b
  li t2, 10
11:
  lbu t1, 8(t0)
  andi t1, t1, 8
  bnez t1, 11b
  sb t2, 4(t0)
  ret
.endif

.data
.balign 16
weights: .incbin "weights.bin"
activation: .incbin "activation.bin"
expected: .incbin "expected.bin"
.balign 16
packed: .zero 9216
dot_output: .zero 128
rvv_output: .zero 128
.globl cycles
cycles: .zero 24
.ifdef REPORT_CYCLES
pack_name: .asciz "pack=0x"
dot_name: .asciz "grouped=0x"
rvv_name: .asciz "rvv=0x"
hex_digits: .ascii "0123456789abcdef"
.endif
