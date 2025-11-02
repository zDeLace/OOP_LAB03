#include "../include/rectangle.h"

Point Rectangle::center() const {
    return {(a.x + b.x)/2, (a.y + b.y)/2};
}

Rectangle::operator double() const {
    return std::abs((a.x - b.x) * (a.y - b.y));
}

void Rectangle::print(std::ostream& os) const {
    os << "Rectangle: A" << a << " B" << b
       << " Area=" << double(*this)
       << " Center=" << center();
}

void Rectangle::read(std::istream& is) {
    is >> a >> b;
}

bool Rectangle::operator==(const Figure& other) const {
    auto r = dynamic_cast<const Rectangle*>(&other);
    return r && a.x==r->a.x && a.y==r->a.y && b.x==r->b.x && b.y==r->b.y;
}
