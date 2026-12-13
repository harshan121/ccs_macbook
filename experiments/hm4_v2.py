"""R25 HM4 (v2 core): analytic busy-cycle model of ssm_core2 (derived from its FSM, not fitted) vs measured busy cycles/sample (rtl_check pilot
runs, 600-sample real clip, 1 window). Per layer: B phase (2n rows, len i), recurrence (2 cycles/state + 8 drain), C phase (o rows, len 2n),
S phase (o rows, len i); a group costs GRP + len DOT + DRAIN + SNAP (+ stall while the post engine is still issuing: max(0, rows_prev - (len+2)));
phase end waits issue + 6-stage post pipeline; layer 2 every 5th sample; LSTART per layer + SEND per sample; head (P + H) once per window."""
import os, sys, json, math
sys.path.insert(0, os.path.dirname(__file__)); from common25 import save
R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
def phase(rows, ln, L):
    G = math.ceil(rows / L); c = 0; prev = 0
    for g in range(G):
        pc = min(L, rows - g * L); c += 1 + ln + 1 + 1 + max(0, prev - (ln + 2)); prev = pc
    return c + prev + 6                                                          # S_WEND: last group's issue + pipeline drain (+ transition)
def per_sample(meta, L):
    lay = meta['layers']; tot = 0.0
    for k, l in enumerate(lay):
        n, i, o = l['n'], l['i'], l['o']
        c = 1 + phase(2 * n, i, L) + (2 * n + 9) + phase(o, 2 * n, L) + phase(o, i, L)
        tot += c / (5 if k == 2 else 1)
    tot += 1 + 4 / 5                                                             # SEND; layer-2 LSTART skipped on 4 of 5 samples
    return tot
out = dict(doc=__doc__, rows=[])
for L in (4, 8, 16):
    f = os.path.join(R, f'results/rtl_check_L{L}_ssm_core2_pilot.json'); d = json.load(open(f)); t = d['tests'][0]
    meta = d['meta']; pred = per_sample(meta, L) * t['samples']
    # head once per window: P phase (o2 rows, no MAC) + H phase (NCLS=35 rows, len o2, serial outputs ~3 cycles/logit)
    o2 = meta['layers'][2]['o']; pred += phase(o2, -1, L) + math.ceil(35 / L) * (o2 + 3) + 35 * 3
    out['rows'].append(dict(L=L, measured=t['busy_cycles'], predicted=round(pred), err=(pred - t['busy_cycles']) / t['busy_cycles']))
out['max_abs_err'] = max(abs(r['err']) for r in out['rows']); out['HM4_v2'] = 'PASS' if out['max_abs_err'] <= 0.05 else 'FAIL'
save('hm4_v2.json', out); print(json.dumps(out['rows']), out['HM4_v2'])
