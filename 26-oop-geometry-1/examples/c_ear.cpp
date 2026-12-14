#include <iostream>
#include "geometry.hpp"

int main() {
    Point a, b, c;
    std::cin >> a >> b >> c;
    long long turn = (b - a) % (c - a);
    if (turn > 0) std::cout << "LEFT\n";
    else if (turn < 0) std::cout << "RIGHT\n";
    else std::cout << "BOTH\n";
}
