#include <cmath>
#include <iostream>
#include "geometry.hpp"

int main() {
    Point a, o, b, p;
    std::cin >> a >> o >> b >> p;
    if (p == o) {
        std::cout << "YES\n";
        return 0;
    }

    Vec oa = a - o, ob = b - o, op = p - o;
    constexpr double eps = 1e-9;
    bool inside = std::abs(angle(oa, op) + angle(op, ob) - angle(oa, ob)) < eps;
    std::cout << (inside ? "YES\n" : "NO\n");
}
