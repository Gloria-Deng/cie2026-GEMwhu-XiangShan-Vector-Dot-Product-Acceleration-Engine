"""Exercise the same standalone file projected at the defense."""
import csv, subprocess,tempfile
from pathlib import Path
out=Path(__file__).resolve().parents[1]/"决赛演示"
html=(out/"部署选择.html").read_text(encoding="utf8")
js=r"""
const readout=[];
for(const [model,output,cap,expect] of [["Stories15M-Q8","greedy",32000000,"4,725,194"],["Stories15M-Q8","greedy",4708348,"4,708,348"],["Stories15M-Q8","greedy",4708347,"4,706,176"],["Stories15M-Q8","scores",32000000,"4,706,176"],["SmolLM2-135M-Q8","greedy",32000000,"30,081,024"],["SmolLM2-135M-Q8","scores",22000000,"没有能装入"]]){
 el("weightModel").value=model;el("weightOutput").value=output;el("weightLimit").value=cap;
 el("weightLimit").dispatchEvent(new Event("input"));
 if(!el("weightPick").textContent.includes(expect))throw Error(el("weightPick").textContent);
}
for (const [task,isa,ctx,ram] of [
 ["opening14","competition",21,17642000],
 ["opening14","dot16",21,17642000],
 ["opening14","competition",21,12000000],
 ["opening14","competition",21,11750000],
 ["opening14","competition",21,11589263],
 ["legal293","competition",21,22000000],
 ["legal293","rvv",21,22000000],
 ["scores","rvv",21,22000000],
 ["bos5","competition",5,22000000],
 ["near_limit121","competition",128,22000000],
 ["clients","competition",128,22000000],
 ["clients","competition",128,16545296],
 ["doc2748","competition",127,22000000],
 ["doc2748","competition",127,13494352],
 ["doc2748","competition",127,13494351],
 ["doc2748","competition",128,22000000]
]){
 el("task").value=task;el("isa").value=isa;el("ctx").value=ctx;el("ram").value=ram;
 update();readout.push(el("pick").textContent);
}
el("ctx").value=127;el("metric").value="first";update();readout.push(el("pick").textContent);
el("metric").value="total";update();
for(const i of [7,8]){
 el("frame").value=i;el("frame").dispatchEvent(new Event("input"));
 readout.push(el("occupancy").textContent);
}
for(const n of [3,33,64]){
 el("newLength").value=n;el("newKey").value="total";
 el("newLength").dispatchEvent(new Event("change"));
 const r=Array.from(el("forecast").rows);
 if(r.length!==12||r.some(x=>x.cells[2].textContent==="NaN"))throw Error(n);
 readout.push(r[0].cells[1].textContent);
}
for(const n of [3,32,33,34,35,36,63,64,65]){
 el("newLength").value=n;el("newKey").value="first";showEstimate();
 const rows=el("forecast").rows;
 readout.push(rows[rows.length-9].cells[2].textContent);
}
for(const n of [3,32,33,34,35,36,63,64,65]){
 el("newLength").value=n;showEstimate();
 const rows=el("forecast").rows;
 for (const offset of [7,5,3,1]) readout.push(rows[rows.length-offset].cells[2].textContent);
}
fetch("/report",{method:"POST",body:readout.join("\n")});
"""
from http.server import BaseHTTPRequestHandler,HTTPServer
class View(BaseHTTPRequestHandler):
    def do_GET(self):
        self.send_response(200)
        self.send_header("Content-Type","text/html;charset=utf-8")
        self.end_headers()
        self.wfile.write(html.replace("</script>",js+"</script>").encode())
    def do_POST(self):
        self.server.report=self.rfile.read(int(self.headers["Content-Length"])).decode()
        self.send_response(204)
        self.end_headers()
with tempfile.TemporaryDirectory(dir=str((Path(__file__).resolve().parents[2]/"本机依赖")),ignore_cleanup_errors=True) as d,HTTPServer(("127.0.0.1",0),View) as server:
    exe="C:/Program Files (x86)/Microsoft/Edge/Application/msedge.exe"
    server.timeout=10
    server.report=""
    proc=subprocess.Popen([exe,"--headless=new","--disable-gpu","--no-first-run","--user-data-dir="+str(Path(d)/"edge"),"--screenshot="+str(Path(d)/"view.png"),f"http://127.0.0.1:{server.server_port}/"])
    for _ in range(4):
        server.handle_request()
        if server.report: break
    proc.wait(timeout=15)
    body=server.report
    print(body[:550])
    measured=[list(csv.DictReader((Path(__file__).parent/(v+"-tail-measured.csv")).open())) for v in ["soft","dict17","radius17","ellipsoid"]]
    expected=[f"{int(rec['first']):,}" for rs in zip(*measured,strict=True) for rec in rs]
    for s,line in zip(["35,414,467","257,789,925","41,111,437","42,313,426","没有满足","2,385,828","4,950,568","llama.cpp","7,230,747","129,914,249","361,081,744","363,804,409","162,035,252","164,198,726","没有满足","没有满足","59,226,637","347 / 347","108 / 347","22,931,026","95,469,659","198,710,939","5,193,789","36,628,139","38,083,026","39,454,850","40,813,766","41,290,640","74,657,166","75,211,235","76,770,827"]+expected,body.splitlines(),strict=True):
        if s not in line: raise ValueError(line)



