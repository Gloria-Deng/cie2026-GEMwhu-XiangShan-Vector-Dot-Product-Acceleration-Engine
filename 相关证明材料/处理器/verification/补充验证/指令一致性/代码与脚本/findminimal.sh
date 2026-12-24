set -eu
p="/tmp02/$USER/gemwhu-issue-03-20261127"
ls -d "$p"/* | head -60
find "/tmp02/$USER" "/project/$USER/vdot" -maxdepth 4 \( -iname '*minimal*' -o -iname '*minimalconfig*' \) 2>/dev/null | head -65
for f in "$p"/default-original/xiangshan-build.txt "$p"/original/xiangshan-build.txt; do [[ ! -f $f ]] || grep -m1 -E -- '--config.*Config' "$f" | cut -c1-300; done
