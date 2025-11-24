#include "Point.hpp"

bool bsp(Point const a, Point const b, Point const c, Point const point);

int main() {
    Point a(0.5, 0.5);
    Point b(6.0, 0.0);
    Point c(3.0, 6.0);

    Point inside(3.0, 2.0);
    Point outside(1.0, 5.0);
    Point onEdge(3.0, 0.0);
    Point onPoint(0.5, 0.5);
    
    std::cout << "Triangle: a" << a << ", b" << b << ", c" << c << std::endl;

    std::cout << "Point" << inside;
    if (bsp(a, b, c, inside))
        std::cout << " is inside triangle" << std::endl;
    else
        std::cout << " is outside triangle" << std::endl;
    
    std::cout << "Point" << outside;
    if (bsp(a, b, c, outside))
        std::cout << " is inside triangle" << std::endl;
    else
        std::cout << " is outside triangle" << std::endl;
    
    std::cout << "Point" << onEdge;
    if (bsp(a, b, c, onEdge))
        std::cout << " is inside triangle" << std::endl;
    else
        std::cout << " is outside triangle" << std::endl;
    
    std::cout << "Point" << onPoint;
    if (bsp(a, b, c, onPoint))
        std::cout << " is inside triangle" << std::endl;
    else
        std::cout << " is outside triangle" << std::endl;
    
    return 0;
}

