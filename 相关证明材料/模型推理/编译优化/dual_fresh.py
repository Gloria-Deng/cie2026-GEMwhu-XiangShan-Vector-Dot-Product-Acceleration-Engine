"""Freeze a distinct test split before using the mixed-domain classifier."""
from pathlib import Path
import sys,csv

here=Path(__file__).resolve().parent
extra={
    "facts":[
        "Photosynthesis is the process by which plants",
        "The largest ocean in the world is",
        "The first person to walk on the Moon was",
        "The two main ingredients used to make glass are",
        "A triangle with three equal sides is called",
        "The printing press made it easier to",
        "When a river reaches the sea, it often forms",
        "The scientific name for the domestic cat is",
    ],
    "code":[
        "function sum(values) { return values.reduce(",
        "class Counter: def __init__(self):",
        "fn main() { let numbers = vec![1, 2, 3];",
        "for (size_t i = 0; i < count; ++i) {",
        "SELECT department, AVG(salary) AS average_salary FROM employees",
        "def transpose(matrix): return",
        "public static boolean isEven(int n) {",
        "import numpy as np; values = np.arange(10); print(",
    ],
    "chinese":[
        "夏天的傍晚，海边吹来了一阵凉风，",
        "小河两岸的桃花开了，村子里的孩子们",
        "读完这本关于太空的书以后，我最想知道的是",
        "清晨的菜市场里，摊主们正在",
        "一辆蓝色的公共汽车慢慢驶过大桥，",
        "中国古代有许多描写月亮的诗句，例如",
        "我想学会做番茄炒蛋，需要准备的食材有",
        "春季运动会上，初一三班的同学们",
    ],
    "math":[
        "A bag of 12 apples is divided equally among three children. Each child gets",
        "What is the square root of 144? The answer is",
        "The number of diagonals in a regular hexagon is",
        "The decimal expansion of 1 divided by 3 begins with",
        "Suppose a rectangular garden has length 8 m and width 5 m. Its area is",
        "In the sequence 3, 6, 12, 24, the next term is",
        "For a real number x, the inequality x squared is always",
        "A bicycle travels 15 kilometers in 45 minutes. Its average speed in kilometers per hour is",
    ]
}
def prepare():
    path=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt")
    stories=path.read_text(encoding="utf8").split("<|endoftext|>")
    with (here/"dual-fresh.csv").open("w",newline="",encoding="utf8") as out:
        w=csv.writer(out); w.writerow(["name","category","text"])
        for j in range(12200,12216):w.writerow([f"story{j}","story"," ".join(stories[j].split()[:18])])
        for name,items in extra.items():
            for j,text in enumerate(items):w.writerow([f"{name}{100+j}",name,text])
if __name__=="__main__":
    if len(sys.argv)==1:prepare()
    else:
        from dual_check import check
        prompts=list(csv.DictReader((here/"dual-fresh.csv").open(encoding="utf8")))
        dest=here/sys.argv[3]; dest.mkdir(exist_ok=True,parents=True)
        check(Path(sys.argv[1]).resolve(),Path(sys.argv[2]).resolve(),prompts,dest)
