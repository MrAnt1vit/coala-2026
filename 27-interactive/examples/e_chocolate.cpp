#include <iostream>
#include <set>
#include <vector>

int ask(int i, int j) {
    std::cout << "? " << i << ' ' << j << std::endl;
    int remainder;
    if (!(std::cin >> remainder) || remainder == -1) return -1;
    return remainder;
}

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    std::vector<int> answer(n + 1);
    std::set<int> unknown;
    for (int i = 1; i <= n; ++i) unknown.insert(i);
    while (unknown.size() >= 2) {
        int x = *unknown.begin(); unknown.erase(unknown.begin());
        int y = *unknown.begin(); unknown.erase(unknown.begin());
        int xy = ask(x, y), yx = ask(y, x);
        if (xy < 0 || yx < 0) return 0;
        if (xy > yx) {
            answer[x] = xy; // p[x] меньше p[y]
            unknown.insert(y);
        } else {
            answer[y] = yx; // p[y] меньше p[x]
            unknown.insert(x);
        }
    }
    answer[*unknown.begin()] = n;
    std::cout << '!';
    for (int i = 1; i <= n; ++i) std::cout << ' ' << answer[i];
    std::cout << std::endl;
}
