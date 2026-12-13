"""R25 HM4: cycle model (a2_memory.cycles) vs RTL busy-cycle counters for the verified L=4 runs (exact event counts from the reference)."""
import os, sys, json, numpy as np
sys.path[:0] = [os.path.dirname(os.path.abspath(__file__))]
import ssm_ref as R
from common25 import save
src = open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'a2_memory.py')).read(); exec(src[:src.index("out = dict(assumptions")])
rt = json.load(open(os.path.join(R.H, 'research/r25_native_numerical_hardware_qualification/results/rtl_check_L4_full.json')))
fin = sp['final']; res = []
cm = cycles(4); NST = 56
# real4: 4 x (reset + 16000 samples), window 16000
cmds = []
for j in range(4): cmds += [('r',)] + [('s', int(v)) for v in X[fin[j]][:16000]]
tr, heads = R.stream_ref(IM, cmds, 16000, {'ef_clamp': True})
nneg = sum(int((s['y'] < 0).sum()) for k in range(3) for s in tr[k])
pred = 64000 * cm['per_sample'] + 2 * nneg + len(heads) * cm['head_per_window'] + 4 * NST
meas = [t for t in rt['tests'] if t['name'] == 'real4_reset_between'][0]['busy_cycles']
res.append(dict(test='real4_reset_between', predicted=pred, measured=meas, rel_err=(pred - meas) / meas, nneg=nneg, model_per_sample=cm['per_sample'], head=cm['head_per_window']))
out = dict(rows=res, HM4_pass=all(abs(r['rel_err']) <= 0.05 for r in res)); save('hm4_cycles.json', out); print(out)
