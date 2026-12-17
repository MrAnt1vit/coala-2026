#include <array>
#include <iostream>
#include <utility>

using Pair = std::pair<int, int>;
constexpr std::array<int, 6> values{4, 8, 15, 16, 23, 42};

int ask(int i, int j) {
    std::cout << "? " << i << ' ' << j << std::endl;
    int product;
    if (!(std::cin >> product) || product == 0) return -1;
    return product;
}

Pair decode(int product) {
    for (int i = 0; i < 6; ++i)
        for (int j = i + 1; j < 6; ++j)
            if (values[i] * values[j] == product) return {values[i], values[j]};
    return {-1, -1};
}

// Из продуктов a[i]a[i+1] и a[i+1]a[i+2] получаем общую середину.
bool recover_three(int first_product, int second_product, int* result) {
    Pair a = decode(first_product), b = decode(second_product);
    if (a.first < 0 || b.first < 0) return false;
    int middle = (a.first == b.first || a.first == b.second) ? a.first : a.second;
    if (middle != b.first && middle != b.second) return false;
    result[0] = first_product / middle;
    result[1] = middle;
    result[2] = second_product / middle;
    return true;
}

int main() {
    int p12 = ask(1, 2), p23 = ask(2, 3);
    if (p12 < 0 || p23 < 0) return 0;
    int answer[6];
    if (!recover_three(p12, p23, answer)) return 0;
    int p45 = ask(4, 5), p56 = ask(5, 6);
    if (p45 < 0 || p56 < 0) return 0;
    if (!recover_three(p45, p56, answer + 3)) return 0;
    std::cout << '!';
    for (int x : answer) std::cout << ' ' << x;
    std::cout << std::endl;
}
