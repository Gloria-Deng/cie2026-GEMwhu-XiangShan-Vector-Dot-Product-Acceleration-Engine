    .section .text._start,"ax"
    .globl _start
_start:
    .option push
    .option norelax
    la gp, __global_pointer$
    .option pop
    la sp, __stack_top
    la t0, exception
    csrw mtvec, t0
    li t0, 0x6600
    csrw mstatus, t0
    li t0, 8
    csrw 0x744, t0
    la t0, __bss_start
    la t1, __bss_end
1:  bgeu t0, t1, 2f
    sd zero, 0(t0)
    addi t0, t0, 8
    j 1b
2:  call run
    bnez a0, BAD
    fence iorw, iorw
    li a0, 0
    .balign 4
    .globl OK_TRAP
OK_TRAP:
    .word 0x6b
    j .

    .balign 4
exception:
    csrr a0, mcause
    csrr a1, mepc
    csrr a2, mtval
    call report_exception
    .globl BAD
BAD:
    fence iorw, iorw
    li a0, 1
    .balign 4
    .globl BAD_TRAP
BAD_TRAP:
    .word 0x6b
    j .

    .section .rodata.model,"a",@progbits
    .balign 64
    .globl model_begin, model_end
model_begin:
    .incbin MODEL_PATH
model_end:
    .balign 64
    .globl weights_data
weights_data:
    .incbin WEIGHTS_PATH
    .balign 64
    .globl activation_data
activation_data:
    .incbin ACTIVATION_PATH
