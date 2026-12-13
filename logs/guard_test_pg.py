import os, time
for i in range(3):
    if os.fork() == 0:
        t=time.time()
        while time.time()-t < 60: pass
        os._exit(0)
time.sleep(60)
