#pragma once
#include "figure.h"
#include <iostream>
#include <memory>
#include <cmath>

template <Scalar T>
class Triangle : public Figure<T> {
    std::unique_ptr<Point<T>> a;
    std::unique_ptr<Point<T>> b;
    std::unique_ptr<Point<T>> c;

public:
    Triangle() = default;

    Triangle(const Point<T>& _a, const Point<T>& _b, const Point<T>& _c) {
        a = std::make_unique<Point<T>>(_a);
        b = std::make_unique<Point<T>>(_b);
        c = std::make_unique<Point<T>>(_c);
    }

    double area() const override {
        return std::fabs(
            (a->x * (b->y - c->y) + b->x * (c->y - a->y) + c->x * (a->y - b->y)) / 2.0
        );
    }

    Point<T> center() const override {
        return Point<T>(
            (a->x + b->x + c->x) / 3,
            (a->y + b->y + c->y) / 3
        );
    }

    void print(std::ostream &os) const override {
        os << "Triangle: " << *a << " " << *b << " " << *c;
    }

    friend std::ostream &operator<<(std::ostream &os, const Triangle<T> &t) {
        t.print(os);
        return os;
    }
};
