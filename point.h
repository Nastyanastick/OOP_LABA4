#pragma once
#include <iostream>
#include <concepts>
#include <cmath>

template <typename T>
concept Scalar = std::is_arithmetic_v<T>;

template <Scalar T>
struct Point {
    T x{};
    T y{};

    Point() = default;
    Point(T _x, T _y) : x(_x), y(_y) {}

    friend std::ostream& operator<<(std::ostream& os, const Point<T>& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }
};
