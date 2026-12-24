
from csv import DictReader
from functools import lru_cache
from pathlib import Path
from shutil import copy2
import re
import subprocess
import sys

import imageio_ffmpeg
from PIL import Image, ImageDraw, ImageFont

sys.stdout.reconfigure(encoding="utf-8")
base=Path.cwd()
rows=base/"相关证明材料/applications/q8_gemv/measured_4553147/cycles.csv"
with rows.open(encoding="utf-8",newline="") as file:
    timing={r["method"]:(int(r["cycles_lower"]),int(r["cycles_upper"])) for r in DictReader(file)}
output=Path("E:/gemwhu_20261124/qkv_core_4553147/stage3_video")
output.mkdir(exist_ok=True)
original=output/"stage3-slice-only.mp4"
updated=output/"stage3-with-qkv.mp4"
if not original.exists():
    copy2(base/"项目演示视频"/"阶段三视频.mp4",original)
ffmpeg=imageio_ffmpeg.get_ffmpeg_exe()

def run(*args):
    p=subprocess.run([ffmpeg,"-hide_banner","-loglevel","error","-y",*map(str,args)],
                     cwd=output,capture_output=True)
    if p.returncode:
        raise RuntimeError(p.stderr.decode(errors="replace"))
    return p.stdout

@lru_cache
def face(size,bold=False):
    return ImageFont.truetype("C:/Windows/Fonts/"+("msyhbd.ttc" if bold else "msyh.ttc"),size)

image=Image.new("RGB",(1920,1080),"#F7F4EB")
draw=ImageDraw.Draw(image)

def label(pos,text,size,color="#123C34",bold=False,anchor=None):
    draw.text(pos,text,font=face(size,bold),fill=color,anchor=anchor)

draw.rectangle((0,0,1920,270),fill="#123C34")
draw.rounded_rectangle((96,57,121,83),radius=6,fill="#D3A751")
label((140,45),"GEMwhu · 香山向量点积加速引擎",29,"#E8D3A7",True)
label((93,105),"完整 Q、K、V 投影的整核对照",62,"#F7F4EB",True)
label((97,204),"Stories15M 第一层 · 864 行 × 288 个权重 · 同一份 Q8_0 输入",31,"#D9E8DC")
draw.rounded_rectangle((96,323,1217,930),radius=28,fill="#FFFDF5")
label((142,365),"三种 GGML 实现的周期数",38,bold=True)
label((1151,379),"越少越快",27,"#47665D",anchor="ra")
for index,(name,method,color) in enumerate((
    ("标准 RVV","ggml_rvv","#6C887D"),
    ("固定八项 vdot.vv","ggml_vdot8","#A98D57"),
    ("十六项 vdotacc.vv","ggml_vdotacc","#268066"),
)):
    low,high=timing[method]
    y=465+index*129
    label((144,y),name,34,bold=index==2)
    draw.rounded_rectangle((145,y+52,1146,y+97),radius=14,fill="#ECEDE5")
    width=round((1146-145)*low/timing["ggml_rvv"][0])
    draw.rounded_rectangle((145,y+52,145+width,y+97),radius=14,fill=color)
    label((130+width,y+74),f"{low}–{high}",27,"#FFFDF5",True,anchor="rm")
draw.rounded_rectangle((1254,323,1825,930),radius=28,fill="#DFEBE2")
ratio=timing["ggml_rvv"][0]/timing["ggml_vdotacc"][1]
reduction=100*(1-timing["ggml_vdotacc"][1]/timing["ggml_rvv"][0])
label((1299,384),"标准 RVV／十六项累加",33,bold=True)
label((1295,447),f"{ratio:.2f}×",110,"#24705C",True)
label((1302,610),f"少用约 {reduction:.1f}% 的周期",34,"#123C34",True)
draw.line((1301,687,1769,687),fill="#A9B9AB",width=2)
label((1302,724),"三种实现均通过整核 DiffTest",27)
label((1302,786),"864 行 FP32 结果逐位一致",31,bold=True)
draw.line((98,975,1820,975),fill="#CBD7C8",width=2)
label((99,1002),"武汉大学超算任务 4553147 · 各实现预热一次，计时一次",26,"#47665D")
frame=output/"qkv.png"
image.save(frame)

timebase="15360"
run("-i",original,"-map","0:v:0","-an","-c","copy","-video_track_timescale",timebase,output/"original-picture.mp4")
run("-loop","1","-framerate","30","-i",frame,"-t","12",
    "-vf","scale=3840:2160:flags=lanczos,setsar=1","-an","-c:v","libx265","-preset","fast",
    "-x265-params","repeat-headers=1:pools=4:frame-threads=2:log-level=error",
    "-crf","22","-pix_fmt","yuv420p","-color_primaries","bt709","-color_trc","bt709",
    "-colorspace","bt709","-video_track_timescale",timebase,"-tag:v","hev1",output/"qkv-picture.mp4")
merge=output/"pictures.txt"
merge.write_text("file 'original-picture.mp4'\nfile 'qkv-picture.mp4'\n",encoding="utf-8")
run("-f","concat","-safe","0","-i",merge,"-i",original,"-map","0:v:0","-map","1:a:0",
    "-c","copy","-tag:v","hev1","-movflags","+faststart",updated)
def stream(path,selector):
    return run("-i",path,"-map",selector,"-c","copy","-f","data","-")
assert stream(updated,"0:v:0").startswith(stream(original,"0:v:0"))
assert stream(updated,"0:a:0")==stream(original,"0:a:0")
meta=subprocess.run([ffmpeg,"-hide_banner","-i",str(updated)],
                    capture_output=True,encoding="utf-8",errors="replace").stderr
m=re.search(r"Duration: (\d+):(\d+):(\d+(?:\.\d+)?)",meta)
hours,minutes,seconds=map(float,m.groups())
assert 291 < hours*3600+minutes*60+seconds < 292,m.group()
run("-xerror","-ss","277","-i",updated,"-f","null","-")
run("-ss","284","-i",updated,"-frames:v","1","-vf","scale=1320:-2:flags=lanczos",output/"qkv-from-video.png")
print(m.group(),"Original picture packets and narration preserved.")
