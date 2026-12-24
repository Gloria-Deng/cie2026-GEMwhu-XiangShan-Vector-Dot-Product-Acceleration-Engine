.section .weights,"a",@progbits
.balign 64
weight_image:
.incbin "weights.bin"
.globl embedding
.set embedding, weight_image + 0
.globl expected_qkv
.set expected_qkv, weight_image + 1152
.globl expected_layer
.set expected_layer, weight_image + 4608
.globl ggml_table_f32_f16
.set ggml_table_f32_f16, weight_image + 5760
.globl layer0_attn_norm
.set layer0_attn_norm, weight_image + 267904
.globl layer0_ffn_norm
.set layer0_ffn_norm, weight_image + 269056
.globl layer0_qkv
.set layer0_qkv, weight_image + 270208
.globl layer0_attn_output
.set layer0_attn_output, weight_image + 534592
.globl layer0_ffn_gate
.set layer0_ffn_gate, weight_image + 622720
.globl layer0_ffn_up
.set layer0_ffn_up, weight_image + 857728
.globl layer0_ffn_down
.set layer0_ffn_down, weight_image + 1092736
