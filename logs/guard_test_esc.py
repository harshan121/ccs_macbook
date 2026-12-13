import os, time
if os.fork() == 0:
    os.setsid()
    if os.fork() == 0:
        t=time.time()
        while time.time()-t < 30: pass   # detached busy grandchild in new session
        os._exit(0)
    os._exit(0)
time.sleep(0.1)
