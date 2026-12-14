#include <iomanip>
#include <iostream>
#include "geometry.hpp"

int main() {
    Vec a, b;
    std::cin >> a >> b;
    std::cout << std::fixed << std::setprecision(12) << angle(a, b) << '\n';
}
