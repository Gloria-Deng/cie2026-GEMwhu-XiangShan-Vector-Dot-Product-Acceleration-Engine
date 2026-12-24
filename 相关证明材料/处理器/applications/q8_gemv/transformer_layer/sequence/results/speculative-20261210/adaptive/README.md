按分差调整试猜长度

实验使用同一份 Stories15M Q8_0 共享权重和 FP32 K/V。每次试猜用得分最高的两个候选之差决定是否继续。分差低于 0.5 时，已有提议进入本批验证。该规则沿用同一份完整模型来验证，最多并行核对 4 个位置。

汇总表（comparison.csv） 并列给出逐词、固定批次和按分差调整后的 NEMU 指令数。各目录的 generated.txt 和 reference.csv 记录实际输出词元与已核对位置。原固定批次的结果见短样例（../shortlist/）及128 位置补测（../extended/）。

使用 解码构建及核对命令（../../../README.md）。各样例的 prompt.txt 提供 --tokens 的内容。

样例　生成上限　保存生成阶段的全词表分数
BOS，5 词元（bos5/）　5　省略该选项
BOS，16 词元（bos16/）　16　--check-generated-scores
八词元前缀一（prefix8/）　8　--check-generated-scores
八词元前缀二（bird8/）　8　--check-generated-scores
64 词元前缀，生成至 128 位置（story65/）　65　省略该选项
120 词元前缀，核对末尾选词（tail9/）　9　--check-generated-scores
批内接受结束词元（stop-confirmed/）　8　--check-generated-scores

批内停止使用临时模型副本，将 tokenizer.ggml.eos_token_id 设为 7826。两版输出编号 2217、7826 后结束，投机版在第一批接受结束词元。
