import sys


def ask(index):
    print('?', index, flush=True)
    value = int(input())
    if value < 0:
        sys.exit()
    return value


n = int(input())
left, right = 0, (n - 1) // 2
while left < right:
    mid = (left + right) // 2
    first = ask(2 * mid + 1)
    second = ask(2 * mid + 2)
    if first == second:
        left = mid + 1
    else:
        right = mid
answer = ask(2 * left + 1)
print('!', answer, flush=True)
