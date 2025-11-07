#include <iostream>
#include <memory>
#include "array.h"
#include "square.h"
#include "rectangle.h"
#include "triangle.h"

int main() {
    using std::make_shared;
    using std::shared_ptr;

    Array<shared_ptr<Figure<double>>> figures{
        make_shared<Square<double>>(Point<double>(0, 0), 4),
        make_shared<Rectangle<double>>(Point<double>(1, 1), 6, 3),
        make_shared<Triangle<double>>(
            Point<double>(0, 0), Point<double>(4, 0), Point<double>(2, 3))
    };

    std::cout << "=== Figures info ===" << std::endl;
    for (size_t i = 0; i < figures.size(); ++i) {
        figures[i]->print(std::cout);
        std::cout << std::endl;
        std::cout << "Center: " << figures[i]->center() << std::endl;
        std::cout << "Area: " << figures[i]->area() << std::endl;
        std::cout << "----------------------------------------------" << std::endl;
    }

    return 0;
}
