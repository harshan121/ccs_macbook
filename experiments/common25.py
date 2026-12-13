import json, os, tempfile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
def save(name, obj):
    obj = dict(obj); obj.setdefault('valid', True); p = os.path.join(ROOT, 'results', name)
    fd, t = tempfile.mkstemp(dir=os.path.dirname(p)); 
    with os.fdopen(fd, 'w') as f: json.dump(obj, f, indent=1, default=lambda o: o.item() if hasattr(o, 'item') else str(o))
    os.replace(t, p); return p
