from argparse import ArgumentParser
from csv import DictReader
from pathlib import Path

from pptx import Presentation
from pptx.dml.color import RGBColor
from pptx.enum.shapes import MSO_SHAPE
from pptx.enum.text import MSO_ANCHOR, PP_ALIGN
from pptx.oxml.ns import qn
from pptx.oxml.xmlchemy import OxmlElement
from pptx.util import Inches, Pt

CREAM = 'F5F1E8'
GREEN = '123F35'
INK = '183D35'
MUTED = '50655D'
SAGE = 'DCE7DD'
LINE = 'D7D8C9'
WHITE = 'FFFFFF'
FONT = 'Microsoft YaHei'


def rectangle(slide, x, y, w, h, color):
    shape = slide.shapes.add_shape(MSO_SHAPE.RECTANGLE, Inches(x), Inches(y), Inches(w), Inches(h))
    shape.fill.solid()
    shape.fill.fore_color.rgb = RGBColor.from_string(color)
    shape.line.fill.background()
    style = shape._element.find(qn('p:style'))
    if style is not None:
        shape._element.remove(style)


def label(slide, x, y, w, h, text, size, color=INK, bold=False, right=False):
    frame = slide.shapes.add_textbox(Inches(x), Inches(y), Inches(w), Inches(h)).text_frame
    frame.margin_left = frame.margin_right = frame.margin_top = frame.margin_bottom = 0
    frame.word_wrap = False
    frame.vertical_anchor = MSO_ANCHOR.MIDDLE
    paragraph = frame.paragraphs[0]
    paragraph.alignment = PP_ALIGN.RIGHT if right else PP_ALIGN.LEFT
    paragraph.space_after = Pt(0)
    run = paragraph.add_run()
    run.text = text
    run.font.name = FONT
    run.font.size = Pt(size)
    run.font.color.rgb = RGBColor.from_string(color)
    run.font.bold = bold
    east_asian = OxmlElement('a:ea')
    east_asian.set('typeface', FONT)
    run._r.get_or_add_rPr().append(east_asian)


def build(source, output):
    with source.open(encoding='utf-8-sig', newline='') as file:
        rows = {row['method']: row for row in DictReader(file)}
    rvv, dot = (rows[method] for method in ('rvv', 'all_dot16'))
    base, optimized = (int(row['token_cycles']) for row in (rvv, dot))
    token = int(rvv['next_token'])
    piece = rvv['next_piece'].lstrip('▁')
    reduction = 1 - optimized / base
    saving = base - optimized
    ratio = base / optimized
    adjective = '减少' if saving >= 0 else '增加'
    jobs = '、'.join(dict.fromkeys(row['job'] for row in (rvv, dot)))

    page = Presentation()
    page.slide_width = Inches(13.333333)
    page.slide_height = Inches(7.5)
    page.core_properties.title = 'Stories15M 完整模型 · 下一词元'
    page.core_properties.author = 'GEMwhu'
    slide = page.slides.add_slide(page.slide_layouts[6])
    slide.background.fill.solid()
    slide.background.fill.fore_color.rgb = RGBColor.from_string(CREAM)

    label(slide, .64, .32, 12.02, .28, 'GEMwhu  /  香山昆明湖 V2 整核差分', 12, MUTED)
    label(slide, .64, .77, 12.05, .60, 'Stories15M 完整模型生成下一词元', 35, bold=True)
    label(slide, .64, 1.53, 12.04, .34,
          f'起始词元 → 六层 Transformer → 末尾 RMSNorm → 词表投影 → {piece}', 17, MUTED)
    rectangle(slide, .64, 2.04, 12.04, .017, LINE)

    label(slide, .64, 2.35, 7.80, .37, '完整模型用时（周期）', 21, bold=True)
    width = 5.46
    maximum = max(base, optimized)
    for index, (name, cycles) in enumerate((('标准 RVV', base), ('十六项 vdotacc.vv', optimized))):
        y = 3.00 + index * 1.17
        color = (MUTED, GREEN)[index]
        label(slide, .64, y, 5.70, .30, name, 17, color, index == 1)
        rectangle(slide, .65, y + .45, width, .30, LINE)
        rectangle(slide, .65, y + .45, width * cycles / maximum, .30, color)
        label(slide, 6.20, y + .37, 1.67, .44, f'{cycles:,}', 20, color, True, True)

    rectangle(slide, 8.28, 2.35, 4.40, 3.17, GREEN)
    label(slide, 8.63, 2.70, 3.82, .35, '完整模型加速比', 17, WHITE)
    label(slide, 8.59, 3.21, 3.85, 1.08, f'{ratio:.2f}×', 64, WHITE, True)
    label(slide, 8.63, 4.69, 3.82, .37, f'周期{adjective} {abs(reduction):.2%}', 20, WHITE, True)

    rectangle(slide, .64, 5.84, 12.04, .75, SAGE)
    label(slide, .87, 6.04, 11.57, .30,
          f'两组均输出 {piece}（词元 {token}），并核对全部 32,000 个 FP32 词表分数。', 16, GREEN, True)
    label(slide, .64, 7.02, 12.05, .22,
          f'位置 0，首次前向，计时含末尾量化和取最大分数  ·  超算作业 {jobs}', 10.5, MUTED)

    slide.notes_slide.notes_text_frame.text = (
        f'两组从同一份起始词元向量出发，执行六个 Transformer 层、末尾 RMSNorm 和量化、'
        f'32,000 行词表投影，最后选择分数最大的词元 {token}，解码为 {piece}。'
        f'标准 RVV 是 {base:,} 周期，十六项累加是 {optimized:,} 周期，'
        f'周期{adjective} {abs(saving):,}，两者周期比为 {ratio:.2f} 倍。'
        f'输入准备和输出核对位于计时区间之外。两次香山整核执行均通过 DiffTest。')
    page.save(output)


if __name__ == '__main__':
    parser = ArgumentParser(description='Build an editable Stories15M defense slide.')
    parser.add_argument('cycles', type=Path)
    parser.add_argument('output', type=Path)
    args = parser.parse_args()
    build(args.cycles, args.output)
