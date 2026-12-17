#include <iostream>
#include <vector>

long long ask(int i, int j) {
    std::cout << "? " << i << ' ' << j << std::endl;
    long long sum;
    if (!(std::cin >> sum)) return -1;
    return sum;
}

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    long long x = ask(1, 2), y = ask(2, 3), z = ask(1, 3);
    if (x < 0 || y < 0 || z < 0) return 0;
    std::vector<long long> answer(n);
    answer[0] = (x + z - y) / 2;
    answer[1] = x - answer[0];
    answer[2] = z - answer[0];
    for (int i = 3; i < n; ++i) {
        long long sum = ask(1, i + 1);
        if (sum < 0) return 0;
        answer[i] = sum - answer[0];
    }
    std::cout << '!';
    for (long long value : answer) std::cout << ' ' << value;
    std::cout << std::endl;
}
