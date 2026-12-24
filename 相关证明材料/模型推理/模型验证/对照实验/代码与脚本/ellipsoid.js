"use strict";
const data=;
const ui=s=>document.getElementById(s), set=(id,v)=>ui(id).textContent=v;
const fmt=n=>n.toLocaleString('en-US'), decimal=x=>x.toFixed(5), F=Math.fround;
function binary(s,Type){
  const raw=atob(s),a=new Uint8Array(raw.length);
  for(let i=0;i<a.length;i++)a[i]=raw.charCodeAt(i);
  return new Type(a.buffer);
}
const rows=binary(data.q,Int8Array), query=binary(data.inputs,Int8Array);
const axis=binary(data.basis,Int8Array), ids=binary(data.ids,Uint16Array);
const map=binary(data.map,Uint16Array), radius=binary(data.radii,Float32Array);
const xf=new Float32Array(1), xi=new Uint32Array(xf.buffer);
function bits(x){xf[0]=x;return xi[0]}
function half(q,p){
  let u=(q[p]&255)|((q[p+1]&255)<<8);
  let e=u>>10&31, m=u&1023;
  return (u&32768?-1:1)*(e?(m+1024)*2**(e-25):m*2**-24);
}
function unpack(q){
  const coeff=new Float32Array(q.length/34);
  for(let i=0;i<coeff.length;i++)coeff[i]=half(q,i*34);
  return coeff;
}
const scales=unpack(rows),projection=unpack(axis);
function measure(x){
  const dx=unpack(x);
  function dot(q,d,j,wide=false){
    let z=0;
    for(let b=0,r=9*j;b<9;b++){
      let v=0;
      for(let k=0,p=34*(r+b)+2,a=34*b+2;k<32;k++)v+=q[p+k]*x[a+k];
      let part=v*(d[r+b]*dx[b]);
      z=wide?z+part:F(z+F(part));
    }
    return z;
  }
  
  const full=new Float32Array(map.length);
  let top=-Infinity,id=0,ties=0;
  for(let t=0;t<map.length;t++){
    let y=full[t]=dot(rows,scales,map[t]);
    if(y>top){top=y;id=t;ties=1}else if(y===top)ties++;
  }
  const common=dot(rows,scales,data.anchor,true);
  let n2=0;
  for(let b=0;b<9;b++){
    let v=0;
    for(let i=34*b+2;i<34*(b+1);i++)v+=x[i]*x[i];
    n2+=v*dx[b]**2;
  }
  n2*=data.scale;
  for(let i=0;i<data.betas.length;i++){
    let z=dot(axis,projection,i);
    n2+=data.betas[i]*(z*z);
  }
  const norm=Math.sqrt(n2),history=[];
  let best=-Infinity,winner=-1,j=0;
  
  for(let i=0;i<data.cuts.length;i++){
    for(;j<data.cuts[i];j++){
      let y=dot(rows,scales,j);
      if(y>best || (y===best && ids[j]<winner)){best=y;winner=ids[j]}
    }
    let upper=-Infinity;
    if(i+1<data.cuts.length)for(let k=0;k<=16;k++){
      let r=radius[17*i+k];
      if(r>=0)upper=Math.max(upper,k/16*common+r*norm);
    }
    history.push({n:j,best,upper});
    if(best>upper)break;
  }
  let remaining=-Infinity;
  for(let p=ids.length-1,i=history.length-1;p>=0 && i>=0;p--){
    if(p+1===history[i].n){history[i].actual=remaining;i--;}
    remaining=Math.max(remaining,full[ids[p]]);
  }
  return {token:winner,score:best,rows:j,full:id,scoreBits:bits(best),denseBits:bits(top),ties,history,
    ok:bits(best)===bits(top) && winner===id && history.every(h=>h.actual<=h.upper)};
}
function at(i){return query.slice(306*i,306*(i+1))}
function address(index){return 34*Math.floor(index/32)+2+index%32}
const tokenName=id=>data.terms[id].trim()||'空白';
let selected=212,x=at(selected),result;
function toggle(b,on){b.setAttribute("aria-pressed",String(on))}
function updateCode(){
  const idx=+ui("channel").value;
  const v=x[address(idx)];
  set("prev",at(selected)[address(idx)]);
  ui("level").value=v;
  set("levelLabel",v);
  set("coefficient",half(x,34*Math.floor(idx/32)).toPrecision(5));
}
function choose(i){
  selected=i; x=at(i);ui("case").value=String(i);
  ui("channel").value=String(maximum(x));
  for(const b of document.querySelectorAll("[data-i]"))toggle(b,+b.dataset.i===i);
  updateCode();
  compute();
}
function maximum(v){
  let j=0;
  for(let i=1;i<288;i++)if(Math.abs(v[address(i)])>Math.abs(v[address(j)]))j=i;
  return j;
}
function caseName(r){
  const where=r.source==='嵌入向量'?'第 '+fmt(r.pos)+' 行':r.name+' · 第 '+r.pos+' 位';
  return String(r.n+1).padStart(3,'0')+'　'+r.source+' '+where;
}
function compute(){
  result=measure(x);
  const r=data.samples[selected],a=result,ctrl=at(selected);
  const count=x.reduce((s,v,i)=>s+Number(v!==ctrl[i]),0);
  const orig=count===0;
  const valid=a.ok && (!orig || (r.rows===a.rows && r.token===a.token && r.bits===a.scoreBits));
  set("match",valid?"词号与分数一致":"复算存在差异");
  ui("match").classList.toggle("bad",!valid);
  ui("undo").disabled=orig;
  set("word",tokenName(a.token));
  set("id",fmt(a.token));
  set("best",decimal(a.score));
  set("bits","0x"+a.scoreBits.toString(16).toUpperCase().padStart(8,"0"));
  set("ties",a.ties===1?"首选唯一":fmt(a.ties)+" 个词号并列，取较小词号");
  set("status",orig?"原始输入":count+" 项已改动");
  set("kept",fmt(a.rows));
  set("saved",((1-a.rows/32000)*100).toFixed(2)+"%");
  set("readCount",fmt(a.rows+32+1));
  ui("fill").style.width=a.rows/32000*100+"%";
  set("skip",fmt(ids.length-a.rows));
  const cycles=r.cycles;
  ui("cycles").hidden=!(orig && cycles.metric);
  ui("noCycles").hidden=orig && !!cycles.metric;
  if(orig && cycles.metric){
    for(let id of ["dense","metric","dict17","radius17"])set(id,fmt(cycles[id]));
    set("gain",((1-cycles.metric/cycles.dense)*100).toFixed(2)+"%");
  }else set("noCycles",orig?"此输入仅展示现场复算。可切换到首词、110 或 124 查看已完成的整核结果。":"向量已改变。恢复原始输入后，可查看对应的整核结果。");
  ui("step").max=a.history.length;
  step(a.history.length);
}
function step(v){
  const history=result.history, h=history[v-1];
  ui("step").value=v;ui("step").disabled=history.length===1;
  ui("prevStep").disabled=v===1;ui("nextStep").disabled=v===history.length;
  set("counter",v+" / "+history.length);
  set("covered",fmt(h.n));
  set("leading",decimal(h.best));
  set("upper",isFinite(h.upper)?decimal(h.upper):"—");
  set("actual",isFinite(h.actual)?decimal(h.actual):"—");
  const stop=h.best>h.upper;
  set("compare",!isFinite(h.upper)?"已遍历":stop?">":"≤");
  set("action",!isFinite(h.upper)?"全部代表行都已计算":stop?"停止，无需再算 "+fmt(ids.length-h.n)+" 行":"继续，再算 "+fmt(history[v].n-h.n)+" 行");
  ui("action").classList.toggle("more",!stop);
  
  const points=history.flatMap(g=>[g.best,g.upper]).filter(Number.isFinite);
  const a=Math.min(...points),b=Math.max(...points),span=b-a||1;
  const X=i=>history.length===1?240:12+i*456/(history.length-1);
  const Y=n=>80-65*(n-a)/span;
  let svg='<path stroke="#d8ded9" stroke-dasharray="4 4" d="M12,16H468 M12,50H468 M12,84H468"/>';
  svg+='<line x1="'+X(v-1)+'" y1="6" x2="'+X(v-1)+'" y2="96" stroke="#91a39c"/>';
  for(let [k,color] of [["best","#006c5c"],["upper","#bf5124"]]){
    const coords=history.map((r,i)=>isFinite(r[k])?X(i)+","+Y(r[k]):"").join(" ");
    svg+='<polyline points="'+coords+'" stroke="'+color+'" stroke-width="2.5" stroke-linejoin="round" fill="none"/>';
    if(history.length<=18)for(let i=0;i<history.length;i++)if(isFinite(history[i][k]))svg+='<circle cx="'+X(i)+'" cy="'+Y(history[i][k])+'" r="2.75" fill="'+color+'"/>';
    if(isFinite(h[k]))svg+='<circle cx="'+X(v-1)+'" cy="'+Y(h[k])+'" r="5" fill="'+color+'" stroke="#fff" stroke-width="1.4"/>';
  }
  if(history.length>1){
    for(let i of [0,history.length-1]) svg+='<text x="'+X(i)+'" y="99" text-anchor="'+(i?"end":"start")+'" font-size="12" font-family="Consolas, monospace" fill="#49635f">'+fmt(history[i].n)+'</text>';
  }
  ui("chart").innerHTML=svg;
}
for(const r of data.samples)ui("case").add(new Option(caseName(r),r.n));
for(let i=0;i<288;i++)ui("channel").add(new Option("分量 "+(i+1),i));
for(const b of document.querySelectorAll("[data-i]"))b.onclick=()=>choose(+b.dataset.i);
ui("case").onchange=e=>choose(+e.target.value);
ui("channel").onchange=updateCode;
ui("level").oninput=()=>set("levelLabel",ui("level").value);
function change(v){
  x[address(+ui("channel").value)]=v;
  updateCode();compute();
}
ui("level").onchange=e=>change(+e.target.value);
ui("flip").onclick=()=>change(Math.min(127,-x[address(+ui("channel").value)]));
ui("zero").onclick=()=>change(0);
ui("undo").onclick=()=>choose(selected);
ui("step").oninput=e=>step(+e.target.value);
ui("prevStep").onclick=()=>step(+ui("step").value-1);
ui("nextStep").onclick=()=>step(+ui("step").value+1);
choose(selected);
