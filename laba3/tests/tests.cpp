#include <gtest/gtest.h>
#include "../include/rectangle.h"
#include "../include/square.h"
#include "../include/trapezoid.h"
#include "../include/array.h"

// --- Square ---
TEST(SquareTest, AreaCenter) {
    Square s({0,0},{2,2}); // диагональ = sqrt(8)
    EXPECT_NEAR(double(s), 4.0, 1e-6);       // площадь квадрата 2x2 = 4
    EXPECT_DOUBLE_EQ(s.center().x, 1.0);
    EXPECT_DOUBLE_EQ(s.center().y, 1.0);
}

TEST(SquareTest, Equality) {
    Square a({0,0},{2,2});
    Square b({0,0},{2,2});
    Square c({1,1},{3,3});
    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
}

// --- Rectangle ---
TEST(RectangleTest, AreaCenter) {
    Rectangle r({0,0},{2,3});
    EXPECT_DOUBLE_EQ(double(r), 6.0);
    EXPECT_DOUBLE_EQ(r.center().x, 1.0);
    EXPECT_DOUBLE_EQ(r.center().y, 1.5);
}

TEST(RectangleTest, Equality) {
    Rectangle a({0,0},{2,3});
    Rectangle b({0,0},{2,3});
    Rectangle c({0,0},{3,3});
    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
}

// --- Trapezoid ---
TEST(TrapezoidTest, AreaCenter) {
    Trapezoid t({0,0},{4,0},{3,2},{1,2});
    EXPECT_NEAR(double(t), 6.0, 1e-6); // трапеция со сторонами 4 и 2, высота 2 => S=6? но здесь координатная
    EXPECT_DOUBLE_EQ(t.center().x, 2);
    EXPECT_DOUBLE_EQ(t.center().y, 1);
}

TEST(TrapezoidTest, Equality) {
    Trapezoid a({0,0},{4,0},{3,2},{1,2});
    Trapezoid b({0,0},{4,0},{3,2},{1,2});
    Trapezoid c({0,0},{5,0},{3,2},{1,2});
    EXPECT_TRUE(a == b);
    EXPECT_FALSE(a == c);
}

// --- Array ---
TEST(ArrayTest, AddRemoveTotalArea) {
    Array arr;
    arr.push(std::make_shared<Square>(Point{0,0}, Point{2,2}));     // S=4
    arr.push(std::make_shared<Rectangle>(Point{0,0}, Point{2,3})); // S=6
    EXPECT_DOUBLE_EQ(arr.totalArea(), 10.0);

    arr.remove(0);                    // удалить квадрат
    EXPECT_DOUBLE_EQ(arr.totalArea(), 6.0);
}

TEST(ArrayTest, CopyMove) {
    Array a;
    a.push(std::make_shared<Rectangle>(Point{0,0}, Point{2,2}));

    Array b = a; // copy
    EXPECT_DOUBLE_EQ(b.totalArea(), 4.0);

    Array c = std::move(a); // move
    EXPECT_DOUBLE_EQ(c.totalArea(), 4.0);
}
