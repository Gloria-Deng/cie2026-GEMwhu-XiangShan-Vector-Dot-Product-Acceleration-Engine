固定批次自投机解码补测

同一份 Stories15M Q8_0 权重、FP32 K/V 和 NEMU 下，对照逐词执行与第五层退出的 outer4 解码。两版的生成词元逐个一致。

样例　生成词元　接受提议　投机版连续 RAM　逐词版 NEMU 指令数　投机版 NEMU 指令数
64 词元前缀，生成到模型的 128 位置上限（context128-generate/）　65　37/79　19,498,512 B　1,550,068,864　1,825,747,088
120 词元前缀，核对末尾九次选词（context128-tail/）　9　5/7　20,702,656 B　1,095,404,474　1,091,941,712
批内遇到结束词元（stop-in-batch/）　2　1/3　18,716,080 B　85,350,002　111,275,151

长生成样例的 NEMU 指令数增加 17.78%。尾部核对样例比较 13 个位置的 416,000 项 FP32 分数，含第 119 至 127 位置预测末尾 9 个词元时的分数。两版逐位一致。

固定批次的实现见此次补测所用的源文件。复现沿用解码构建及核对命令（../../../README.md），为各行替换下列参数。

- 64 词元前缀使用 --tokens story --generate 65，省略 --check-generated-scores。
- 120 词元前缀取 64 词元前缀及其前 56 个生成词元。以 120 词元编号（context128-tail/prompt.txt） 为 --tokens，使用 --generate 9 --check-generated-scores。
- 批内停止用临时模型副本，只把 tokenizer.ggml.eos_token_id 设为 2217。以 八词元前缀（stop-in-batch/prompt.txt） 为 --tokens，使用 --generate 8 --check-generated-scores。两版生成编号 263、2217 后结束，投机版在第一批接受结束词元。
