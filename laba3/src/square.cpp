#include "../include/square.h"
#include <cmath>

Point Square::center() const {
    return {(a.x + b.x)/2, (a.y + b.y)/2};
}

Square::operator double() const {
    double d = std::hypot(a.x-b.x, a.y-b.y);
    return (d*d)/2;
}

void Square::print(std::ostream& os) const {
    os << "Square: A" << a << " B" << b
       << " Area=" << double(*this)
       << " Center=" << center();
}

void Square::read(std::istream& is) {
    is >> a >> b;
}

bool Square::operator==(const Figure& other) const {
    auto s = dynamic_cast<const Square*>(&other);
    return s && a.x==s->a.x && a.y==s->a.y && b.x==s->b.x && b.y==s->b.y;
}
