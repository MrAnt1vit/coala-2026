import sys


def ask(i, j):
    print('?', i, j, flush=True)
    result = int(input())
    if result == -1:
        sys.exit()
    return result


n = int(input())
answer = [0] * (n + 1)
unknown = set(range(1, n + 1))
while len(unknown) >= 2:
    x = unknown.pop()
    y = unknown.pop()
    xy = ask(x, y)
    yx = ask(y, x)
    if xy > yx:
        answer[x] = xy
        unknown.add(y)
    else:
        answer[y] = yx
        unknown.add(x)
answer[unknown.pop()] = n
print('!', *answer[1:], flush=True)
