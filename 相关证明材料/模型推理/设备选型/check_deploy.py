"""Exercise the local page in Edge and compare the visible choices to planner.py."""
import html
import json
import re
import subprocess
import tempfile
from pathlib import Path
from planner import runtime, execute, selection, generate, continuations, legal, rank, first_word, here


def requests():
    opening = [r for r in generate(True) if r["case"]=="opening14"]
    floor = min(int(r["ram"]) for r in opening if "paired" not in r["extensions"])
    for isa, cap in (("competition",22000000),("competition",13471120),("outer4",13471184),
                     ("outer4",13471183),("competition",floor),("competition",floor-1),
                     ("dot16",22000000),("rvv",22000000),("dot8",22000000),("experimental",22000000)):
        yield opening, isa, cap, None, 21, "total"
    for metric in ("first","total"):
        yield opening, "rvv", 14532000, None, 29, metric
        yield opening, "rvv128", 14532000, None, 29, metric
        yield opening, "dot8-zvfhmin", 14427920, None, 29, metric
    yield opening, "competition", 22000000, 16879295, 21, "first"
    yield opening, "competition", 22000000, 16879296, 21, "first"
    yield opening, "competition", 22000000, None, 30, "total"
    yield opening, "competition", 22000000, None, 21, "ram"
    yield list(legal()), "rvv", 22000000, None, 1, "cycles"
    for isa,cap,key in (("rvv",11442704,"ram"),("dot8",13416784,"cycles"),
                        ("competition",13627984,"cycles"),("dot8",13416784,"total"),
                        ("rvv",13332816,"total"),("dot8",13333456,"cycles"),
                        ("rvv-zvfhmin",13332112,"total"),("rvv-zvfhmin",13332112,"cycles"),
                        ("dot8-zvfhmin",13332624,"cycles"),
                        ("rvv",13332112,"total"),("rvv",13332432,"total"),("rvv",13332431,"total"),
                        ("rvv128",13332176,"total"),("rvv128",13332175,"total"),
                        ("dot8",13332688,"cycles"),("dot8-zvfhmin",13332688,"cycles"),
                        ("rvv128",13332176,"cycles"),("rvv",13332432,"cycles")):
        yield list(first_word()),isa,cap,None,1,key
    for isa,cap,metric in (("rvv",14530000,"cycles"),("dot8",14540000,"cycles"),
                           ("dot8",14540000,"total"),("dot8",14511696,"cycles"),
                           ("rvv-zvfhmin",14427408,"total"),("dot8-zvfhmin",14427920,"cycles"),
                           ("dot8-zvfhmin",15145424,"cycles"),("rvv128",14427472,"total"),("dot8-zvfhmin",15145488,"cycles")):
        yield list(first_word("once")),isa,cap,None,2,metric
    for isa,cap in (("rvv-zvfhmin",14427472),("dot8-zvfhmin",14427984)):
        yield list(first_word("once")),isa,cap,None,79,"cycles"
    yield list(first_word("once")),"rvv",14540000,None,2,"total"
    bos5=[r for r in generate(True) if r["case"]=="bos5"]
    for isa,cap in (("rvv",14427792),("rvv128",14532000),("rvv-zvfhmin",14427408)):
        yield bos5,isa,cap,None,5,"first"
    for limit in (15144463,15144464):
        for metric in ("total","cycles"):
            yield list(first_word("once")),"rvv-zvfhmin",limit,None,127,metric
    for isa,needed in (("rvv128",15144592),("dot8",15145552)):
        for limit in (needed-1,needed):
            for metric in ("total","cycles"):
                yield list(first_word("once")),isa,limit,None,127,metric
    for limit in (15145423,15145424):
        yield list(first_word("once")),"dot8-zvfhmin",limit,16879296,127,"total"
    for metric in ("total","cycles"):
        yield list(first_word("once")),"dot8",15231312,None,127,metric
    for doc in ("0","16492"):
        for metric in ("first","total"):
            yield list(continuations(doc,True)), "competition", 22000000, None, 127, metric


def selected():
    seen=set()
    for candidates,isa,cap,file,ctx,metric in requests():
        ok,_=rank(candidates,isa,cap,file,.075,ctx,metric)
        if not ok or not ok[0].get("folder","").startswith(("fixed8_","live224_")):
            continue
        choice=ok[0]
        command=selection(choice)["command"]
        if command not in seen:
            seen.add(command)
            yield choice


def run_selected(dest):
    import csv
    with runtime() as kit:
        data=[execute(choice,kit) for choice in selected()]
    with dest.open("w",encoding="utf8",newline="") as fp:
        writer=csv.DictWriter(fp,data[0])
        writer.writeheader()
        writer.writerows(data)
    print(len(data),"条首选命令均已执行，结果写入",dest)


def run():
    cases, expect = [], []
    for candidates,isa,cap,file,ctx,metric in requests():
        ok,_ = rank(candidates,isa,cap,file,.075,ctx,metric)
        cases.append(dict(task=candidates[0]["case"],isa=isa,ram=cap,file="" if file is None else file,
                          ctx=ctx,metric="first" if metric=="cycles" else metric))
        cases[-1]["story"]=bool(ok and candidates[0]["case"] in ("opening14","bos5")
                                and ok[0].get("folder","").startswith("fixed8_"))
        expect.append([r["kind"] for r in ok])
    source=(here.parent/"决赛演示/部署选择.html").read_text(encoding="utf8")
    code = """
const tests=__CASES__, seen=[];
for(const test of tests){
 for(const [k,v] of Object.entries(test))if(k!=="story")el(k).value=String(v);
 el('metric').dispatchEvent(new Event('change'));
 const visible=[...el('generation').querySelectorAll('tbody tr')];
 const eligible=visible.filter(r=>!r.lastElementChild.classList.contains('bad'));
 const names=eligible.map(r=>r.firstElementChild.textContent);
 const choice=el('pick').textContent;
 const acceptable=names.length?choice.startsWith('首选 '+names[0]+'　'):choice.includes('没有满足');
 seen.push({acceptable,choice,names,task:test.task,
  command:el("execWord").hidden?"":el("wordCmd").textContent,
  kinds:names.map(label=>programs.find(r=>r.case===test.task&&r.name===label).kind)});
}
el('task').value='scores';el('task').dispatchEvent(new Event('change'));
const result=document.createElement('pre');result.id='report';
result.textContent=JSON.stringify([seen,el('pick').textContent]);document.body.replaceChildren(result);
""".replace("__CASES__",json.dumps(cases))
    with tempfile.TemporaryDirectory(dir=(Path(__file__).resolve().parents[2]/"模型推理/输入") if (Path(__file__).resolve().parents[2]/"模型推理/输入").is_dir() else None,
                                     ignore_cleanup_errors=True) as tmp:
        path=Path(tmp)/"deploy.html"
        path.write_text(source.replace("</script>",code+"</script>"),encoding="utf8")
        edge="C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe"
        import os
        output=Path(tmp)/"rendered.html"
        env=dict(os.environ,GEMWHU_EDGE=edge,GEMWHU_PAGE=path.as_uri(),
                 GEMWHU_PROFILE=str(Path(tmp)/"profile"),GEMWHU_OUTPUT=str(output))
        script=r"""
[Console]::OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$arguments=@('--headless=new','--disable-gpu','--no-first-run',
             ('--user-data-dir="' + $env:GEMWHU_PROFILE + '"'),'--dump-dom',$env:GEMWHU_PAGE)
$p=Start-Process -WindowStyle Hidden -Wait -PassThru -FilePath $env:GEMWHU_EDGE -ArgumentList $arguments -RedirectStandardOutput $env:GEMWHU_OUTPUT
exit $p.ExitCode
"""
        subprocess.run(["powershell.exe","-NoProfile","-NonInteractive","-Command",script],
                       env=env,capture_output=True,check=True)
        dom=output.read_text(encoding="utf-8-sig")
    match=re.search(r'<pre id="report">(.*?)</pre>',dom,re.S)
    if not match:raise ValueError("浏览器未完成部署选择",dom[-200:])
    actual,scores=json.loads(html.unescape(match[1]))
    for case,chosen,wanted in zip(cases,actual,expect,strict=True):
        if not chosen["acceptable"] or chosen["kinds"]!=wanted:
            raise ValueError(case,chosen,wanted)
        one=case["task"] in ("once","word1")
        command=chosen["command"]
        if bool(command)!=bool((one and wanted) or case["story"]):raise ValueError(case,command)
        if command:
            metric="cycles" if one and case["metric"]=="first" else case["metric"]
            args=command.split()
            expected={"--isa":case["isa"],"--ram":case["ram"],"--context":case["ctx"],"--objective":metric}
            if case["file"]!="":expected["--file"]=case["file"]
            if case["task"]!="word1":expected["--case"]=case["task"]
            prefix=["python","-B","-X","utf8","设备选型/planner.py"]
            prefix+=["word1"] if one else ["greedy","--measured-heads"]
            options=args[len(prefix):-1]
            if (args[:len(prefix)]!=prefix or args[-1]!="--run" or
                dict(zip(options[::2],options[1::2],strict=True))!={k:str(v) for k,v in expected.items()}):
                raise ValueError(case,command)
        print(case["task"],case["isa"],case["ram"],case["metric"],wanted[:2])
    if "llama.cpp" not in scores:raise ValueError(scores)
    print(len(cases),"项程序选择与命令行相同，完整分数和采样保留原有计算图。")


if __name__=="__main__":
    import argparse
    parser=argparse.ArgumentParser(description="比较网页与命令行，或独立执行六层包中的首选程序")
    parser.add_argument("--execute",type=Path,metavar="CSV",help="只执行各组首选命令，结果写到指定文件")
    args=parser.parse_args()
    if args.execute:run_selected(args.execute)
    else:run()
