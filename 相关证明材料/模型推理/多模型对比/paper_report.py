"""Generate the six-page research brief from the selected experiment tables on Windows."""
from pathlib import Path
from reportlab.pdfgen.canvas import Canvas
from reportlab.lib.colors import HexColor
from reportlab.lib.pagesizes import A4
from reportlab.pdfbase import pdfmetrics
from reportlab.pdfbase.ttfonts import TTFont
import time, csv, math, io, re, os
import fitz
import psutil

here=Path(__file__).resolve().parent
root=here.parent
def read(file):
    with (root/file).open(encoding="utf-8-sig") as f:
        return list(csv.DictReader(f))
def pick(file,column,value):
    return next(x for x in read(file) if x[column]==value)
def number(x):
    return f"{int(x):,}"
def delta(base,now):
    return 100*(1-int(now)/int(base))
def change(base,now):
    s=delta(base,now)
    return ("减少 " if s>0 else "增加 ")+f"{abs(s):.2f}%"
def output(name,items):
    with (here/"figures"/name).open("w",encoding="utf8",newline="") as f:
        writer=csv.DictWriter(f,items[0])
        writer.writeheader()
        writer.writerows(items)

begin=time.perf_counter()
for key,filename in (("C","msyh.ttc"),("B","msyhbd.ttc")):
    pdfmetrics.registerFont(TTFont(key,"C:/Windows/Fonts/"+filename,subfontIndex=0))
W,H=A4
L,R=44,W-44
D=R-L
ink="#132F32"
muted="#496264"
teal="#00786B"
pine="#115449"
orange="#A74821"
wash="#EBF5F1"
rust="#FBF0E8"
rule="#C5D6D2"
grey="#779491"
page=0
buf=io.BytesIO()
c=Canvas(buf,pagesize=A4,pageCompression=1)
c.setTitle("完整词表精确选词与香山四行点积的协同设计")
c.setAuthor("等一个棋迹 · 武汉大学集成电路学院")
c.setSubject("同输入的处理器周期、实际生成与跨模型候选选择")
def measure(s,font,sz):
    return pdfmetrics.stringWidth(str(s),font,sz)
def text(x,y,s,sz=10,face="C",color=ink,align="l",maximum=None):
    s=str(s)
    width=measure(s,face,sz)
    if maximum is not None and width>maximum+.08:
        raise ValueError((page,round(y),s,round(width,1),round(maximum,1)))
    if align=="r":x-=width
    if align=="c":x-=width/2
    if x<L-0.1 or x+width>R+0.1:
        raise ValueError(("page width",page,x,y,s))
    c.setFillColor(HexColor(color))
    c.setFont(face,sz)
    c.drawString(x,H-y,s)
def line(x1,y1,x2,y2,color=rule,w=.6):
    c.setStrokeColor(HexColor(color))
    c.setLineWidth(w)
    c.line(x1,H-y1,x2,H-y2)
def band(x,y,w,h,color):
    c.setFillColor(HexColor(color))
    c.rect(x,H-y-h,w,h,stroke=0,fill=1)
def para(y,s,sz=10.6,leading=18,x=L,width=D,color=ink,face="C"):
    tokens=re.findall(r"[A-Za-z0-9_./%+,−×·-]+|.",s)
    rows=[]
    current=""
    while tokens:
        token=tokens.pop(0)
        if measure(current+token,face,sz)>width:
            if token in "，。：）％。！？、」”》" and current:
                tokens.insert(0,token)
                token=current[-1]
                current=current[:-1]
            if current and current[-1] in "（《「“":
                token=current[-1]+token
                current=current[:-1]
            rows.append(current.rstrip())
            current=token.lstrip()
        else:
            current+=token
    if current:rows.append(current.rstrip())
    for s in rows:
        text(x,y,s,sz,face,color,maximum=width)
        y+=leading
    return y
def section(y,label,note=""):
    band(L,y-11,3.2,13,teal)
    text(L+10,y,label,12.4,"B",ink)
    if note:text(R,y,note,8.7,"C",muted,"r",D-measure(label,"B",12.4)-25)
def start(label,title,topic):
    global page
    page+=1
    text(L,36,"GEMwhu     /     武汉大学集成电路学院",9.1,"B",pine)
    text(R,36,label,9.1,"C",muted,"r")
    line(L,47,R,47,pine,1)
    text(L,87,title,21.8,"B",ink,maximum=D)
    text(L,110,topic,10.0,"C",muted,maximum=D)
def finish(source):
    line(L,787,R,787)
    text(L,804,source,8,"C",muted,maximum=D-42)
    text(R,804,f"{page:02d} / 06",8.6,"B",teal,"r")
    c.showPage()
def table(y,headers,rows,widths,high=(),warn=(),step=25,sz=10):
    start=L
    if abs(sum(widths)-D)>.1:raise ValueError(sum(widths))
    def row(y,values,color,bold):
        x=start
        for j,(s,w) in enumerate(zip(values,widths,strict=True)):
            text(x+6 if j==0 else x+w-6,y,s,sz-.5 if bold else sz,"B" if bold else "C",color,"l" if j==0 else "r",w-11)
            x+=w
    line(L,y-18,R,y-18,pine,1)
    row(y,headers,muted,True)
    y+=step
    for i,values in enumerate(rows):
        if i in high or i in warn:band(L,y-step+.31*step,D,step,wash if i in high else rust)
        line(L,y-step+.31*step,R,y-step+.31*step,rule,.45)
        row(y,values,pine if i in high else orange if i in warn else ink,i in high or i in warn)
        y+=step
    line(L,y-step+.31*step,R,y-step+.31*step,pine,.8)
def takeaway(y,title,note):
    band(L,y,D,61,wash)
    text(L+12,y+20,title,11.3,"B",pine,maximum=D-24)
    last=para(y+38,note,9.5,14,L+12,D-24,ink)
    if last>y+66.1:raise ValueError(("takeaway",page,note))
def signed(v):
    return ("−" if float(v)<0 else "+")+f"{abs(float(v)):.2f}%"
def model_file(tag):
    return {r["program"]:r for r in read("17/"+tag+"-model-core.csv")}
single_core=model_file("prefix160")
fixed_core=model_file("prefix160_four_packet")
sections_core=model_file("prefix160_sections_four_packet")
route_core=model_file("prefix160_route_four_packet")
firstdata={r["label"]:int(r["cycles"]) for r in read("20/first20-final.csv")}
base=firstdata["hint666soft"]
main=int(route_core["first"]["cycles"])
extra_ram=int(route_core["first"]["ram"])-int(sections_core["first"]["ram"])
tagged=[("完整 Q8",base),("合并相同行",firstdata["dict17"]),("公共方向",firstdata["radius17"]),
        ("32 方向椭球",firstdata["ellipsoid"]),("160 方向单链",int(single_core["first"]["cycles"])),
        ("固定四链并查",int(fixed_core["first"]["cycles"])),("按组变宽",int(sections_core["first"]["cycles"])),
        ("按输入选择",main)]
trials=[]
for part in ("held","fresh","stratified"):
    trials.append(next(r for r in read(f"17/prefix160-route-{part}-compare.csv")
                       if r["old"]=="sections" and r["new"]=="route" and r["measure"]=="instructions"))
strata=next(r for r in read("17/prefix160-stratified-intervals.csv") if r["previous"]=="sections")
output("h-six-core.csv",[dict(method=method,cycles=cycles,saving_pct=round(delta(base,cycles),6)) for method,cycles in tagged])
start("研究报告   /   01    主要结果","完整词表精确选词与香山四行点积的协同设计",
      "在量化语言模型中，用相同的原始分数检验筛选收益")
line(L,131,R,131)
text(L,157,"研究问题",11.4,"B",teal)
para(181,"固定六层主干、输入和量化权重后，能否减少精确选词的处理器周期？我们保留全部 32,000 个原词号，先合并完全相同的行，再用上界排除不可能获胜的行。候选仍按原 Q8 分数排序，同分取较小的原始词号。")
for j,(value,detail) in enumerate([(f"{delta(base,main):.2f}%","同主干首词周期减少"),(number(sum(int(r["positions"]) for r in trials)),"三批故事的选词位置"),("2","另行核对的 GGML 模型")]):
    x=L+j*(D+10)/3
    text(x,266,value,24,"B",teal if j==0 else ink)
    text(x,286,detail,9.1,"C",muted)
line(L,305,R,305)
section(334,"图 1　固定主干后逐项改变选词","Stories15M    /    昆明湖 V2 完整首词周期")
for i,(method,count) in enumerate(tagged):
    y=363+25*i
    text(L,y,method,10,"B" if i==len(tagged)-1 else "C",pine if i==len(tagged)-1 else ink)
    bar=D-192
    band(L+107,y-10,bar,10,"#E5EEEC")
    band(L+107,y-10,bar*count/base,10,teal if i==len(tagged)-1 else grey if i==0 else "#589B91")
    text(R,y,number(count),10.7,"B" if i in (0,len(tagged)-1) else "C",ink,"r",80)
para(566,f"所有程序从同一个起始词出发，运行六层网络并选出 9038。按输入选择先读 89 个四行组，再按激活为其余组调整方向数。相对按组变宽，首词程序多占 {number(extra_ram)} B 连续内存，周期再少 {delta(sections_core['first']['cycles'],main):.2f}%。",10.3,17)
contest={r["method"]:r for r in read("24/fixed8-scan-nemu.csv")}
measured={}
for file in ("24/fixed8-scan-core.csv","24/fixed8-select-core.csv"):
    if (root/file).is_file():
        measured.update({r["method"]:r for r in read(file)})
methods=[key+"-vdot8" for key in ("vocab","distinct","select")]
core_ready=all(key in measured for key in methods)
work=[(measured[key]["cycles"] if core_ready else contest[key]["nemu"]) for key in methods]
size=int(contest[methods[2]]["ram"])-int(contest[methods[1]]["ram"])
section(644,"固定赛题八项，逐步调整程序和访存","昆明湖 V2 完整首词周期")
compact={r["method"]:int(r["cycles"]) for r in read("24/fixed8-compact-first-core.csv")}
end8=compact["compact-overlap512-vdot8"]
para(668,f"逐词、去重、按输入筛选依次为 {number(work[0])}、{number(work[1])}、{number(work[2])} 周期。再用两行归约、方向短表、四行向量缩放和提前读取，降至 {number(end8)} 周期，较逐词少 {delta(work[0],end8):.2f}%。均选中 9038。",10.2,16.5)
line(L,726,R,726)
a,b=compact["compact-rvv512-rvv"],end8
once_a,once_b=(int(next(r for r in read("24/fixed8-"+kernel+"-input-core.csv") if r["method"].startswith("tile-"))["cycles"])
               for kernel in ("rvv512","compact512"))
para(744,f"同一四行权重、Zvfhmin 和 512 B 预取。标准宽乘换成原题八项，首词 {a:,} → {b:,} 周期，少 {delta(a,b):.2f}%。输入起始词和 Once，双方都共读，{once_a:,} → {once_b:,} 周期，少 {delta(once_a,once_b):.2f}%。",9.3,14,L,D,muted)
finish("数据    27/figures/h-six-core.csv    ·    24/fixed8-scan-core.csv    ·    24/fixed8-compact-first-core.csv")
old_rows=read("17/prefix160-held.csv")
new_rows=read("17/prefix160-joint-held.csv")
by_story=read("17/prefix160-joint-documents.csv")
changes={r["measure"]:r for r in read("17/prefix160-joint-compare.csv")}
if len(old_rows)!=5120 or len(new_rows)!=5120 or len(by_story)!=80:raise ValueError("missing stories")
for a,b in zip(old_rows,new_rows,strict=True):
    if any(a[k]!=b[k] for k in ("token","bits","position","tail")):raise ValueError("mismatch")
start("研究报告   /   02    分组方法","把经常共同精算的词放在同一组","四行共用一次点积和读取。一个词需要精算，同组的另外三个词也会占用通道。")
section(147,"从上界得到每一行的查询集合")
para(172,"分组实验先固定 160 个方向，计算近似点积。对剩余方向、已存权重和查询再量化分别计入误差，得到每行上界。只有整组上界严格低于当前最高原始分数时，才跳过该组。相等时继续精算。")
band(L,227,D,63,wash)
text(L+13,249,"行分数上界  =  共享中心项 + 短整数点积 + 三项误差上界 + 数值余量",11,"B",pine,maximum=D-24)
text(L+13,273,"三项误差分别来自未读方向、短表权重和查询。变换的逆由实际存入的 Q8 矩阵计算。",9.4,"C",ink,maximum=D-24)
para(318,"离线记录每行在哪些训练查询上仍可能达到首段真实最高分。优先选记录最多的一行，每次再找与当前并集交并比最大的行，直至四行。按并集大小降序放置各组。训练集合不进入设备，排列不改变上界或原 Q8 分数。",10.4,17.5)
section(394,"图 2　同一程序，仅替换词行排列","80 篇故事，各 64 个位置    /    包含起始组")
series=[]
for k,src in (("原顺序",old_rows),("共同精算",new_rows)):
    seq=sorted(int(r["rows"]) for r in src)
    series.append((k,[seq[math.floor(p*(len(seq)-1)/100)] for p in range(101)]))
output("i-row-percentiles.csv",[dict(percentile=i,original=series[0][1][i],joint=series[1][1][i]) for i in range(101)])
x0=L+39
x1=R-14
y0=575
y1=436
for value in (0,2000,4000,6000,8000):
    yy=y0-(y0-y1)*value/8500
    line(x0,yy,x1,yy,rule,.45)
    text(x0-8,yy+3,number(value),8.3,"C",muted,"r")
for pct in (0,20,40,60,80,100):
    xx=x0+(x1-x0)*pct/100
    text(xx,592,f"{pct}%",8.6,"C",muted,"c")
for j,(key,vals) in enumerate(series):
    col=grey if j==0 else teal
    x=L+40+93*j
    line(x,419,x+17,419,col,2.1)
    text(x+22,422,key,8.7,"C",ink)
    path=c.beginPath()
    for i,v in enumerate(vals):
        point=(x0+(x1-x0)*i/100,H-y0+(y0-y1)*v/8500)
        if i:path.lineTo(*point)
        else:path.moveTo(*point)
    c.setStrokeColor(HexColor(col));c.setLineWidth(1.7)
    c.drawPath(path,stroke=1,fill=0)
text(R,422,"纵轴为精算行数，横轴为各自的分位点",8.6,"C",muted,"r")
para(621,"在 9,216 个训练位置上分组，用 2,560 个验证位置选定顺序。留出集平均精算量从 1,058.52 降至 835.80 行，95 分位从 3,956 降至 3,124。逐位置看，4,727 次改善、358 次持平、35 次退步。",10.1,17)
rate=[float(r["saved_pct"]) for r in trials]
takeaway(697,f"按组变宽改为按输入选择，三批选词指令分别少 {rate[0]:.2f}%、{rate[1]:.2f}%、{rate[2]:.2f}%",
    f'三批各有 80、128、264 篇，每篇 64 个位置。第三批在 22 个区段各抽 12 篇，区段内按整篇重抽的 95% 区间为 {float(strata["lower_pct"]):.2f}% 至 {float(strata["upper_pct"]):.2f}%。')
finish("数据    17/prefix160-joint-compare.csv    ·    17/prefix160-stratified-intervals.csv    ·    27/figures/i-row-percentiles.csv")
start("研究报告   /   03    处理器验证","精算行数下降，周期也可能增加","从同一份原始权重出发，分开检查读取顺序、原始点积、低位补算和累加依赖。")
section(150,"表 1　未合并重复行时的 32,000 行选词","昆明湖 V2    /    整段周期")
matrix=read("17/partition-core.csv")
groups=[("q8","原格式逐行"),("q8four","原格式四行"),("rvvwide","连续四行 · 标准 RVV"),("fullwide","连续四行 · 完整 Q8"),
        ("splitall","分为高低两区 · 全部补齐"),("wide","高位筛选 · 四行点积"),("rvvtile","高位筛选 · 标准 RVV")]
body=[]
for k,name in groups:
    group={int(r["position"]):r for r in matrix if r["method"]==k}
    values=[int(group[p]["cycles"]) for p in (1,110,124)]
    body.append([name,*map(number,values),number(sum(values))])
table(191,["实现","起始词","第 110 位","第 124 位","三次合计"],body,[D-339,79,80,80,100],(3,),(5,),24,9.7)
para(389,"高位筛选仅需补算很少的组，但必须遍历所有行的高位并写出上界。分段计时显示，这一步占选词计算的 90.74%–92.30%，补算最多占 0.295%。后续将精力转向减少扫描范围。",10.2,16.5)
section(460,"表 2　二次方向筛选的独立运行结果","相同输入    /    保留原词号和原分数")
single={int(r["position"]):r for r in read("17/prefix160-core.csv")}
four={int(r["position"]):r for r in read("17/prefix160-chain4-core.csv")}
adaptive={int(r["position"]):r for r in read("17/prefix160-route-chain4-packet-core.csv")}
table(501,["位置","原椭球","固定单链","固定四链","按输入选择","较原椭球"],
    [[label,number(four[p]["reference"]),number(single[p]["cycles"]),number(four[p]["cycles"]),number(adaptive[p]["cycles"]),
      change(four[p]["reference"],adaptive[p]["cycles"])] for p,label in [(1,"起始词"),(110,"第 110 位"),(124,"第 124 位")]],
    [D-431,74,76,76,94,111],(1,),(),25,9.8)
para(616,"第 110 位，固定单链比椭球少执行 11.69% 指令，周期却多 18.96%。四条独立累加链将周期降到 428,129，仍多 5.72%。允许输入参与方向选择后，周期降到 294,225，较椭球少 27.35%。",10.4,17.5)
takeaway(693,"换模型后，最慢输入甚至比完整遍历多用 82.82% 周期",
    "Pythia 的两个位置使用同一完整遍历程序，均为 4,414,125 周期。筛选在故事输入上降至 3,343,749 周期，在数学输入上增至 8,070,038 周期。")
finish("数据    17/partition-core.csv    ·    20/selection20-final.csv    ·    17/transfer-cycles.csv")
start("研究报告   /   04    连续生成","同样猜中一次，整核用时可能增加","相邻两词查表提议，六层模型决定是否接受。权重读取顺序影响实际用时，拒绝后要重算第二个位置。")
section(149,"表 3　分别关闭和开启试猜，各生成三个词元","昆明湖 V2    /    整核周期")
pairs={(r["index"],r["case"]):r for r in read("20/three20-final.csv") if r["mode"]=="paired"}
modes={(r["layout"],r["request"]):r for r in read("24/fixed8-switch-compare.csv") if r["cycles_off"]}
lines=[]
for key,case,caption in [("original","bos","八项，原布局 · 接受"),("original","john","八项，原布局 · 拒绝"),
                         ("block32","bos","八项，每 32 行切换 · 接受"),("compact","bos","八项，四行缩放 · 接受"),
                         ("compact512","bos","八项，四行缩放加预取 · 接受"),("compact512","john","八项，四行缩放加预取 · 拒绝")]:
    if (key,case) in modes:
        row=modes[key,case]
        lines.append((caption,row["cycles_off"],row["cycles_on"]))
for case,caption in [("accepted","四行点积扩展 · 接受"),("rejected","四行点积扩展 · 拒绝")]:
    row=pairs["route224",case]
    lines.append((caption,row["serial"],row["paired"]))
table(191,["指令与程序","关闭试猜","开启试猜","周期变化"],[[n,number(a),number(b),change(a,b)] for n,a,b in lines],
    [D-316,105,105,106],tuple(i for i,(_,a,b) in enumerate(lines) if int(b)<int(a)),
    tuple(i for i,(_,a,b) in enumerate(lines) if int(b)>int(a)),min(27,130//len(lines)),9.7)
para(345,"接受例输出 9038、2501、263，有效历史 41,472 B。拒绝例输出 17623、332、681，有效历史 82,944 B。每行开头相同。原题八项只改一个选项，四行扩展分别编译逐词和试猜程序。",10.2,17)
section(414,"图 3　三十层模型的 64 篇独立生成","SmolLM2-135M    /    RV64 指令减少比例")
totals={r["subset"]:r for r in read("18/twin17-v21f384-total.csv") if r["corpus"]=="all"}
plots=[(name,totals[k]) for name,k in [("全部 64 篇","all"),("去重复 45 篇","no_repeat"),("只拒绝 5 篇","rejected_only")]]
axis=lambda val:L+134+(val+2.0)*33
for val in (-2,0,2,4,6):
    line(axis(val),451,axis(val),550,ink if val==0 else rule,.8 if val==0 else .42)
    text(axis(val),444,f"{val}%",8.7,"C",muted,"c")
for j,(name,r) in enumerate(plots):
    y=470+33*j
    s,lo,hi=[float(r[a]) for a in ("saved_pct","low_pct","high_pct")]
    col=teal if s>0 else orange
    text(L,y+3,name,10,"B" if j==0 else "C",ink)
    line(axis(lo),y,axis(hi),y,col,1.5)
    for v in (lo,hi):line(axis(v),y-4,axis(v),y+4,col,1.5)
    c.setFillColor(HexColor(col));c.circle(axis(s),H-y,3.5,stroke=0,fill=1)
    text(R,y+3,signed(s),10.9,"B",col,"r")
text(L,574,"点为总指令变化，横线为按篇重抽 10,000 次的 95% 区间。负值表示比逐词程序多用指令。",9.1,"C",muted)
para(610,"64 篇共生成 4,096 个词元，714 次提议中接受 658 次，49 篇节省指令。去掉含连续重复的 19 篇，收益从 4.61% 降至 2.54%。只发生拒绝的 5 篇多用 1.10%。",10.3,17)
story={(r["reference"],r["method"],r["stage"]):r for r in read("24/fixed8-compact-compare-summary.csv")}
both=story["group","affine","instructions"]
guess=story["tile","guess","instructions"]
ahead={(r["reference"],r["method"]):r for r in read("24/fixed8-compact512-compare-summary.csv") if r["stage"]=="instructions"}
pre= ahead["group","affine"]
only=ahead["tile","guess"]
rvv=next(r for r in read("24/fixed8-rvv512-compare-summary.csv")
         if (r["reference"],r["method"],r["stage"])==("group","affine","instructions"))
takeaway(692,f'三项合用，原题八项少 {float(both["saved_pct"]):.2f}% 指令。都预取时八项少 {float(pre["saved_pct"]):.2f}%，标准向量少 {float(rvv["saved_pct"]):.2f}%',
    f'同一批 32 篇，各程序均与自身逐位置执行比较。共读、试猜和双上界全开后，每篇都减少。单独加试猜，原题八项不预取有 {guess["faster"]} 篇受益，预取有 {only["faster"]} 篇。各核对 {number(both["outputs"])} 个输出和有效 KV。')
finish("数据    24/fixed8-switch-compare.csv    ·    20/three20-final.csv    ·    18/twin17-v21f384-total.csv")
start("研究报告   /   05    应用与迁移","把同一选词方法移到两种 GGML 模型","原始计算图生成完整分数，变换四位表只用于排除候选。所有最终入选词都用原 Q8_0 重算。")
section(150,"表 4　按原始前 K 名重新归一化并抽样","各 4,096 个位置    /    CPU 单线程")
qwen={int(r["k"]):r for r in read("23/qwen25-rebuilt.csv") if r["program"]=="study"}
elm={int(r["k"]):r for r in read("27/openelm-summary.csv") if r["method"]=="rotate4"}
qr={int(r["k"]):r for r in read("27/figures/g-qwen.csv") if r["panel"]=="A" and r["method"]=="rotate4"}
records=[]
for k in (1,5,20):
    records.append([str(k),f'{float(qr[k]["pct"]):.2f}%',f'{float(qwen[k]["saved_pct"]):.2f}%',
                    f'{float(elm[k]["read_pct"]):.2f}%',f'{float(elm[k]["saved_pct"]):.2f}%'])
text(L+115,184,"Qwen2.5-0.5B",10.4,"B",teal)
text(L+322,184,"OpenELM-270M",10.4,"B",teal)
table(220,["K","读取占比","选词省时","读取占比","选词省时"],records,[D-432,108,108,108,108],(0,),(),26,10.2)
para(337,"通义千问使用 128 段中文。OpenELM 使用 128 道未参与方案设计的英文科学题，每题取 32 个输入位置。两种模型的前 1、5、20 名、对应分数、归一化概率和固定随机数下的抽样都与原程序一致。",10.2,17)
rv_runs=[r for r in read("23/selected-rank-runs.csv") if r["platform"]=="RV64GCV-128"]
rv_outputs=sum(int(r["outputs"]) for r in rv_runs)
rv_ranks=sum(int(r["ranked_scores"]) for r in rv_runs)
para(410,f"读取占比按短表、尺度和精算行的逻辑字节合计。OpenELM 直接在原坐标构造四位表，取前 20 名在 128 题上全部变慢，合计多用 39.63% 时间。两模型另在 RV64GCV 模拟器中核对，{rv_outputs} 个输出和 {rv_ranks} 个候选分数均与各自的完整输出层一致。",10.2,17)
section(478,"图 4　完整请求能省多少时间","通义千问    /    六个问题，共 72 对常驻请求")
parts={r["method"]:r for r in read("27/figures/g-qwen.csv") if r["panel"]=="C"}
for i,(key,lab) in enumerate([("first_wall_us","首词"),("decode_wall_us","续写"),("request_wall_us","整次请求")]):
    y=515+i*29
    r=parts[key]
    pct,lo,hi=[float(r[q]) for q in ("pct","low","high")]
    text(L,y,lab,10,"C",ink)
    band(L+70,y-9.5,193,9.5,"#E6EEEB")
    band(L+70,y-9.5,193*pct/8,9.5,teal if i==2 else grey)
    text(L+322,y,f"{pct:.2f}%",10.5,"B",pine,"r")
    text(R,y,f"95% 区间    {lo:.2f}% 至 {hi:.2f}%",9.1,"C",muted,"r")
para(610,"常驻请求复用同一模型，每次清空历史。反复加载模型的短任务耗时反而增加 15.78%。前 K 名之外的概率未重算，完整词表归一化和核采样应继续使用原始输出。",10.2,17)
takeaway(693,"量化检查覆盖 12,976,128 次实际坐标投影",
    "与逐块整数乘加、双精度累加相比，最大归一化误差小于 2.54e−8。新检查的 69,355,648 个八位值中，没有需要对 −128 取负的情况。")
finish("数据    23/qwen25-rebuilt.csv    ·    27/openelm-summary.csv    ·    27/figures/g-qwen.csv")
start("研究报告   /   06    贡献与限制","哪些设计来自已有工作，哪些经过本项目验证","下列文献与源码名称可直接打开。与本地实验对应的文件均以决赛研究目录为起点。")
energy=pick("25/control/gated-attribution.csv","program","compact-overlap512-vdot8")
initial=pick("25/control/gated-attribution.csv","program","vocab-vdot8")
once_energy=pick("25/control/gated-attribution.csv","program","once-tile-vdot8")
refs=[
 ("01","精确上界与重复行","FEXIPRO","https://www.cs.uoi.gr/~nikos/SIGMOD17.pdf",
  "在原椭球上界之外，用第二个 Q8 参考向量覆盖相同后缀。附表共 1,394 B。2,025 个真实位置少精算 44.62% 的行，固定机器码，八项独立选词少 5.02% 指令。四段短续写的整段指令只少 0.174%。"),
 ("02","高低位与部分和","Trochilus 源码","https://github.com/namespaceMarcello/trochilus/blob/main/src/kernels/head_bound.c#L153-L165",
  "高低位分解已有实现。本项目让入选词续用四行高位整数和，比较逐行、连续四行和同布局 RVV。实际高位扫描比连续四行完整 Q8 更慢。"),
 ("03","变换、误差与同行分组","exact-lm-head 源码","https://github.com/bbopen/exact-lm-head/blob/main/exact_lm_head/ops.py#L170-L184",
  "量化残差和候选复算已有先例。这里依据设备实际保存的变换矩阵反解，通过训练查询的必要精算集合分组。先读 89 组，用当前激活调节余下各组的宽度。跳过条件仍由上界决定。"),
 ("04","直接选候选的差别","CFHead 源码","https://github.com/HigherIdeal/CFHead/blob/main/algorithm/CFHead.py#L487-L549",
  "查表缩小候选集可降低工作量。固定个数的粗选可能遗漏高分词。我们逐组保留所有可能入选的行。验证覆盖前 K 名的原顺序、分数和相同采样条件下的输出。"),
 ("05","试猜和缓存恢复","LayerSkip 源码","https://github.com/facebookresearch/LayerSkip/blob/main/self_speculation/self_speculation_generator.py#L122-L220",
  "提前退出和历史匹配都可以提出后继词。本项目用已提交的相邻两词查表，由原模型验证，拒绝后从首个无效位置重算。把两位置共享工作与提议本身的收益分别计量。"),
 ("06","程序与点积电路各自的影响","OpenSTA 源码","https://github.com/The-OpenROAD-Project/OpenSTA/blob/master/power/Power.cc",
  f"两个点积实例按布线和实际局部时钟估算，主时钟 100 MHz。原题八项首词从逐号遍历的 {float(initial['old_uj']):.3f} µJ 降到四行预取的 {float(energy['old_uj']):.3f} µJ，换电路后为 {float(energy['revised_uj']):.3f} µJ。另测起始词与 Once，原电路上共读少 {float(once_energy['program_old_pct']):.2f}%，再换电路合计少 {float(once_energy['combined_pct']):.2f}%。")]
for i,(num,title,lab,url,description) in enumerate(refs):
    y=148+i*91.5
    text(L,y,num,10,"B",teal)
    text(L+29,y,title,12,"B",ink)
    text(R,y,lab,9.3,"C",teal,"r")
    c.linkURL(url,(R-measure(lab,"C",9.3),H-y-3,R,H-y+11),relative=0,thickness=0)
    bottom=para(y+21,description,9.9,16,L+29,D-29,ink)
    if bottom>y+70:raise ValueError(title)
    line(L,y+72,R,y+72)
section(708,"如何复算")
para(733,"在本地评审目录运行 python 26/replay27.py，逐项比较整核记录、重算词表开销和能量。数学推导与实验设置见 17/按输入选择方向.md、25/局部时钟与实际能量.md 与 27/论文选题.md。",9.9,16)
finish("GEMwhu    /    完整词表精确选词与香山四行点积的协同设计")
c.save()
doc=fitz.open(stream=buf.getvalue(),filetype="pdf")
doc.set_toc([[1,s,i] for i,s in enumerate(("主要结果","分组方法","处理器验证","连续生成","应用与迁移","贡献与限制"),1)])
dest=here/"决赛论文研究.pdf"
doc.save(dest,garbage=4,deflate=True)
print("pages",len(doc),"bytes",dest.stat().st_size,"link count",sum(len(p.get_links()) for p in doc),
      "seconds",round(time.perf_counter()-begin,3),"peak KiB",psutil.Process().memory_info().peak_wset//1024)
doc.close()
