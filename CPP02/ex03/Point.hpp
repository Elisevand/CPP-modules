#pragma once

#include <cmath>
#include <iostream>
#include "Fixed.hpp"

class Point {
    private:
        const Fixed _x;
        const Fixed _y;
    public:
        Point();
        Point(const float x, const float y);
        Point(const Point &other);
        Point &operator=(const Point &other);
        ~Point();

        const Fixed &GetX(void) const;
        const Fixed &GetY(void) const;
};

std::ostream &operator<<(std::ostream &out, const Point &point);
