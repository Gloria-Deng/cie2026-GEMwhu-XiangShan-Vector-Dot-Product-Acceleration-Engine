.section .rodata.model,"a",@progbits
.balign 64
weight_image:
#ifdef FIXED8_SHORT
#ifdef FIXED8_PORTABLE
.incbin "weights-packed.bin",0,11452416
#else
.incbin "weights.bin",0,11452416
#endif
.incbin "coarse-short.bin"
.incbin "weights.bin",12863688
#define SAVED24 83016
#else
.incbin "weights.bin"
#define SAVED24 0
#endif
.globl layer0_attn_norm
.set layer0_attn_norm, weight_image + 0
.globl layer0_ffn_norm
.set layer0_ffn_norm, weight_image + 1152
.globl layer0_qkv
.set layer0_qkv, weight_image + 2304
.globl layer0_attn_output
.set layer0_attn_output, weight_image + 266688
.globl layer0_ffn_gate
.set layer0_ffn_gate, weight_image + 354816
.globl layer0_ffn_up
.set layer0_ffn_up, weight_image + 589824
.globl layer0_ffn_down
.set layer0_ffn_down, weight_image + 824832
.globl layer1_attn_norm
.set layer1_attn_norm, weight_image + 1059840
.globl layer1_ffn_norm
.set layer1_ffn_norm, weight_image + 1060992
.globl layer1_qkv
.set layer1_qkv, weight_image + 1062144
.globl layer1_attn_output
.set layer1_attn_output, weight_image + 1326528
.globl layer1_ffn_gate
.set layer1_ffn_gate, weight_image + 1414656
.globl layer1_ffn_up
.set layer1_ffn_up, weight_image + 1649664
.globl layer1_ffn_down
.set layer1_ffn_down, weight_image + 1884672
.globl layer2_attn_norm
.set layer2_attn_norm, weight_image + 2119680
.globl layer2_ffn_norm
.set layer2_ffn_norm, weight_image + 2120832
.globl layer2_qkv
.set layer2_qkv, weight_image + 2121984
.globl layer2_attn_output
.set layer2_attn_output, weight_image + 2386368
.globl layer2_ffn_gate
.set layer2_ffn_gate, weight_image + 2474496
.globl layer2_ffn_up
.set layer2_ffn_up, weight_image + 2709504
.globl layer2_ffn_down
.set layer2_ffn_down, weight_image + 2944512
.globl layer3_attn_norm
.set layer3_attn_norm, weight_image + 3179520
.globl layer3_ffn_norm
.set layer3_ffn_norm, weight_image + 3180672
.globl layer3_qkv
.set layer3_qkv, weight_image + 3181824
.globl layer3_attn_output
.set layer3_attn_output, weight_image + 3446208
.globl layer3_ffn_gate
.set layer3_ffn_gate, weight_image + 3534336
.globl layer3_ffn_up
.set layer3_ffn_up, weight_image + 3769344
.globl layer3_ffn_down
.set layer3_ffn_down, weight_image + 4004352
.globl layer4_attn_norm
.set layer4_attn_norm, weight_image + 4239360
.globl layer4_ffn_norm
.set layer4_ffn_norm, weight_image + 4240512
.globl layer4_qkv
.set layer4_qkv, weight_image + 4241664
.globl layer4_attn_output
.set layer4_attn_output, weight_image + 4506048
.globl layer4_ffn_gate
.set layer4_ffn_gate, weight_image + 4594176
.globl layer4_ffn_up
.set layer4_ffn_up, weight_image + 4829184
.globl layer4_ffn_down
.set layer4_ffn_down, weight_image + 5064192
.globl layer5_attn_norm
.set layer5_attn_norm, weight_image + 5299200
.globl layer5_ffn_norm
.set layer5_ffn_norm, weight_image + 5300352
.globl layer5_qkv
.set layer5_qkv, weight_image + 5301504
.globl layer5_attn_output
.set layer5_attn_output, weight_image + 5565888
.globl layer5_ffn_gate
.set layer5_ffn_gate, weight_image + 5654016
.globl layer5_ffn_up
.set layer5_ffn_up, weight_image + 5889024
.globl layer5_ffn_down
.set layer5_ffn_down, weight_image + 6124032
.globl embeddings
.set embeddings, weight_image + 6359040
.globl rope_table
.set rope_table, weight_image + 10971328
.globl ggml_table_f32_f16
.set ggml_table_f32_f16, weight_image + 10986496
.globl token_to_row17
.set token_to_row17, weight_image + 11248640
.globl row_to_token17
.set row_to_token17, weight_image + 11312640
.globl ends17
.set ends17, weight_image + 11342784
.globl radii17
.set radii17, weight_image + 11343104
.globl basis17
.set basis17, weight_image + 11351808
.globl beta17
.set beta17, weight_image + 11361600
.globl normpad17
.set normpad17, weight_image + 11361856
.globl direction17
.set direction17, weight_image + 11361920
.globl shift17
.set shift17, weight_image + 11450048
.globl pad17
.set pad17, weight_image + 11452352
.globl coarse17
.set coarse17, weight_image + 11452416
.globl factor17
.set factor17, weight_image + 12863688 - SAVED24
.globl output_norm
.set output_norm, weight_image + 13305352 - SAVED24
.globl check_positions
.set check_positions, weight_image + 13306504 - SAVED24
.balign 4
.globl text_bytes24
text_bytes24:
.incbin "text_bytes24.bin"
.balign 4
.globl text_offset24
text_offset24:
.incbin "text_offset24.bin"
.balign 4
.globl text_order24
text_order24:
.incbin "text_order24.bin"
.balign 4
.globl text_rank24
text_rank24:
.incbin "text_rank24.bin"
