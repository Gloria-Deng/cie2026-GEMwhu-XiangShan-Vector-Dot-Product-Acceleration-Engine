.section .weights,"a",@progbits
.balign 64
weight_image:
.incbin "weights.bin"
.globl embedding_data
.set embedding_data, weight_image + 0
.globl classifier_data
.set classifier_data, weight_image + 9792000
.globl layer0_attn_norm
.set layer0_attn_norm, weight_image + 19584000
.globl layer0_ffn_norm
.set layer0_ffn_norm, weight_image + 19585152
.globl layer0_attn_q
.set layer0_attn_q, weight_image + 19586304
.globl layer0_attn_k
.set layer0_attn_k, weight_image + 19674432
.globl layer0_attn_v
.set layer0_attn_v, weight_image + 19762560
.globl layer0_attn_output
.set layer0_attn_output, weight_image + 19850688
.globl layer0_ffn_gate
.set layer0_ffn_gate, weight_image + 19938816
.globl layer0_ffn_up
.set layer0_ffn_up, weight_image + 20173824
.globl layer0_ffn_down
.set layer0_ffn_down, weight_image + 20408832
.globl layer1_attn_norm
.set layer1_attn_norm, weight_image + 20643840
.globl layer1_ffn_norm
.set layer1_ffn_norm, weight_image + 20644992
.globl layer1_attn_q
.set layer1_attn_q, weight_image + 20646144
.globl layer1_attn_k
.set layer1_attn_k, weight_image + 20734272
.globl layer1_attn_v
.set layer1_attn_v, weight_image + 20822400
.globl layer1_attn_output
.set layer1_attn_output, weight_image + 20910528
.globl layer1_ffn_gate
.set layer1_ffn_gate, weight_image + 20998656
.globl layer1_ffn_up
.set layer1_ffn_up, weight_image + 21233664
.globl layer1_ffn_down
.set layer1_ffn_down, weight_image + 21468672
.globl layer2_attn_norm
.set layer2_attn_norm, weight_image + 21703680
.globl layer2_ffn_norm
.set layer2_ffn_norm, weight_image + 21704832
.globl layer2_attn_q
.set layer2_attn_q, weight_image + 21705984
.globl layer2_attn_k
.set layer2_attn_k, weight_image + 21794112
.globl layer2_attn_v
.set layer2_attn_v, weight_image + 21882240
.globl layer2_attn_output
.set layer2_attn_output, weight_image + 21970368
.globl layer2_ffn_gate
.set layer2_ffn_gate, weight_image + 22058496
.globl layer2_ffn_up
.set layer2_ffn_up, weight_image + 22293504
.globl layer2_ffn_down
.set layer2_ffn_down, weight_image + 22528512
.globl layer3_attn_norm
.set layer3_attn_norm, weight_image + 22763520
.globl layer3_ffn_norm
.set layer3_ffn_norm, weight_image + 22764672
.globl layer3_attn_q
.set layer3_attn_q, weight_image + 22765824
.globl layer3_attn_k
.set layer3_attn_k, weight_image + 22853952
.globl layer3_attn_v
.set layer3_attn_v, weight_image + 22942080
.globl layer3_attn_output
.set layer3_attn_output, weight_image + 23030208
.globl layer3_ffn_gate
.set layer3_ffn_gate, weight_image + 23118336
.globl layer3_ffn_up
.set layer3_ffn_up, weight_image + 23353344
.globl layer3_ffn_down
.set layer3_ffn_down, weight_image + 23588352
.globl layer4_attn_norm
.set layer4_attn_norm, weight_image + 23823360
.globl layer4_ffn_norm
.set layer4_ffn_norm, weight_image + 23824512
.globl layer4_attn_q
.set layer4_attn_q, weight_image + 23825664
.globl layer4_attn_k
.set layer4_attn_k, weight_image + 23913792
.globl layer4_attn_v
.set layer4_attn_v, weight_image + 24001920
.globl layer4_attn_output
.set layer4_attn_output, weight_image + 24090048
.globl layer4_ffn_gate
.set layer4_ffn_gate, weight_image + 24178176
.globl layer4_ffn_up
.set layer4_ffn_up, weight_image + 24413184
.globl layer4_ffn_down
.set layer4_ffn_down, weight_image + 24648192
.globl layer5_attn_norm
.set layer5_attn_norm, weight_image + 24883200
.globl layer5_ffn_norm
.set layer5_ffn_norm, weight_image + 24884352
.globl layer5_attn_q
.set layer5_attn_q, weight_image + 24885504
.globl layer5_attn_k
.set layer5_attn_k, weight_image + 24973632
.globl layer5_attn_v
.set layer5_attn_v, weight_image + 25061760
.globl layer5_attn_output
.set layer5_attn_output, weight_image + 25149888
.globl layer5_ffn_gate
.set layer5_ffn_gate, weight_image + 25238016
.globl layer5_ffn_up
.set layer5_ffn_up, weight_image + 25473024
.globl layer5_ffn_down
.set layer5_ffn_down, weight_image + 25708032
.globl prompt_tokens
.set prompt_tokens, weight_image + 25943040
.globl check_positions
.set check_positions, weight_image + 25943296
.globl rope_table
.set rope_table, weight_image + 25943296
.globl output_norm
.set output_norm, weight_image + 25955584
.globl seed_key
.set seed_key, weight_image + 25956736
.globl seed_value
.set seed_value, weight_image + 26399104
.globl ggml_table_f32_f16
.set ggml_table_f32_f16, weight_image + 26841472
