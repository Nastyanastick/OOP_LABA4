#include <gtest/gtest.h>
#include "square.h"
#include "rectangle.h"
#include "triangle.h"
#include "point.h"


TEST(FigureTest, SquareArea) {
    Square<double> s(Point<double>(0, 0), 4.0);
    EXPECT_DOUBLE_EQ(s.area(), 16.0);
}

TEST(FigureTest, SquareCenter) {
    Square<double> s(Point<double>(0, 0), 4.0);
    Point<double> c = s.center();
    EXPECT_DOUBLE_EQ(c.x, 0.0);
    EXPECT_DOUBLE_EQ(c.y, 0.0);
}


TEST(FigureTest, RectangleArea) {
    Rectangle<double> r(Point<double>(0, 0), 6.0, 2.0);
    EXPECT_DOUBLE_EQ(r.area(), 12.0);
}

TEST(FigureTest, RectangleCenter) {
    Rectangle<double> r(Point<double>(0, 0), 6.0, 2.0);
    Point<double> c = r.center();
    EXPECT_DOUBLE_EQ(c.x, 0.0);
    EXPECT_DOUBLE_EQ(c.y, 0.0);
}


TEST(FigureTest, TriangleArea) {
    Triangle<double> t(
        Point<double>(0, 0),
        Point<double>(4, 0),
        Point<double>(2, 3)
    );
    EXPECT_DOUBLE_EQ(t.area(), 6.0);
}

TEST(FigureTest, TriangleCenter) {
    Triangle<double> t(
        Point<double>(0, 0),
        Point<double>(4, 0),
        Point<double>(2, 3)
    );
    Point<double> c = t.center();
    EXPECT_DOUBLE_EQ(c.x, (0.0 + 4.0 + 2.0) / 3.0);
    EXPECT_DOUBLE_EQ(c.y, (0.0 + 0.0 + 3.0) / 3.0);
}

int main(int argc, char **argv) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
