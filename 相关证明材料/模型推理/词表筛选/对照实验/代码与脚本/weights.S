.section .weights,"a",@progbits
.balign 64
weight_image:
.incbin "weights.bin"
.globl embedding_data
.set embedding_data, weight_image + 0
.globl layer0_attn_norm
.set layer0_attn_norm, weight_image + 9792000
.globl layer0_ffn_norm
.set layer0_ffn_norm, weight_image + 9793152
.globl layer0_attn_q
.set layer0_attn_q, weight_image + 9794304
.globl layer0_attn_k
.set layer0_attn_k, weight_image + 9882432
.globl layer0_attn_v
.set layer0_attn_v, weight_image + 9970560
.globl layer0_attn_output
.set layer0_attn_output, weight_image + 10058688
.globl layer0_ffn_gate
.set layer0_ffn_gate, weight_image + 10146816
.globl layer0_ffn_up
.set layer0_ffn_up, weight_image + 10381824
.globl layer0_ffn_down
.set layer0_ffn_down, weight_image + 10616832
.globl layer1_attn_norm
.set layer1_attn_norm, weight_image + 10851840
.globl layer1_ffn_norm
.set layer1_ffn_norm, weight_image + 10852992
.globl layer1_attn_q
.set layer1_attn_q, weight_image + 10854144
.globl layer1_attn_k
.set layer1_attn_k, weight_image + 10942272
.globl layer1_attn_v
.set layer1_attn_v, weight_image + 11030400
.globl layer1_attn_output
.set layer1_attn_output, weight_image + 11118528
.globl layer1_ffn_gate
.set layer1_ffn_gate, weight_image + 11206656
.globl layer1_ffn_up
.set layer1_ffn_up, weight_image + 11441664
.globl layer1_ffn_down
.set layer1_ffn_down, weight_image + 11676672
.globl layer2_attn_norm
.set layer2_attn_norm, weight_image + 11911680
.globl layer2_ffn_norm
.set layer2_ffn_norm, weight_image + 11912832
.globl layer2_attn_q
.set layer2_attn_q, weight_image + 11913984
.globl layer2_attn_k
.set layer2_attn_k, weight_image + 12002112
.globl layer2_attn_v
.set layer2_attn_v, weight_image + 12090240
.globl layer2_attn_output
.set layer2_attn_output, weight_image + 12178368
.globl layer2_ffn_gate
.set layer2_ffn_gate, weight_image + 12266496
.globl layer2_ffn_up
.set layer2_ffn_up, weight_image + 12501504
.globl layer2_ffn_down
.set layer2_ffn_down, weight_image + 12736512
.globl layer3_attn_norm
.set layer3_attn_norm, weight_image + 12971520
.globl layer3_ffn_norm
.set layer3_ffn_norm, weight_image + 12972672
.globl layer3_attn_q
.set layer3_attn_q, weight_image + 12973824
.globl layer3_attn_k
.set layer3_attn_k, weight_image + 13061952
.globl layer3_attn_v
.set layer3_attn_v, weight_image + 13150080
.globl layer3_attn_output
.set layer3_attn_output, weight_image + 13238208
.globl layer3_ffn_gate
.set layer3_ffn_gate, weight_image + 13326336
.globl layer3_ffn_up
.set layer3_ffn_up, weight_image + 13561344
.globl layer3_ffn_down
.set layer3_ffn_down, weight_image + 13796352
.globl layer4_attn_norm
.set layer4_attn_norm, weight_image + 14031360
.globl layer4_ffn_norm
.set layer4_ffn_norm, weight_image + 14032512
.globl layer4_attn_q
.set layer4_attn_q, weight_image + 14033664
.globl layer4_attn_k
.set layer4_attn_k, weight_image + 14121792
.globl layer4_attn_v
.set layer4_attn_v, weight_image + 14209920
.globl layer4_attn_output
.set layer4_attn_output, weight_image + 14298048
.globl layer4_ffn_gate
.set layer4_ffn_gate, weight_image + 14386176
.globl layer4_ffn_up
.set layer4_ffn_up, weight_image + 14621184
.globl layer4_ffn_down
.set layer4_ffn_down, weight_image + 14856192
.globl layer5_attn_norm
.set layer5_attn_norm, weight_image + 15091200
.globl layer5_ffn_norm
.set layer5_ffn_norm, weight_image + 15092352
.globl layer5_attn_q
.set layer5_attn_q, weight_image + 15093504
.globl layer5_attn_k
.set layer5_attn_k, weight_image + 15181632
.globl layer5_attn_v
.set layer5_attn_v, weight_image + 15269760
.globl layer5_attn_output
.set layer5_attn_output, weight_image + 15357888
.globl layer5_ffn_gate
.set layer5_ffn_gate, weight_image + 15446016
.globl layer5_ffn_up
.set layer5_ffn_up, weight_image + 15681024
.globl layer5_ffn_down
.set layer5_ffn_down, weight_image + 15916032
.globl prompt_tokens
.set prompt_tokens, weight_image + 16151040
.globl check_positions
.set check_positions, weight_image + 16151104
.globl rope_table
.set rope_table, weight_image + 16151104
.globl output_norm
.set output_norm, weight_image + 16155136
.globl rag_query
.set rag_query, weight_image + 16156288
.globl rag_card_keys
.set rag_card_keys, weight_image + 16156352
.globl rag_common
.set rag_common, weight_image + 16156416
.globl rag_card_tokens
.set rag_card_tokens, weight_image + 16156608
.globl rag_offsets
.set rag_offsets, weight_image + 16156928
.globl rag_punctuation
.set rag_punctuation, weight_image + 16156992
.globl seed_key
.set seed_key, weight_image + 16157056
.globl seed_value
.set seed_value, weight_image + 16302208
.globl ggml_table_f32_f16
.set ggml_table_f32_f16, weight_image + 16447360
