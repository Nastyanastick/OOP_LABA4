#pragma once
#include "point.h"
#include <cmath>

template <Scalar T>
class Figure {
public:
    virtual ~Figure() = default;
    virtual void print(std::ostream& os) const = 0;
    virtual Point<T> center() const = 0;
    virtual double area() const = 0;

    explicit operator double() const { return area(); }

    bool operator==(const Figure<T>& other) const {
        return std::fabs(area() - other.area()) < 1e-6;
    }
};
