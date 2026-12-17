import sys

values = [4, 8, 15, 16, 23, 42]
pairs = {values[i] * values[j]: (values[i], values[j])
         for i in range(6) for j in range(i + 1, 6)}


def ask(i, j):
    print('?', i, j, flush=True)
    result = int(input())
    if result == 0:
        sys.exit()
    return result


def recover_three(first_product, second_product):
    first = pairs[first_product]
    second = pairs[second_product]
    middle = next(x for x in first if x in second)
    return [first_product // middle, middle, second_product // middle]


answer = recover_three(ask(1, 2), ask(2, 3))
answer += recover_three(ask(4, 5), ask(5, 6))
print('!', *answer, flush=True)
