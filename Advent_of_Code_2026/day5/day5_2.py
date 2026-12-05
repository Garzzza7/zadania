import sys
from collections import deque


def parse(val, button):
    if button.startswith("[/"):
        tmp = int(button[len("[/") : -1])
        return val // tmp
    elif button.startswith("[*"):
        tmp = int(button[len("[*") : -1])
        return val * tmp
    elif len(button) == 3:
        tmp = int(button[1:-1])
        return val * 10 + tmp
    elif button == "[oct]":
        return int(oct(val)[2:])
    elif "->" in button:
        v1, v2 = button[1:-1].split("->")
        return int(str(val).replace(v1, v2))
    elif button == "[bksp]":
        return val // 10
    else:
        assert False


sp = sys.stdin.read().strip().split()
q = deque([])
q.append((0, 0))
res: set = set()
while len(q):
    cnt, val = q.popleft()
    if val in res:
        continue
    res.add(val)
    for button in sp:
        y = parse(val, button)
        if len(str(y)) <= 4:
            q.append((cnt + 1, y))
print(sum(res))
