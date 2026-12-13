"""R25 A5 integration run: bare-metal Rocket program drives the SSM accelerator (ssm_cmd + ssm_core2 L4) inside the R25 copy of the R24
isolated harness (rocket/integ, VSimR25). Protocol (coherence-safe without an L1 flush instruction, see docs/ssm_riscv_integration.md):
CPU writes descriptor + int16 input with uncached MMIO stores into the device's input aperture (0xF010_0000 -> device address 0x803F_0000),
rings the doorbell (0xF000_1000), polls the MMIO status register (0xF000_1008) for completion, then reads the result slot and completion
record from main-memory lines it has never touched. kmain runs twice (cold, warm; harness), each with its own seq and output lines.
Logits checked against stream_ref (S2', reset + T samples + flush) and against the A5 software result. usage: a5_integ.py [T]"""
import os, sys, json, subprocess, time, numpy as np
sys.path.insert(0, os.path.dirname(__file__))
import ssm_ref as R
from common25 import save
H = os.path.expanduser('~'); RD = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..'); RT = os.path.join(RD, 'rocket'); K = os.path.join(RT, 'kernels'); B = os.path.join(RT, 'build')
GCC = os.path.join(H, '2026.1/gnu/riscv/lin/bin/riscv64-unknown-elf-'); VS = os.path.join(RT, 'integ/obj/VSimR25')
T = int(sys.argv[1]) if len(sys.argv) > 1 else 80; t0 = time.time()
SI, IM, X, y, sp = R.load('S2'); x = X[sp['final'][0]][:T].astype(np.int64)
lg_ref = [int(v) for v in R.stream_ref(IM, [('r',)] + [('s', int(v)) for v in x] + [('f',)], 16000, {'ef_clamp': True})[1][0]['logits']]
hdr = f'#define T {T}\nstatic const int16_t XIN[{T + (-T) % 4}] = {{{", ".join(str(int(v)) for v in list(x) + [0] * ((-T) % 4))}}};\n'
open(os.path.join(K, 'integ_data.h'), 'w').write(hdr)
src = r'''#include <stdint.h>
#include "ssm_desc.h"
#include "integ_data.h"   /* R25 A5: Rocket drives the SSM accelerator through the descriptor interface */
#define MMIO_AP   ((volatile uint64_t *)0xF0100000UL)   /* input aperture, device view 0x803F0000 */
#define DOORBELL  (*(volatile uint64_t *)0xF0001000UL)
#define STATUS    (*(volatile uint64_t *)0xF0001008UL)
#define OUT_BASE  0x80380000UL
#define ST_BASE   0x80388000UL
int64_t out[40]; static uint32_t run = 0;
static inline uint64_t rd_cycle(void) { uint64_t v; asm volatile("csrr %0, mcycle" : "=r"(v)); return v; }
int main(void) {
  uint64_t c0 = rd_cycle();
  ssm_desc_t d = {0}; d.magic = SSM_MAGIC; d.version = SSM_VERSION; d.op = SSM_OP_RUN_WINDOWS; d.flags = SSM_F_RESET_BEFORE | SSM_F_FLUSH_END;
  d.model_id = 1; d.state_id = 0; d.seq = run + 1; d.cfg_hash = 0x53325031u; d.in_len = T; d.in_addr = 0x803F0040UL;
  d.out_addr = OUT_BASE + 0x400UL * run; d.status_addr = ST_BASE + 64UL * run;   /* one 64-B cache line per record: v1 used 16 B and read a stale cached line */ d.out_cap = 0x400; d.win_len = 16000; d.reserved = 0;
  const uint64_t *dw = (const uint64_t *)&d; for (int i = 0; i < 8; i++) MMIO_AP[i] = dw[i];
  const uint64_t *xw = (const uint64_t *)XIN; for (int i = 0; i < (T + 3) / 4; i++) MMIO_AP[8 + i] = xw[i];
  asm volatile("fence" ::: "memory");
  uint64_t c1 = rd_cycle(); DOORBELL = 0x803F0000UL;
  while ((uint32_t)(STATUS >> 32) < run + 1) ;
  uint64_t c2 = rd_cycle();
  asm volatile("fence" ::: "memory");
  volatile const int32_t *slot = (volatile const int32_t *)(OUT_BASE + 0x400UL * run); volatile const uint64_t *st = (volatile const uint64_t *)(ST_BASE + 64UL * run);
  for (int c = 0; c < SSM_NCLS; c++) out[c] = slot[c];
  out[35] = (int64_t)st[0]; out[36] = (int64_t)st[1]; uint64_t c3 = rd_cycle();
  out[37] = (int64_t)(c1 - c0); out[38] = (int64_t)(c2 - c1); out[39] = (int64_t)(c3 - c2); run++;
  return 0; }
'''
open(os.path.join(K, 'ssm_integ.c'), 'w').write(src)
os.makedirs(B, exist_ok=True); elf = os.path.join(B, 'ssm_integ.elf'); F = ['-march=rv64im_zicsr', '-mabi=lp64', '-O2', '-nostdlib', '-ffreestanding', '-mcmodel=medany']
subprocess.run([GCC + 'gcc', *F, '-Dmain=kmain', '-I', K, '-I', os.path.join(RD, 'rtl/ssm'), '-c', os.path.join(K, 'ssm_integ.c'), '-o', elf + '.k.o'], check=True)
subprocess.run([GCC + 'gcc', *F, '-DNOUT=40', '-Wl,--build-id=none', '-T', os.path.join(RT, 'bm', 'link.ld'), os.path.join(RT, 'bm', 'start.S'), elf + '.k.o',
                os.path.join(RT, 'bm', 'harness.c'), '-lgcc', '-o', elf], check=True, capture_output=True)
subprocess.run([GCC + 'objcopy', '-O', 'binary', elf, elf + '.bin'], check=True); b = open(elf + '.bin', 'rb').read(); b += b'\0' * (-len(b) % 16)
assert len(b) < 0x300000, 'image overlaps device regions'
open(elf + '.hex', 'w').write(''.join(b[i:i + 16][::-1].hex() + '\n' for i in range(0, len(b), 16)))
p = subprocess.run([VS, f'+r24mem={elf}.hex', '+custom_boot_pin=1', '+max-cycles=8000000'], capture_output=True, text=True, timeout=3000,
                   cwd=os.path.join(RD, 'rtl/ssm/build_L4'))
lines = p.stdout.splitlines(); vals = [int(l.split()[1], 16) for l in lines if l.startswith('R24MMIO')]
res = dict(T=T, rc=p.returncode, dma_errors=sum('R25DMA' in l for l in lines), n_mmio_lines=len(vals), valid=False, stdout_tail=lines[-3:])
try:
    k = max(i for i, v in enumerate(vals) if v == 0x5232345253540000)     # harness result block (after the input/doorbell MMIO writes)
    blk = vals[k:k + 46]; sg = lambda v: v - (1 << 64) if v >> 63 else v; outs = [sg(v) for v in blk[5:45]]
    lg = outs[:35]; w0, w1 = outs[35] & ((1 << 64) - 1), outs[36] & ((1 << 64) - 1)
    a5 = json.load(open(os.path.join(RD, 'results/a5_rocket.json')))
    res.update(cold_cycles=blk[1], warm_cycles=blk[3], warm_instret=blk[4], logits=lg, logits_match_stream_ref=lg == lg_ref,
               completion=dict(seq=w0 & 0xffffffff, code=(w0 >> 32) & 0xffff, windows=w0 >> 48, samples=w1 & 0xffffffff, valid=w1 >> 32),
               cpu_setup_cycles=outs[37], wait_cycles=outs[38], readback_cycles=outs[39],
               accel_cycles_per_sample=outs[38] / T, sw_cycles_per_sample_A5=a5.get('cycles_per_sample'),
               end_to_end_speedup_vs_sw=a5.get('cycles_per_sample', 0) * T / blk[3] if blk[3] else None,
               cpu_busy_fraction=(outs[37] + outs[39]) / blk[3] if blk[3] else None)
    res['valid'] = bool(res['logits_match_stream_ref'] and res['completion']['code'] == 0 and res['completion']['valid'] == 1 and res['dma_errors'] == 0)
except ValueError:
    pass
res['sec'] = time.time() - t0; save('a5_integ.json', res); print({k: v for k, v in res.items() if k != 'logits'})
