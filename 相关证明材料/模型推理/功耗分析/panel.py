"""Render the two activity views from matching full-program FST totals."""
from pathlib import Path
import csv
here=Path(__file__).resolve().parent
with (here/"scope-comparison.csv").open() as f:rows=list(csv.DictReader(f))
names={"other":"其他信号","frontend":"前端","backend_other":"后端其他","dataPath":"数据通路","vfExuBlock":"向量浮点执行","vfScheduler":"向量浮点调度","memBlock_other":"访存其他","dcache":"一级数据缓存","l2cache":"二级缓存","total":"全部信号"}
with (here/"scope-tile.csv").open() as f:tiled=list(csv.DictReader(f))
def render(per,tile=False):
    output=[]
    x,y=("original_per_cycle","shared_per_cycle") if per else ("original","shared")
    if tile:x,y=("shared_per_cycle","tiled_per_cycle") if per else ("shared","tiled")
    for row in sorted(tiled if tile else rows,key=lambda r:-float(r[x])):
        a,b=float(row[x]),float(row[y])
        change=100*(b/a-1)
        width=abs(change)*0.72
        mark=f"left:{50-width:.2f}%;width:{width:.2f}%" if change<0 else f"left:50%;width:{width:.2f}%;background:#bc5727"
        fmt=",.2f" if per else ",.0f"
        output.append(f'<tr><th>{names[row["scope"]]}</th><td>{a:{fmt}}</td><td>{b:{fmt}}</td><td class="chart"><div><i style="{mark}"></i></div></td><td>{change:+.2f}%</td></tr>')
    return "".join(output)
html="""<!doctype html><html lang="zh-CN"><meta charset="utf-8"><meta name="viewport" content="width=device-width"><title>整核活动量 · GEMwhu</title>
<style>
body{background:#f5f3ec;color:#143d35;margin:3vh auto;width:min(94%,1100px);font:17px/1.5 'Segoe UI','Microsoft YaHei',sans-serif;font-variant-numeric:tabular-nums}
header,nav{display:flex;flex-wrap:wrap;justify-content:space-between;align-items:center;gap:8px}
header{border-bottom:1px solid #abc3b9;padding-bottom:12px}a{color:#156559}h1{font-size:32px;margin:22px 0 6px}p{margin:10px 0 18px}
nav{background:#123d35;color:white;padding:16px;border-radius:7px}label{padding:8px 14px;border-radius:4px;cursor:pointer}label:has(:checked){background:#ffdb96;color:#153d35}input{accent-color:#126450}
table{background:white;width:100%;border-collapse:collapse}td,th{padding:8px 12px;text-align:right;border-bottom:1px solid #d5e5de}th:first-child{text-align:left}tbody tr:first-child{background:#e0eee9;font-weight:700}tr:hover{background:#f7f3e6}
.chart{width:30%}.chart div{position:relative;background:linear-gradient(90deg,#edf4f1 49.7%,#54786f 49.7%,#54786f 50.3%,#fcf1e8 50.3%);height:15px}.chart i{position:absolute;top:0;height:100%;background:#087866}
body:has(#layout:checked) .old,body:has(#share:checked) .new{display:none}body:has(#rate:checked) .sum,body:has(#sum:checked) .rate{display:none}article{overflow:auto}small{font-size:15px}
</style>
<header><b>GEMwhu　 /　 香山整核波形</b><a href="六层推理.html">返回六层推理</a></header>
<h1>整段翻转更少，每周期更密集</h1>
<p>SmolLM2 · 第 15 层一个 KV 头服务三个查询 · 128 个位置选 2 页 · 标准 RVV</p>
<nav><div><label><input id="share" name="step" type="radio" checked>共享转换</label><label><input id="layout" name="step" type="radio">再改缓存排列</label></div><div><label><input id="sum" name="mode" type="radio" checked>整段位翻转</label><label><input id="rate" name="mode" type="radio">每周期位翻转</label></div><strong class="old">112,383 → 59,921 周期　减少 46.68%</strong><strong class="new">59,921 → 35,639 周期　减少 40.52%</strong></nav>
<article class="old"><table><thead><tr><th>信号分组</th><th>逐查询转换</th><th>共享转换</th><th style="text-align:center">减少　←　0　→　增加</th><th>相对变化</th></tr></thead><tbody class="sum">SUMROWS</tbody><tbody class="rate">RATEROWS</tbody></table></article>
<article class="new"><table><thead><tr><th>信号分组</th><th>共享转换</th><th>按通道存键、分块读值</th><th style="text-align:center">减少　←　0　→　增加</th><th>相对变化</th></tr></thead><tbody class="sum">TILESUM</tbody><tbody class="rate">TILERATE</tbody></table></article>
<div class="new"><p class="sum">总翻转再少 36.24%。一级数据缓存少 55.32%，访存其他信号少 62.96%。</p>
<p class="rate">每周期总翻转多 7.20%。一级数据缓存每周期少 24.87%，前端每周期多 23.94%。</p></div>
<div class="old"><p class="sum">运行周期缩短，总翻转少约 13.16 亿次。切换到每周期视图，查看哪些模块的活动更集中。</p>
<p class="rate">向量浮点执行模块每周期翻转多 49.63%，总量仍少 20.22%。前端每周期翻转少 9.67%。</p></div>
<small>同一 16 线程仿真器，按整拍采样，562,335 个信号各计一次。未记录时钟边沿。位翻转数衡量逻辑活动，能量还取决于电容和电压等因素。</small>
<p><a href="../25/scope-comparison.csv">九组统计</a>　<a href="../25/activity-original.csv">逐查询波形统计</a>　<a href="../25/activity-shared.csv">共享波形统计</a>　<a href="../25/scope-tile.csv">缓存排列对照</a>　<a href="../25/activity-value-tile.csv">分块波形统计</a></p></html>"""
(here.parent/"决赛演示/整核活动.html").write_text(html.replace("TILESUM",render(False,True)).replace("TILERATE",render(True,True)).replace("SUMROWS",render(False)).replace("RATEROWS",render(True)),encoding="utf8")
