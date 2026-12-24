.section .weights,"a",@progbits
.balign 64
weight_image:
.incbin "weights.bin"
.globl embedding_data
.set embedding_data, weight_image + 0
.globl classifier_data
.set classifier_data, weight_image + 5184000
.globl layer0_attn_norm
.set layer0_attn_norm, weight_image + 14976000
.globl layer0_ffn_norm
.set layer0_ffn_norm, weight_image + 14977152
.globl layer0_attn_q
.set layer0_attn_q, weight_image + 14978304
.globl layer0_attn_k
.set layer0_attn_k, weight_image + 15066432
.globl layer0_attn_v
.set layer0_attn_v, weight_image + 15154560
.globl layer0_attn_output
.set layer0_attn_output, weight_image + 15242688
.globl layer0_ffn_gate
.set layer0_ffn_gate, weight_image + 15330816
.globl layer0_ffn_up
.set layer0_ffn_up, weight_image + 15565824
.globl layer0_ffn_down
.set layer0_ffn_down, weight_image + 15800832
.globl layer1_attn_norm
.set layer1_attn_norm, weight_image + 16035840
.globl layer1_ffn_norm
.set layer1_ffn_norm, weight_image + 16036992
.globl layer1_attn_q
.set layer1_attn_q, weight_image + 16038144
.globl layer1_attn_k
.set layer1_attn_k, weight_image + 16126272
.globl layer1_attn_v
.set layer1_attn_v, weight_image + 16214400
.globl layer1_attn_output
.set layer1_attn_output, weight_image + 16302528
.globl layer1_ffn_gate
.set layer1_ffn_gate, weight_image + 16390656
.globl layer1_ffn_up
.set layer1_ffn_up, weight_image + 16625664
.globl layer1_ffn_down
.set layer1_ffn_down, weight_image + 16860672
.globl layer2_attn_norm
.set layer2_attn_norm, weight_image + 17095680
.globl layer2_ffn_norm
.set layer2_ffn_norm, weight_image + 17096832
.globl layer2_attn_q
.set layer2_attn_q, weight_image + 17097984
.globl layer2_attn_k
.set layer2_attn_k, weight_image + 17186112
.globl layer2_attn_v
.set layer2_attn_v, weight_image + 17274240
.globl layer2_attn_output
.set layer2_attn_output, weight_image + 17362368
.globl layer2_ffn_gate
.set layer2_ffn_gate, weight_image + 17450496
.globl layer2_ffn_up
.set layer2_ffn_up, weight_image + 17574912
.globl layer2_ffn_down
.set layer2_ffn_down, weight_image + 17699328
.globl layer3_attn_norm
.set layer3_attn_norm, weight_image + 17823744
.globl layer3_ffn_norm
.set layer3_ffn_norm, weight_image + 17824896
.globl layer3_attn_q
.set layer3_attn_q, weight_image + 17826048
.globl layer3_attn_k
.set layer3_attn_k, weight_image + 17914176
.globl layer3_attn_v
.set layer3_attn_v, weight_image + 18002304
.globl layer3_attn_output
.set layer3_attn_output, weight_image + 18090432
.globl layer3_ffn_gate
.set layer3_ffn_gate, weight_image + 18178560
.globl layer3_ffn_up
.set layer3_ffn_up, weight_image + 18413568
.globl layer3_ffn_down
.set layer3_ffn_down, weight_image + 18648576
.globl layer4_attn_norm
.set layer4_attn_norm, weight_image + 18883584
.globl layer4_ffn_norm
.set layer4_ffn_norm, weight_image + 18884736
.globl layer4_attn_q
.set layer4_attn_q, weight_image + 18885888
.globl layer4_attn_k
.set layer4_attn_k, weight_image + 18974016
.globl layer4_attn_v
.set layer4_attn_v, weight_image + 19062144
.globl layer4_attn_output
.set layer4_attn_output, weight_image + 19150272
.globl layer4_ffn_gate
.set layer4_ffn_gate, weight_image + 19196928
.globl layer4_ffn_up
.set layer4_ffn_up, weight_image + 19431936
.globl layer4_ffn_down
.set layer4_ffn_down, weight_image + 19666944
.globl layer5_attn_norm
.set layer5_attn_norm, weight_image + 19901952
.globl layer5_ffn_norm
.set layer5_ffn_norm, weight_image + 19903104
.globl layer5_attn_q
.set layer5_attn_q, weight_image + 19904256
.globl layer5_attn_k
.set layer5_attn_k, weight_image + 19992384
.globl layer5_attn_v
.set layer5_attn_v, weight_image + 20080512
.globl layer5_attn_output
.set layer5_attn_output, weight_image + 20168640
.globl layer5_ffn_gate
.set layer5_ffn_gate, weight_image + 20215296
.globl layer5_ffn_up
.set layer5_ffn_up, weight_image + 20450304
.globl layer5_ffn_down
.set layer5_ffn_down, weight_image + 20685312
.globl prompt_tokens
.set prompt_tokens, weight_image + 20920320
.globl check_positions
.set check_positions, weight_image + 20920832
.globl rope_table
.set rope_table, weight_image + 20920832
.globl output_norm
.set output_norm, weight_image + 20945408
.globl seed_key
.set seed_key, weight_image + 20946560
.globl seed_value
.set seed_value, weight_image + 21831296
.globl ggml_table_f32_f16
.set ggml_table_f32_f16, weight_image + 22716032
