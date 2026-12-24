set -eu
p="/tmp02/$USER/gemwhu-issue-03-20261127/default-original/XiangShan"
printf '%s\n' "$(readlink -f "$(command -v java)")"
du -sh "$(dirname "$(dirname "$(readlink -f "$(command -v java)")")")"
sed -n '285,315p' "$p/Makefile"
grep -n 'object XiangShanSim\|disable.*DB\|NOOP_HOME' "$p/src/test/scala/top/XiangShanSim.scala" "$p/src/main/scala/top/"*.scala | head -20
ls -lh "$p/build/rtl" | grep 'SimTop'
gzip -cd "$p/out/xiangshan/test/runClasspath.json.gz" 2>/dev/null | head -c 100 || true
