from pathlib import Path
p=Path("commands.sh")
s=p.read_text()
s=s.replace('case "$1" in', '''rebuild_if_needed() {
    if [[ "$w/task06/vdotbench.sail" -nt "$custom" ]]; then
        bash task06/build_sail.sh "$w/upstream-sail" "$w/custom-sail" \\
            -DFETCHCONTENT_SOURCE_DIR_CLI11_HPP="$w/dep-cache/cli" \\
            -DFETCHCONTENT_SOURCE_DIR_JSONCONS="$w/dep-cache/jsoncons"
    fi
}
case "$1" in''')
s=s.replace('mutations) bash task06/wuhan.sbatch', 'mutations) rebuild_if_needed; bash task06/wuhan.sbatch')
new=p.with_suffix(".pending")
new.write_text(s)
new.chmod(0o755)
new.replace(p)
