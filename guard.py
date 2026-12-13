#!/usr/bin/env python3
"""R25 resource guard (copied from R23/R21, re-verified in R25 Phase 0) with CONTINUOUS cumulative CPU enforcement.

usage: guard.py <job_id> <job_cpu_limit_s> <wall_limit_s> -- <cmd...>

- Experimental budget 6600 CPU-s (110 min); reporting reserve 600 s is outside this guard's experimental budget.
  Effective job CPU limit = min(requested, 6600 - cumulative logged CPU). Refuses to start if <= 0.
- The command runs in a new session/process group with all numerical-library thread counts = 1, RLIMIT_CPU backstop per process.
- The guard is a child subreaper (prctl PR_SET_CHILD_SUBREAPER) so orphaned descendants are re-parented to it and their CPU time is
  collected via wait4 rusage.
- Every 0.2 s: CPU = rusage of all reaped children + sum over live processes of the session of (utime+stime+cutime+cstime) from /proc.
  (A reaped grandchild's time moves into its parent's cutime/cstime, so nothing is double counted.)
- On CPU or wall limit: SIGTERM to the process group and every session member, SIGKILL after 2 s.
- Appends job_id,cpu_s,wall_s,rc,status,cumulative_cpu_s to research/resource_log.csv (status ok|fail|cpu_limit|wall_limit).
"""
import os, sys, time, signal, ctypes, resource, csv
ROOT = os.path.dirname(os.path.abspath(__file__)); LOG = os.environ.get('GUARD_LOG_OVERRIDE') or os.path.join(ROOT, 'research', 'resource_log.csv'); BUDGET = 6600.0   # R25: 110 CPU-min experimental hard stop (120 total, 10 reserved); override only for guard self-tests
TCK = os.sysconf('SC_CLK_TCK')
def cumulative():
    if not os.path.exists(LOG): return 0.0
    rows = list(csv.reader(open(LOG)))
    return sum(float(r[1]) for r in rows[1:] if r and r[0] != 'job_id')
def session_procs(sid):
    """All processes in the job's session PLUS every descendant of this guard (subreaper), so a child that calls setsid()
    (new session) is still accounted and killed (R21 fix: R20-W4 polled by session id only)."""
    me = os.getpid(); info = {}
    for p in os.listdir('/proc'):
        if not p.isdigit(): continue
        try:
            s = open(f'/proc/{p}/stat').read(); f = s[s.rfind(')') + 2:].split()
            info[int(p)] = (int(f[1]), int(f[3]), sum(int(x) for x in f[11:15]) / TCK)      # ppid, session, utime+stime+cutime+cstime
        except Exception: pass
    def desc(pid):
        seen = set(); q = pid
        while q > 1 and q in info and q not in seen:
            if q == me: return True
            seen.add(q); q = info[q][0]
        return False
    return [(p, v[2]) for p, v in info.items() if p != me and (v[1] == sid or desc(p))]
def main():
    a = sys.argv; i = a.index('--'); job, lim, wall = a[1], float(a[2]), float(a[3]); cmd = a[i + 1:]
    used = cumulative(); lim = min(lim, BUDGET - used)
    if lim <= 0: print(f'GUARD: budget exhausted ({used:.1f} s)', file=sys.stderr); sys.exit(3)
    libc = ctypes.CDLL(None, use_errno=True); libc.prctl(36, 1, 0, 0, 0)                        # PR_SET_CHILD_SUBREAPER
    env = dict(os.environ); env.update({k: '1' for k in ('OMP_NUM_THREADS', 'OPENBLAS_NUM_THREADS', 'MKL_NUM_THREADS', 'NUMEXPR_NUM_THREADS', 'BLIS_NUM_THREADS', 'VECLIB_MAXIMUM_THREADS')})
    env['R25_JOB'] = job
    def pre():
        os.setsid(); r = int(lim) + 5; resource.setrlimit(resource.RLIMIT_CPU, (r, r + 2))
    t0 = time.time(); child = os.fork()
    if child == 0:
        pre(); os.execvpe(cmd[0], cmd, env)
    sid = child; reaped = 0.0; rc = None; status = 'ok'; peak = 0.0
    def kill_all():
        for sig in (signal.SIGTERM, signal.SIGKILL):
            try: os.killpg(sid, sig)
            except ProcessLookupError: pass
            for p, _ in session_procs(sid):
                try: os.kill(p, sig)
                except ProcessLookupError: pass
            time.sleep(2 if sig == signal.SIGTERM else 0.2)
    while True:
        while True:                                                                             # reap everything that exited
            try: pid, st, ru = os.wait4(-1, os.WNOHANG)
            except ChildProcessError: pid = 0
            if pid == 0: break
            reaped += ru.ru_utime + ru.ru_stime
            if pid == child: rc = os.waitstatus_to_exitcode(st)
        live = session_procs(sid); cpu = reaped + sum(c for _, c in live); peak = max(peak, cpu)
        if rc is not None and not live: break
        if peak > lim: status = 'cpu_limit'; kill_all(); break
        if time.time() - t0 > wall: status = 'wall_limit'; kill_all(); break
        time.sleep(0.2)
    while True:                                                                                 # final reap
        try: pid, st, ru = os.wait4(-1, 0)
        except ChildProcessError: break
        reaped += ru.ru_utime + ru.ru_stime
        if pid == child and rc is None: rc = os.waitstatus_to_exitcode(st)
    cpu = max(peak, reaped); w = time.time() - t0
    if status == 'ok' and rc != 0: status = 'fail'
    new = not os.path.exists(LOG)
    with open(LOG, 'a') as f:
        if new: f.write('job_id,cpu_s,wall_s,rc,status,cumulative_cpu_s\n')
        f.write(f'{job},{cpu:.2f},{w:.2f},{rc},{status},{used + cpu:.2f}\n')
    print(f'GUARD {job}: cpu {cpu:.2f}s wall {w:.2f}s rc {rc} {status} cumulative {used + cpu:.2f}s (limit {lim:.0f})', file=sys.stderr)
    sys.exit(0 if status == 'ok' else (rc if status == 'fail' and rc else 4))
if __name__ == '__main__': main()
