#pragma once
#include "figure.h"

class Trapezoid : public Figure {
private:
    Point p1, p2, p3, p4; // вершины
public:
    Trapezoid() = default;
    Trapezoid(Point p1, Point p2, Point p3, Point p4)
        : p1(p1), p2(p2), p3(p3), p4(p4) {}

    Point center() const override;
    operator double() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    bool operator==(const Figure& other) const override;
};
