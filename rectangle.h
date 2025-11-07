#pragma once
#include "figure.h"
#include <iostream>
#include <memory>
#include <cmath>
#include <vector>

template <Scalar T>
class Rectangle : public Figure<T> {
    std::vector<std::unique_ptr<Point<T>>> points;

public:
    Rectangle() = default;

    Rectangle(const Point<T>& center, T width, T height) {
        T w = width / 2;
        T h = height / 2;
        points.emplace_back(std::make_unique<Point<T>>(center.x - w, center.y - h));
        points.emplace_back(std::make_unique<Point<T>>(center.x + w, center.y - h));
        points.emplace_back(std::make_unique<Point<T>>(center.x + w, center.y + h));
        points.emplace_back(std::make_unique<Point<T>>(center.x - w, center.y + h));
    }

    double area() const override {
        T width = std::hypot(points[1]->x - points[0]->x, points[1]->y - points[0]->y);
        T height = std::hypot(points[2]->x - points[1]->x, points[2]->y - points[1]->y);
        return static_cast<double>(width * height);
    }

    Point<T> center() const override {
        return Point<T>(
            (points[0]->x + points[2]->x) / 2,
            (points[0]->y + points[2]->y) / 2
        );
    }

    void print(std::ostream &os) const override {
        os << "Rectangle: ";
        for (auto &p : points) os << *p << " ";
    }

    friend std::ostream &operator<<(std::ostream &os, const Rectangle<T> &r) {
        r.print(os);
        return os;
    }
};
