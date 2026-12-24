import csv
from datetime import date
from pathlib import Path

app = "相关证明材料/applications/mixed_precision"
comparison = "results/rtl/fixed-decode.csv"
timings = {}
with Path(app, comparison).open(encoding="utf-8-sig", newline="") as stream:
    for row in csv.DictReader(stream):
        timings[row["model"], int(row["context"])] = row

rows = []
for context in range(1, 4):
    q8 = timings["q8_0", context]
    mix = timings["mix_30", context]
    assert (q8["input_token"], q8["top1"]) == (mix["input_token"], mix["top1"])
    q8_cycles = int(q8["measured_cycles"])
    mix_cycles = int(mix["measured_cycles"])
    change = mix_cycles - q8_cycles
    rows.append((context, q8["input_token"], q8["top1"], q8_cycles, mix_cycles, change))

q8_steady = sum(row[3] for row in rows[1:])
mix_steady = sum(row[4] for row in rows[1:])
steady_change = mix_steady / q8_steady - 1
matrix = (
    "| 上下文长度 | 输入词元 | 首选词元 | Q8_0（周期） | `mix_30`（周期） | `mix_30` 相对差值 |\n"
    "| ---: | ---: | ---: | ---: | ---: | ---: |\n"
    + "\n".join(
        f"| {n} | {token} | {top} | {q8:,} | {mix:,} | {diff:+,}（{diff / q8:+.2%}） |"
        for n, token, top, q8, mix, diff in rows
    )
)

job_summary = (
    "国家超算作业 `129187552_0` 和 `129187552_1` 分别运行 Q8_0 与 `mix_30`。"
    "两份镜像均从空 K/V 缓存出发，依次输入 1、9038、2501，通过昆明湖 V2 整核 DiffTest。"
    "三个位置的首选词元均与 NEMU 一致。位置 1 是连续镜像的 BOS 步，位置 2、3 沿用前一步算出的六层 FP32 K/V。"
)
steady_summary = (
    f"已有历史的两步合计，Q8_0 用 {q8_steady:,} 周期，"
    f"`mix_30` 用 {mix_steady:,} 周期，差值为 **{mix_steady - q8_steady:+,} 周期（{steady_change:+.2%}）**。"
)

edits = {}


def change_file(path, changes):
    path = Path(path)
    content = path.read_bytes()
    newline = "\r\n" if b"\r\n" in content else "\n"
    body = content.decode("utf-8").replace("\r\n", "\n")
    for before, after in changes:
        assert body.count(before) == 1, (path, before)
        body = body.replace(before, after)
    edits[path] = body.replace("\n", newline).encode("utf-8")


item = "技术文档/优化提示词/14_混合精度预算与部署选型.md"
item_results = f"../../{app}/{comparison}"
item_raw = f"../../{app}/results/rtl/fixed-decode"
change_file(
    item,
    (
        (
            "\n64 和 128 词元补测采用同一段固定输入",
            "\n" + job_summary + "\n\n" + matrix + "\n\n" + steady_summary
            + f" [逐步周期对照]({item_results}) · [Q8_0 原始读数]({item_raw}/q8_0/timing.csv)"
            + f" · [mix_30 原始读数]({item_raw}/mix_30/timing.csv)\n\n"
            + "64 和 128 词元补测采用同一段固定输入",
        ),
        (
            "\n### 待确认事项\n\n- 国家超算 `129187552_0` 和 `129187552_1` 正在执行 Q8_0 与 `mix_30` 的三词元连续解码。\n",
            "",
        ),
    ),
)

app_intro = (
    "示例跑到上下文位置 3，采用国家超算队列可接受的作业时长。"
    "表中的位置 1 为该镜像的 BOS 起步读数，位置 2 起为已有历史的连续解码。"
    "换成更长的输入时，可为仿真器设置 `RTL_MAX_CYCLES`，并按实际超算队列调整作业时长。"
)
change_file(
    f"{app}/README.md",
    (
        (
            app_intro,
            job_summary + steady_summary + f" [逐步周期及分段开销]({comparison})\n\n"
            + "换成更长的输入时，可为仿真器设置 `RTL_MAX_CYCLES`，并按实际超算队列调整作业时长。",
        ),
    ),
)

defense_results = f"../{app}/{comparison}"
qa_pending = "固定输入的连续解码已在 NEMU 核对三个位置的输出，逐词元整核周期待测。"
later_steps = "".join(
    f"第 {n} 步，Q8_0 与 `mix_30` 分别用 **{q8:,}** 和 **{mix:,}** 周期。"
    for n, _, _, q8, mix, _ in rows[1:]
)
qa_anchor = (
    f" · [固定前缀功能对照](../{app}/results/deployment/fixed-prefix-reference.csv)\n\n"
)
change_file(
    "答辩材料/评委问答_26题.md",
    (
        (qa_pending, ""),
        (
            qa_anchor,
            "\n\n固定输入 `1,9038,2501` 连续解码在昆明湖 V2 通过 DiffTest，三步首选词元均为 9038、2501、263。"
            + later_steps + steady_summary + f" [三步整核读数]({defense_results})"
            + qa_anchor,
        ),
    ),
)

readme_anchor = "上下文 64 和 128 时，`mix_30` 的整核单步分别多用 1.93% 和 1.77% 周期。"
change_file(
    "答辩材料/README.md",
    (
        (
            readme_anchor,
            f"三词元连续解码中，已有历史的两步整核总周期差为 {steady_change:+.2%}。"
            + readme_anchor,
        ),
    ),
)

slide_anchor = (
    "decode128_change=float(decode128['measured_change_vs_q8_0_pct'])"
)
code = '''
sequence_source=f'{mixed}/rtl/fixed-decode.csv'
with (ROOT/sequence_source).open(encoding='utf-8',newline='') as stream:
    sequence_steps={int(row['context']): row for row in csv.DictReader(stream)
                    if row['model']=='mix_30' and int(row['context'])>1}
sequence_change=sum(int(row['measured_cycles']) for row in sequence_steps.values()) / (
    sum(int(row['q8_0_cycles']) for row in sequence_steps.values()))-1
sequence_steps_text=' · '.join(f"{n} {float(row['measured_change_vs_q8_0_pct']):+.2f}%"
                               for n,row in sequence_steps.items())'''
change_file(
    "答辩材料/build_presentation.py",
    (
        (slide_anchor, slide_anchor + code),
        ("shape(s,8.62,2.52,4.03,3.10,'1B4B40')", "shape(s,8.62,2.52,4.03,3.44,'1B4B40')"),
        (
            "text(s,.68,6.15,11.94,.44,",
            "text(s,8.89,5.64,3.61,.23,f'连续解码  {sequence_steps_text}',12,fill='BDD0BF')\n"
            "text(s,.68,6.15,11.94,.44,",
        ),
        (
            "f'{mixed}/deployment/fixed-context-reference.csv')",
            "f'{mixed}/deployment/fixed-context-reference.csv · {sequence_source}')",
        ),
        (
            "    f'六十四和一百二十八词元的整核单步，mix_30 分别多用 {decode64_change:.2f}% 和 {decode128_change:.2f}% 周期。',",
            "    f'连续解码的第二、三步合计周期差为 {sequence_change:+.2%}。'"
            "\n    f'六十四和一百二十八词元的整核单步，mix_30 分别多用 {decode64_change:.2f}% 和 {decode128_change:.2f}% 周期。',",
        ),
        (
            ':+.6f}。0.30 档最终留出的配对 PPL 差值 {paired_delta:.6f}',
            ':+.6f}。连续解码第 2、3 步合计周期差 {sequence_change:+.2%}。0.30 档最终留出的配对 PPL 差值 {paired_delta:.6f}',
        ),
    ),
)

presentation = Path("答辩材料/build_presentation.py")
edits[presentation] = edits[presentation].replace(
    "2026-11-29 修订。".encode(), f"{date.today().isoformat()} 修订。".encode()
)
compile(edits[presentation], str(presentation), "exec")

for path, body in edits.items():
    path.write_bytes(body)

print(matrix)
print(steady_summary)
