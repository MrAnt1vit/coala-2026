#include <iomanip>
#include <iostream>
#include "geometry.hpp"

int main() {
    int x1, y1, x2, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;
    Vec a(x1, y1, x2, y2);
    std::cin >> x1 >> y1 >> x2 >> y2;
    Vec b(x1, y1, x2, y2);

    std::cout << std::fixed << std::setprecision(12);
    std::cout << a.len() << ' ' << b.len() << '\n';
    std::cout << a + b << '\n';
    std::cout << a * b << ' ' << a % b << '\n';
    std::cout << triangle_area(a, b) << '\n';
}
