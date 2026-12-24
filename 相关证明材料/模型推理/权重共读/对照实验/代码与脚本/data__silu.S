.section .weights,"aw",@progbits
.balign 64
.global gate,up
gate: .incbin "g.bin"
up: .incbin "u.bin"
