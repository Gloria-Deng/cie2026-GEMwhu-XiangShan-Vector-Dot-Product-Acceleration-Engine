from __future__ import annotations

from typing import Sequence

from .constants import MODEL_ARCH, MODEL_TENSOR, MODEL_TENSORS, TENSOR_NAMES


class TensorNameMap:
    mappings_cfg: dict[MODEL_TENSOR, tuple[str, ...]] = {
        # Token embeddings
        MODEL_TENSOR.TOKEN_EMBD: (
            "gpt_neox.embed_in",
            "transformer.wte",
            "transformer.word_embeddings",
            "word_embeddings",
            "model.embed_tokens",
            "embed_tokens",
            "tok_embeddings",
            "embeddings.word_embeddings",
            "embeddings.tok_embeddings",
            "wte",
            "transformer.embd.wte",
            "model.tok_embeddings",
            "model.embedding",
            "backbone.embedding",
            "backbone.embeddings",
            "transformer.in_out_embed",
            "embedding.word_embeddings",
            "transformer.token_embeddings",
            "shared",
            "rwkv.embeddings",
            "model.embeddings",
            "model.word_embeddings",
            "encoder",
            "model.transformer.wte",
            "embed_tokens",
            "model.embed",
            "embedding",
        ),

        MODEL_TENSOR.MASKED_EMBD_CENTROIDS: (
            "masked_embedding.centroids",
        ),
        MODEL_TENSOR.MASKED_EMBD_ORDERING: (
            "masked_embedding.token_ordering",
        ),

        MODEL_TENSOR.TOKEN_TYPES: (
            "embeddings.token_type_embeddings",
            "type_emb",
            "joint_head.type_embedding",
        ),

        MODEL_TENSOR.TOKEN_EMBD_NORM: (
            "word_embeddings_layernorm",
            "embeddings.LayerNorm",
            "embeddings.norm",
            "emb_ln",
            "transformer.norm",
            "rwkv.blocks.0.pre_ln",
            "rwkv.blocks.0.pre_ln",
            "model.pre_ln",
            "model.layers.0.pre_norm",
            "backbone.norm",
            "model.embedding_norm",
            "model.embed_tokens.embed_norm",
            "model.embed_norm",
        ),

        MODEL_TENSOR.POS_EMBD: (
            "transformer.wpe",
            "embeddings.position_embeddings",
            "wpe",
            "model.embed_positions",
        ),

        MODEL_TENSOR.OUTPUT: (
            "embed_out",
            "lm_head",
            "output",
            "word_embeddings_for_head",
            "lm_head.linear",
            "output_layer",
            "head",
            "head.out",
            "model.lm_head",
            "model.transformer.ff_out",
            "head.decoder",
            "embedding_projection",
            "model.unembed",
        ),
        MODEL_TENSOR.DENSE_2_OUT: (
            "dense_2_out",
        ),
        MODEL_TENSOR.DENSE_3_OUT: (
            "dense_3_out",
        ),
        MODEL_TENSOR.OUTPUT_NORM: (
            "gpt_neox.final_layer_norm",
            "transformer.ln_f",
            "model.norm",
            "norm",
            "transformer.norm_f",
            "ln_f",
            "model.final_layernorm",
            "lm_head.ln",
            "model.norm_f",
            "backbone.norm_f",
            "transformer.rms_norm",
            "encoder.final_layernorm",
            "transformer.norm",
            "model.norm",
            "rwkv.ln_out",
            "model.ln_out",
            "backbone.final_layer_norm",
            "model.norm",
            "model.transformer.ln_f",
            "final_norm",
            "model.norm",
            "model.embedding_norm",
        ),

        MODEL_TENSOR.OUTPUT_RES_QUERY: (
            "model.final_input.query",
            "model.attn_res.output_query",
        ),

        MODEL_TENSOR.ROPE_FREQS: (
            "rope.freqs",
            "rotary_pos_emb.inv_freq",
        ),

        MODEL_TENSOR.ROPE_FACTORS_LONG: (),
        MODEL_TENSOR.ROPE_FACTORS_SHORT: (),

        MODEL_TENSOR.CONV1D: (
            "backbone.embed",
        ),

        MODEL_TENSOR.V_MM_EMBEDDING: (
            "model.embed_vision.embedding",
        ),
        MODEL_TENSOR.V_MM_HARD_EMB_NORM: (
            "model.embed_vision.hard_embedding_norm",
        ),
        MODEL_TENSOR.V_MM_INP_PROJ: (
            "model.embed_vision.embedding_projection",
        ),
        MODEL_TENSOR.V_MM_SOFT_EMB_NORM: (
            "model.embed_vision.soft_embedding_norm",
        ),
        MODEL_TENSOR.V_ENC_CONV_STEM: (
            "model.vision_tower.timm_model.conv_stem.conv",
        ),
        MODEL_TENSOR.V_ENC_CONV_STEM_NORM: (
            "model.vision_tower.timm_model.conv_stem.bn",
        ),
        MODEL_TENSOR.V_ENC_MSFA_EXP: (
            "model.vision_tower.timm_model.msfa.ffn.pw_exp.conv",
        ),
        MODEL_TENSOR.V_ENC_MSFA_EXP_NORM: (
            "model.vision_tower.timm_model.msfa.ffn.pw_exp.bn",
        ),
        MODEL_TENSOR.V_ENC_MSFA_PROJ: (
            "model.vision_tower.timm_model.msfa.ffn.pw_proj.conv",
        ),
        MODEL_TENSOR.V_ENC_MSFA_PROJ_NORM: (
            "model.vision_tower.timm_model.msfa.ffn.pw_proj.bn",
        ),
        MODEL_TENSOR.V_ENC_MSFA_NORM: (
            "model.vision_tower.timm_model.msfa.norm",
        ),
        MODEL_TENSOR.A_CTC_OUT: (
            "encoder.out",
        ),
        MODEL_TENSOR.A_CTC_OUT_MID: (
            "encoder.out_mid",
        ),
        MODEL_TENSOR.A_QF_PROJ_QUERY: (
            "projector.query",
        ),
        MODEL_TENSOR.A_QF_PROJ_NORM: (
            "projector.qformer.layernorm",
        ),
        MODEL_TENSOR.A_QF_PROJ_LINEAR: (
            "projector.linear",
        ),
        MODEL_TENSOR.LILICORR_TOKEN_PROJ: (
            "model.lilicorr.token_proj",
        ),
        MODEL_TENSOR.LILICORR_PASS_HIDDEN_PROJ: (
            "model.lilicorr.pass_hidden_proj",
        ),
        MODEL_TENSOR.LILICORR_SLOT_EMBD: (
            "model.lilicorr.slot_embedding",
        ),
        MODEL_TENSOR.LILICORR_RANK_EMBD: (
            "model.lilicorr.rank_embedding",
        ),
        MODEL_TENSOR.LILICORR_ATTN_BIAS: (
            "model.lilicorr.attention_bias",
        ),
        MODEL_TENSOR.LILICORR_CONTEXT_PROJ: (
            "model.lilicorr.context_proj",
        ),
        MODEL_TENSOR.LILICORR_OUTPUT_NORM: (
            "model.lilicorr.output_norm",
        ),
        MODEL_TENSOR.LILICORR_ANCHOR_NORM: (
            "model.lilicorr.anchor_norm",
        ),
        MODEL_TENSOR.LILICORR_FACTOR_INPUT_PROJ: (
            "model.lilicorr.factor_input_proj",
        ),
        MODEL_TENSOR.LILICORR_OUT_HEAD: (
            "model.lilicorr.out_head",
        ),
        MODEL_TENSOR.LILICORR_IN_HEAD: (
            "model.lilicorr.in_head",
        ),
        MODEL_TENSOR.LILICORR_ANCHOR_OUT_HEAD: (
            "model.lilicorr.anchor_out_head",
        ),
        MODEL_TENSOR.RES_SCALE_IN: (
            "model.input_hidden_states",
        ),
    }

    block_mappings_cfg: dict[MODEL_TENSOR, tuple[str, ...]] = {
        MODEL_TENSOR.ATTN_NORM: (
            "layers.{bid}.mixer_connection.norm",
            "model.lilicorr.layers.{bid}.attn_norm",
            "gpt_neox.layers.{bid}.input_layernorm",
            "transformer.h.{bid}.ln_1",
            "transformer.blocks.{bid}.norm_1",
            "transformer.h.{bid}.input_layernorm",
            "h.{bid}.input_layernorm",
            "transformer.h.{bid}.ln_mlp",
            "model.layers.{bid}.input_layernorm",
            "layers.{bid}.attention_norm",
            "model.layers.{bid}.ln1",
            "h.{bid}.ln_1",
            "transformer.h.{bid}.ln",
            "model.layers.layers.{bid}.norm",
            "model.layers.layers.{bid}.pre_mixer_norm",
            "model.layers.{bid}.attention_norm",
            "model.layers.{bid}.norm",
            "backbone.layers.{bid}.norm",
            "transformer.decoder_layer.{bid}.rms_norm",
            "model.layers.{bid}.pre_attn_norm",
            "transformer.blocks.{bid}.norm_attn_norm.norm_1",
            "encoder.layers.{bid}.input_layernorm",
            "transformer.layers.{bid}.attn_norm",
            "rwkv.blocks.{bid}.ln1",
            "model.layers.{bid}.ln1",
            "model.layers.{bid}.input_layernorm",
            "layers.{bid}.input_layernorm",
            "transformer_encoder.{bid}.attention_norm",
            "layers.{bid}.attn_norm",
            "model.layers.{bid}.operator_norm",
            "model.transformer.blocks.{bid}.attn_norm",
            "layers.{bid}.input_layernorm",
            "model.layers.{bid}.attention_layernorm",
            "model.layers.{bid}.pre_attention_layernorm",
            "head.layers.{bid}.norm1",
            "model.layers.{bid}.attn_norm",
            "model.layers.{bid}.pre_attention_norm",
        ),

        MODEL_TENSOR.ATTN_NORM_2: (
            "transformer.h.{bid}.ln_attn",
            "encoder.layer.{bid}.layer_norm_1",
            "rwkv.blocks.{bid}.ln2",
            "model.layers.{bid}.ln2",
            "model.layers.{bid}.post_attention_layernorm",
            "model.layers.{bid}.self_attn.norm",
        ),

        MODEL_TENSOR.ATTN_QKV: (
            "gpt_neox.layers.{bid}.attention.query_key_value",
            "transformer.h.{bid}.attn.c_attn",
            "transformer.blocks.{bid}.attn.Wqkv",
            "transformer.blocks.{bid}.norm_attn_norm.attn.Wqkv",
            "transformer.h.{bid}.self_attention.query_key_value",
            "h.{bid}.self_attention.query_key_value",
            "model.layers.{bid}.self_attn.query_key_value",
            "model.layers.{bid}.attention.query_key_value",
            "h.{bid}.attn.c_attn",
            "transformer.h.{bid}.mixer.Wqkv",
            "encoder.layers.{bid}.attn.Wqkv",
            "encoder.layers.{bid}.mixer.Wqkv",
            "model.layers.{bid}.self_attn.qkv_proj",
            "model.layers.layers.{bid}.mixer.qkv_proj",
            "encoder.layers.{bid}.self_attention.query_key_value",
            "transformer.layers.{bid}.attn.qkv_proj",
            "transformer_encoder.{bid}.qkv",
            "layers.{bid}.attn.Wqkv",
            "model.layers.{bid}.self_attn.language_expert_query_key_value",
            "model.layers.{bid}.linear_attn.in_proj_qkv",
            "head.layers.{bid}.self_attn.in_proj",
            "layers.{bid}.linear_attn.in_proj_qkv",
            "layers.{bid}.mixer.qkv",
        ),

        MODEL_TENSOR.ATTN_Q: (
            "model.layers.{bid}.self_attn.q_proj",
            "model.layers.{bid}.attention.q_proj",
            "layers.{bid}.self_attn.q_proj",
            "model.layers.{bid}.self_attn.q_proj_no_perm",
            "layers.{bid}.attention.wq",
            "encoder.layer.{bid}.attention.self.query",
            "transformer.layer.{bid}.attention.q_lin",
            "transformer.h.{bid}.attn.q_proj",
            "model.layers.layers.{bid}.self_attn.q_proj",
            "model.layers.{bid}.attention.wq",
            "transformer.decoder_layer.{bid}.multi_head_attention.query",
            "transformer.h.{bid}.attn.attention.q_proj",
            "model.layers.{bid}.self_attn.q_proj",
            "model.transformer.blocks.{bid}.q_proj",
            "layers.{bid}.self_attn.q_proj",
            "backbone.layers.{bid}.mixer.q_proj",
            "model.blocks.{bid}.attn.attn_query",
            "model.layers.{bid}.attn.wq_du",
        ),

        MODEL_TENSOR.ATTN_K: (
            "model.layers.{bid}.self_attn.k_proj",
            "model.layers.{bid}.attention.k_proj",
            "layers.{bid}.self_attn.k_proj",
            "model.layers.{bid}.self_attn.k_proj_no_perm",
            "layers.{bid}.attention.wk",
            "encoder.layer.{bid}.attention.self.key",
            "transformer.layer.{bid}.attention.k_lin",
            "transformer.h.{bid}.attn.k_proj",
            "transformer.h.{bid}.attn.k",
            "model.layers.layers.{bid}.self_attn.k_proj",
            "model.layers.{bid}.attention.wk",
            "transformer.decoder_layer.{bid}.multi_head_attention.key",
            "transformer.h.{bid}.attn.attention.k_proj",
            "model.layers.{bid}.self_attn.k_proj",
            "model.transformer.blocks.{bid}.k_proj",
            "layers.{bid}.self_attn.k_proj",
            "backbone.layers.{bid}.mixer.k_proj",
            "model.blocks.{bid}.attn.attn_key",
            "model.layers.{bid}.attn.wk_dv",
        ),

        MODEL_TENSOR.ATTN_V: (
            "model.layers.{bid}.self_attn.v_proj",
            "model.layers.{bid}.attention.v_proj",
            "layers.{bid}.self_attn.v_proj",
            "layers.{bid}.attention.wv",
            "encoder.layer.{bid}.attention.self.value",
            "transformer.layer.{bid}.attention.v_lin",
            "transformer.h.{bid}.attn.v_proj",
            "transformer.h.{bid}.attn.v",
            "model.layers.layers.{bid}.self_attn.v_proj",
            "model.layers.{bid}.attention.wv",
            "transformer.decoder_layer.{bid}.multi_head_attention.value",
            "transformer.h.{bid}.attn.attention.v_proj",
            "model.layers.{bid}.self_attn.v_proj",
            "model.transformer.blocks.{bid}.v_proj",
            "layers.{bid}.self_attn.v_proj",
            "backbone.layers.{bid}.mixer.v_proj",
            "model.blocks.{bid}.attn.attn_value",
            "model.layers.{bid}.attn.wv_dv",
        ),

        MODEL_TENSOR.ATTN_OUT: (
            "model.lilicorr.layers.{bid}.attn.out_proj",
            "gpt_neox.layers.{bid}.attention.dense",
            "transformer.h.{bid}.attn.c_proj",
            "transformer.blocks.{bid}.attn.out_proj",
            "transformer.h.{bid}.self_attention.dense",
            "h.{bid}.self_attention.dense",
            "model.layers.{bid}.self_attn.o_proj",
            "model.layers.{bid}.attention.o_proj",
            "model.layers.{bid}.attention.dense",
            "layers.{bid}.self_attn.o_proj",
            "model.layers.{bid}.self_attn.out_proj",
            "model.layers.{bid}.self_attn.linear_attn",
            "layers.{bid}.attention.wo",
            "encoder.layer.{bid}.attention.output.dense",
            "layers.{bid}.attn.Wo",
            "transformer.layer.{bid}.attention.out_lin",
            "transformer.h.{bid}.attn.out_proj",
            "model.layers.{bid}.self_attn.dense",
            "model.layers.{bid}.attention.dense",
            "h.{bid}.attn.c_proj",
            "transformer.h.{bid}.mixer.out_proj",
            "model.layers.layers.{bid}.self_attn.o_proj",
            "model.layers.layers.{bid}.mixer.o_proj",
            "model.layers.{bid}.attention.wo",
            "encoder.layers.{bid}.attn.out_proj",
            "encoder.layers.{bid}.mixer.out_proj",
            "transformer.decoder_layer.{bid}.multi_head_attention.linear",
            "transformer.blocks.{bid}.norm_attn_norm.attn.out_proj",
            "encoder.layers.{bid}.self_attention.dense",
            "transformer.layers.{bid}.attn.out_proj",
            "transformer.h.{bid}.attn.attention.out_proj",
            "model.layers.{bid}.self_attn.o_proj",
            "transformer_encoder.{bid}.wo",
            "model.transformer.blocks.{bid}.attn_out",
            "layers.{bid}.self_attn.o_proj",
            "backbone.layers.{bid}.mixer.o_proj",
            "model.layers.{bid}.self_attn.language_expert_dense",
            "model.blocks.{bid}.attn.attn_resid",
            "head.layers.{bid}.self_attn.out_proj",
            "layers.{bid}.mixer.out",
            "model.layers.{bid}.attn.wo_ud",
        ),

        MODEL_TENSOR.ATTN_OUT_NORM: (
            "encoder.layer.{bid}.attention.output.LayerNorm",
            "transformer.layer.{bid}.sa_layer_norm",
            "encoder.layers.{bid}.norm1",
            "transformer.decoder_layer.{bid}.rms_norm_1",
            "model.layers.{bid}.post_attn_norm",
            "transformer.blocks.{bid}.norm_attn_norm.norm_2",
        ),

        MODEL_TENSOR.ATTN_POST_NORM: (
            "model.layers.{bid}.post_attention_layernorm",
            "layers.{bid}.post_attention_layernorm",
            "model.layers.{bid}.post_self_attn_layernorm",
            "model.layers.{bid}.post_attn_norm",
            "model.layers.layers.{bid}.post_mixer_norm.weight",
            "model.layers.{bid}.post_operator_norm",
            "model.layers.{bid}.post_attention_norm",
        ),

        MODEL_TENSOR.ATTN_ROT_EMBD: (
            "model.layers.{bid}.self_attn.rotary_emb.inv_freq",
            "layers.{bid}.attention.inner_attention.rope.freqs",
            "model.layers.layers.{bid}.self_attn.rotary_emb.inv_freq",
            "transformer.h.{bid}.attn.rotary_emb.inv_freq",
        ),

        MODEL_TENSOR.ATTN_SINKS: (
            "model.layers.{bid}.self_attn.softmax_offset",
            "model.layers.{bid}.self_attn.sinks",
            "model.layers.{bid}.self_attn.attention_sink_bias",
            "model.layers.{bid}.self_attn.learnable_sink_param",
        ),

        MODEL_TENSOR.ATTN_GATE: (
            "model.layers.{bid}.self_attn.gate_proj",
            "model.layers.{bid}.linear_attn.in_proj_z",
            "layers.{bid}.linear_attn.in_proj_z",
            "model.layers.{bid}.self_attn.g_proj",
            "model.layers.{bid}.self_attn.output_gate",
            "model.layers.{bid}.self_attn.linear_gate",
            "model.layers.{bid}.self_attn.attn_gate_proj",
            "model.layers.{bid}.attn.gate_attn",
        ),

        MODEL_TENSOR.ATTN_VRES_LAMBDA: (
            "model.layers.{bid}.self_attn.value_res_lambda",
        ),

        MODEL_TENSOR.ATTN_REL: (
            "model.layers.{bid}.self_attn.r_proj",
            "model.layers.{bid}.attn.wr_du",
        ),

        MODEL_TENSOR.ATTN_REL_BIAS: (
            "model.layers.{bid}.self_attn.rel_logits_proj.proj",
            "model.layers.{bid}.attn.rel_logits_proj.proj",
        ),

        MODEL_TENSOR.ATTN_Q_CLIP: (
            "model.layers.{bid}.self_attn.q_l2_clip.scale",
            "model.layers.{bid}.attn.q_l2_clip.scale",
        ),

        MODEL_TENSOR.ATTN_REL_CLIP: (
            "model.layers.{bid}.self_attn.rel_l2_clip.scale",
            "model.layers.{bid}.attn.rel_l2_clip.scale",
        ),

        MODEL_TENSOR.ATTN_SINK_PROJ: (
            "model.layers.{bid}.self_attn.sink_proj",
            "model.layers.{bid}.attn.attn_sink_proj",
        ),

        MODEL_TENSOR.ATTN_Q_INP_NORM: (
            "model.layers.{bid}.q_input_layernorm",
            "model.layers.{bid}.q_input_norm",
        ),

        MODEL_TENSOR.ATTN_K_INP_NORM: (
            "model.layers.{bid}.k_input_layernorm",
            "model.layers.{bid}.k_input_norm",
        ),

        MODEL_TENSOR.ATTN_V_INP_NORM: (
            "model.layers.{bid}.v_input_layernorm",
            "model.layers.{bid}.v_input_norm",
        ),

        MODEL_TENSOR.ATTN_K_CONV: (
            "model.layers.{bid}.self_attn.k_sconv.conv1d",
            "model.layers.{bid}.attn.k_sconv",
        ),

        MODEL_TENSOR.ATTN_V_CONV: (
            "model.layers.{bid}.self_attn.v_sconv.conv1d",
            "model.layers.{bid}.attn.v_sconv",
        ),

        MODEL_TENSOR.ATTN_K_CONV_PROJ: (
            "model.layers.{bid}.self_attn.k_sconv.weight_proj",
            "model.layers.{bid}.attn.k_sconv.weight_proj",
        ),

        MODEL_TENSOR.ATTN_V_CONV_PROJ: (
            "model.layers.{bid}.self_attn.v_sconv.weight_proj",
            "model.layers.{bid}.attn.v_sconv.weight_proj",
        ),

        MODEL_TENSOR.ATTN_POST_CONV: (
            "model.layers.{bid}.post_attention_convolution.conv1d",
            "model.layers.{bid}.attn_sconv",
        ),

        MODEL_TENSOR.ATTN_RES_QUERY: (
            "model.layers.{bid}.attention_input.query",
        ),

        MODEL_TENSOR.LOOP_Q_CTRL_DOWN: (
            "model.layers.{bid}.q_controller.down_proj",
            "model.layers.{bid}.controllers.attn.down_weight",
        ),

        MODEL_TENSOR.LOOP_Q_CTRL_GAIN: (
            "model.layers.{bid}.q_controller.gain_proj",
            "model.layers.{bid}.controllers.attn.gain_weight",
        ),

        MODEL_TENSOR.LOOP_Q_CTRL_FORGET: (
            "model.layers.{bid}.q_controller.forget_proj",
            "model.layers.{bid}.controllers.attn.forget_weight",
        ),

        MODEL_TENSOR.LOOP_K_CTRL_DOWN: (
            "model.layers.{bid}.k_controller.down_proj",
            "model.layers.{bid}.controllers.k.down_weight",
        ),

        MODEL_TENSOR.LOOP_K_CTRL_GAIN: (
            "model.layers.{bid}.k_controller.gain_proj",
            "model.layers.{bid}.controllers.k.gain_weight",
        ),

        MODEL_TENSOR.LOOP_K_CTRL_FORGET: (
            "model.layers.{bid}.k_controller.forget_proj",
            "model.layers.{bid}.controllers.k.forget_weight",
        ),

        MODEL_TENSOR.LOOP_V_CTRL_DOWN: (
            "model.layers.{bid}.v_controller.down_proj",
            "model.layers.{bid}.controllers.v.down_weight",
        ),

        MODEL_TENSOR.LOOP_V_CTRL_GAIN: (
            "model.layers.{bid}.v_controller.gain_proj",
            "model.layers.{bid}.controllers.v.gain_weight",
        ),

        MODEL_TENSOR.LOOP_V_CTRL_FORGET: (
            "model.layers.{bid}.v_controller.forget_proj",
            "model.layers.{bid}.controllers.v.forget_weight",
        ),

        MODEL_TENSOR.LOOP_FFN_CTRL_DOWN: (
            "model.layers.{bid}.mlp_controller.down_proj",
            "model.layers.{bid}.controllers.mlp.down_weight",
        ),

        MODEL_TENSOR.LOOP_FFN_CTRL_GAIN: (
            "model.layers.{bid}.mlp_controller.gain_proj",
            "model.layers.{bid}.controllers.mlp.gain_weight",
        ),

        MODEL_TENSOR.LOOP_FFN_CTRL_FORGET: (
            "model.layers.{bid}.mlp_controller.forget_proj",
            "model.layers.{bid}.controllers.mlp.forget_weight",
        ),

        MODEL_TENSOR.FFN_NORM: (
            "layers.{bid}.moe_connection.norm",
            "model.lilicorr.layers.{bid}.mlp_norm",
            "model.lilicorr.feature_mlp.{bid}.norm",
            "gpt_neox.layers.{bid}.post_attention_layernorm",
            "transformer.h.{bid}.ln_2",
            "h.{bid}.post_attention_layernorm",
            "transformer.blocks.{bid}.norm_2",
            "model.layers.{bid}.post_attention_layernorm",
            "layers.{bid}.ffn_norm",
            "model.layers.{bid}.ln2",
            "h.{bid}.ln_2",
            "model.layers.{bid}.ffn_norm",
            "transformer.decoder_layer.{bid}.rms_norm_2",
            "model.layers.{bid}.pre_moe_norm",
            "encoder.layers.{bid}.post_attention_layernorm",
            "transformer.layers.{bid}.ffn_norm",
            "model.layers.{bid}.pre_ff_layernorm",
            "model.layers.{bid}.pre_moe_layernorm",
            "model.layers.{bid}.post_attention_layernorm",
            "transformer_encoder.{bid}.ffn_norm",
            "model.layers.layers.{bid}.pre_mlp_norm",
            "model.transformer.blocks.{bid}.ff_norm",
            "layers.{bid}.post_attention_layernorm",
            "model.layers.{bid}.feedforward_layernorm",
            "model.layers.{bid}.pre_mlp_layernorm",
            "layers.{bid}.mlp_norm",
            "head.layers.{bid}.norm2",
            "model.layers.{bid}.mlp_norm",
        ),

        MODEL_TENSOR.FFN_PRE_NORM: (
            "model.layers.{bid}.pre_feedforward_layernorm",
            "layers.{bid}.pre_feedforward_layernorm",
            "model.layers.{bid}.pre_ff_layernorm.weight",
            "model.layers.{bid}.pre_mlp_layernorm",
            "model.layers.{bid}.pre_feedforward_norm",
        ),

        MODEL_TENSOR.FFN_PRE_NORM_2: (
            "model.layers.{bid}.pre_feedforward_layernorm_2",
        ),

        MODEL_TENSOR.FFN_NORM_ADA_DOWN: (
            "model.layers.{bid}.ada_rms_norm.linear1",
        ),

        MODEL_TENSOR.FFN_NORM_ADA_UP: (
            "model.layers.{bid}.ada_rms_norm.linear2",
        ),

        MODEL_TENSOR.FFN_POST_NORM: (
            "model.layers.{bid}.post_feedforward_layernorm",
            "layers.{bid}.post_feedforward_layernorm",
            "model.layers.{bid}.post_mlp_layernorm",
            "model.layers.{bid}.post_ffn_norm",
            "model.layers.layers.{bid}.post_mlp_norm.weight",
            "model.layers.{bid}.feed_forward.up_proj",
            "model.layers.{bid}.post_moe_norm",
            "model.layers.{bid}.post_ffn_norm",
            "model.layers.{bid}.post_feedforward_norm",
        ),

        MODEL_TENSOR.FFN_POST_NORM_1: (
            "model.layers.{bid}.post_feedforward_layernorm_1",
        ),

        MODEL_TENSOR.FFN_POST_NORM_2: (
            "model.layers.{bid}.post_feedforward_layernorm_2",
        ),

        MODEL_TENSOR.FFN_GATE_INP: (
            "layers.{bid}.feed_forward.gate",
            "model.layers.{bid}.block_sparse_moe.gate",
            "model.layers.{bid}.mlp.gate",
            "transformer.decoder_layer.{bid}.router",
            "transformer.blocks.{bid}.ffn.router.layer",
            "model.layers.{bid}.block_sparse_moe.router.layer",
            "model.layers.{bid}.block_sparse_moe.router",
            "model.layers.{bid}.feed_forward.router",
            "encoder.layers.{bid}.mlp.router.layer",
            "model.layers.{bid}.mlp.router",
            "model.layers.{bid}.mlp.gate.wg",
            "model.layers.{bid}.block_sparse_moe.primary_router",
            "model.layers.{bid}.feed_forward.gate",
            "model.layers.{bid}.mlp.router.gate",
            "layers.{bid}.gate",
            "backbone.layers.{bid}.mixer.gate",
            "model.layers.{bid}.moe.gate",
            "model.layers.{bid}.router.proj",
            "layers.{bid}.moe.expert_router",
        ),

        MODEL_TENSOR.FFN_GATE_INP_SHEXP: (
            "model.layers.{bid}.mlp.shared_expert_gate",
        ),

        MODEL_TENSOR.FFN_EXP_PROBS_B: (
            "layers.{bid}.moe.selection_bias",
            "model.layers.{bid}.mlp.gate.e_score_correction",
            "model.layers.{bid}.mlp.gate.e_score_correction_bias",
            "model.layers.{bid}.mlp.moe_statics.e_score_correction",
            "model.layers.{bid}.mlp.gate.expert_bias",
            "model.layers.{bid}.mlp.expert_bias",
            "model.layers.{bid}.moe.router.expert_bias",
            "model.layers.{bid}.feed_forward.expert_bias",
            "model.layers.{bid}.block_sparse_moe.e_score_correction",
            "backbone.layers.{bid}.mixer.gate.e_score_correction",
            "model.layers.{bid}.mlp.e_score_correction",
            "model.layers.{bid}.block_sparse_moe.gate.e_score_correction",
            "model.layers.{bid}.moe.router_bias",
            "model.layers.{bid}.mlp.experts.e_score_correction",
        ),

        MODEL_TENSOR.FFN_UP: (
            "model.lilicorr.layers.{bid}.mlp.up_proj",
            "model.lilicorr.feature_mlp.{bid}.up_proj",
            "gpt_neox.layers.{bid}.mlp.dense_h_to_4h",
            "transformer.h.{bid}.mlp.c_fc",
            "transformer.blocks.{bid}.ffn.up_proj",
            "transformer.h.{bid}.mlp.dense_h_to_4h",
            "h.{bid}.mlp.dense_h_to_4h",
            "model.layers.{bid}.mlp.up_proj",
            "layers.{bid}.mlp.up_proj",
            "layers.{bid}.feed_forward.w3",
            "encoder.layer.{bid}.intermediate.dense",
            "layers.{bid}.mlp.Wi",
            "transformer.layer.{bid}.ffn.lin1",
            "transformer.h.{bid}.mlp.fc_in",
            "transformer.h.{bid}.mlp.linear_3",
            "model.layers.{bid}.mlp.dense_h_to_4h",
            "transformer.h.{bid}.mlp.w1",
            "h.{bid}.mlp.c_fc",
            "transformer.h.{bid}.mlp.fc1",
            "model.layers.{bid}.mlp.fc1",
            "model.layers.{bid}.mlp.gate_up_proj",
            "model.layers.layers.{bid}.mlp.up_proj",
            "model.layers.layers.{bid}.mlp.gate_up_proj",
            "model.layers.{bid}.feed_forward.w3",
            "encoder.layers.{bid}.mlp.fc11",
            "encoder.layers.{bid}.mlp.fc1",
            "model.layers.{bid}.mlp.c_fc",
            "encoder.layer.{bid}.mlp.gated_layers_v",
            "encoder.layer.{bid}.mlp.gated_layers",
            "encoder.layer.{bid}.mlp.up_gated_layer",
            "model.layers.{bid}.residual_mlp.w3",
            "encoder.layers.{bid}.mlp.dense_h_to_4h",
            "transformer.h.{bid}.mlp.c_fc_1",
            "model.layers.{bid}.feed_forward.up_proj",
            "model.layers.{bid}.feedforward.up_proj",
            "transformer_encoder.{bid}.ffn.w12",
            "model.layers.{bid}.block_sparse_moe.up",
            "model.transformer.blocks.{bid}.up_proj",
            "layers.{bid}.mlp.up_proj",
            "backbone.layers.{bid}.mixer.up_proj",
            "model.layers.{bid}.mlp.language_mlp.up_proj",
            "model.blocks.{bid}.mlp.mlp_linear",
            "head.layers.{bid}.linear1",
        ),

        MODEL_TENSOR.FFN_UP_EXP: (
            "layers.{bid}.feed_forward.experts.w3",
            "transformer.decoder_layer.{bid}.moe.linear_v",
            "transformer.blocks.{bid}.ffn.experts.mlp.v1",
            "model.layers.{bid}.mlp.experts.up_proj",
            "model.layers.{bid}.block_sparse_moe.experts.w3",
            "model.layers.{bid}.feed_forward.experts.up_proj",
            "encoder.layers.{bid}.mlp.experts.mlp.w1",
            "model.layers.{bid}.block_sparse_moe.experts.up",
            "model.layers.{bid}.moe.up_proj",
        ),

        MODEL_TENSOR.FFN_UP_SHEXP: (
            "layers.{bid}.moe.shared_expert.up",
            "model.layers.{bid}.mlp.shared_expert.up_proj",
            "model.layers.{bid}.mlp.shared_experts.up_proj",
            "model.layers.{bid}.feed_forward.shared_expert.up_proj",
            "model.layers.{bid}.feed_forward.down_proj",
            "model.layers.{bid}.mlp.shared_mlp.up_proj",
            "layers.{bid}.shared_experts.w3",
            "backbone.layers.{bid}.mixer.shared_experts.up_proj",
            "model.layers.{bid}.block_sparse_moe.shared_experts.up_proj",
            "model.layers.{bid}.share_expert.up_proj",
        ),

        MODEL_TENSOR.FFN_UP_CHEXP: (
            "model.layers.{bid}.mlp.chunk_experts.up_proj",
        ),

        MODEL_TENSOR.FFN_ACT: (
            "transformer.blocks.{bid}.ffn.act",
        ),

        MODEL_TENSOR.FFN_GATE: (
            "model.layers.{bid}.mlp.gate_proj",
            "layers.{bid}.mlp.gate_proj",
            "layers.{bid}.feed_forward.w1",
            "transformer.h.{bid}.mlp.w2",
            "transformer.h.{bid}.mlp.c_fc2",
            "model.layers.layers.{bid}.mlp.gate_proj",
            "model.layers.{bid}.feed_forward.w1",
            "encoder.layers.{bid}.mlp.fc12",
            "encoder.layer.{bid}.mlp.gated_layers_w",
            "transformer.h.{bid}.mlp.linear_1",
            "model.layers.{bid}.residual_mlp.w1",
            "transformer.h.{bid}.mlp.c_fc_0",
            "model.layers.{bid}.feed_forward.gate_proj",
            "model.transformer.blocks.{bid}.ff_proj",
            "layers.{bid}.mlp.gate_proj",
            "model.layers.{bid}.mlp.language_mlp.gate_proj",
            "model.blocks.{bid}.mlp.mlp_gate",
            "model.layers.{bid}.feedforward.gate_proj",
        ),

        MODEL_TENSOR.FFN_GATE_EXP: (
            "layers.{bid}.feed_forward.experts.w1",
            "transformer.decoder_layer.{bid}.moe.linear",
            "transformer.blocks.{bid}.ffn.experts.mlp.w1",
            "model.layers.{bid}.mlp.experts.gate_proj",
            "model.layers.{bid}.block_sparse_moe.experts.w1",
            "model.layers.{bid}.feed_forward.experts.gate_proj",
            "model.layers.{bid}.block_sparse_moe.experts.gate",
            "model.layers.{bid}.moe.gate_proj",
        ),

        MODEL_TENSOR.FFN_GATE_SHEXP: (
            "layers.{bid}.moe.shared_expert.gate",
            "model.layers.{bid}.mlp.shared_expert.gate_proj",
            "model.layers.{bid}.mlp.shared_experts.gate_proj",
            "model.layers.{bid}.feed_forward.shared_expert.gate_proj",
            "model.layers.{bid}.mlp.shared_mlp.gate_proj",
            "layers.{bid}.shared_experts.w1",
            "model.layers.{bid}.block_sparse_moe.shared_experts.gate_proj",
            "model.layers.{bid}.share_expert.gate_proj",
        ),

        MODEL_TENSOR.FFN_GATE_CHEXP: (
            "model.layers.{bid}.mlp.chunk_experts.gate_proj",
        ),

        MODEL_TENSOR.FFN_GATE_UP_EXP: (
            "model.layers.{bid}.mlp.experts.gate_up_proj",
            "model.layers.{bid}.experts.gate_up_proj",
            "layers.{bid}.moe.local_experts.gate_up",
        ),

        MODEL_TENSOR.MOE_LATENT_DOWN: (
            "backbone.layers.{bid}.mixer.fc1_latent_proj",
            "model.layers.{bid}.mlp.pre_expert_proj",
            "layers.{bid}.moe.latent_down",
        ),

        MODEL_TENSOR.MOE_LATENT_UP: (
            "backbone.layers.{bid}.mixer.fc2_latent_proj",
            "model.layers.{bid}.mlp.post_expert_proj",
            "layers.{bid}.moe.latent_up",
        ),

        MODEL_TENSOR.FFN_POST_CONV: (
            "model.layers.{bid}.post_mlp_convolution.conv1d",
            "model.layers.{bid}.mlp_sconv",
        ),

        MODEL_TENSOR.FFN_RES_QUERY: (
            "model.layers.{bid}.mlp_input.query",
            "model.attn_res.mlp_queries.{bid}",
        ),

        MODEL_TENSOR.STREAM_EMBD: (
            "stream_embeddings",
        ),
        MODEL_TENSOR.DEPTH_MEM_STATE_WRITE: (
            "depth_memory.state_write",
        ),
        MODEL_TENSOR.DEPTH_MEM_META_WRITE: (
            "depth_memory.metadata_write",
        ),
        MODEL_TENSOR.DEPTH_MEM_QUERY: (
            "depth_memory.query",
        ),
        MODEL_TENSOR.DEPTH_MEM_KEY: (
            "depth_memory.key",
        ),
        MODEL_TENSOR.DEPTH_MEM_VALUE: (
            "depth_memory.value",
        ),
        MODEL_TENSOR.DEPTH_MEM_OUT: (
            "depth_memory.output",
        ),
        MODEL_TENSOR.DEPTH_MEM_ROUTE_STATE: (
            "depth_memory.route_state",
        ),
        MODEL_TENSOR.DEPTH_MEM_ROUTE_RETR: (
            "depth_memory.route_retr",
        ),
        MODEL_TENSOR.DEPTH_MEM_ROUTE_DIFF: (
            "depth_memory.route_diff",
        ),
        MODEL_TENSOR.DEPTH_MEM_ROUTE_HIST: (
            "depth_memory.route_hist",
        ),
        MODEL_TENSOR.DEPTH_MEM_ROUTE: (
            "depth_memory.route_projection",
        ),
        MODEL_TENSOR.DEPTH_MEM_STREAM_GATE: (
            "depth_memory.stream_gate",
        ),
        MODEL_TENSOR.CONT_HIDDEN_STATE: (
            "continuation.hidden_state",
        ),
        MODEL_TENSOR.CONT_HIDDEN_RETR: (
            "continuation.hidden_retr",
        ),
        MODEL_TENSOR.CONT_HIDDEN_DIFF: (
            "continuation.hidden_diff",
        ),
        MODEL_TENSOR.CONT_HIDDEN_ROUTE: (
            "continuation.hidden_route",
        ),
        MODEL_TENSOR.CONT_HIDDEN: (
            "continuation.hidden",
        ),
        MODEL_TENSOR.CONT_OUTPUT: (
            "continuation.output",
        ),
        MODEL_TENSOR.ATTN_PASS_LORA_DOWN: (
            "layers.{bid}.mixer.pass_lora_down",
        ),
        MODEL_TENSOR.ATTN_PASS_LORA_UP: (
            "layers.{bid}.mixer.pass_lora_up",
        ),
        MODEL_TENSOR.ATTN_PASS_GATE: (
            "layers.{bid}.mixer.pass_gates",
        ),
        MODEL_TENSOR.FFN_EXP_EMBD: (
            "layers.{bid}.moe.expert_embeddings",
        ),


        MODEL_TENSOR.FFN_PRE_EXP_NORM: (
            "model.layers.{bid}.mlp.pre_expert_norm",
        ),

        MODEL_TENSOR.FFN_POST_EXP_NORM: (
            "model.layers.{bid}.mlp.experts.post_expert_norm",
        ),

        MODEL_TENSOR.FFN_DOWN: (
            "model.lilicorr.layers.{bid}.mlp.down_proj",
            "model.lilicorr.feature_mlp.{bid}.down_proj",
            "gpt_neox.layers.{bid}.mlp.dense_4h_to_h",
            "transformer.h.{bid}.mlp.c_proj",
            "transformer.blocks.{bid}.ffn.down_proj",
            "transformer.h.{bid}.mlp.dense_4h_to_h",
            "h.{bid}.mlp.dense_4h_to_h",
            "model.layers.{bid}.mlp.down_proj",
            "layers.{bid}.mlp.down_proj",
            "layers.{bid}.feed_forward.w2",
            "encoder.layer.{bid}.output.dense",
            "layers.{bid}.mlp.Wo",
            "transformer.layer.{bid}.ffn.lin2",
            "transformer.h.{bid}.mlp.fc_out",
            "model.layers.{bid}.mlp.dense_4h_to_h",
            "h.{bid}.mlp.c_proj",
            "transformer.h.{bid}.mlp.fc2",
            "model.layers.{bid}.mlp.fc2",
            "model.layers.layers.{bid}.mlp.down_proj",
            "model.layers.{bid}.feed_forward.w2",
            "encoder.layers.{bid}.mlp.fc2",
            "model.layers.{bid}.mlp.c_proj",
            "encoder.layer.{bid}.mlp.wo",
            "transformer.layers.{bid}.ffn.proj_2",
            "model.layers.{bid}.residual_mlp.w2",
            "encoder.layer.{bid}.mlp.down_layer",
            "encoder.layers.{bid}.mlp.dense_4h_to_h",
            "model.layers.h.{bid}.mlp.c_proj",
            "model.layers.{bid}.feed_forward.down_proj",
            "model.layers.{bid}.feedforward.down_proj",
            "transformer_encoder.{bid}.ffn.w3",
            "model.layers.{bid}.block_sparse_moe.down",
            "model.transformer.blocks.{bid}.ff_out",
            "layers.{bid}.mlp.down_proj",
            "backbone.layers.{bid}.mixer.down_proj",
            "model.layers.{bid}.mlp.language_mlp.down_proj",
            "model.blocks.{bid}.mlp.mlp_resid",
            "head.layers.{bid}.linear2",
        ),

        MODEL_TENSOR.FFN_DOWN_EXP: (
            "layers.{bid}.feed_forward.experts.w2",
            "transformer.decoder_layer.{bid}.moe.linear_1",
            "transformer.blocks.{bid}.ffn.experts.mlp.w2",
            "model.layers.{bid}.mlp.experts.down_proj",
            "model.layers.{bid}.block_sparse_moe.output_linear",
            "model.layers.{bid}.block_sparse_moe.experts.w2",
            "model.layers.{bid}.feed_forward.experts.down_proj",
            "encoder.layers.{bid}.mlp.experts.mlp.w2",
            "model.layers.{bid}.block_sparse_moe.experts.down",
            "model.layers.{bid}.moe.down_proj",
            "model.layers.{bid}.experts.down_proj",
            "layers.{bid}.moe.local_experts.down",
        ),

        MODEL_TENSOR.FFN_DOWN_SHEXP: (
            "model.layers.{bid}.mlp.shared_expert.down_proj",
            "model.layers.{bid}.mlp.shared_experts.down_proj",
            "model.layers.{bid}.feed_forward.shared_expert.down_proj",
            "model.layers.{bid}.shared_mlp.output_linear",
            "model.layers.{bid}.mlp.shared_mlp.down_proj",
            "layers.{bid}.shared_experts.w2",
            "backbone.layers.{bid}.mixer.shared_experts.down_proj",
            "model.layers.{bid}.block_sparse_moe.shared_experts.down_proj",
            "model.layers.{bid}.share_expert.down_proj",
            "layers.{bid}.moe.shared_expert.down",
        ),

        MODEL_TENSOR.FFN_DOWN_CHEXP: (
            "model.layers.{bid}.mlp.chunk_experts.down_proj",
        ),

        MODEL_TENSOR.ATTN_Q_NORM: (
            "encoder.layers.{bid}.self_attention.q_layernorm",
            "model.layers.{bid}.self_attn.q_layernorm",
            "model.layers.{bid}.self_attn.query_layernorm",
            "model.layers.{bid}.attention.query_layernorm",
            "model.layers.{bid}.self_attn.q_norm",
            "layers.{bid}.self_attn.q_norm",
            "transformer.blocks.{bid}.attn.q_ln",
            "encoder.layer.{bid}.attention.self.layer_norm_q",
            "transformer.layers.{bid}.attn.q_norm",
            "model.layers.layers.{bid}.mixer.q",
            "model.layers.layers.{bid}.mixer.q_norm",
            "layers.{bid}.self_attn.q_norm",
            "model.layers.{bid}.attention.query_layernorm",
            "model.blocks.{bid}.attn.head_gain.head_g",
        ),

        MODEL_TENSOR.ATTN_K_NORM: (
            "encoder.layers.{bid}.self_attention.k_layernorm",
            "model.layers.{bid}.self_attn.k_layernorm",
            "model.layers.{bid}.self_attn.key_layernorm",
            "model.layers.{bid}.attention.key_layernorm",
            "model.layers.{bid}.self_attn.k_norm",
            "layers.{bid}.self_attn.k_norm",
            "transformer.blocks.{bid}.attn.k_ln",
            "encoder.layer.{bid}.attention.self.layer_norm_k",
            "transformer.layers.{bid}.attn.k_norm",
            "model.layers.layers.{bid}.mixer.k",
            "model.layers.layers.{bid}.mixer.k_norm",
            "layers.{bid}.self_attn.k_norm",
            "model.layers.{bid}.self_attn.k_rope_only_layernorm",
            "model.layers.{bid}.attention.key_layernorm",
            "model.layers.{bid}.attention.k_norm",
        ),

        MODEL_TENSOR.ROPE_FREQS: (
            "encoder.layers.{bid}.self_attention.rotary_emb.inv_freq",
        ),

        MODEL_TENSOR.LAYER_OUT_NORM: (
            "encoder.layer.{bid}.output.LayerNorm",
            "transformer.layer.{bid}.output_layer_norm",
            "encoder.layers.{bid}.norm2",
            "transformer.decoder_layer.{bid}.rms_norm_3",
            "encoder.layer.{bid}.mlp.layernorm",
            "encoder.layer.{bid}.layer_norm_2",
            "model.layers.{bid}.final_layernorm",
        ),

        MODEL_TENSOR.LAYER_OUT_SCALE: (
            "model.layers.{bid}.layer_scalar",
            "layers.{bid}.layer_scalar",
            "model.blocks.{bid}.embed_skip.a_g",
        ),

        MODEL_TENSOR.PER_LAYER_TOKEN_EMBD: (
            "model.embed_tokens_per_layer",
        ),

        MODEL_TENSOR.PER_LAYER_MODEL_PROJ: (
            "model.per_layer_model_projection",
            "ple.per_layer_model_projection",
        ),

        MODEL_TENSOR.PER_LAYER_PROJ_NORM: (
            "model.per_layer_projection_norm",
            "ple.per_layer_projection_norm",
        ),

        MODEL_TENSOR.ALTUP_PROJ: (
            "model.altup_projections",
        ),

        MODEL_TENSOR.ALTUP_UNEMBD_PROJ: (
            "model.altup_unembed_projections",
        ),

        MODEL_TENSOR.PER_LAYER_INP_GATE: (
            "model.layers.{bid}.per_layer_input_gate",
            "layers.{bid}.ple_block.per_layer_input_gate",
        ),

        MODEL_TENSOR.PER_LAYER_PROJ: (
            "model.layers.{bid}.per_layer_projection",
            "layers.{bid}.ple_block.per_layer_projection",
        ),

        MODEL_TENSOR.PER_LAYER_POST_NORM: (
            "model.layers.{bid}.post_per_layer_input_norm",
            "layers.{bid}.ple_block.post_per_layer_input_norm",
        ),

        MODEL_TENSOR.ALTUP_CORRECT_COEF: (
            "model.layers.{bid}.altup.correction_coefs",
        ),

        MODEL_TENSOR.ALTUP_CORRECT_SCALE: (
            "model.layers.{bid}.altup.correct_output_scale",
        ),

        MODEL_TENSOR.ALTUP_PREDICT_COEF: (
            "model.layers.{bid}.altup.prediction_coefs",
        ),

        MODEL_TENSOR.ALTUP_ROUTER: (
            "model.layers.{bid}.altup.modality_router",
        ),

        MODEL_TENSOR.ALTUP_ROUTER_NORM: (
            "model.layers.{bid}.altup.router_norm",
        ),

        MODEL_TENSOR.LAUREL_L: (
            "model.layers.{bid}.laurel.linear_left",
        ),

        MODEL_TENSOR.LAUREL_R: (
            "model.layers.{bid}.laurel.linear_right",
        ),

        MODEL_TENSOR.LAUREL_POST_NORM: (
            "model.layers.{bid}.laurel.post_laurel_norm",
        ),

        MODEL_TENSOR.SSM_IN: (
            "model.layers.{bid}.in_proj",
            "backbone.layers.{bid}.mixer.in_proj",
            "model.layers.{bid}.mamba.in_proj",
            "model.layers.layers.{bid}.mixer.in_proj",
            "model.layers.{bid}.linear_attn.in_proj_qkvz",
            "layers.{bid}.mixer.impl.mixer.in_proj",
        ),

        MODEL_TENSOR.SSM_CONV1D: (
            "model.layers.{bid}.conv1d",
            "backbone.layers.{bid}.mixer.conv1d",
            "model.layers.{bid}.mamba.conv1d",
            "model.layers.layers.{bid}.mixer.conv1d",
            "model.layers.{bid}.linear_attn.conv1d",
            "layers.{bid}.linear_attn.conv1d",
            "layers.{bid}.mixer.impl.mixer.conv1d",
        ),

        MODEL_TENSOR.SSM_X: (
            "model.layers.{bid}.x_proj",
            "backbone.layers.{bid}.mixer.x_proj",
            "model.layers.{bid}.mamba.x_proj",
            "model.layers.layers.{bid}.mixer.bcdt_proj",
        ),

        MODEL_TENSOR.SSM_DT: (
            "layers.{bid}.mixer.impl.mixer.dt_bias",
            "model.layers.{bid}.dt_proj",
            "backbone.layers.{bid}.mixer.dt_proj",
            "model.layers.{bid}.mamba.dt_proj",
            "model.layers.layers.{bid}.mixer.dt_proj",
            "model.layers.{bid}.linear_attn.dt_proj",
            "layers.{bid}.linear_attn.dt_proj",
            "backbone.layers.{bid}.mixer.dt",
            "model.layers.{bid}.self_attn.dt_proj",
            "model.layers.{bid}.attention.dt_proj",
        ),

        MODEL_TENSOR.SSM_DT_NORM: (
            "model.layers.layers.{bid}.mixer.dt_norm.weight",
            "model.layers.{bid}.mamba.dt_layernorm",
        ),

        MODEL_TENSOR.SSM_A: (
            "layers.{bid}.mixer.impl.mixer.A_log",
            "model.layers.{bid}.A_log",
            "backbone.layers.{bid}.mixer.A_log",
            "model.layers.{bid}.mamba.A_log",
            "model.layers.layers.{bid}.mixer.A_log",
            "model.layers.{bid}.linear_attn.A_log",
            "layers.{bid}.linear_attn.A_log",
            "model.layers.{bid}.self_attn.A_log",
            "model.layers.{bid}.attention.A_log",
        ),

        MODEL_TENSOR.SSM_B_NORM: (
            "model.layers.{bid}.mamba.b_layernorm",
            "model.layers.{bid}.mamba.B_layernorm",
            "model.layers.layers.{bid}.mixer.B_norm.weight",
        ),

        MODEL_TENSOR.SSM_C_NORM: (
            "model.layers.{bid}.mamba.c_layernorm",
            "model.layers.{bid}.mamba.C_layernorm",
            "model.layers.layers.{bid}.mixer.C_norm.weight",
        ),

        MODEL_TENSOR.SSM_D: (
            "layers.{bid}.mixer.impl.mixer.D",
            "model.layers.{bid}.D",
            "backbone.layers.{bid}.mixer.D",
            "model.layers.{bid}.mamba.D",
            "model.layers.layers.{bid}.mixer.D",
        ),

        MODEL_TENSOR.SSM_NORM: (
            "layers.{bid}.mixer.impl.mixer.norm",
            "model.layers.{bid}.mamba.norm",
            "model.layers.{bid}.linear_attn.norm",
            "layers.{bid}.linear_attn.norm",
            "backbone.layers.{bid}.mixer.norm",
            "model.layers.{bid}.self_attn.o_norm",
            "model.layers.{bid}.attention.o_norm",
        ),

        MODEL_TENSOR.SSM_OUT: (
            "model.layers.{bid}.out_proj",
            "backbone.layers.{bid}.mixer.out_proj",
            "model.layers.{bid}.mamba.out_proj",
            "model.layers.{bid}.linear_attn.out_proj",
            "layers.{bid}.linear_attn.out_proj",
            "model.layers.layers.{bid}.mixer.out_proj",
            "layers.{bid}.mixer.impl.mixer.out_proj",
        ),

        MODEL_TENSOR.SSM_ALPHA: (
            "model.layers.{bid}.linear_attn.in_proj_a",
            "layers.{bid}.linear_attn.in_proj_a",
        ),

        MODEL_TENSOR.SSM_BETA_ALPHA: (
            "model.layers.{bid}.linear_attn.in_proj_ba",
        ),

        MODEL_TENSOR.SSM_CONV1D_Q: (
            "model.layers.{bid}.self_attn.q_conv1d",
            "model.layers.{bid}.attention.q_conv1d",
        ),
        MODEL_TENSOR.SSM_CONV1D_K: (
            "model.layers.{bid}.self_attn.k_conv1d",
            "model.layers.{bid}.attention.k_conv1d",
        ),
        MODEL_TENSOR.SSM_CONV1D_V: (
            "model.layers.{bid}.self_attn.v_conv1d",
            "model.layers.{bid}.attention.v_conv1d",
        ),
        MODEL_TENSOR.SSM_F_A: (
            "model.layers.{bid}.self_attn.f_a_proj",
        ),
        MODEL_TENSOR.SSM_F_B: (
            "model.layers.{bid}.self_attn.f_b_proj",
        ),
        MODEL_TENSOR.SSM_BETA: (
            "model.layers.{bid}.linear_attn.in_proj_b",
            "layers.{bid}.linear_attn.in_proj_b",
            "model.layers.{bid}.self_attn.b_proj",
            "model.layers.{bid}.attention.b_proj",
        ),
        MODEL_TENSOR.FFN_ROUTED_DOWN: (
            "model.layers.{bid}.block_sparse_moe.routed_expert_down_proj",
        ),

        MODEL_TENSOR.FFN_ROUTED_UP: (
            "model.layers.{bid}.block_sparse_moe.routed_expert_up_proj",
        ),

        MODEL_TENSOR.FFN_ROUTED_NORM: (
            "model.layers.{bid}.block_sparse_moe.routed_expert_norm",
        ),

        MODEL_TENSOR.SSM_G_A: (
            "model.layers.{bid}.self_attn.g_a_proj",
        ),
        MODEL_TENSOR.SSM_G_B: (
            "model.layers.{bid}.self_attn.g_b_proj",
        ),
        MODEL_TENSOR.TIME_MIX_W0: (
            "model.layers.{bid}.attention.w0",
        ),

        MODEL_TENSOR.TIME_MIX_W1: (
            "rwkv.blocks.{bid}.attention.time_maa_w1",
            "model.layers.{bid}.self_attn.time_maa_w1",
            "model.layers.{bid}.attention.w1",
        ),

        MODEL_TENSOR.TIME_MIX_W2: (
            "rwkv.blocks.{bid}.attention.time_maa_w2",
            "model.layers.{bid}.self_attn.time_maa_w2",
            "model.layers.{bid}.attention.w2",
        ),

        MODEL_TENSOR.TIME_MIX_A0: (
            "model.layers.{bid}.attention.a0",
        ),

        MODEL_TENSOR.TIME_MIX_A1: (
            "model.layers.{bid}.attention.a1",
        ),

        MODEL_TENSOR.TIME_MIX_A2: (
            "model.layers.{bid}.attention.a2",
        ),

        MODEL_TENSOR.TIME_MIX_V0: (
            "model.layers.{bid}.attention.v0",
        ),

        MODEL_TENSOR.TIME_MIX_V1: (
            "model.layers.{bid}.attention.v1",
        ),

        MODEL_TENSOR.TIME_MIX_V2: (
            "model.layers.{bid}.attention.v2",
        ),

        MODEL_TENSOR.TIME_MIX_G1: (
            "model.layers.{bid}.attention.g1",
        ),

        MODEL_TENSOR.TIME_MIX_G2: (
            "model.layers.{bid}.attention.g2",
        ),

        MODEL_TENSOR.TIME_MIX_K_K: (
            "model.layers.{bid}.attention.k_k",
        ),

        MODEL_TENSOR.TIME_MIX_K_A: (
            "model.layers.{bid}.attention.k_a",
        ),

        MODEL_TENSOR.TIME_MIX_R_K: (
            "model.layers.{bid}.attention.r_k",
        ),

        MODEL_TENSOR.TIME_MIX_LERP_X: (
            "rwkv.blocks.{bid}.attention.time_maa_x",
            "model.layers.{bid}.self_attn.time_maa_x",
        ),

        MODEL_TENSOR.TIME_MIX_LERP_K: (
            "rwkv.blocks.{bid}.attention.time_maa_k",
            "model.layers.{bid}.self_attn.time_maa_k",
        ),

        MODEL_TENSOR.TIME_MIX_LERP_V: (
            "rwkv.blocks.{bid}.attention.time_maa_v",
            "model.layers.{bid}.self_attn.time_maa_v",
        ),

        MODEL_TENSOR.TIME_MIX_LERP_R: (
            "rwkv.blocks.{bid}.attention.time_maa_r",
            "model.layers.{bid}.self_attn.time_maa_r",
        ),

        MODEL_TENSOR.TIME_MIX_LERP_G: (
            "rwkv.blocks.{bid}.attention.time_maa_g",
            "model.layers.{bid}.self_attn.time_maa_g",
        ),

        MODEL_TENSOR.TIME_MIX_LERP_W: (
            "rwkv.blocks.{bid}.attention.time_maa_w",
            "model.layers.{bid}.self_attn.time_maa_w",
        ),

        MODEL_TENSOR.TIME_MIX_FIRST: (
            "rwkv.blocks.{bid}.attention.time_faaaa",
        ),

        MODEL_TENSOR.TIME_MIX_DECAY: (
            "rwkv.blocks.{bid}.attention.time_decay",
            "model.layers.{bid}.self_attn.time_decay",
        ),

        MODEL_TENSOR.TIME_MIX_DECAY_W1: (
            "rwkv.blocks.{bid}.attention.time_decay_w1",
            "model.layers.{bid}.self_attn.time_decay_w1",
        ),

        MODEL_TENSOR.TIME_MIX_DECAY_W2: (
            "rwkv.blocks.{bid}.attention.time_decay_w2",
            "model.layers.{bid}.self_attn.time_decay_w2",
        ),

        MODEL_TENSOR.TIME_MIX_KEY: (
            "rwkv.blocks.{bid}.attention.key",
            "model.layers.{bid}.self_attn.k_proj",
            "model.layers.{bid}.attention.key",
            "model.layers.{bid}.attention.k_proj",
        ),

        MODEL_TENSOR.TIME_MIX_VALUE: (
            "rwkv.blocks.{bid}.attention.value",
            "model.layers.{bid}.self_attn.v_proj",
            "model.layers.{bid}.attention.value",
            "model.layers.{bid}.attention.v_proj",
        ),

        MODEL_TENSOR.TIME_MIX_RECEPTANCE: (
            "rwkv.blocks.{bid}.attention.receptance",
            "model.layers.{bid}.self_attn.q_proj",
            "model.layers.{bid}.attention.receptance",
            "model.layers.{bid}.attention.r_proj",
        ),

        MODEL_TENSOR.TIME_MIX_GATE: (
            "rwkv.blocks.{bid}.attention.gate",
            "model.layers.{bid}.self_attn.gate",
        ),

        MODEL_TENSOR.TIME_MIX_LN: (
            "rwkv.blocks.{bid}.attention.ln_x",
            "model.layers.{bid}.attention.ln_x"
        ),

        MODEL_TENSOR.TIME_MIX_OUTPUT: (
            "rwkv.blocks.{bid}.attention.output",
            "model.layers.{bid}.self_attn.o_proj",
            "model.layers.{bid}.attention.output",
            "model.layers.{bid}.attention.o_proj",
        ),

        MODEL_TENSOR.CHANNEL_MIX_LERP_K: (
            "rwkv.blocks.{bid}.feed_forward.time_maa_k",
            "model.layers.{bid}.feed_forward.x_k",
        ),

        MODEL_TENSOR.CHANNEL_MIX_LERP_R: (
            "rwkv.blocks.{bid}.feed_forward.time_maa_r",
        ),

        MODEL_TENSOR.CHANNEL_MIX_KEY: (
            "rwkv.blocks.{bid}.feed_forward.key",
            "model.layers.{bid}.feed_forward.key",
        ),

        MODEL_TENSOR.CHANNEL_MIX_RECEPTANCE: (
            "rwkv.blocks.{bid}.feed_forward.receptance",
        ),

        MODEL_TENSOR.CHANNEL_MIX_VALUE: (
            "rwkv.blocks.{bid}.feed_forward.value",
            "model.layers.{bid}.feed_forward.value",
        ),

        MODEL_TENSOR.ATTN_Q_A: (
            "model.layers.{bid}.self_attn.q_a_proj",
            "model.layers.{bid}.attention.q_a_proj",
            "layers.{bid}.attention.wq_a",
        ),

        MODEL_TENSOR.ATTN_Q_B: (
            "model.layers.{bid}.self_attn.q_b_proj",
            "model.layers.{bid}.attention.q_b_proj",
            "layers.{bid}.attention.wq_b",
        ),

        MODEL_TENSOR.ATTN_KV_A_MQA: (
            "model.layers.{bid}.self_attn.kv_a_proj_with_mqa",
            "model.layers.{bid}.attention.kv_a_proj_with_mqa",
            "layers.{bid}.attention.wkv_a_with_mqa",
        ),

        MODEL_TENSOR.ATTN_KV_B: (
            "model.layers.{bid}.self_attn.kv_b_proj",
            "model.layers.{bid}.attention.kv_b_proj",
        ),

        MODEL_TENSOR.ATTN_K_B: (
            "model.layers.{bid}.self_attn.k_b_proj",
            "model.layers.{bid}.attention.k_b_proj",
            "layers.{bid}.attention.k_b_proj",
        ),

        MODEL_TENSOR.ATTN_V_B: (
            "model.layers.{bid}.self_attn.v_b_proj",
            "model.layers.{bid}.attention.v_b_proj",
            "layers.{bid}.attention.v_b_proj",
        ),

        MODEL_TENSOR.ATTN_Q_A_NORM: (
            "model.layers.{bid}.self_attn.q_a_layernorm",
            "model.layers.{bid}.attention.q_a_layernorm",
            "layers.{bid}.attention.q_a_norm",
        ),

        MODEL_TENSOR.ATTN_KV_A_NORM: (
            "model.layers.{bid}.self_attn.kv_a_layernorm",
            "model.layers.{bid}.attention.kv_a_layernorm",
            "layers.{bid}.attention.kv_a_norm",
        ),

        MODEL_TENSOR.ATTN_SUB_NORM: (
            "model.layers.{bid}.self_attn.inner_attn_ln",
        ),

        MODEL_TENSOR.FFN_SUB_NORM: (
            "model.layers.{bid}.mlp.ffn_layernorm",
        ),

        MODEL_TENSOR.DEC_ATTN_NORM: (
            "decoder.block.{bid}.layer.0.layer_norm",
            "joint_head.layers.{bid}.norm1",
        ),

        MODEL_TENSOR.DEC_ATTN_Q: (
            "decoder.block.{bid}.layer.0.SelfAttention.q",
            "joint_head.layers.{bid}.self_attn.q",
        ),

        MODEL_TENSOR.DEC_ATTN_K: (
            "decoder.block.{bid}.layer.0.SelfAttention.k",
            "joint_head.layers.{bid}.self_attn.k",
        ),

        MODEL_TENSOR.DEC_ATTN_V: (
            "decoder.block.{bid}.layer.0.SelfAttention.v",
            "joint_head.layers.{bid}.self_attn.v",
        ),

        MODEL_TENSOR.DEC_ATTN_OUT: (
            "decoder.block.{bid}.layer.0.SelfAttention.o",
            "joint_head.layers.{bid}.self_attn.out_proj",
        ),

        MODEL_TENSOR.DEC_ATTN_REL_B: (
            "decoder.block.{bid}.layer.0.SelfAttention.relative_attention_bias",
        ),

        MODEL_TENSOR.DEC_CROSS_ATTN_NORM: (
            "decoder.block.{bid}.layer.1.layer_norm",
            "joint_head.layers.{bid}.norm2",
            "joint_head.evidence_layers.{bid}.query_norm",
        ),

        MODEL_TENSOR.DEC_CROSS_ATTN_Q: (
            "decoder.block.{bid}.layer.1.EncDecAttention.q",
            "joint_head.layers.{bid}.multihead_attn.q",
            "joint_head.evidence_layers.{bid}.attention.q",
        ),

        MODEL_TENSOR.DEC_CROSS_ATTN_K: (
            "decoder.block.{bid}.layer.1.EncDecAttention.k",
            "joint_head.layers.{bid}.multihead_attn.k",
            "joint_head.evidence_layers.{bid}.attention.k",
        ),

        MODEL_TENSOR.DEC_CROSS_ATTN_V: (
            "decoder.block.{bid}.layer.1.EncDecAttention.v",
            "joint_head.layers.{bid}.multihead_attn.v",
            "joint_head.evidence_layers.{bid}.attention.v",
        ),

        MODEL_TENSOR.DEC_CROSS_ATTN_OUT: (
            "decoder.block.{bid}.layer.1.EncDecAttention.o",
            "joint_head.layers.{bid}.multihead_attn.out_proj",
            "joint_head.evidence_layers.{bid}.attention.out_proj",
        ),

        MODEL_TENSOR.DEC_CROSS_ATTN_REL_B: (
            "decoder.block.{bid}.layer.1.EncDecAttention.relative_attention_bias",
        ),

        MODEL_TENSOR.DEC_FFN_NORM: (
            "decoder.block.{bid}.layer.2.layer_norm",
            "joint_head.layers.{bid}.norm3",
            "joint_head.evidence_layers.{bid}.feedforward_norm",
        ),

        MODEL_TENSOR.DEC_FFN_GATE: (
            "decoder.block.{bid}.layer.2.DenseReluDense.wi_0",
        ),

        MODEL_TENSOR.DEC_FFN_UP: (
            "decoder.block.{bid}.layer.2.DenseReluDense.wi",
            "decoder.block.{bid}.layer.2.DenseReluDense.wi_1",
            "joint_head.layers.{bid}.linear1",
            "joint_head.evidence_layers.{bid}.feedforward.0",
        ),

        MODEL_TENSOR.DEC_FFN_DOWN: (
            "decoder.block.{bid}.layer.2.DenseReluDense.wo",
            "joint_head.layers.{bid}.linear2",
            "joint_head.evidence_layers.{bid}.feedforward.3",
        ),

        MODEL_TENSOR.DEC_OUTPUT_NORM: (
            "decoder.final_layer_norm",
        ),

        MODEL_TENSOR.DEC_CROSS_ATTN_NORM_KV: (
            "joint_head.evidence_layers.{bid}.memory_norm",
        ),

        MODEL_TENSOR.DECISION_HIDDEN_NORM: (
            "joint_head.hidden_norm",
        ),

        MODEL_TENSOR.DECISION_PROJ_MEMORY: (
            "joint_head.memory_projection",
        ),

        MODEL_TENSOR.DECISION_PROJ_QUESTION: (
            "joint_head.question_projection",
        ),

        MODEL_TENSOR.DECISION_PROJ_OPTION_QUESTION: (
            "joint_head.option_question_projection",
        ),

        MODEL_TENSOR.DECISION_PROJ_GLOBAL: (
            "joint_head.global_projection",
        ),

        MODEL_TENSOR.DECISION_PROJ_OPTION_CONTEXT: (
            "joint_head.option_context_projection",
        ),

        MODEL_TENSOR.DECISION_PROJ_OPTION_LEXICAL: (
            "joint_head.option_lexical_projection",
        ),

        MODEL_TENSOR.DECISION_OPTION_SUMMARY_NORM: (
            "joint_head.option_summary_norm",
        ),

        MODEL_TENSOR.DECISION_FIELD_NORM: (
            "joint_head.field_norm",
        ),

        MODEL_TENSOR.DECISION_OPTION_NORM: (
            "joint_head.option_norm",
            "decision_head.candidate_norm",
        ),

        MODEL_TENSOR.DECISION_SCORER: (
            "joint_head.residual_scorer.0",
        ),

        MODEL_TENSOR.DECISION_SCORER_OUT: (
            "joint_head.residual_scorer.3",
            "decision_head.scalar",
        ),

        MODEL_TENSOR.DECISION_QUERY_NORM: (
            "decision_head.query_norm",
        ),

        MODEL_TENSOR.DECISION_KEY: (
            "decision_head.key",
        ),

        MODEL_TENSOR.DECISION_QUERY: (
            "decision_head.query",
        ),

        MODEL_TENSOR.DECISION_OPTION_MLP: (
            "decision_head.candidate_mlp",
        ),

        MODEL_TENSOR.DECISION_QUERY_MLP: (
            "decision_head.query_mlp",
        ),

        MODEL_TENSOR.ENC_ATTN_NORM: (
            "encoder.block.{bid}.layer.0.layer_norm",
        ),

        MODEL_TENSOR.ENC_ATTN_Q: (
            "encoder.block.{bid}.layer.0.SelfAttention.q",
        ),

        MODEL_TENSOR.ENC_ATTN_K: (
            "encoder.block.{bid}.layer.0.SelfAttention.k",
        ),

        MODEL_TENSOR.ENC_ATTN_V: (
            "encoder.block.{bid}.layer.0.SelfAttention.v",
        ),

        MODEL_TENSOR.ENC_ATTN_OUT: (
            "encoder.block.{bid}.layer.0.SelfAttention.o",
        ),

        MODEL_TENSOR.ENC_ATTN_REL_B: (
            "encoder.block.{bid}.layer.0.SelfAttention.relative_attention_bias",
        ),

        MODEL_TENSOR.ENC_FFN_NORM: (
            "encoder.block.{bid}.layer.1.layer_norm",
        ),

        MODEL_TENSOR.ENC_FFN_GATE: (
            "encoder.block.{bid}.layer.1.DenseReluDense.wi_0",
        ),

        MODEL_TENSOR.ENC_FFN_UP: (
            "encoder.block.{bid}.layer.1.DenseReluDense.wi",
            "encoder.block.{bid}.layer.1.DenseReluDense.wi_1",
        ),

        MODEL_TENSOR.ENC_FFN_DOWN: (
            "encoder.block.{bid}.layer.1.DenseReluDense.wo",
        ),

        MODEL_TENSOR.VISEXP_UP: (
            "model.layers.{bid}.mlp.vision_mlp.up_proj",
        ),

        MODEL_TENSOR.VISEXP_GATE: (
            "model.layers.{bid}.mlp.vision_mlp.gate_proj",
        ),

        MODEL_TENSOR.VISEXP_DOWN: (
            "model.layers.{bid}.mlp.vision_mlp.down_proj",
        ),

        MODEL_TENSOR.VISEXP_ATTN_OUT: (
            "model.layers.{bid}.self_attn.vision_expert_dense",
        ),

        MODEL_TENSOR.VISEXP_ATTN_QKV: (
            "model.layers.{bid}.self_attn.vision_expert_query_key_value",
        ),

        MODEL_TENSOR.INDEXER_K_NORM: (
            "model.layers.{bid}.self_attn.indexer.k_norm",
            "model.layers.{bid}.self_attn.index_k_norm",
        ),

        MODEL_TENSOR.INDEXER_PROJ: (
            "model.layers.{bid}.self_attn.indexer.weights_proj",
        ),

        MODEL_TENSOR.INDEXER_ATTN_K: (
            "model.layers.{bid}.self_attn.indexer.wk",
        ),

        MODEL_TENSOR.INDEXER_ATTN_Q_B: (
            "model.layers.{bid}.self_attn.indexer.wq_b",
        ),

        MODEL_TENSOR.INDEXER_KPOOL_GATE: (
            "model.layers.{bid}.self_attn.indexer.index_kpool_compress_gate",
        ),

        MODEL_TENSOR.INDEXER_KPOOL_APE: (
            "model.layers.{bid}.self_attn.indexer.index_kpool_compress_ape",
        ),

        MODEL_TENSOR.INDEXER_Q_PROJ: (
            "model.layers.{bid}.self_attn.index_q_proj",
        ),

        MODEL_TENSOR.INDEXER_K_PROJ: (
            "model.layers.{bid}.self_attn.index_k_proj",
        ),

        MODEL_TENSOR.INDEXER_Q_NORM: (
            "model.layers.{bid}.self_attn.index_q_norm",
        ),

        MODEL_TENSOR.HC_ATTN_FN: (
            "model.layers.{bid}.hc_attn_layer.hc_pre.hc_fn",
            "model.layers.{bid}.hc_attn_fn",
        ),

        MODEL_TENSOR.HC_ATTN_BASE: (
            "model.layers.{bid}.hc_attn_layer.hc_pre.hc_base",
            "model.layers.{bid}.hc_attn_base",
        ),

        MODEL_TENSOR.HC_ATTN_SCALE: (
            "model.layers.{bid}.hc_attn_layer.hc_pre.hc_scale",
            "model.layers.{bid}.hc_attn_scale",
        ),

        MODEL_TENSOR.HC_FFN_FN: (
            "model.layers.{bid}.hc_mlp_layer.hc_pre.hc_fn",
            "model.layers.{bid}.hc_ffn_fn",
        ),

        MODEL_TENSOR.HC_FFN_BASE: (
            "model.layers.{bid}.hc_mlp_layer.hc_pre.hc_base",
            "model.layers.{bid}.hc_ffn_base",
        ),

        MODEL_TENSOR.HC_FFN_SCALE: (
            "model.layers.{bid}.hc_mlp_layer.hc_pre.hc_scale",
            "model.layers.{bid}.hc_ffn_scale",
        ),

        MODEL_TENSOR.HC_HEAD_FN: (
            "model.hc_head.hc_head_fn",
        ),

        MODEL_TENSOR.HC_HEAD_BASE: (
            "model.hc_head.hc_head_base",
        ),

        MODEL_TENSOR.HC_HEAD_SCALE: (
            "model.hc_head.hc_head_scale",
        ),

        MODEL_TENSOR.ENC_OUTPUT_NORM: (
            "encoder.final_layer_norm",
            "layer_norm",
            "model.hidden_norm",
            "encoder.output_norm_enc",
        ),

        MODEL_TENSOR.FC: (
            "model.fc",
            "encoder.fc",
        ),

        MODEL_TENSOR.DSPARK_MARKOV_W1: (
            "model.markov_head.markov_w1",
        ),

        MODEL_TENSOR.DSPARK_MARKOV_W2: (
            "model.markov_head.markov_w2",
        ),

        MODEL_TENSOR.DSPARK_CONF_PROJ: (
            "model.confidence_head.proj",
        ),

        MODEL_TENSOR.DFLASH_ATTN_CONV_BASE: (
            "model.layers.{bid}.attention_conv.base_kernel",
        ),

        MODEL_TENSOR.DFLASH_ATTN_CONV_PROJ: (
            "model.layers.{bid}.attention_conv.kernel_projection",
        ),

        MODEL_TENSOR.DFLASH_FFN_CONV_BASE: (
            "model.layers.{bid}.mlp_conv.base_kernel",
        ),

        MODEL_TENSOR.DFLASH_FFN_CONV_PROJ: (
            "model.layers.{bid}.mlp_conv.kernel_projection",
        ),

        MODEL_TENSOR.DFLASH_SELECTOR_PREV: (
            "model.candidate_selector.predecessor_codebook",
        ),

        MODEL_TENSOR.DFLASH_SELECTOR_NEXT: (
            "model.candidate_selector.successor_codebook",
        ),

        MODEL_TENSOR.DFLASH_SELECTOR_HIDDEN: (
            "model.candidate_selector.hidden_projection",
        ),
        MODEL_TENSOR.LILICORR_ATTN_IN_PROJ: (
            "model.lilicorr.layers.{bid}.attn.in_proj",
        ),

        MODEL_TENSOR.CLS: (
            "classifier",
            "classifier.dense",
            "pre_classifier",
            "dense",
            "head.dense",
            "scorer.1",
        ),

        MODEL_TENSOR.CLS_OUT: (
            "classifier.out_proj",
            "scorer.3",
        ),

        MODEL_TENSOR.CLS_NORM: (
            "head.norm",
            "scorer.0",
        ),

        MODEL_TENSOR.CONVNEXT_DW: (
            "backbone.convnext.{bid}.dwconv",
        ),

        MODEL_TENSOR.CONVNEXT_NORM: (
            "backbone.convnext.{bid}.norm",
        ),

        MODEL_TENSOR.CONVNEXT_PW1: (
            "backbone.convnext.{bid}.pwconv1",
        ),

        MODEL_TENSOR.CONVNEXT_PW2: (
            "backbone.convnext.{bid}.pwconv2",
        ),

        MODEL_TENSOR.CONVNEXT_GAMMA: (
            "backbone.convnext.{bid}.gamma",
        ),

        MODEL_TENSOR.POSNET_CONV1: (
            "backbone.posnet.{bid}.conv1",
        ),

        MODEL_TENSOR.POSNET_CONV2: (
            "backbone.posnet.{bid}.conv2",
        ),

        MODEL_TENSOR.POSNET_NORM: (
            "backbone.posnet.{bid}.norm",
        ),

        MODEL_TENSOR.POSNET_NORM1: (
            "backbone.posnet.{bid}.norm1",
        ),

        MODEL_TENSOR.POSNET_NORM2: (
            "backbone.posnet.{bid}.norm2",
        ),

        MODEL_TENSOR.POSNET_ATTN_NORM: (
            "backbone.posnet.{bid}.norm",
        ),

        MODEL_TENSOR.POSNET_ATTN_Q: (
            "backbone.posnet.{bid}.q",
        ),

        MODEL_TENSOR.POSNET_ATTN_K: (
            "backbone.posnet.{bid}.k",
        ),

        MODEL_TENSOR.POSNET_ATTN_V: (
            "backbone.posnet.{bid}.v",
        ),

        MODEL_TENSOR.POSNET_ATTN_OUT: (
            "backbone.posnet.{bid}.proj_out",
        ),

        MODEL_TENSOR.SHORTCONV_CONV: (
            "model.layers.{bid}.conv.conv",
        ),

        MODEL_TENSOR.SHORTCONV_INPROJ: (
            "model.layers.{bid}.conv.in_proj",
        ),

        MODEL_TENSOR.SHORTCONV_OUTPROJ: (
            "model.layers.{bid}.conv.out_proj",
        ),


        MODEL_TENSOR.V_MMPROJ: (
            "aligner.w{bid}",
            "multi_modal_projector.linear_{bid}",
            "model.multi_modal_projector.linear_{bid}",
            "mm_projector.proj.linear_{bid}",
            "visual.merger.mlp.{bid}",
            "mlp_AR.linear_{bid}",
            "merger.mlp.{bid}",
            "vision_tower.merger.mlp.{bid}",
            "vision_encoder.adapter.mlp.{bid}",
            "vit.perceive.proj.{bid}",
        ),

        MODEL_TENSOR.V_MMPROJ_FC: (
            "model.connector.modality_projection.proj",
            "model.vision.linear_proj.linear_proj",
            "model.projector.layers",
            "visual.merger.proj",
            "vit.perceive.mlp",
        ),

        MODEL_TENSOR.V_MMPROJ_MLP: (
            "model.mm_projector.mlp.mlp.{bid}",
            "vision_model.vision_adapter.mlp.fc{bid}",
            "mlp1.{bid}",
            "model.aligner.fc1.hidden_layers.{bid}",
        ),

        MODEL_TENSOR.V_MMPROJ_PEG: (
            "model.mm_projector.peg.peg.{bid}",
        ),

        MODEL_TENSOR.V_ENC_EMBD_CLS: (
            "vision_tower.vision_model.embeddings.class_embedding",
            "model.vision_tower.embeddings.cls_token",
            "vision_model.class_embedding",
            "model.vision.patch_embedding.cls_embedding",
            "vision_model.radio_model.model.patch_generator.cls_token.token",
            "vision_model.embeddings.cls_register_token",
            "model.vision_model.embeddings.class_embedding",
            "model.vision_tower.embeddings.class_embedding",
            "model.visual.backbone.embeddings.class_embedding",
        ),

        MODEL_TENSOR.V_ENC_ROPE_FREQS: (
            "visual.rope_freqs",
        ),

        MODEL_TENSOR.V_ENC_EMBD_PATCH: (
            "visual.embeddings.patch_embedding",
            "vision.patch_embed.proj",
            "model.vision_tower.vision_model.embeddings.patch_embedding",
            "vision_tower.vision_model.embeddings.patch_embedding",
            "model.vision_tower.embeddings.patch_embedding",
            "model.vision_tower.embeddings.patch_embeddings.projection",
            "vpm.embeddings.patch_embedding",
            "model.vision_model.embeddings.patch_embedding",
            "vit.embeddings.patch_embedding",
            "vision_tower.patch_conv",
            "vision_encoder.patch_conv",
            "vision_model.patch_embedding.linear",
            "visual.patch_embed.proj",
            "vision_tower.patch_embed.proj",
            "model.vision.patch_embedding.proj",
            "model.vision_model.embeddings.patch_embedding",
            "siglip2.vision_model.embeddings.patch_embedding",
            "vision_model.radio_model.model.patch_generator.embedder",
            "vision_model.embeddings.patch_projection",
            "model.vision_tower.patch_embedder.input_proj",
            "vision_tower.patch_embed.patchifier.proj",
            "vision_encoder.patch_embed.proj",
            "vision_model.conv1",
            "model.vision_embedder.patch_dense",
            "model.vision_tower.patch_embedder.patch_embedding",
            "model.visual.backbone.embeddings.patch_embedding",
        ),

        MODEL_TENSOR.V_ENC_EMBD_NORM: (
            "visual.post_conv_layernorm",
            "vision_tower.patch_embed.patchifier.norm",
            "vision_encoder.patch_embed.norm",
        ),

        MODEL_TENSOR.V_ENC_EMBD_PATCH_NORM: (
            "model.vision_embedder.patch_ln{bid}",
        ),

        MODEL_TENSOR.V_ENC_EMBD_CLS_POS: (
            "model.vision_tower.embeddings.cls_position_embedding",
            "model.visual.backbone.embeddings.cls_position_embedding",
        ),

        MODEL_TENSOR.V_ENC_EMBD_POS: (
            "model.vision_tower.vision_model.embeddings.position_embedding",
            "vision_tower.vision_model.embeddings.position_embedding",
            "model.vision_tower.embeddings.position_embedding",
            "model.vision_tower.embeddings.position_embeddings",
            "vpm.embeddings.position_embedding",
            "model.vision_model.embeddings.position_embedding",
            "vit.embeddings.position_embedding",
            "vision_model.positional_embedding_vlm",
            "vision_tower.patch_embed.pos_emb",
            "visual.pos_embed",
            "model.vision.patch_embedding.position_embedding",
            "visual.embeddings.position_embedding",
            "vision_model.radio_model.model.patch_generator.pos_embed",
            "vision_model.embeddings.position_embedding",
            "model.vision_tower.patch_embedder.position_embedding_table",
            "vision_model.positional_embedding",
            "model.vision_embedder.pos_embedding",
            "model.visual.backbone.embeddings.position_embedding",
        ),

        MODEL_TENSOR.V_ENC_EMBD_IMGNL: (
            "image_newline",
            "model.image_newline",
            "vit.perceive.image_newline",
        ),

        MODEL_TENSOR.V_ENC_EMBD_VSEP: (
            "model.view_seperator",
            "vit.perceive.image_sep",
        ),

        MODEL_TENSOR.V_ENC_ATTN_QKV: (
            "visual.encoder.layers.{bid}.self_attn.qkv",
            "vision.blocks.{bid}.attn.wqkv",
            "visual.blocks.{bid}.attn.qkv",
            "vision_tower.blocks.{bid}.attn.qkv",
            "vision_encoder.blocks.{bid}.attn.qkv",
            "model.vision.transformer.layers.{bid}.attention.query_key_value",
            "model.vision_model.transformer.layers.{bid}.self_attn.qkv_proj",
            "vision_tower.encoder.blocks.{bid}.wqkv",
            "vision_model.radio_model.model.blocks.{bid}.attn.qkv",
            "vision_model.transformer.resblocks.{bid}.attn.in_proj",
        ),

        MODEL_TENSOR.V_ENC_ATTN_Q: (
            "vision_model.encoder.layer.{bid}.attention.attention.query",
            "model.vision_tower.vision_model.encoder.layers.{bid}.self_attn.q_proj",
            "vision_tower.vision_model.encoder.layers.{bid}.self_attn.q_proj",
            "model.vision_tower.encoder.layers.{bid}.self_attn.q_proj",
            "model.vision_tower.encoder.layer.{bid}.attention.q_proj",
            "vpm.encoder.layers.{bid}.self_attn.q_proj",
            "model.vision_model.encoder.layers.{bid}.self_attn.q_proj",
            "vit.layers.{bid}.self_attn.q_proj",
            "vision_model.model.layers.{bid}.self_attn.q_proj",
            "vision_tower.transformer.layers.{bid}.attention.q_proj",
            "vision_encoder.transformer.layers.{bid}.attention.wq",
            "model.vision_tower.layers.{bid}.self_attn.q_proj",
            "visual.blocks.{bid}.attn.q",
            "vision_tower.encoder.blocks.{bid}.wq",
            "siglip2.vision_model.encoder.layers.{bid}.self_attn.q_proj",
            "model.vision_model.transformer.layers.{bid}.self_attn.q_proj",
            "vision_model.model.layers.{bid}.self_attn.q_proj.linear",
            "model.qwen2_model.model.model.layers.{bid}.self_attn.q_proj",
            "model.vision_tower.layers.{bid}.attn.q_proj",
            "model.visual.backbone.layers.{bid}.self_attn.q_proj",
        ),

        MODEL_TENSOR.V_ENC_ATTN_Q_NORM: (
            "vision_encoder.blocks.{bid}.attn.q_norm",
            "vision_tower.vision_model.encoder.layers.{bid}.attn.q_norm",
            "model.vision_tower.encoder.layer.{bid}.attention.q_norm",
            "visual.blocks.{bid}.attn.q_norm",
            "vision_model.model.layers.{bid}.self_attn.q_norm",
            "model.vision_tower.layers.{bid}.self_attn.q_layernorm",
        ),

        MODEL_TENSOR.V_ENC_ATTN_K: (
            "vision_model.encoder.layer.{bid}.attention.attention.key",
            "model.vision_tower.vision_model.encoder.layers.{bid}.self_attn.k_proj",
            "vision_tower.vision_model.encoder.layers.{bid}.self_attn.k_proj",
            "model.vision_tower.encoder.layers.{bid}.self_attn.k_proj",
            "model.vision_tower.encoder.layer.{bid}.attention.k_proj",
            "vpm.encoder.layers.{bid}.self_attn.k_proj",
            "model.vision_model.encoder.layers.{bid}.self_attn.k_proj",
            "vit.layers.{bid}.self_attn.k_proj",
            "vision_model.model.layers.{bid}.self_attn.k_proj",
            "vision_tower.transformer.layers.{bid}.attention.k_proj",
            "vision_encoder.transformer.layers.{bid}.attention.wk",
            "model.vision_tower.layers.{bid}.self_attn.k_proj",
            "visual.blocks.{bid}.attn.k",
            "vision_tower.encoder.blocks.{bid}.wk",
            "model.vision_model.transformer.layers.{bid}.self_attn.k_proj",
            "siglip2.vision_model.encoder.layers.{bid}.self_attn.k_proj",
            "vision_model.model.layers.{bid}.self_attn.k_proj.linear",
            "model.qwen2_model.model.model.layers.{bid}.self_attn.k_proj",
            "model.vision_tower.layers.{bid}.attn.k_proj",
            "model.visual.backbone.layers.{bid}.self_attn.k_proj",
        ),

        MODEL_TENSOR.V_ENC_ATTN_K_NORM: (
            "vision_encoder.blocks.{bid}.attn.k_norm",
            "vision_tower.vision_model.encoder.layers.{bid}.attn.k_norm",
            "model.vision_tower.encoder.layer.{bid}.attention.k_norm",
            "visual.blocks.{bid}.attn.k_norm",
            "vision_model.model.layers.{bid}.self_attn.k_norm",
            "model.vision_tower.layers.{bid}.self_attn.k_layernorm",
        ),

        MODEL_TENSOR.V_ENC_ATTN_V: (
            "vision_model.encoder.layer.{bid}.attention.attention.value",
            "model.vision_tower.vision_model.encoder.layers.{bid}.self_attn.v_proj",
            "vision_tower.vision_model.encoder.layers.{bid}.self_attn.v_proj",
            "model.vision_tower.encoder.layers.{bid}.self_attn.v_proj",
            "model.vision_tower.encoder.layer.{bid}.attention.v_proj",
            "vpm.encoder.layers.{bid}.self_attn.v_proj",
            "model.vision_model.encoder.layers.{bid}.self_attn.v_proj",
            "vit.layers.{bid}.self_attn.v_proj",
            "vision_model.model.layers.{bid}.self_attn.v_proj",
            "vision_tower.transformer.layers.{bid}.attention.v_proj",
            "vision_encoder.transformer.layers.{bid}.attention.wv",
            "model.vision_tower.layers.{bid}.self_attn.v_proj",
            "visual.blocks.{bid}.attn.v",
            "vision_tower.encoder.blocks.{bid}.wv",
            "siglip2.vision_model.encoder.layers.{bid}.self_attn.v_proj",
            "model.vision_model.transformer.layers.{bid}.self_attn.v_proj",
            "vision_model.model.layers.{bid}.self_attn.v_proj.linear",
            "model.qwen2_model.model.model.layers.{bid}.self_attn.v_proj",
            "model.vision_tower.layers.{bid}.attn.v_proj",
            "model.visual.backbone.layers.{bid}.self_attn.v_proj",
        ),

        MODEL_TENSOR.V_ENC_INPUT_NORM: (
            "visual.encoder.layers.{bid}.layer_norm1",
            "vision_model.encoder.layer.{bid}.norm1",
            "vision.blocks.{bid}.norm1",
            "model.vision_tower.vision_model.encoder.layers.{bid}.layer_norm1",
            "vision_tower.vision_model.encoder.layers.{bid}.layer_norm1",
            "model.vision_tower.encoder.layers.{bid}.layer_norm1",
            "vision_tower.vision_model.encoder.layers.{bid}.norm1",
            "model.vision_tower.encoder.layer.{bid}.layernorm_before",
            "vpm.encoder.layers.{bid}.layer_norm1",
            "model.vision_model.encoder.layers.{bid}.layer_norm1",
            "vit.layers.{bid}.input_layernorm",
            "vision_tower.transformer.layers.{bid}.attention_norm",
            "vision_encoder.transformer.layers.{bid}.attention_norm",
            "model.vision_tower.layers.{bid}.operator_norm",
            "vision_model.model.layers.{bid}.input_layernorm",
            "visual.blocks.{bid}.norm1",
            "vision_tower.encoder.blocks.{bid}.norm0",
            "model.vision.transformer.layers.{bid}.input_layernorm",
            "model.vision_model.transformer.layers.{bid}.layer_norm1",
            "siglip2.vision_model.encoder.layers.{bid}.layer_norm1",
            "vision_model.radio_model.model.blocks.{bid}.norm1",
            "vision_tower.blocks.{bid}.norm1",
            "vision_encoder.blocks.{bid}.norm_1",
            "vision_model.transformer.resblocks.{bid}.ln_1",
            "model.qwen2_model.model.model.layers.{bid}.input_layernorm",
            "model.vision_tower.layers.{bid}.norm1",
            "model.vision_tower.layers.{bid}.layernorm_before",
            "model.visual.backbone.layers.{bid}.ln_1",
        ),

        MODEL_TENSOR.V_ENC_ATTN_O: (
            "visual.encoder.layers.{bid}.self_attn.proj",
            "vision_model.encoder.layer.{bid}.attention.output.dense",
            "vision.blocks.{bid}.attn.wo",
            "model.vision_tower.vision_model.encoder.layers.{bid}.self_attn.out_proj",
            "vision_tower.vision_model.encoder.layers.{bid}.self_attn.out_proj",
            "model.vision_tower.encoder.layers.{bid}.self_attn.out_proj",
            "vision_tower.vision_model.encoder.layers.{bid}.attn.proj",
            "model.vision_tower.encoder.layer.{bid}.attention.projection_layer",
            "vpm.encoder.layers.{bid}.self_attn.out_proj",
            "model.vision_model.encoder.layers.{bid}.self_attn.out_proj",
            "vit.layers.{bid}.self_attn.o_proj",
            "model.vision_model.encoder.layers.{bid}.self_attn.projection_layer",
            "vision_model.model.layers.{bid}.self_attn.o_proj",
            "vision_tower.transformer.layers.{bid}.attention.o_proj",
            "vision_encoder.transformer.layers.{bid}.attention.wo",
            "model.vision_tower.layers.{bid}.self_attn.out_proj",
            "visual.blocks.{bid}.attn.proj",
            "vision_tower.encoder.blocks.{bid}.wo",
            "model.vision.transformer.layers.{bid}.attention.dense",
            "model.vision_model.transformer.layers.{bid}.self_attn.out_proj",
            "siglip2.vision_model.encoder.layers.{bid}.self_attn.out_proj",
            "vision_model.radio_model.model.blocks.{bid}.attn.proj",
            "model.qwen2_model.model.model.layers.{bid}.self_attn.o_proj",
            "vision_model.model.layers.{bid}.self_attn.o_proj.linear",
            "vision_tower.blocks.{bid}.attn.proj",
            "vision_encoder.blocks.{bid}.attn.proj",
            "vision_model.transformer.resblocks.{bid}.attn.out_proj",
            "model.vision_tower.layers.{bid}.attn.proj",
            "model.visual.backbone.layers.{bid}.self_attn.out_proj",
        ),

        MODEL_TENSOR.V_ENC_ATTN_SINKS: (
            "visual.blocks.{bid}.attn.sinks",
        ),

        MODEL_TENSOR.V_ENC_POST_ATTN_NORM: (
            "visual.encoder.layers.{bid}.layer_norm2",
            "vision_model.encoder.layer.{bid}.norm2",
            "vision.blocks.{bid}.norm2",
            "model.vision_tower.vision_model.encoder.layers.{bid}.layer_norm2",
            "vision_tower.vision_model.encoder.layers.{bid}.layer_norm2",
            "model.vision_tower.encoder.layers.{bid}.layer_norm2",
            "vision_tower.vision_model.encoder.layers.{bid}.norm2",
            "model.vision_tower.encoder.layer.{bid}.layernorm_after",
            "vpm.encoder.layers.{bid}.layer_norm2",
            "model.vision_model.encoder.layers.{bid}.layer_norm2",
            "vit.layers.{bid}.post_attention_layernorm",
            "vision_model.model.layers.{bid}.post_attention_layernorm",
            "vision_tower.transformer.layers.{bid}.ffn_norm",
            "vision_encoder.transformer.layers.{bid}.ffn_norm",
            "model.vision_tower.layers.{bid}.ffn_norm",
            "visual.blocks.{bid}.norm2",
            "vision_tower.encoder.blocks.{bid}.norm1",
            "model.vision.transformer.layers.{bid}.post_attention_layernorm",
            "model.vision_model.transformer.layers.{bid}.layer_norm2",
            "siglip2.vision_model.encoder.layers.{bid}.layer_norm2",
            "vision_model.radio_model.model.blocks.{bid}.norm2",
            "vision_model.model.layers.{bid}.pre_feedforward_layernorm",
            "vision_tower.blocks.{bid}.norm2",
            "vision_encoder.blocks.{bid}.norm_2",
            "vision_model.transformer.resblocks.{bid}.ln_2",
            "model.qwen2_model.model.model.layers.{bid}.post_attention_layernorm",
            "model.vision_tower.layers.{bid}.norm2",
            "model.vision_tower.layers.{bid}.layernorm_after",
            "model.visual.backbone.layers.{bid}.ln_2",
        ),

        MODEL_TENSOR.V_ENC_FFN_UP: (
            "visual.encoder.layers.{bid}.mlp.fc1",
            "vision_model.encoder.layer.{bid}.mlp.fc1",
            "vision.blocks.{bid}.mlp.w1_up",
            "vision_encoder.blocks.{bid}.mlp.fc3",
            "model.vision_tower.vision_model.encoder.layers.{bid}.mlp.fc1",
            "vision_tower.vision_model.encoder.layers.{bid}.mlp.fc1",
            "model.vision_tower.encoder.layers.{bid}.mlp.fc1",
            "model.vision_tower.encoder.layer.{bid}.mlp.fc1",
            "vpm.encoder.layers.{bid}.mlp.fc1",
            "model.vision_model.encoder.layers.{bid}.mlp.fc1",
            "vit.layers.{bid}.mlp.dense_h_to_4h",
            "vision_tower.transformer.layers.{bid}.feed_forward.up_proj",
            "vision_encoder.transformer.layers.{bid}.feed_forward.w3",
            "model.vision_tower.layers.{bid}.feed_forward.w3",
            "vision_model.model.layers.{bid}.mlp.fc1",
            "visual.blocks.{bid}.mlp.fc1",
            "visual.blocks.{bid}.mlp.up_proj",
            "visual.blocks.{bid}.mlp.linear_fc1",
            "vision_tower.encoder.blocks.{bid}.mlp.fc0",
            "model.vision_model.transformer.layers.{bid}.mlp.fc1",
            "model.vision.transformer.layers.{bid}.mlp.fc1",
            "siglip2.vision_model.encoder.layers.{bid}.mlp.fc1",
            "vision_model.radio_model.model.blocks.{bid}.mlp.fc1",
            "vision_model.model.layers.{bid}.mlp.up_proj",
            "vision_model.transformer.resblocks.{bid}.mlp.c_fc",
            "model.qwen2_model.model.model.layers.{bid}.mlp.up_proj",
            "model.vision_tower.layers.{bid}.mlp.fc1",
            "model.visual.backbone.layers.{bid}.mlp.c_fc",
        ),

        MODEL_TENSOR.V_ENC_FFN_GATE: (
            "vision.blocks.{bid}.mlp.w1_gate",
            "vision_encoder.blocks.{bid}.mlp.fc1",
            "vision_tower.transformer.layers.{bid}.feed_forward.gate_proj",
            "vision_encoder.transformer.layers.{bid}.feed_forward.w1",
            "model.vision_tower.layers.{bid}.feed_forward.w1",
            "visual.blocks.{bid}.mlp.gate_proj",
            "vision_model.model.layers.{bid}.mlp.gate_proj",
            "model.qwen2_model.model.model.layers.{bid}.mlp.gate_proj",
        ),

        MODEL_TENSOR.V_ENC_FFN_DOWN: (
            "visual.encoder.layers.{bid}.mlp.fc2",
            "vision_model.encoder.layer.{bid}.mlp.fc2",
            "vision.blocks.{bid}.mlp.w2",
            "vision_encoder.blocks.{bid}.mlp.fc2",
            "model.vision_tower.vision_model.encoder.layers.{bid}.mlp.fc2",
            "vision_tower.vision_model.encoder.layers.{bid}.mlp.fc2",
            "model.vision_tower.encoder.layers.{bid}.mlp.fc2",
            "model.vision_tower.encoder.layer.{bid}.mlp.fc2",
            "vpm.encoder.layers.{bid}.mlp.fc2",
            "model.vision_model.encoder.layers.{bid}.mlp.fc2",
            "vit.layers.{bid}.mlp.dense_4h_to_h",
            "vision_tower.transformer.layers.{bid}.feed_forward.down_proj",
            "vision_encoder.transformer.layers.{bid}.feed_forward.w2",
            "model.vision_tower.layers.{bid}.feed_forward.w2",
            "vision_model.model.layers.{bid}.mlp.fc2",
            "visual.blocks.{bid}.mlp.fc2",
            "visual.blocks.{bid}.mlp.down_proj",
            "visual.blocks.{bid}.mlp.linear_fc2",
            "vision_tower.encoder.blocks.{bid}.mlp.fc1",
            "model.vision.transformer.layers.{bid}.mlp.fc2",
            "model.vision_model.transformer.layers.{bid}.mlp.fc2",
            "siglip2.vision_model.encoder.layers.{bid}.mlp.fc2",
            "vision_model.radio_model.model.blocks.{bid}.mlp.fc2",
            "model.qwen2_model.model.model.layers.{bid}.mlp.down_proj" ,
            "vision_model.model.layers.{bid}.mlp.down_proj",
            "vision_model.transformer.resblocks.{bid}.mlp.c_proj",
            "model.vision_tower.layers.{bid}.mlp.fc2",
            "model.visual.backbone.layers.{bid}.mlp.c_proj",
        ),


        MODEL_TENSOR.V_ENC_FFN_GATE_INP: (
            "vision_encoder.blocks.{bid}.mlp.gate_weight",
        ),

        MODEL_TENSOR.V_ENC_FFN_EXP_PROBS_B: (
            "vision_encoder.blocks.{bid}.mlp.router_bias",
        ),

        MODEL_TENSOR.V_ENC_FFN_GATE_EXPS: (
            "vision_encoder.blocks.{bid}.mlp.experts.fc1",
        ),

        MODEL_TENSOR.V_ENC_FFN_UP_EXPS: (
            "vision_encoder.blocks.{bid}.mlp.experts.fc3",
        ),

        MODEL_TENSOR.V_ENC_FFN_DOWN_EXPS: (
            "vision_encoder.blocks.{bid}.mlp.experts.fc2",
        ),

        MODEL_TENSOR.V_ENC_ATTN_POST_NORM: (
            "vision_model.model.layers.{bid}.post_attention_layernorm",
        ),

        MODEL_TENSOR.V_ENC_FFN_POST_NORM: (
            "vision_model.model.layers.{bid}.post_feedforward_layernorm",
        ),

        MODEL_TENSOR.V_LAYER_SCALE_1: (
            "vision_model.encoder.layer.{bid}.layer_scale1",
            "vision_tower.vision_model.encoder.layers.{bid}.ls1",
            "model.vision_tower.encoder.layer.{bid}.lambda_1",
            "vision_model.transformer.resblocks.{bid}.ls_1",
            "model.vision_tower.layers.{bid}.lambda_1",
            "model.visual.backbone.layers.{bid}.ls_1",
        ),

        MODEL_TENSOR.V_LAYER_SCALE_2: (
            "vision_model.encoder.layer.{bid}.layer_scale2",
            "vision_tower.vision_model.encoder.layers.{bid}.ls2",
            "model.vision_tower.encoder.layer.{bid}.lambda_2",
            "vision_model.transformer.resblocks.{bid}.ls_2",
            "model.vision_tower.layers.{bid}.lambda_2",
            "model.visual.backbone.layers.{bid}.ls_2",
        ),

        MODEL_TENSOR.V_LAYER_OUT_SCALE: (
            "vision_model.model.layers.{bid}.layer_scalar",
        ),

        MODEL_TENSOR.V_PRE_NORM: (
            "visual.layernorm_pre",
            "vision_tower.vision_model.pre_layrnorm",
            "vision_tower.ln_pre",
            "vision_encoder.ln_pre",
            "vision_model.layernorm_pre",
            "model.vision_model.pre_layrnorm",
            "vision_tower.patch_embed.patchifier.norm",
            "vision_encoder.patch_embed.norm",
            "vision_model.ln_pre",
            "model.vision_tower.ln_pre",
            "model.vision_tower.pre_layernorm",
            "model.visual.backbone.ln_pre",
        ),

        MODEL_TENSOR.V_POST_NORM: (
            "vision.norm",
            "model.vision_tower.vision_model.post_layernorm",
            "vision_tower.vision_model.post_layernorm",
            "model.vision_tower.post_layernorm",
            "model.vision_model.post_layernorm",
            "vision_model.layernorm_post",
            "visual.merger.ln_q",
            "vision_tower.encoder.final_layernorm",
            "visual.post_layernorm",
            "siglip2.vision_model.post_layernorm",
            "model.qwen2_model.model.model.norm",
            "model.vision_tower.ln_post",
            "vision_projector.vision_final_layernorm",
        ),

        MODEL_TENSOR.V_MM_POST_NORM: (
            "visual.merger.post_projection_norm",
            "vision_tower.post_trunk_norm",
            "vision_encoder.post_trunk_norm",
            "vit.perceive.after_rms",
            "mm_projector.post_norm",
        ),

        MODEL_TENSOR.V_MM_INP_PROJ: (
            "multi_modal_projector.mm_input_projection",
        ),

        MODEL_TENSOR.V_MM_INP_NORM: (
            "multi_modal_projector.norm",
            "multi_modal_projector.layer_norm",
            "multi_modal_projector.pre_norm",
            "mm_projector.pre_norm",
            "pre_mm_projector_norm",
            "model.vision.linear_proj.norm1",
            "mlp_AR.pre_norm",
            "merger.ln_q",
            "vision_tower.merger.ln_q",
            "vision_encoder.adapter.ln_q",
            "model.merger.mlp.0.pre_norm",
        ),

        MODEL_TENSOR.V_MM_SOFT_EMB_NORM: (
            "multi_modal_projector.mm_soft_emb_norm",
        ),

        MODEL_TENSOR.V_RESMPL_POS_EMBD_K: (
            "resampler.pos_embed_k",
        ),

        MODEL_TENSOR.V_RESMPL_ATTN_Q: (
            "resampler.attn.in_proj_q",
        ),

        MODEL_TENSOR.V_RESMPL_ATTN_K: (
            "resampler.attn.in_proj_k",
        ),

        MODEL_TENSOR.V_RESMPL_ATTN_V: (
            "resampler.attn.in_proj_v",
        ),

        MODEL_TENSOR.V_RESMPL_ATTN_OUT: (
            "resampler.attn.out_proj",
            "model.vision_model.head.attention.out_proj",
        ),

        MODEL_TENSOR.V_RESMPL_KV: (
            "resampler.kv_proj",
        ),

        MODEL_TENSOR.V_RESMPL_POST_NORM: (
            "resampler.ln_post",
        ),

        MODEL_TENSOR.V_RESMPL_KV_NORM: (
            "resampler.ln_kv",
        ),

        MODEL_TENSOR.V_RESMPL_Q_NORM: (
            "resampler.ln_q",
        ),

        MODEL_TENSOR.V_RESMPL_PROJ: (
            "resampler.proj",
        ),

        MODEL_TENSOR.V_RESMPL_QUERY: (
            "resampler.query",
        ),

        MODEL_TENSOR.V_TOK_EMBD_IMG_BREAK: (
            "v.token_embd.img_break",
        ),

        MODEL_TENSOR.V_TOK_EMBD_IMG_START: (
            "image_start",
        ),

        MODEL_TENSOR.V_TOK_EMBD_IMG_END: (
            "image_end",
        ),

        MODEL_TENSOR.V_TOK_EMBD_IMG_PAD: (
            "image_pad",
        ),

        MODEL_TENSOR.V_MM_PATCH_MERGER: (
            "multi_modal_projector.patch_merger.merging_layer",
            "patch_merger.merging_layer",
            "visual.downsample",
        ),

        MODEL_TENSOR.V_MM_MERGER_FC1: (
            "patch_merge_mlp.linear_1",
        ),

        MODEL_TENSOR.V_MM_MERGER_FC2: (
            "patch_merge_mlp.linear_2",
        ),

        MODEL_TENSOR.V_DS_NORM: (
            "model.visual.deepstack_merger_list.{bid}.norm",
        ),

        MODEL_TENSOR.V_DS_FC1: (
            "model.visual.deepstack_merger_list.{bid}.linear_fc1",
        ),

        MODEL_TENSOR.V_DS_FC2: (
            "model.visual.deepstack_merger_list.{bid}.linear_fc2",
        ),

        MODEL_TENSOR.V_MERGER_LN1: (
            "model.vision_tower.vit_merger.layer_norm1",
        ),

        MODEL_TENSOR.V_MERGER_ATTN_Q: (
            "model.vision_tower.vit_merger.self_attn.q_proj",
        ),

        MODEL_TENSOR.V_MERGER_ATTN_K: (
            "model.vision_tower.vit_merger.self_attn.k_proj",
        ),

        MODEL_TENSOR.V_MERGER_ATTN_V: (
            "model.vision_tower.vit_merger.self_attn.v_proj",
        ),

        MODEL_TENSOR.V_MERGER_ATTN_O: (
            "model.vision_tower.vit_merger.self_attn.out_proj",
        ),

        MODEL_TENSOR.V_MERGER_DS_LN: (
            "model.vision_tower.vit_merger.pre_norm",
        ),

        MODEL_TENSOR.V_MERGER_DS_UP: (
            "model.vision_tower.vit_merger.linear_1",
        ),

        MODEL_TENSOR.V_MERGER_DS_DOWN: (
            "model.vision_tower.vit_merger.linear_2",
        ),

        MODEL_TENSOR.V_SAM_POS_EMBD: (
            "model.sam_model.pos_embed",
        ),

        MODEL_TENSOR.V_SAM_PATCH_EMBD: (
            "model.sam_model.patch_embed.proj",
        ),

        MODEL_TENSOR.V_SAM_PRE_NORM: (
            "model.sam_model.blocks.{bid}.norm1",
        ),

        MODEL_TENSOR.V_SAM_POST_NORM: (
            "model.sam_model.blocks.{bid}.norm2",
        ),

        MODEL_TENSOR.V_SAM_ATTN_POS_H: (
            "model.sam_model.blocks.{bid}.attn.rel_pos_h",
        ),

        MODEL_TENSOR.V_SAM_ATTN_POS_W: (
            "model.sam_model.blocks.{bid}.attn.rel_pos_w",
        ),

        MODEL_TENSOR.V_SAM_ATTN_QKV: (
            "model.sam_model.blocks.{bid}.attn.qkv",
        ),

        MODEL_TENSOR.V_SAM_ATTN_OUT: (
            "model.sam_model.blocks.{bid}.attn.proj",
        ),

        MODEL_TENSOR.V_SAM_MLP_LIN_1: (
            "model.sam_model.blocks.{bid}.mlp.lin1",
        ),

        MODEL_TENSOR.V_SAM_MLP_LIN_2: (
            "model.sam_model.blocks.{bid}.mlp.lin2",
        ),

        MODEL_TENSOR.V_SAM_NECK: (
            "model.sam_model.neck.{bid}",
        ),

        MODEL_TENSOR.V_SAM_NET_2: (
            "model.sam_model.net_2",
        ),

        MODEL_TENSOR.V_SAM_NET_3: (
            "model.sam_model.net_3",
        ),

        MODEL_TENSOR.V_RESMPL_QUERY_768: (
            "model.qwen2_model.query_768",
        ),

        MODEL_TENSOR.V_RESMPL_QUERY_1024: (
            "model.qwen2_model.query_1024",
        ),

        MODEL_TENSOR.V_MM_POST_FC_NORM: (
            "model.vision.linear_proj.norm1",
        ),

        MODEL_TENSOR.V_MM_UP: (
            "model.vision.linear_proj.dense_h_to_4h",
            "visual.merger.up_proj",
            "model.merger.mlp.0.linear_1",
        ),

        MODEL_TENSOR.V_MM_DOWN: (
            "model.vision.linear_proj.dense_4h_to_h",
            "visual.merger.down_proj",
            "model.merger.mlp.0.linear_2",
        ),

        MODEL_TENSOR.V_MM_GATE: (
            "model.vision.linear_proj.gate_proj",
            "visual.merger.gate_proj",
        ),

        MODEL_TENSOR.V_TOK_BOI: (
            "model.vision.boi",
        ),

        MODEL_TENSOR.V_TOK_EOI: (
            "model.vision.eoi",
        ),

        MODEL_TENSOR.V_MM_PRE_NORM: (
            "vit.perceive.before_rms",
        ),

        MODEL_TENSOR.V_TOK_IMG_BEGIN: (
            "vit.perceive.image_begin",
        ),

        MODEL_TENSOR.V_TOK_IMG_END: (
            "vit.perceive.image_end",
        ),

        MODEL_TENSOR.V_STD_BIAS: (
            "model.vision_tower.std_bias",
        ),

        MODEL_TENSOR.V_STD_SCALE: (
            "model.vision_tower.std_scale",
        ),

        MODEL_TENSOR.V_MULTI_PROJ_IMG_POS: (
            "model.layerwise_projectors.{bid}.image_positions",
            "model.spatial_projectors.{bid}.image_positions",
        ),
        MODEL_TENSOR.V_MULTI_PROJ_QUERY: (
            "model.layerwise_projectors.{bid}.query",
            "model.spatial_projectors.{bid}.query",
        ),
        MODEL_TENSOR.V_MULTI_PROJ_LINEAR: (
            "model.layerwise_projectors.{bid}.out_linear",
            "model.spatial_projectors.{bid}.out_linear",
        ),
        MODEL_TENSOR.V_MULTI_PROJ_NORM: (
            "model.layerwise_projectors.{bid}.norm",
            "model.spatial_projectors.{bid}.norm",
        ),
        MODEL_TENSOR.V_MULTI_PROJ_POST_NORM: (
            "model.layerwise_projectors.{bid}.qformer.layernorm",
            "model.spatial_projectors.{bid}.qformer.layernorm",
        ),

        MODEL_TENSOR.V_QF_SELF_ATTN_Q: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.attention.attention.query",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.attention.attention.query",
        ),
        MODEL_TENSOR.V_QF_SELF_ATTN_K: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.attention.attention.key",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.attention.attention.key",
        ),
        MODEL_TENSOR.V_QF_SELF_ATTN_V: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.attention.attention.value",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.attention.attention.value",
        ),
        MODEL_TENSOR.V_QF_SELF_ATTN_O: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.attention.output.dense",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.attention.output.dense",
        ),
        MODEL_TENSOR.V_QF_SELF_ATTN_NORM: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.attention.output.LayerNorm",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.attention.output.LayerNorm",
        ),
        MODEL_TENSOR.V_QF_CROSS_ATTN_Q: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.crossattention.attention.query",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.crossattention.attention.query",
        ),
        MODEL_TENSOR.V_QF_CROSS_ATTN_K: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.crossattention.attention.key",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.crossattention.attention.key",
        ),
        MODEL_TENSOR.V_QF_CROSS_ATTN_V: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.crossattention.attention.value",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.crossattention.attention.value",
        ),
        MODEL_TENSOR.V_QF_CROSS_ATTN_O: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.crossattention.output.dense",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.crossattention.output.dense",
        ),
        MODEL_TENSOR.V_QF_CROSS_ATTN_NORM: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.crossattention.output.LayerNorm",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.crossattention.output.LayerNorm",
        ),
        MODEL_TENSOR.V_QF_FFN_UP: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.intermediate_query.dense",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.intermediate_query.dense",
        ),
        MODEL_TENSOR.V_QF_FFN_DOWN: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.output_query.dense",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.output_query.dense",
        ),
        MODEL_TENSOR.V_QF_FFN_NORM: (
            "model.layerwise_projectors.qformer.encoder.layer.{bid}.output_query.LayerNorm",
            "model.spatial_projectors.qformer.encoder.layer.{bid}.output_query.LayerNorm",
        ),


        MODEL_TENSOR.A_ENC_EMBD_POS: (
            "audio_tower.embed_positions",
            "audio_embedding.embedding",
        ),

        MODEL_TENSOR.A_ENC_EMBD_NORM: (
            "audio_embedding.embedding_norm",
        ),

        MODEL_TENSOR.A_ENC_EMBD_TO_LOGITS: (
            "audio_embedding.to_logits",
        ),

        MODEL_TENSOR.A_ENC_CONV1D: (
            "audio_tower.conv{bid}",
            "audio_tower.embedder.conv{bid}",
            "conformer.pre_encode.conv.{bid}",
            "model.audio_tower.subsample_conv_projection.conv_{bid}.conv",
            "conformer.subsample_conv_projection.layer{bid}.conv",
            "sound_encoder.encoder.subsampling.layers.{bid}",
            "encoder.conv{bid}",
            "speaker_encoder.blocks.{bid}.conv",
        ),

        MODEL_TENSOR.A_ENC_CONV1D_NORM: (
            "conformer.subsample_conv_projection.layer{bid}.norm",
        ),

        MODEL_TENSOR.A_ENC_INP_PROJ: (
            "conformer.subsample_conv_projection.input_proj_linear",
            "perception.encoder.asr_encoder.pre_encode.proj",
            "encoder.input_linear",
        ),

        MODEL_TENSOR.A_ENC_CONV2D: (
            "audio_tower.conv2d{bid}",
            "audio_encoder.dots_encoder.speech_encoder.conv2d{bid}",
        ),

        MODEL_TENSOR.A_ENC_CONV_OUT: (
            "audio_tower.conv_out",
            "audio_encoder.dots_encoder.speech_encoder.conv_out",
            "speaker_encoder.mfa.conv",
        ),

        MODEL_TENSOR.A_PRE_NORM: (
            "perception.encoder.asr_encoder.embed_norm",
        ),

        MODEL_TENSOR.A_POST_NORM: (
            "audio_tower.layer_norm",
            "audio_tower.norm",
            "audio_encoder.dots_encoder.speech_encoder.layer_norm",
            "audio_tower.ln_post",
            "perception.encoder.asr_encoder.final_norm",
            "encoder.layer_norm",
            "encoder.lfm.lfm.embedding_norm",
        ),

        MODEL_TENSOR.A_ENC_ATTN_Q: (
            "audio_tower.layers.{bid}.self_attn.q_proj",
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.self_attn.q_proj",
            "conformer.layers.{bid}.self_attn.linear_q",
            "encoder.lfm.lfm.layers.{bid}.self_attn.q_proj",
            "conformer.layers.{bid}.attention.attn.q_proj",
            "conformer.layers.{bid}.self_attn.q_proj",
            "sound_encoder.encoder.layers.{bid}.self_attn.q_proj",
            "encoder.layers.{bid}.attn.to_q",
            "encoder.layers.{bid}.self_attn.q_proj",
        ),

        MODEL_TENSOR.A_ENC_ATTN_K: (
            "audio_tower.layers.{bid}.self_attn.k_proj",
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.self_attn.k_proj",
            "conformer.layers.{bid}.self_attn.linear_k",
            "encoder.lfm.lfm.layers.{bid}.self_attn.k_proj",
            "conformer.layers.{bid}.attention.attn.k_proj",
            "conformer.layers.{bid}.self_attn.k_proj",
            "sound_encoder.encoder.layers.{bid}.self_attn.k_proj",
            "encoder.layers.{bid}.attn.to_k",
            "encoder.layers.{bid}.self_attn.k_proj",
        ),

        MODEL_TENSOR.A_ENC_ATTN_V: (
            "audio_tower.layers.{bid}.self_attn.v_proj",
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.self_attn.v_proj",
            "conformer.layers.{bid}.self_attn.linear_v",
            "encoder.lfm.lfm.layers.{bid}.self_attn.v_proj",
            "conformer.layers.{bid}.attention.attn.v_proj",
            "conformer.layers.{bid}.self_attn.v_proj",
            "sound_encoder.encoder.layers.{bid}.self_attn.v_proj",
            "encoder.layers.{bid}.attn.to_v",
            "encoder.layers.{bid}.self_attn.v_proj",
        ),

        MODEL_TENSOR.A_ENC_ATTN_Q_NORM: (
            "encoder.lfm.lfm.layers.{bid}.self_attn.q_layernorm",
            "perception.encoder.asr_encoder.layers.{bid}.attn.q_norm",
        ),

        MODEL_TENSOR.A_ENC_ATTN_K_NORM: (
            "encoder.lfm.lfm.layers.{bid}.self_attn.k_layernorm",
            "perception.encoder.asr_encoder.layers.{bid}.attn.k_norm",
        ),

        MODEL_TENSOR.A_ENC_ATTN_K_REL: (
            "conformer.layers.{bid}.self_attn.relative_k_proj",
        ),

        MODEL_TENSOR.A_ENC_ATTN_POST_NORM: (
            "conformer.layers.{bid}.norm_post_attn",
        ),

        MODEL_TENSOR.A_ENC_ATTN_PRE_NORM: (
            "conformer.layers.{bid}.norm_pre_attn",
        ),

        MODEL_TENSOR.A_ENC_PER_DIM_SCALE: (
            "conformer.layers.{bid}.attention.attn.per_dim_scale",
            "conformer.layers.{bid}.self_attn.per_dim_scale",
        ),

        MODEL_TENSOR.A_ENC_LAYER_PRE_NORM: (
            "conformer.layers.{bid}.norm",
        ),

        MODEL_TENSOR.A_ENC_INPUT_NORM: (
            "audio_tower.layers.{bid}.self_attn_layer_norm",
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.self_attn_layer_norm",
            "conformer.layers.{bid}.norm_self_att",
            "encoder.lfm.lfm.layers.{bid}.operator_norm",
            "conformer.layers.{bid}.attention.pre_attn_norm",
            "sound_encoder.encoder.layers.{bid}.norm_self_att",
            "perception.encoder.asr_encoder.layers.{bid}.norm1",
            "encoder.layers.{bid}.attn.pre_norm",
            "encoder.layers.{bid}.self_attn_layer_norm",
        ),

        MODEL_TENSOR.A_ENC_OUTPUT: (
            "audio_tower.layers.{bid}.self_attn.out_proj",
            "audio_tower.layers.{bid}.self_attn.o_proj",
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.self_attn.out_proj",
            "conformer.layers.{bid}.self_attn.linear_out",
            "encoder.lfm.lfm.layers.{bid}.self_attn.out_proj",
            "conformer.layers.{bid}.attention.post",
            "conformer.layers.{bid}.self_attn.post",
            "sound_encoder.encoder.layers.{bid}.self_attn.o_proj",
            "perception.encoder.asr_encoder.layers.{bid}.attn.out_proj",
            "encoder.layers.{bid}.attn.to_out",
            "encoder.layers.{bid}.self_attn.out_proj",
        ),

        MODEL_TENSOR.A_ENC_OUTPUT_NORM: (
            "audio_tower.layers.{bid}.final_layer_norm",
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.final_layer_norm",
            "conformer.layers.{bid}.norm_out",
            "encoder.lfm.lfm.layers.{bid}.ffn_norm",
            "conformer.layers.{bid}.attention.post_norm",
            "sound_encoder.encoder.layers.{bid}.norm_out",
            "perception.encoder.asr_encoder.layers.{bid}.norm2",
            "encoder.layers.{bid}.post_norm",
            "encoder.layers.{bid}.final_layer_norm",
        ),

        MODEL_TENSOR.A_ENC_FFN_NORM: (
            "conformer.layers.{bid}.norm_feed_forward1",
            "conformer.layers.{bid}.ffw_layer_start.pre_layer_norm",
            "conformer.layers.{bid}.feed_forward1.pre_layer_norm",
            "sound_encoder.encoder.layers.{bid}.norm_feed_forward1",
            "encoder.layers.{bid}.ff1.pre_norm",
        ),

        MODEL_TENSOR.A_ENC_FFN_POST_NORM: (
            "conformer.layers.{bid}.ffw_layer_start.post_layer_norm",
            "conformer.layers.{bid}.feed_forward1.post_layer_norm",
        ),

        MODEL_TENSOR.A_ENC_FFN_SCALE: (
            "conformer.layers.{bid}.ffw_layer_start.post_layer_scale",
        ),

        MODEL_TENSOR.A_ENC_FFN_UP: (
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.fc1_up",
            "audio_tower.layers.{bid}.fc1",
            "audio_tower.layers.{bid}.mlp.up_proj",
            "conformer.layers.{bid}.feed_forward1.linear1",
            "encoder.lfm.lfm.layers.{bid}.feed_forward.w3",
            "conformer.layers.{bid}.ffw_layer_start.ffw_layer_1",
            "conformer.layers.{bid}.feed_forward1.ffw_layer_1",
            "sound_encoder.encoder.layers.{bid}.feed_forward1.linear1",
            "perception.encoder.asr_encoder.layers.{bid}.ffn.net.0",
            "encoder.layers.{bid}.ff1.up_proj",
            "encoder.layers.{bid}.fc1",
        ),

        MODEL_TENSOR.A_ENC_FFN_GATE: (
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.fc1_gate",
            "encoder.lfm.lfm.layers.{bid}.feed_forward.w1",
            "audio_tower.layers.{bid}.mlp.gate_proj",
        ),

        MODEL_TENSOR.A_ENC_FFN_DOWN: (
            "audio_encoder.dots_encoder.speech_encoder.layers.{bid}.fc2",
            "audio_tower.layers.{bid}.fc2",
            "audio_tower.layers.{bid}.mlp.down_proj",
            "conformer.layers.{bid}.feed_forward1.linear2",
            "encoder.lfm.lfm.layers.{bid}.feed_forward.w2",
            "conformer.layers.{bid}.ffw_layer_start.ffw_layer_2",
            "conformer.layers.{bid}.feed_forward1.ffw_layer_2",
            "sound_encoder.encoder.layers.{bid}.feed_forward1.linear2",
            "perception.encoder.asr_encoder.layers.{bid}.ffn.net.3",
            "encoder.layers.{bid}.ff1.down_proj",
            "encoder.layers.{bid}.fc2",
        ),

        MODEL_TENSOR.A_ENC_FFN_UP_1: (
            "conformer.layers.{bid}.feed_forward2.linear1",
            "conformer.layers.{bid}.ffw_layer_end.ffw_layer_1",
            "conformer.layers.{bid}.feed_forward2.ffw_layer_1",
            "sound_encoder.encoder.layers.{bid}.feed_forward2.linear1",
            "encoder.layers.{bid}.ff2.up_proj",
        ),

        MODEL_TENSOR.A_ENC_FFN_DOWN_1: (
            "conformer.layers.{bid}.feed_forward2.linear2",
            "conformer.layers.{bid}.ffw_layer_end.ffw_layer_2",
            "conformer.layers.{bid}.feed_forward2.ffw_layer_2",
            "sound_encoder.encoder.layers.{bid}.feed_forward2.linear2",
            "encoder.layers.{bid}.ff2.down_proj",
        ),

        MODEL_TENSOR.A_ENC_FFN_NORM_1: (
            "conformer.layers.{bid}.norm_feed_forward2",
            "conformer.layers.{bid}.ffw_layer_end.pre_layer_norm",
            "conformer.layers.{bid}.feed_forward2.pre_layer_norm",
            "sound_encoder.encoder.layers.{bid}.norm_feed_forward2",
            "encoder.layers.{bid}.ff2.pre_norm",
        ),

        MODEL_TENSOR.A_ENC_DOWNSAMPLE_CONV: (
            "encoder.down_sample_layer.0",
            "audio_encoder_proj.temporal",
        ),

        MODEL_TENSOR.A_ENC_DOWNSAMPLE_NORM: (
            "encoder.down_sample_norm",
        ),

        MODEL_TENSOR.A_ENC_RVQ_CODEBOOK: (),

        MODEL_TENSOR.A_ENC_FFN_POST_NORM_1: (
            "conformer.layers.{bid}.ffw_layer_end.post_layer_norm",
            "conformer.layers.{bid}.feed_forward2.post_layer_norm",
        ),

        MODEL_TENSOR.A_ENC_FFN_SCALE_1: (
            "conformer.layers.{bid}.ffw_layer_end.post_layer_scale",
        ),

        MODEL_TENSOR.A_ENC_LINEAR_POS: (
            "conformer.layers.{bid}.self_attn.linear_pos",
            "conformer.layers.{bid}.attention.attn.relative_position_embedding.pos_proj",
            "sound_encoder.encoder.layers.{bid}.self_attn.relative_k_proj",
        ),

        MODEL_TENSOR.A_ENC_POS_BIAS_U: (
            "conformer.layers.{bid}.self_attn.pos_bias_u",
            "sound_encoder.encoder.layers.{bid}.self_attn.bias_u",
        ),

        MODEL_TENSOR.A_ENC_POS_BIAS_V: (
            "conformer.layers.{bid}.self_attn.pos_bias_v",
            "sound_encoder.encoder.layers.{bid}.self_attn.bias_v",
        ),

        MODEL_TENSOR.A_ENC_OUT: (
            "conformer.pre_encode.out",
            "model.audio_tower.subsample_conv_projection.input_proj_linear",
            "conformer.output_proj",
            "sound_encoder.encoder.subsampling.linear",
        ),


        MODEL_TENSOR.A_MMPROJ: (
            "audio.multi_modal_projector.linear_{bid}",
            "audio_encoder.audio_adapter.proj.{bid}",
            "audio_adapter.model.{bid}",
            "mlp.model.{bid}",
            "audio_tower.proj{bid}",
            "sound_projection.linear{bid}",
            "audio_encoder_proj.linear{bid}",
        ),

        MODEL_TENSOR.A_MMPROJ_FC: (
            "audio.multi_modal_projector.linear",
            "audio_tower.proj",
            "model.audio_tower.output_proj",
            "speaker_encoder.fc",
            "perception.proj",
        ),

        MODEL_TENSOR.A_MM_NORM_PRE: (
            "audio.multi_modal_projector.ln_pre",
            "audio_encoder.audio_adapter.proj.0",
            "sound_projection.norm",
        ),

        MODEL_TENSOR.A_MM_NORM_MID: (
            "audio.multi_modal_projector.ln_mid",
        ),

        MODEL_TENSOR.A_MM_CODE_EMBD: (),

        MODEL_TENSOR.A_MM_LOCAL_ATTN_Q: (
            "audio_encoder.input_local_transformer.layers.{bid}.self_attn.q_proj",
        ),
        MODEL_TENSOR.A_MM_LOCAL_ATTN_K: (
            "audio_encoder.input_local_transformer.layers.{bid}.self_attn.k_proj",
        ),
        MODEL_TENSOR.A_MM_LOCAL_ATTN_V: (
            "audio_encoder.input_local_transformer.layers.{bid}.self_attn.v_proj",
        ),
        MODEL_TENSOR.A_MM_LOCAL_ATTN_OUT: (
            "audio_encoder.input_local_transformer.layers.{bid}.self_attn.o_proj",
        ),
        MODEL_TENSOR.A_MM_LOCAL_FFN_GATE: (
            "audio_encoder.input_local_transformer.layers.{bid}.mlp.gate_proj",
        ),
        MODEL_TENSOR.A_MM_LOCAL_FFN_UP: (
            "audio_encoder.input_local_transformer.layers.{bid}.mlp.up_proj",
        ),
        MODEL_TENSOR.A_MM_LOCAL_FFN_DOWN: (
            "audio_encoder.input_local_transformer.layers.{bid}.mlp.down_proj",
        ),
        MODEL_TENSOR.A_MM_LOCAL_LN1: (
            "audio_encoder.input_local_transformer.layers.{bid}.input_layernorm",
        ),
        MODEL_TENSOR.A_MM_LOCAL_LN2: (
            "audio_encoder.input_local_transformer.layers.{bid}.post_attention_layernorm",
        ),
        MODEL_TENSOR.A_MM_LOCAL_NORM: (
            "audio_encoder.input_local_transformer.norm",
        ),

        MODEL_TENSOR.A_ENC_CONV_DW: (
            "conformer.layers.{bid}.conv.depthwise_conv",
            "encoder.lfm.lfm.layers.{bid}.conv.conv",
            "conformer.layers.{bid}.lconv1d.depthwise_conv1d",
            "sound_encoder.encoder.layers.{bid}.conv.depthwise_conv",
            "encoder.layers.{bid}.conv.depth_conv.conv",
        ),

        MODEL_TENSOR.A_ENC_CONV_NORM: (
            "conformer.layers.{bid}.conv.batch_norm",
            "conformer.layers.{bid}.lconv1d.pre_layer_norm",
            "sound_encoder.encoder.layers.{bid}.conv.norm",
            "encoder.layers.{bid}.conv.batch_norm",
        ),

        MODEL_TENSOR.A_ENC_CONV_NORM_MEAN: (
            "sound_encoder.encoder.layers.{bid}.conv.norm.running_mean",
        ),

        MODEL_TENSOR.A_ENC_CONV_NORM_VAR: (
            "sound_encoder.encoder.layers.{bid}.conv.norm.running_var",
        ),

        MODEL_TENSOR.A_ENC_CONV_PW1: (
            "conformer.layers.{bid}.conv.pointwise_conv1",
            "encoder.lfm.lfm.layers.{bid}.conv.in_proj",
            "conformer.layers.{bid}.lconv1d.linear_start",
            "sound_encoder.encoder.layers.{bid}.conv.pointwise_conv1",
            "encoder.layers.{bid}.conv.up_conv",
            "speaker_encoder.blocks.{bid}.tdnn1.conv",
        ),

        MODEL_TENSOR.A_ENC_CONV_PW2: (
            "conformer.layers.{bid}.conv.pointwise_conv2",
            "encoder.lfm.lfm.layers.{bid}.conv.out_proj",
            "conformer.layers.{bid}.lconv1d.linear_end",
            "sound_encoder.encoder.layers.{bid}.conv.pointwise_conv2",
            "encoder.layers.{bid}.conv.down_conv",
            "speaker_encoder.blocks.{bid}.tdnn2.conv",
        ),

        MODEL_TENSOR.A_ENC_SE_CONV1: (
            "speaker_encoder.blocks.{bid}.se_block.conv1",
        ),

        MODEL_TENSOR.A_ENC_SE_CONV2: (
            "speaker_encoder.blocks.{bid}.se_block.conv2",
        ),

        MODEL_TENSOR.A_ENC_ASP_ATTN: (
            "speaker_encoder.asp.conv",
        ),

        MODEL_TENSOR.A_ENC_ASP_TDNN: (
            "speaker_encoder.asp.tdnn.conv",
        ),

        MODEL_TENSOR.A_ENC_NORM_CONV: (
            "conformer.layers.{bid}.norm_conv",
            "conformer.layers.{bid}.lconv1d.conv_norm",
            "sound_encoder.encoder.layers.{bid}.norm_conv",
            "encoder.layers.{bid}.conv.norm",
        ),

        MODEL_TENSOR.A_PER_DIM_K_SCALE: (
            "conformer.layers.{bid}.attention.attn.per_dim_key_scale",
        ),

        MODEL_TENSOR.A_PER_DIM_SCALE: (
            "conformer.layers.{bid}.attention.attn.per_dim_scale",
        ),

        MODEL_TENSOR.A_ENC_MEL_FILTERS: (
            "sound_encoder.encoder.feature_extractor.featurizer.fb",
            "perception.preprocessor.featurizer.fb",
        ),

        MODEL_TENSOR.A_ENC_WINDOW: (
            "sound_encoder.encoder.feature_extractor.featurizer.window",
            "perception.preprocessor.featurizer.window",
        ),

        MODEL_TENSOR.A_ENC_ATTN_QKV: (
            "perception.encoder.asr_encoder.layers.{bid}.attn.w_qkv",
        ),

        MODEL_TENSOR.A_SPK_INP_PROJ: (
            "perception.encoder.diarization_model.encoder.pre_encode.proj",
        ),

        MODEL_TENSOR.A_SPK_PRE_NORM: (
            "perception.encoder.diarization_model.encoder.embed_norm",
        ),

        MODEL_TENSOR.A_SPK_POST_NORM: (
            "perception.encoder.diarization_model.encoder.final_norm",
        ),

        MODEL_TENSOR.A_SPK_ATTN_NORM: (
            "perception.encoder.diarization_model.encoder.layers.{bid}.norm1",
        ),

        MODEL_TENSOR.A_SPK_ATTN_QKV: (
            "perception.encoder.diarization_model.encoder.layers.{bid}.attn.w_qkv",
        ),

        MODEL_TENSOR.A_SPK_ATTN_OUT: (
            "perception.encoder.diarization_model.encoder.layers.{bid}.attn.out_proj",
        ),

        MODEL_TENSOR.A_SPK_FFN_NORM: (
            "perception.encoder.diarization_model.encoder.layers.{bid}.norm2",
        ),

        MODEL_TENSOR.A_SPK_FFN_UP: (
            "perception.encoder.diarization_model.encoder.layers.{bid}.ffn.net.0",
        ),

        MODEL_TENSOR.A_SPK_FFN_DOWN: (
            "perception.encoder.diarization_model.encoder.layers.{bid}.ffn.net.3",
        ),

        MODEL_TENSOR.A_SPK_HEAD_PROJ: (
            "perception.encoder.diarization_model.sortformer_modules.encoder_proj",
        ),

        MODEL_TENSOR.A_SPK_HEAD_UPSAMPLE: (
            "perception.encoder.diarization_model.sortformer_modules.subpixel_upsample",
        ),

        MODEL_TENSOR.A_SPK_HEAD_FC1: (
            "perception.encoder.diarization_model.sortformer_modules.first_hidden_to_hidden",
        ),

        MODEL_TENSOR.A_SPK_HEAD_FC2: (
            "perception.encoder.diarization_model.sortformer_modules.single_hidden_to_spks",
        ),

        MODEL_TENSOR.A_SPK_SIL_EMB: (
            "perception.encoder.diarization_model.sortformer_modules.learnable_sil_emb",
        ),

        MODEL_TENSOR.A_FUSION_ASR_NORM: (
            "perception.encoder.asr_norm",
        ),

        MODEL_TENSOR.A_FUSION_SPK_NORM: (
            "perception.encoder.diar_norm",
        ),

        MODEL_TENSOR.A_FUSION_SPK_KERNEL: (),

        MODEL_TENSOR.A_MM_EMBEDDING: (
            "model.embed_audio.embedding",
        ),
        MODEL_TENSOR.A_MM_HARD_EMB_NORM: (
            "model.embed_audio.hard_embedding_norm",
        ),
        MODEL_TENSOR.A_MM_INP_PROJ: (
            "model.embed_audio.embedding_projection",
        ),
        MODEL_TENSOR.A_MM_SOFT_EMB_NORM: (
            "model.embed_audio.soft_embedding_norm",
        ),

        MODEL_TENSOR.A_ENC_ATTN_REL_POS_EMB: (
            "encoder.layers.{bid}.attn.rel_pos_emb.weight",
        ),

        MODEL_TENSOR.A_QF_SELF_ATTN_Q: (
            "projector.qformer.encoder.layer.{bid}.attention.attention.query",
        ),

        MODEL_TENSOR.A_QF_SELF_ATTN_K: (
            "projector.qformer.encoder.layer.{bid}.attention.attention.key",
        ),

        MODEL_TENSOR.A_QF_SELF_ATTN_V: (
            "projector.qformer.encoder.layer.{bid}.attention.attention.value",
        ),

        MODEL_TENSOR.A_QF_SELF_ATTN_O: (
            "projector.qformer.encoder.layer.{bid}.attention.output.dense",
        ),

        MODEL_TENSOR.A_QF_SELF_ATTN_NORM: (
            "projector.qformer.encoder.layer.{bid}.attention.output.LayerNorm",
        ),

        MODEL_TENSOR.A_QF_CROSS_ATTN_Q: (
            "projector.qformer.encoder.layer.{bid}.crossattention.attention.query",
        ),

        MODEL_TENSOR.A_QF_CROSS_ATTN_K: (
            "projector.qformer.encoder.layer.{bid}.crossattention.attention.key",
        ),

        MODEL_TENSOR.A_QF_CROSS_ATTN_V: (
            "projector.qformer.encoder.layer.{bid}.crossattention.attention.value",
        ),

        MODEL_TENSOR.A_QF_CROSS_ATTN_O: (
            "projector.qformer.encoder.layer.{bid}.crossattention.output.dense",
        ),

        MODEL_TENSOR.A_QF_CROSS_ATTN_NORM: (
            "projector.qformer.encoder.layer.{bid}.crossattention.output.LayerNorm",
        ),

        MODEL_TENSOR.A_QF_FFN_UP: (
            "projector.qformer.encoder.layer.{bid}.intermediate_query.dense",
        ),

        MODEL_TENSOR.A_QF_FFN_DOWN: (
            "projector.qformer.encoder.layer.{bid}.output_query.dense",
        ),

        MODEL_TENSOR.A_QF_FFN_NORM: (
            "projector.qformer.encoder.layer.{bid}.output_query.LayerNorm",
        ),

        MODEL_TENSOR.NEXTN_PROJ_PRE: (
            "pre_projection",
        ),

        MODEL_TENSOR.NEXTN_PROJ_POST: (
            "post_projection",
        ),

        MODEL_TENSOR.NEXTN_EH_PROJ: (
            "model.layers.{bid}.eh_proj",
        ),

        MODEL_TENSOR.NEXTN_EMBED_TOKENS: (
            "model.layers.{bid}.embed_tokens",
        ),

        MODEL_TENSOR.NEXTN_ENORM: (
            "model.layers.{bid}.enorm",
        ),

        MODEL_TENSOR.NEXTN_HNORM: (
            "model.layers.{bid}.hnorm",
        ),

        MODEL_TENSOR.NEXTN_SHARED_HEAD_HEAD: (
            "model.layers.{bid}.shared_head.head",
        ),

        MODEL_TENSOR.NEXTN_SHARED_HEAD_NORM: (
            "model.layers.{bid}.shared_head.norm",
        ),

        MODEL_TENSOR.ATTN_V_GATE: (
            "model.layers.{bid}.self_attn.v_router",
        ),

        MODEL_TENSOR.ATTN_V_EXP: (
            "model.layers.{bid}.self_attn.v_experts",
        ),
    }

    arch_block_mappings_cfg: dict[MODEL_ARCH, dict[MODEL_TENSOR, tuple[str, ...]]] = {
        MODEL_ARCH.ZAYA1: {
            MODEL_TENSOR.ATTN_Q:        ("model.layers.{bid}.self_attn.qkv_proj.q_proj",),
            MODEL_TENSOR.ATTN_K:        ("model.layers.{bid}.self_attn.qkv_proj.k_proj",),
            MODEL_TENSOR.ATTN_V:        ("model.layers.{bid}.self_attn.qkv_proj.v_proj_current",),
            MODEL_TENSOR.SSM_CONV1D:    ("model.layers.{bid}.self_attn.qkv_proj.conv_qk_depthwise",),
            MODEL_TENSOR.CCA_CONV_GRP:  ("model.layers.{bid}.self_attn.qkv_proj.conv_qk_grouped",),
            MODEL_TENSOR.CCA_TEMP:      ("model.layers.{bid}.self_attn.qk_norm.temp",),
            MODEL_TENSOR.FFN_GATE_INP:  ("model.layers.{bid}.mlp.gate.down_proj",),
            MODEL_TENSOR.FFN_EXP_PROBS_B: ("model.layers.{bid}.mlp.gate.balancing_biases",),
            MODEL_TENSOR.ROUTER_EDA:    ("model.layers.{bid}.mlp.gate.router_states_scale",),
            MODEL_TENSOR.ROUTER_NORM:   ("model.layers.{bid}.mlp.gate.router_mlp.norm",),
            MODEL_TENSOR.ROUTER_FC1:    ("model.layers.{bid}.mlp.gate.router_mlp.fc1",),
            MODEL_TENSOR.ROUTER_FC2:    ("model.layers.{bid}.mlp.gate.router_mlp.fc2",),
            MODEL_TENSOR.ROUTER_OUT:    ("model.layers.{bid}.mlp.gate.router_mlp.out_proj",),
        },
        MODEL_ARCH.ARCTIC: {
            MODEL_TENSOR.FFN_NORM: (
                "model.layers.{bid}.residual_layernorm",
            ),
            MODEL_TENSOR.FFN_NORM_EXP: (
                "model.layers.{bid}.post_attention_layernorm",
            ),
        },
        MODEL_ARCH.QWEN4EXP: {
            MODEL_TENSOR.HC_ATTN_NORM: (
                "model.layers.{bid}.attn_hyper_connection.hc_norm",
            ),
            MODEL_TENSOR.HC_ATTN_DOWN: (
                "model.layers.{bid}.attn_hyper_connection.input_mix_weight_down",
            ),
            MODEL_TENSOR.HC_ATTN_UP: (
                "model.layers.{bid}.attn_hyper_connection.input_mix_weight_up",
            ),
            MODEL_TENSOR.HC_ATTN_INJECT: (
                "model.layers.{bid}.attn_hyper_connection.block_inject_weight",
            ),
            MODEL_TENSOR.HC_FFN_NORM: (
                "model.layers.{bid}.mlp_hyper_connection.hc_norm",
            ),
            MODEL_TENSOR.HC_FFN_DOWN: (
                "model.layers.{bid}.mlp_hyper_connection.input_mix_weight_down",
            ),
            MODEL_TENSOR.HC_FFN_UP: (
                "model.layers.{bid}.mlp_hyper_connection.input_mix_weight_up",
            ),
            MODEL_TENSOR.HC_FFN_INJECT: (
                "model.layers.{bid}.mlp_hyper_connection.block_inject_weight",
            ),
            MODEL_TENSOR.HC_HEAD_NORM: (
                "model.hyper_connection_mixer.hc_norm",
            ),
            MODEL_TENSOR.HC_HEAD_DOWN: (
                "model.hyper_connection_mixer.input_mix_weight_down",
            ),
            MODEL_TENSOR.HC_HEAD_UP: (
                "model.hyper_connection_mixer.input_mix_weight_up",
            ),
            MODEL_TENSOR.NEXTN_HC_HEAD_NORM: (
                "model.layers.{bid}.nextn_hc_head.hc_norm",
            ),
            MODEL_TENSOR.NEXTN_HC_HEAD_DOWN: (
                "model.layers.{bid}.nextn_hc_head.input_mix_weight_down",
            ),
            MODEL_TENSOR.NEXTN_HC_HEAD_UP: (
                "model.layers.{bid}.nextn_hc_head.input_mix_weight_up",
            ),
            MODEL_TENSOR.INDEXER_Q_NORM: (
                "model.layers.{bid}.self_attn.indexer.q_layernorm",
            ),
            MODEL_TENSOR.INDEXER_K_NORM: (
                "model.layers.{bid}.self_attn.indexer.k_layernorm",
            ),
            MODEL_TENSOR.PLE_KEY: (
                "model.layers.{bid}.ple.key_proj",
            ),
            MODEL_TENSOR.PLE_VALUE: (
                "model.layers.{bid}.ple.value_proj",
            ),
            MODEL_TENSOR.PLE_NORM_KEY: (
                "model.layers.{bid}.ple.norm_key",
            ),
            MODEL_TENSOR.PLE_NORM_QUERY: (
                "model.layers.{bid}.ple.norm_query",
            ),
            MODEL_TENSOR.PLE_NORM_CONV: (
                "model.layers.{bid}.ple.norm_conv",
            ),
            MODEL_TENSOR.PLE_CONV1D: (
                "model.layers.{bid}.ple.conv1d",
            ),
        },
    }

    mapping: dict[str, tuple[MODEL_TENSOR, str]]

    def __init__(self, arch: MODEL_ARCH, n_blocks: int):
        self.mapping = {}
        for tensor, keys in self.mappings_cfg.items():
            if tensor not in MODEL_TENSORS[arch]:
                continue
            tensor_name = TENSOR_NAMES[tensor]
            self.mapping[tensor_name] = (tensor, tensor_name)
            for key in keys:
                self.mapping[key] = (tensor, tensor_name)
        if arch in self.arch_block_mappings_cfg:
            self.block_mappings_cfg.update(self.arch_block_mappings_cfg[arch])
        for bid in range(n_blocks):
            for tensor, keys in self.block_mappings_cfg.items():
                if tensor not in MODEL_TENSORS[arch]:
                    continue

                tensor_name = TENSOR_NAMES[tensor].format(bid = bid)
                self.mapping[tensor_name] = (tensor, tensor_name)
                for key in keys:
                    key = key.format(bid = bid)
                    self.mapping[key] = (tensor, tensor_name)

    def get_type_and_name(self, key: str, try_suffixes: Sequence[str] = ()) -> tuple[MODEL_TENSOR, str] | None:
        result = self.mapping.get(key)
        if result is not None:
            return result
        for suffix in try_suffixes:
            if key.endswith(suffix):
                result = self.mapping.get(key[:-len(suffix)])
                if result is not None:
                    return result[0], result[1] + suffix
        return None

    def get_name(self, key: str, try_suffixes: Sequence[str] = ()) -> str | None:
        result = self.get_type_and_name(key, try_suffixes = try_suffixes)
        if result is None:
            return None
        return result[1]

    def get_type(self, key: str, try_suffixes: Sequence[str] = ()) -> MODEL_TENSOR | None:
        result = self.get_type_and_name(key, try_suffixes = try_suffixes)
        if result is None:
            return None
        return result[0]

    def __getitem__(self, key: str) -> str:
        try:
            return self.mapping[key][1]
        except KeyError:
            raise KeyError(key)

    def __contains__(self, key: str) -> bool:
        return key in self.mapping

    def __repr__(self) -> str:
        return repr(self.mapping)


def get_tensor_name_map(arch: MODEL_ARCH, n_blocks: int) -> TensorNameMap:
    return TensorNameMap(arch, n_blocks)
