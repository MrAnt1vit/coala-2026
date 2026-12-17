#include <iostream>

int ask(int index) {
    std::cout << "? " << index << std::endl;
    int value;
    if (!(std::cin >> value)) return -1;
    return value;
}

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    int pairs = (n - 1) / 2;
    int left = 0, right = pairs;
    // У пар до ответа элементы равны; начиная с ответа — различны.
    while (left < right) {
        int mid = left + (right - left) / 2;
        int first = ask(2 * mid + 1);
        int second = ask(2 * mid + 2);
        if (first < 0 || second < 0) return 0;
        if (first == second) left = mid + 1;
        else right = mid;
    }
    int answer = ask(2 * left + 1);
    if (answer < 0) return 0;
    std::cout << "! " << answer << std::endl;
}
