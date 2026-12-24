set -e
for spec in "vdot_idle vdot_cpa 64 0" "vdot_rand vdot_cpa 64 64" "vdot_duty50 vdot_cpa 64 32" "zero_operands vdot_cpa 64 64" "gemm_stream vdot_cpa 256 256" "baseline_rand equiv_dot 64 64" "baseline_idle equiv_dot 64 0"; do
  set -- $spec
  name=$1; top=$2; cyc=$3; dots=$4
  python /d/vdot_eda/power_proxy.py --gate gate_${top}.v --vcd trace_${name}.vcd --top top_${top} --cycles $cyc --dot-ops $dots --out report_${name}.json > ${name}.power.log 2>&1
  echo $name DONE
  python - <<PY
import json
r=json.load(open('report_${name}.json'))
print('${name}', round(r['switching_mw_at_100mhz'],4), round(r['leakage_mw'],8), r['energy_per_dot_pj'], round(r['gops_per_w_at_100mhz'],1) if r['gops_per_w_at_100mhz'] else None)
PY
done
