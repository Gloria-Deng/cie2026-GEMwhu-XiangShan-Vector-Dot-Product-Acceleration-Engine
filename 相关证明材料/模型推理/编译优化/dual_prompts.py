"""Prepare 16 held-out TinyStories openings and 16 prompts outside that collection."""
from pathlib import Path
import csv
here = Path(__file__).resolve().parent
samples = {
    "facts": [
        "The orbit of the Earth around the Sun takes approximately",
        "In a computer, a cache is a small amount of memory that",
        "The difference between a lake and a river is that",
        "In 1800, the population of the world was",
    ],
    "code": [
        "def fibonacci(n):",
        "# Return the largest element of a non-empty list. def maximum(xs):",
        "int main(int argc, char **argv) {",
        "SELECT name, count(*) FROM events WHERE",
    ],
    "chinese": [
        "在古代，农民通常会在春天",
        "如果你准备第一次去北京旅行，",
        "早上七点，小明背起书包",
        "请介绍一下计算机的工作原理。",
    ],
    "math": [
        "If a train travels at 60 miles per hour for two hours, the total distance is",
        "The first eight prime numbers are 2, 3, 5,",
        "Let A be a square matrix. The determinant of A is",
        "One half plus one quarter equals",
    ],
}
if __name__ == "__main__":
    path=((Path(__file__).resolve().parents[2]/"本机依赖")/"gemwhu-selection-202612/heldout-outer4/TinyStories-valid.txt")
    docs=path.read_text(encoding="utf8").split("<|endoftext|>")
    with (here/"dual-prompts.csv").open("w",encoding="utf8",newline="") as out:
        w=csv.writer(out)
        w.writerow(["name","category","text"])
        for i in range(11000,11016):
            w.writerow([f"story{i}","story"," ".join(docs[i].split()[:14])])
        for name,seq in samples.items():
            for idx,text in enumerate(seq):
                w.writerow([name+str(idx),name,text])
