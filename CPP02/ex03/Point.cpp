#include "Point.hpp"

Point::Point(): _x(0), _y(0) {}

Point::Point(const float x, const float y): _x(Fixed(x)), _y(Fixed(y)) {}

Point::Point(const Point &other):_x(other._x), _y(other._y) {}

// Comme on a des const, on ne peut pas les modifier
// apres construction donc l'operateur ne sert a rien
Point &Point::operator=(const Point &other) {
    (void)other;
    return *this;
}

Point::~Point() {}

const Fixed &Point::GetX(void) const {
    return _x;
}

const Fixed &Point::GetY(void) const {
    return _y;
}

std::ostream &operator<<(std::ostream &out, const Point &point) {
    out << "(" << point.GetX() << ";" << point.GetY() << ")";
    return out;
}
