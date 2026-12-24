.section .rodata,"a",@progbits
.global packed
.balign 64
packed: .incbin "packed.data"
.global queries
.balign 64
queries: .incbin "queries.data"
.global expected
.balign 64
expected: .incbin "expected.data"
