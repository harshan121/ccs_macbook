"""Static timing estimate on a yosys JSON netlist of SG13G2 cells (no wires/placement). Arc delay = NLDM cell_rise/fall max at
input slew 0.1 ns (slow) and load = sum of fanout input caps + 2 fF wire stub. Sequential: launch = dfrbpq CLK->Q, capture = setup.
Paths start at primary inputs (arrival 0) or flop Q, end at primary outputs or flop D. Reports area (liberty) and critical delay.
Usage: sta.py <netlist.json> <lib> -> prints JSON"""
import json, re, sys, numpy as np
net = json.load(open(sys.argv[1])); lib = open(sys.argv[2]).read()
cells = {}
for c in re.split(r'\n\s*cell\s*\(', lib)[1:]:
    name = re.match(r'\s*"?(\w+)"?\s*\)', c).group(1); cells[name] = c
def tab(seg, kind):
    m = re.search(kind + r'\s*\(\s*"?\w*"?\s*\)\s*\{(.*?)\}', seg, re.S)
    if not m: return None
    b = m.group(1); i1 = np.array([float(x) for x in re.search(r'index_1\s*\(\s*"([^"]*)"', b).group(1).split(',')])
    i2m = re.search(r'index_2\s*\(\s*"([^"]*)"', b); i2 = np.array([float(x) for x in i2m.group(1).split(',')]) if i2m else None
    rows = [[float(x) for x in r.split(',')] for r in re.findall(r'"([^"]*)"', re.search(r'values\s*\((.*?)\)\s*;', b, re.S).group(1))]
    return i1, i2, np.array(rows)
def ev(t, a, b):
    i1, i2, v = t
    if i2 is None: return float(np.interp(a, i1, v[0]))
    row = np.array([np.interp(b, i2, v[k]) for k in range(len(i1))]); return float(np.interp(a, i1, row))
info = {}
import os
BB_TCQ = float(os.environ.get('R25_BB_TCQ', '0')); BB_SETUP = float(os.environ.get('R25_BB_SETUP', '0')); BB = set()
def cinfo(name):
    if name in info: return info[name]
    if name not in cells: BB.add(name); info[name] = (0.0, {}, {}); return info[name]   # R25: black box (SRAM macro)
    c = cells[name]; area = float(re.search(r'\n\s*area\s*:\s*([\d.]+)', c).group(1)); pins = {}; arcs = {}
    for p in re.split(r'\n\s*pin\s*\(', c)[1:]:
        pn = re.match(r'\s*"?(\w+)"?\s*\)', p).group(1)
        cap = re.search(r'\n\s*capacitance\s*:\s*([\d.]+)', p); pins[pn] = float(cap.group(1)) if cap else 0.0
        for m in re.finditer(r'timing\s*\(\s*\)\s*\{', p):
            seg = p[m.end(): m.end() + 30000]; nxt = seg.find('timing ()'); seg = seg[:nxt] if nxt > 0 else seg
            rp = re.search(r'related_pin\s*:\s*"(\w+)"', seg).group(1); tt = re.search(r'timing_type\s*:\s*"?(\w+)', seg)
            tt = tt.group(1) if tt else 'combinational'
            arcs[(rp, pn, tt)] = [x for x in (tab(seg, 'cell_rise'), tab(seg, 'cell_fall'), tab(seg, 'rise_constraint'), tab(seg, 'fall_constraint')) if x]
    info[name] = (area, pins, arcs); return info[name]
mods = net['modules']; top = [m for m in mods if mods[m].get('attributes', {}).get('top')][0] if any(mods[m].get('attributes', {}).get('top') for m in mods) else list(mods)[0]
M = mods[top]; area = 0.0; load = {}; drivers = {}; sinks = {}
for cn, c in M['cells'].items():
    a, pins, arcs = cinfo(c['type']); area += a
    for pn, bits in c['connections'].items():
        for b in bits:
            if isinstance(b, str): continue
            if c['port_directions'][pn] == 'output': drivers[b] = (cn, pn)
            else: load[b] = load.get(b, 0.0) + pins.get(pn, 0.003); sinks.setdefault(b, []).append((cn, pn))
SLEW = 0.1
arr = {}
for pn, p in M['ports'].items():
    if p['direction'] == 'input':
        for b in p['bits']:
            if not isinstance(b, str): arr[b] = 0.0
bbc = {cn for cn, c in M['cells'].items() if c['type'] not in cells}
for cn in bbc:                                                     # R25: macro outputs launch at clk-to-q
    c = M['cells'][cn]
    for pn, bits in c['connections'].items():
        if c['port_directions'][pn] == 'output':
            for b in bits:
                if not isinstance(b, str): arr[b] = BB_TCQ
seq = {cn for cn, c in M['cells'].items() if 'CLK' in c['connections'] and cn not in bbc}
for cn in seq:
    c = M['cells'][cn]; a, pins, arcs = cinfo(c['type'])
    for b in c['connections']['Q']:
        ts = [t for k, v in arcs.items() if k[0] == 'CLK' and k[1] == 'Q' for t in v[:2]]
        arr[b] = max(ev(t, SLEW, load.get(b, 0) + 0.002) for t in ts)
# topological propagation through combinational cells
comb = [cn for cn in M['cells'] if cn not in seq and cn not in bbc]; pending = dict.fromkeys(comb); changed = True; it = 0
done = set()
while pending and it < 100000:
    it += 1; progress = False
    for cn in list(pending):
        c = M['cells'][cn]; a, pins, arcs = cinfo(c['type'])
        ins = [(pn, b) for pn, bits in c['connections'].items() if c['port_directions'][pn] == 'input' for b in bits if not isinstance(b, str)]
        if all(b in arr for _, b in ins):
            for pn, bits in c['connections'].items():
                if c['port_directions'][pn] != 'output': continue
                for ob in bits:
                    t = 0.0
                    for ipn, ib in ins:
                        tl = [x for k, v in arcs.items() if k[0] == ipn and k[1] == pn for x in v[:2]]
                        d = max(ev(x, SLEW, load.get(ob, 0) + 0.002) for x in tl) if tl else 0.1
                        t = max(t, arr[ib] + d)
                    arr[ob] = t
            del pending[cn]; progress = True
    if not progress: break
crit = 0.0; endp = None
for cn in seq:
    c = M['cells'][cn]; a, pins, arcs = cinfo(c['type'])
    su = [t for k, v in arcs.items() if k[1] == 'D' and 'setup' in k[2] for t in v]
    s = max(ev(t, SLEW, SLEW) for t in su) if su else 0.1
    for b in c['connections']['D']:
        if not isinstance(b, str) and arr.get(b, 0) + s > crit: crit = arr.get(b, 0) + s; endp = 'reg'
for cn in bbc:                                                     # R25: macro inputs are endpoints with setup
    c = M['cells'][cn]
    for pn, bits in c['connections'].items():
        if c['port_directions'][pn] == 'input' and pn != 'clk':
            for b in bits:
                if not isinstance(b, str) and arr.get(b, 0) + BB_SETUP > crit: crit = arr.get(b, 0) + BB_SETUP; endp = 'sram:' + cn[:40] + '.' + pn
for pn, p in M['ports'].items():
    if p['direction'] == 'output':
        for b in p['bits']:
            if not isinstance(b, str) and arr.get(b, 0) > crit: crit = arr[b]; endp = 'out:' + pn
ncell = len(M['cells']); nff = len(seq)
print(json.dumps(dict(blackboxes=len(bbc), bb_tcq_ns=BB_TCQ, bb_setup_ns=BB_SETUP, area_um2=round(area, 2), cells=ncell - len(bbc), flops=nff, crit_ns=round(crit, 3), endpoint=endp, unresolved=len(pending))))
