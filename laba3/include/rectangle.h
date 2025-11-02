#pragma once
#include "figure.h"

class Rectangle : public Figure {
private:
    Point a, b; // диагональные точки
public:
    Rectangle() = default;
    Rectangle(Point a, Point b) : a(a), b(b) {}

    Point center() const override;
    operator double() const override;
    void print(std::ostream& os) const override;
    void read(std::istream& is) override;
    bool operator==(const Figure& other) const override;
};
