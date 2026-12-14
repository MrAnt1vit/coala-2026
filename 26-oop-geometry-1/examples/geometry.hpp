#pragma once

#include <cmath>
#include <istream>
#include <ostream>

struct Vec {
    int x, y;

    Vec() : x(0), y(0) {}
    Vec(int x, int y) : x(x), y(y) {}
    Vec(int x1, int y1, int x2, int y2) : x(x2 - x1), y(y2 - y1) {}

    double len() const {
        return std::sqrt(1.0 * x * x + 1.0 * y * y);
    }
};

// Векторы складываются и вычитаются покоординатно.
inline Vec operator+(const Vec& a, const Vec& b) {
    return Vec(a.x + b.x, a.y + b.y);
}
inline Vec operator-(const Vec& a, const Vec& b) {
    return Vec(a.x - b.x, a.y - b.y);
}

// Как на занятии: * — скалярное, % — ориентированное векторное произведение.
inline long long operator*(const Vec& a, const Vec& b) {
    return 1LL * a.x * b.x + 1LL * a.y * b.y;
}
inline long long operator%(const Vec& a, const Vec& b) {
    return 1LL * a.x * b.y - 1LL * a.y * b.x;
}
inline bool operator==(const Vec& a, const Vec& b) {
    return a.x == b.x && a.y == b.y;
}

inline std::ostream& operator<<(std::ostream& out, const Vec& v) {
    return out << v.x << ' ' << v.y;
}
inline std::istream& operator>>(std::istream& in, Vec& v) {
    return in >> v.x >> v.y;
}

inline double triangle_area(const Vec& a, const Vec& b) {
    return std::abs(a % b) / 2.0;
}
inline double angle(const Vec& a, const Vec& b) {
    return std::abs(std::atan2(static_cast<double>(a % b),
                               static_cast<double>(a * b)));
}

// Точка хранит те же две координаты. Это псевдоним, а не новый отдельный тип.
using Point = Vec;
