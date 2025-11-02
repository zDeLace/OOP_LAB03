#include "../include/trapezoid.h"

Point Trapezoid::center() const {
    return {(p1.x+p2.x+p3.x+p4.x)/4, (p1.y+p2.y+p3.y+p4.y)/4};
}

static double area(const Point& A, const Point& B, const Point& C) {
    return std::abs((A.x*(B.y-C.y)+B.x*(C.y-A.y)+C.x*(A.y-B.y))/2);
}

Trapezoid::operator double() const {
    return area(p1,p2,p3) + area(p1,p3,p4);
}

void Trapezoid::print(std::ostream& os) const {
    os << "Trapezoid: "
       << p1 << " " << p2 << " " << p3 << " " << p4
       << " Area=" << double(*this)
       << " Center=" << center();
}

void Trapezoid::read(std::istream& is) {
    is >> p1 >> p2 >> p3 >> p4;
}

bool Trapezoid::operator==(const Figure& other) const {
    auto t = dynamic_cast<const Trapezoid*>(&other);
    return t && p1.x==t->p1.x && p1.y==t->p1.y &&
           p2.x==t->p2.x && p2.y==t->p2.y &&
           p3.x==t->p3.x && p3.y==t->p3.y &&
           p4.x==t->p4.x && p4.y==t->p4.y;
}
