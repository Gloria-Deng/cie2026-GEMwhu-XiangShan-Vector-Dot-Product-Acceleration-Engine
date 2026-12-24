.section .weights,"aw",@progbits
.balign 64
.global gate,up
gate: .incbin "g.bin"
up: .incbin "u.bin"
.global expected
expected: .incbin "silu-768-0.out"
