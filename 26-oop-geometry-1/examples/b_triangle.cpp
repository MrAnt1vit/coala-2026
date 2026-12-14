#include <iomanip>
#include <iostream>
#include "geometry.hpp"

int main() {
    Point a, b, c;
    std::cin >> a >> b >> c;
    std::cout << std::fixed << std::setprecision(12)
              << triangle_area(b - a, c - a) << '\n';
}
