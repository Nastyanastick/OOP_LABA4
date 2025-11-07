#pragma once
#include "figure.h"
#include <iostream>
#include <memory>
#include <cmath>
#include <vector>

template <Scalar T>
class Square : public Figure<T> {
    std::vector<std::unique_ptr<Point<T>>> points;

public:
    Square() = default;

    Square(const Point<T>& center, T side) {
        T h = side / 2;
        points.emplace_back(std::make_unique<Point<T>>(center.x - h, center.y - h));
        points.emplace_back(std::make_unique<Point<T>>(center.x + h, center.y - h));
        points.emplace_back(std::make_unique<Point<T>>(center.x + h, center.y + h));
        points.emplace_back(std::make_unique<Point<T>>(center.x - h, center.y + h));
    }

    double area() const override {
        double side = std::hypot(points[1]->x - points[0]->x, points[1]->y - points[0]->y);
        return side * side;
    }

    Point<T> center() const override {
        return Point<T>(
            (points[0]->x + points[2]->x) / 2,
            (points[0]->y + points[2]->y) / 2
        );
    }

    void print(std::ostream &os) const override {
        os << "Square: ";
        for (auto &p : points) os << *p << " ";
    }

    friend std::ostream &operator<<(std::ostream &os, const Square<T> &s) {
        s.print(os);
        return os;
    }
};
