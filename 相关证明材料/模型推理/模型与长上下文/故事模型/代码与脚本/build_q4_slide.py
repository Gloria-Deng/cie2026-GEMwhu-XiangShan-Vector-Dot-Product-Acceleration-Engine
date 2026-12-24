from collections import defaultdict
from pathlib import Path
from statistics import median
import csv
import sys

from pptx import Presentation
from pptx.dml.color import RGBColor
from pptx.enum.shapes import MSO_SHAPE
from pptx.enum.text import MSO_ANCHOR, PP_ALIGN
from pptx.oxml.xmlchemy import OxmlElement
from pptx.oxml.ns import qn
from pptx.util import Inches, Pt

CREAM = 'F5F1E8'
GREEN = '123F35'
INK = '183D35'
MUTED = '50655D'
SAGE = 'DCE7DD'
GOLD = 'A06D28'
WHITE = 'FFFFFF'
LINE = 'D7D8C9'
FONT = 'Microsoft YaHei'


def box(slide, x, y, w, h, fill, style=MSO_SHAPE.RECTANGLE):
    shape = slide.shapes.add_shape(style, Inches(x), Inches(y), Inches(w), Inches(h))
    shape.fill.solid()
    shape.fill.fore_color.rgb = RGBColor.from_string(fill)
    shape.line.fill.background()
    style_node = shape._element.find(qn('p:style'))
    if style_node is not None:
        shape._element.remove(style_node)
    return shape


def label(slide, x, y, w, h, value, size, fill=INK, bold=False, align=PP_ALIGN.LEFT):
    frame = slide.shapes.add_textbox(Inches(x), Inches(y), Inches(w), Inches(h)).text_frame
    frame.clear()
    frame.word_wrap = False
    frame.margin_bottom = frame.margin_top = frame.margin_left = frame.margin_right = 0
    frame.vertical_anchor = MSO_ANCHOR.MIDDLE
    paragraph = frame.paragraphs[0]
    paragraph.alignment = align
    paragraph.space_after = Pt(0)
    run = paragraph.add_run()
    run.text = value
    run.font.name = FONT
    run.font.size = Pt(size)
    run.font.bold = bold
    run.font.color.rgb = RGBColor.from_string(fill)
    ea = OxmlElement('a:ea')
    ea.set('typeface', FONT)
    run._r.get_or_add_rPr().append(ea)


def block(slide, x, y, w, title, detail, fill=SAGE, color=INK):
    box(slide, x, y, w, 0.65, fill)
    label(slide, x, y + 0.06, w, 0.29, title, 15, color, True, PP_ALIGN.CENTER)
    label(slide, x, y + 0.36, w, 0.22, detail, 10.5, color, False, PP_ALIGN.CENTER)


def create(cycles, synth, output):
    values = defaultdict(list)
    with cycles.open(encoding='utf-8-sig', newline='') as stream:
        for row in csv.DictReader(stream):
            values[row['method']].append(int(row['cycles']))
    with synth.open(encoding='utf-8-sig', newline='') as stream:
        counters = {x['module']: x for x in csv.DictReader(stream)}
    old = counters['q4_compare_int8']
    new = counters['q4_compare_packed']
    names = ('upstream_rvv', 'software_split', 'hardware_packed')
    average = [median(values[method]) for method in names]
    reduction = 100 * (1 - average[2] / average[1])
    area = 100 * (float(new['area_um2']) / float(old['area_um2']) - 1)
    old_path = float(old['int8_max_arrival_ns'])
    new_path = float(new['int8_max_arrival_ns'])
    gain = f'节省 {reduction:.1f}%' if reduction >= 0 else f'增加 {abs(reduction):.1f}%'

    document = Presentation()
    document.slide_width = Inches(13.333333)
    document.slide_height = Inches(7.5)
    document.core_properties.title = '四位权重直入 16 路乘法器'
    document.core_properties.author = 'GEMwhu'
    slide = document.slides.add_slide(document.slide_layouts[6])
    slide.background.fill.solid()
    slide.background.fill.fore_color.rgb = RGBColor.from_string(CREAM)

    label(slide, .62, .28, 12, .25, 'GEMwhu  /  香山昆明湖 V2 向量点积加速', 12, MUTED)
    label(slide, .62, .71, 12, .63, '四位权重直入 16 路乘法器', 36, INK, True)
    label(slide, .64, 1.54, 12, .31, 'Stories15M 第一层 Q、K、V  ·  864 × 288  ·  同一份原生 Q4_0 权重', 16, MUTED)
    box(slide, .64, 2.03, 12.03, .018, LINE)
    box(slide, 6.40, 2.24, .018, 3.30, LINE)
    label(slide, .64, 2.24, 5.25, .32, '同一寄存器，两次读取四位权重', 18, INK, True)
    label(slide, 6.74, 2.24, 5.8, .32, '完整投影用时（整核仿真周期）', 18, INK, True)

    block(slide, .69, 2.79, 5.32, '16 个原始 Q4_0 字节', '权重向量加载一次', WHITE)
    for x in (1.85, 4.60):
        box(slide, x, 3.51, .18, .16, GOLD, MSO_SHAPE.DOWN_ARROW)
        box(slide, x, 4.52, .18, .16, GOLD, MSO_SHAPE.DOWN_ARROW)
    block(slide, .69, 3.79, 2.57, '低四位 × 激活 0–15', 'vdotq4lo.vv')
    block(slide, 3.44, 3.79, 2.57, '高四位 × 激活 16–31', 'vdotq4hi.vv')
    block(slide, .69, 4.79, 5.32, '16 路乘法器与原有累加树', '每块减少 4 条向量拆包指令', GREEN, WHITE)

    scale = max(average)
    labels = ('①  上游 RVV', '②  软件拆包＋vdotacc', '③  硬件直读')
    longest = 4.34
    for index, method in enumerate(names):
        y = 2.80 + .89 * index
        color = (MUTED, GOLD, GREEN)[index]
        label(slide, 6.74, y, 4.10, .25, labels[index], 15, color, index == 2)
        length = longest * average[index] / scale
        box(slide, 6.76, y + .35, longest, .24, LINE)
        box(slide, 6.76, y + .35, length, .24, color)
        label(slide, 11.20, y + .33, 1.44, .28, f'{average[index]:,.0f}', 16, color, True, PP_ALIGN.RIGHT)

    box(slide, .64, 5.79, 12.03, 1.08, SAGE)
    label(slide, .89, 6.00, 3.55, .34, f'② 到 ③  {gain}', 21, GREEN, True)
    label(slide, .89, 6.42, 3.55, .22, '同样两次点积，省去软件拆包', 11, MUTED)
    label(slide, 4.62, 6.00, 3.53, .34, f'面积 {area:+.1f}%', 21, GREEN, True)
    label(slide, 4.62, 6.42, 3.53, .22, '点积单元的 Nangate45 综合', 11, MUTED)
    label(slide, 8.10, 6.00, 4.10, .34, f'INT8  {old_path:.3f} → {new_path:.3f} ns', 19, GREEN, True)
    label(slide, 8.10, 6.42, 4.20, .22, 'INT8 模式最慢路径', 11, MUTED)
    label(slide, .65, 7.09, 12.02, .21,
          '周期含加载、缩放和写回。三种方法均通过整核差分及 864 行 FP32 逐位核对。', 10.5, MUTED)

    slide.notes_slide.notes_text_frame.text = (
        '讲解时先指左图。GGML 的一个 Q4_0 块以 16 字节存 32 个权重。'
        '我们让压缩寄存器直接进入现有乘法器，用两条指令选低、高四位，'
        '翻转四位值最高位并按有符号数扩展。右图每种实现都从原始 GGUF 权重开始。'
        f'重点比较第二和第三种，按整核周期{gain}。'
        'Nangate45 数值来自模块级综合与静态时序，INT8 延迟取十六项累加模式的最慢路径。整核计时来自武大超算任务 4576563。'
    )
    output.parent.mkdir(parents=True, exist_ok=True)
    document.save(output)


if __name__ == '__main__':
    create(*(Path(value) for value in sys.argv[1:4]))