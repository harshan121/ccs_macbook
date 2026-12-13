import sys, os; sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', 'experiments'))
from common25 import save; save('guard_ckpt_test.json', dict(x=1))
