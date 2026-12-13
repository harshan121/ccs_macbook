#!/usr/bin/env python3
"""R25 job wrapper: resume-aware. usage: run_job.py <job_id> <cpu_s> <wall_s> <result_file|-> -- cmd...
Skips if result_file exists and parses as JSON with 'valid': true. Appends to research/job_registry.csv."""
import os, sys, json, subprocess, time
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__))); REG = os.path.join(ROOT, 'research', 'job_registry.csv')
a = sys.argv; i = a.index('--'); job, cpu, wall, res = a[1:5]; cmd = a[i+1:]
def valid(p):
    try: return json.load(open(p)).get('valid') is True
    except Exception: return False
rp = os.path.join(ROOT, res) if res != '-' else None
if rp and valid(rp):
    print(f'SKIP {job}: valid result exists'); st = 'skipped_valid'; rc = 0
else:
    rc = subprocess.call([sys.executable, os.path.join(ROOT, 'guard.py'), job, cpu, wall, '--', *cmd], cwd=ROOT)
    st = 'ok' if rc == 0 and (rp is None or valid(rp)) else f'failed_rc{rc}'
new = not os.path.exists(REG)
with open(REG, 'a') as f:
    if new: f.write('job_id,time,cpu_limit_s,wall_limit_s,result_file,status\n')
    f.write(f'{job},{time.strftime("%F %T")},{cpu},{wall},{res},{st}\n')
sys.exit(rc)
