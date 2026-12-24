set -eu
base=/project/chensiyuan/vdot/gemwhu-sequence-20261126
tar -czf - -C "$base" attention-study/programs.csv attention-study/attention_32_f32.bin attention-study/attention_32_k8.bin attention-study/attention_32_kv8.bin attention-history/programs.csv attention-history/attention_64_f32_vector_history.bin attention-vector-long/programs.csv attention-vector-long/attention_64_kv8_vector_aux.bin