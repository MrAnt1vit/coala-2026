import sys

n = int(input())
left, right = 1, n
while left <= right:
    mid = left + (right - left) // 2
    print(mid, flush=True)
    response = int(input())
    if response == 0:
        sys.exit()
    if response == 1:
        left = mid + 1
    elif response == -1:
        right = mid - 1
    else:
        sys.exit()
