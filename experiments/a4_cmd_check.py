"""R25 A4: interface tests of the SSM command front end (ssm_cmd + ssm_core2, L=4) against the streaming reference (contract S2').
usage: a4_cmd_check.py [bp0|bp1|both]. One simulation per backpressure mode runs a fixed descriptor sequence that shares one persistent
state: valid RUN (P2 reset-before, P3 continuation across descriptors, flush), every validation error, fatal status address, duplicate
sequence, abort during execution, RUN on undefined state, RESET_STATE, IRQ. Checks: completion code, completion record content, that the
completion record is the LAST write of each descriptor (word0 then word1 with valid=1), no write outside the declared output/status regions,
no output writes for rejected descriptors, logits of every written slot equal to stream_ref, state unaffected by rejected descriptors."""
import os, sys, json, struct, time, subprocess, numpy as np
sys.path.insert(0, os.path.dirname(__file__))
import ssm_ref as R, gen_ssm
from common25 import save
RTL = os.path.join(os.path.dirname(__file__), '..', 'rtl', 'ssm'); SCR = '/tmp/claude-1000/s/054168502167/scratchpad/r25cmd'
os.makedirs(SCR, exist_ok=True); MODE = sys.argv[1] if len(sys.argv) > 1 else 'both'
t0 = time.time(); B = os.path.join(RTL, 'build_L4'); gen_ssm.gen(4, B)
SI, IM, X, y, sp = R.load('S2'); CFGX = {'ef_clamp': True}
LO, HI = 0x80000000, 0x80400000; MAGIC = 0x444D5353; HASH = 0x53325031; WIN = 40
def build():
    obj = os.path.join(B, 'obj_cmd')
    if not os.path.exists(os.path.join(obj, 'Vtb_cmd')):
        subprocess.run(['verilator', '--binary', '--timing', '-O2', '-Wno-fatal', '-Wno-lint', '-Wno-style', '-Wno-WIDTH', '--top-module', 'tb_cmd',
                        '-I' + B, '-Mdir', obj, '-j', '1'] + [os.path.join(RTL, f) for f in ('tb_cmd.v', 'ssm_cmd.v', 'ssm_core2.v', 'sram.v')],
                       check=True, capture_output=True, text=True)
    return obj
def desc(op=1, flags=0, seq=1, in_len=0, in_addr=0, out_addr=0, st_addr=0, out_cap=0, win=WIN, magic=MAGIC, ver=1, model=1, sid=0, hsh=HASH, rsvd=0):
    b = struct.pack('<IHBBHHIIIQQQIIQ', magic, ver, op, flags, model, sid, seq, hsh, in_len, in_addr, out_addr, st_addr, out_cap, win, rsvd)
    assert len(b) == 64; return b
clip = X[sp['final'][0]].astype(np.int64)[:2000]
xs = np.asarray(clip, np.int64)
IN = 0x80010000; OUTB = 0x80100000; STB = 0x80200000; DSC = 0x80000000
def plan():
    """returns (memory image dict word_index->int, doorbells [(addr, abort_delay)], per-descriptor expectation list)"""
    mem = {}; dbs = []; exp = []; pos = 0; seq = [0]
    def put(addr, b):
        assert addr % 8 == 0 and len(b) % 8 == 0
        for i in range(len(b) // 8): mem[(addr - LO) // 8 + i] = int.from_bytes(b[8 * i:8 * i + 8], 'little')
    def add(name, d_kw, expect, abort=0, samples=None, stream=None, flags_ref=None):
        i = len(dbs); out = OUTB + i * 0x4000; st = STB + 16 * i; kw = dict(out_addr=out, st_addr=st, out_cap=0x4000); kw.update(d_kw)
        if samples is not None:
            ia = kw.get('in_addr', IN + 0x2000 * i); kw.setdefault('in_addr', ia); kw.setdefault('in_len', len(samples))
            put(ia - (ia % 8), np.asarray(samples, '<i2').tobytes() + b'\0' * ((-2 * len(samples)) % 8) if ia % 8 == 0 else b'\0' * 8)
        put(DSC + 64 * i, desc(**kw)); dbs.append((DSC + 64 * i, abort))
        exp.append(dict(name=name, code=expect, kw={k: v for k, v in kw.items()}, stream=stream))
    def nxt(): seq[0] += 1; return seq[0]
    s = lambda a, b_: list(xs[a:b_])
    add('P2_run_reset', dict(flags=1, seq=nxt()), 0, samples=s(0, 100), stream=[('r',)] + [('s', v) for v in s(0, 100)])
    add('P3_continue_flush_irq', dict(flags=4 | 2, seq=nxt()), 0, samples=s(100, 170), stream=[('s', v) for v in s(100, 170)] + [('f',)])
    dup = seq[0]
    add('bad_magic', dict(flags=0, seq=nxt(), magic=0x12345678), 1, samples=s(0, 8))
    add('bad_version', dict(seq=nxt(), ver=2), 2, samples=s(0, 8))
    add('bad_op', dict(seq=nxt(), op=5), 3, samples=s(0, 8))
    add('reserved_nonzero', dict(seq=nxt(), rsvd=1), 13, samples=s(0, 8))
    add('bad_model', dict(seq=nxt(), model=2), 4, samples=s(0, 8))
    add('bad_cfg_hash', dict(seq=nxt(), hsh=0xDEADBEEF), 5, samples=s(0, 8))
    add('bad_state_id', dict(seq=nxt(), sid=1), 6, samples=s(0, 8))
    add('duplicate_seq', dict(seq=dup), 12, samples=s(0, 8))
    add('misaligned_in', dict(seq=nxt(), in_addr=IN + 0x2000 * 10 + 2, in_len=8), 8)
    add('zero_length', dict(seq=nxt(), in_len=0, in_addr=IN), 7)
    add('out_of_range', dict(seq=nxt(), out_addr=HI - 0x100, out_cap=0x4000), 9, samples=s(0, 8))
    add('capacity_overflow', dict(seq=nxt(), out_cap=100, in_len=80), 11, samples=s(0, 80))
    add('overlap_in_out', dict(seq=nxt(), out_addr=IN + 0x2000 * 14), 10, samples=s(0, 80))
    add('fatal_status_addr', dict(seq=nxt(), st_addr=STB + 16 * 15 + 4), 0xFFFF, samples=s(0, 8))
    add('P3_continue_nowflush', dict(seq=nxt()), 0, samples=s(170, 220), stream=[('s', v) for v in s(170, 220)])
    add('win_change_midwindow', dict(seq=nxt(), win=30), 7, samples=s(0, 8))
    add('abort_during_run', dict(seq=nxt()), 14, abort=60000, samples=s(220, 420), stream='abort')
    add('run_on_undefined_state', dict(seq=nxt()), 6, samples=s(0, 8))
    add('reset_state_op', dict(op=2, seq=nxt(), in_len=0, in_addr=0), 0, stream=[('r',)])
    add('P3_after_reset_flush', dict(flags=4, seq=nxt()), 0, samples=s(420, 465), stream=[('s', v) for v in s(420, 465)] + [('f',)])
    return mem, dbs, exp
def sim(bp):
    obj = build(); mem, dbs, exp = plan(); mf = os.path.join(SCR, f'mem{bp}.hex'); df = os.path.join(SCR, f'db{bp}.hex'); lf = os.path.join(SCR, f'log{bp}.txt')
    with open(mf, 'w') as f:
        for k in sorted(mem): f.write(f'@{k:x}\n{mem[k]:016x}\n')
    open(df, 'w').write(''.join(f'{ab:08x}{a:016x}\n' for a, ab in dbs))
    p = subprocess.run([os.path.join(obj, 'Vtb_cmd'), f'+mem={mf}', f'+db={df}', f'+log={lf}', f'+bp={bp}', f'+n={len(dbs)}'], cwd=B,
                       capture_output=True, text=True, timeout=3000)
    lines = open(lf).read().split('\n'); os.remove(mf); os.remove(df); os.remove(lf)
    W = []; D = []; E = []; end = None
    for ln in lines:
        t = ln.split()
        if not t: continue
        if t[0] == 'W': W.append((int(t[1]), int(t[2], 16), int(t[3], 16)))
        elif t[0] == 'D': D.append((int(t[1]), int(t[2]), int(t[3]), int(t[4])))
        elif t[0] == 'E': E.append(t)
        elif t[0] in ('END', 'TIMEOUT'): end = t
    res = dict(bp=bp, rc=p.returncode, end=end, out_of_range_accesses=len(E), cases=[], fails=0)
    stream = []; undefined = False; prev_done = 0
    for i, e in enumerate(exp):
        c = dict(name=e['name'], expect=e['code']); ok = []
        d = D[i] if i < len(D) else None; c['done'] = d is not None
        if d is None: c['ok'] = False; res['cases'].append(c); res['fails'] += 1; continue
        ws = [w for w in W if prev_done < w[0] <= d[3]]; prev_done = d[3]
        kw = e['kw']; st = kw['st_addr']; out = kw['out_addr']
        c['last_code'] = d[1]; ok.append(d[1] == e['code'])
        if e['code'] == 0xFFFF: ok.append(len(ws) == 0); c['writes'] = len(ws); c['ok'] = all(ok); res['fails'] += not c['ok']; res['cases'].append(c); continue
        # completion record: exactly the last two writes, word0 then word1(valid)
        ok.append(len(ws) >= 2 and ws[-2][1] == st and ws[-1][1] == st + 8 and (ws[-1][2] >> 32) == 1)
        w0 = ws[-2][2] if len(ws) >= 2 else 0; c['rec'] = dict(seq=w0 & 0xffffffff, code=(w0 >> 32) & 0xffff, windows=w0 >> 48, samples=ws[-1][2] & 0xffffffff if ws else -1)
        ok.append(c['rec']['seq'] == kw['seq'] and c['rec']['code'] == e['code'])
        slots = [w for w in ws[:-2]]
        ok.append(all(out <= w[1] < out + kw['out_cap'] for w in slots))                   # writes only inside the declared output region
        irq_exp = int(bool(kw.get('flags', 0) & 2)) if e['code'] == 0 else 0; ok.append(d[2] == irq_exp)
        if e['code'] not in (0, 14): ok.append(len(slots) == 0)
        if e['stream'] is not None and e['code'] in (0, 14):
            cmds = e['stream'] if e['stream'] != 'abort' else [('s', v) for v in np.asarray(xs[220:220 + c['rec']['samples']])]
            if cmds and cmds[0] == ('r',): stream = []
            h0 = len(R.stream_ref(IM, stream, WIN, CFGX)[1]) if stream else 0
            stream = stream + list(cmds); heads = R.stream_ref(IM, stream, WIN, CFGX)[1][h0:]
            nw = c['rec']['windows']; ok.append(len(slots) == 18 * nw)
            mism = 0; chk = 0
            for wi in range(nw):
                vals = {}
                for w in slots:
                    if out + 144 * wi <= w[1] < out + 144 * (wi + 1): vals[(w[1] - out - 144 * wi) // 8] = w[2]
                lg = []
                for j in range(18):
                    v = vals.get(j, None)
                    if v is None: mism += 35; break
                    lg += [np.int64(np.int32(np.uint32(v & 0xffffffff))), np.int64(np.int32(np.uint32(v >> 32)))]
                ref = list(heads[wi]['logits']) if wi < len(heads) else []
                if len(lg) == 36 and len(ref) == 35: mism += int(sum(a != b for a, b in zip(lg[:35], ref))) + int(lg[35] != 0); chk += 36
            if e['stream'] != 'abort': ok.append(nw == len(heads))
            c['logit_words_checked'] = chk; c['logit_mism'] = mism; ok.append(mism == 0)
            if e['code'] == 14: stream = []                                              # state undefined after abort; next valid use resets
        c['n_writes'] = len(ws); c['ok'] = bool(all(ok)); res['fails'] += not c['ok']; res['cases'].append(c)
    res['cycles'] = int(end[1]) if end else None; return res
out = dict(sims=[], fails=0)
for bp in ([0, 1] if MODE == 'both' else [int(MODE[-1])]):
    r = sim(bp); out['sims'].append(r); out['fails'] += r['fails'] + (r['out_of_range_accesses'] != 0) + (r['end'] is None or r['end'][0] != 'END')
    print('bp', bp, 'fails', r['fails'], 'oor', r['out_of_range_accesses'], 'end', r['end'], [(c['name'], c.get('last_code'), c['ok']) for c in r['cases']])
out['sec'] = time.time() - t0; out['valid'] = out['fails'] == 0
save('a4_cmd_check.json', out); print('TOTAL fails', out['fails'], round(out['sec'], 1))
