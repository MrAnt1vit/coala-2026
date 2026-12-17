import sys


def ask(i, j):
    print('?', i, j, flush=True)
    result = int(input())
    if result < 0:
        sys.exit()
    return result


n = int(input())
x = ask(1, 2)
y = ask(2, 3)
z = ask(1, 3)
answer = [0] * n
answer[0] = (x + z - y) // 2
answer[1] = x - answer[0]
answer[2] = z - answer[0]
for i in range(3, n):
    answer[i] = ask(1, i + 1) - answer[0]
print('!', *answer, flush=True)
