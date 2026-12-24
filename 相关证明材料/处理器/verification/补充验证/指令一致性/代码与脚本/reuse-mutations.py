from pathlib import Path
p=Path("commands.sh")
s=p.read_text()
a='    mutation-build) "$VDOT_PYTHON" -B task06/build_mutations.py "$general/NEMU" "$w/mutations" ;;'
b='''    mutation-build)
        if [[ ! -f "$w/mutations/wrong_q4_half/riscv64-nemu-interpreter-so" ]]; then
            "$VDOT_PYTHON" -B task06/build_mutations.py "$general/NEMU" "$w/mutations"
        fi
        ;;'''
if a in s:
    new=p.with_suffix(".pending")
    new.write_text(s.replace(a,b))
    new.chmod(0o755)
    new.replace(p)
