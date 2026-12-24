    .option norvc
    .section .text
    .globl run
    .globl OK_TRAP
    .globl BAD
    .globl BAD_TRAP

    .macro load_activations
    vle8.v v0, (a1)
    addi a1, a1, 16
    vle8.v v1, (a1)
    addi a1, a1, 16
    vle8.v v2, (a1)
    addi a1, a1, 16
    vle8.v v3, (a1)
    addi a1, a1, 16
    .endm

    .macro dot_and_store funct7
    vle8.v v4, (a0)
    addi a0, a0, 16
    .insn r 0x0b, 2, \funct7, x8, x4, x0
    .insn r 0x0b, 2, \funct7, x9, x4, x1
    .insn r 0x0b, 2, \funct7, x10, x4, x2
    .insn r 0x0b, 2, \funct7, x11, x4, x3
    vsetivli zero, 4, e32, m1, ta, ma
    vse32.v v8, (a2)
    addi a2, a2, 16
    vse32.v v9, (a2)
    addi a2, a2, 16
    vse32.v v10, (a2)
    addi a2, a2, 16
    vse32.v v11, (a2)
    addi a2, a2, 16
    vsetivli zero, 16, e8, m1, ta, ma
    .endm

run:
    la a0, weights
    la a1, activations
    la a2, int32_result
    li t0, 0xdeadbeef
    vsetivli zero, 4, e32, m1, ta, ma
    vmv.v.x v8, t0
    vmv.v.x v9, t0
    vmv.v.x v10, t0
    vmv.v.x v11, t0
    vsetivli zero, 16, e8, m1, ta, ma
    load_activations
    dot_and_store 25
    dot_and_store 19
    dot_and_store 21
    dot_and_store 23
    load_activations
    dot_and_store 17
    dot_and_store 19
    dot_and_store 21
    dot_and_store 23

    la a0, int32_result
    la a1, expected_words
1:
    lw t0, 0(a0)
    lw t1, 0(a1)
    bne t0, t1, BAD
    addi a0, a0, 4
    addi a1, a1, 4
    bne a0, a2, 1b
    li a0, 0
OK_TRAP:
    .word 0x0000006b
BAD:
    li a0, 1
BAD_TRAP:
    .word 0x0000006b

    .section .rodata
#include "int32_vectors.inc"

    .section .result,"aw",@nobits
    .balign 64
    .globl int32_result
int32_result:
    .zero 8 * 4 * 4 * 4
