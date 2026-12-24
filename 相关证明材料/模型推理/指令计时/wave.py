"""Build the replay timing diagram from archived CPU waveforms."""
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
source=here.parents[1]/"赛题工程/experiments/vdot_issue/results/late-replay"
def read(name):
    with (source/(name+".csv")).open() as f:return list(csv.DictReader(f))
svg=['<svg xmlns="http://www.w3.org/2000/svg" width="1440" height="780" viewBox="0 0 1440 780"><rect width="100%" height="100%" fill="#f6f8fc"/>']
def text(x,y,s,size=18,c="#142a46",bold=400):
    svg.append(f'<text x="{x}" y="{y}" font-family="Microsoft YaHei, sans-serif" font-size="{size}" font-weight="{bold}" fill="{c}">{s}</text>')
def x(n):return 222+103*(n-4382)
text(42,55,"Q4 累加重发时，哪一拍读错了旧目标？",34,bold=700)
text(43,95,"昆明湖 V2     /     生产者 0x80000054     /     消费者 0x80000058     /     物理寄存器 57 → 58",20)
text(44,143,"核心周期",18)
for i in range(4382,4393):
    text(x(i)+16,143,str(i),17)
    svg.append(f'<path stroke="#dce3ed" d="M{x(i)} 155v500"/>')
for k,(tag,label,color) in enumerate([("before-fix","修正前","#b63830"),("replay","修正后","#04776a")]):
    y=182+k*260
    wake=read(tag+"-wakeup")
    rows=read(tag+"-wave")[:2]
    w=next(r for r in wake if r["cycle"]=="4382")
    text(43,y,label,22,color,700)
    text(235,y,f'第 4382 拍    VFEX2 唤醒有效 = {w["vfex2_valid"]}    向量写使能 = {w["vfex2_vec_write"]}',18,color,600)
    for j,r in enumerate(rows):
        cy=y+51+j*56
        text(44,cy,["生产者 · 低半块","消费者 · 高半块"][j],17)
        for key,name in [("blocked_operand_cycles","受阻"),("operand_cycle","取源"),("issue_cycle","发射"),("late_cycle","接收旧值"),("result_cycle","结果"),("write_cycle","写回"),("commit_cycle","提交")]:
            if not r[key]: continue
            left=x(int(r[key]))+3
            fill=color if key in ("blocked_operand_cycles","late_cycle","result_cycle") else "#395577"
            svg.append(f'<rect x="{left}" y="{cy-26}" width="96" height="38" rx="6" fill="{fill}"/>')
            text(left+13,cy,name,16,"white",600)
    r=rows[1]
    v=r["late_data"] or r["src2"]
    text(44,y+163,"消费者累加",18)
    text(236,y+163,f'{r["route2"]}      0x{v[-8:]}  +  0x00000020  =  0x{r["result"][-8:]}',22,color,600)
    text(236,y+202,["在 0x80000084 报告 v8 低字与 NEMU 不同。首次异常发生在这之前的唤醒阶段。","使能随有效位撤销。三次整核对照均在 0x800001d8 正常结束。"][k],18)
text(44,726,"复现来源     4649459 / 4653439     ·     同一 64 条 Q4 依赖链     ·     图中选取前两条指令，空白格表示未标注事件",17,"#435b73")
svg.append("</svg>")
(here/"重发波形.svg").write_text("\n".join(svg),encoding="utf8")
