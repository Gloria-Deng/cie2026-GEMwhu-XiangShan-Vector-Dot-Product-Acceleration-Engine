.section .weights,"a",@progbits
.balign 64
.global input,expected
input: .incbin "input"
expected: .incbin "expected"
