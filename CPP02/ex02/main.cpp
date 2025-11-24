#include <iostream>
#include "Fixed.hpp"

int main( void ) {
    // Main dans le sujet
    std::cout << "---- tests du sujet ----" << std::endl;
    Fixed z;
    Fixed const x( Fixed( 5.05f ) * Fixed( 2 ) );
    std::cout << z << std::endl;
    std::cout << ++z << std::endl;
    std::cout << z << std::endl;
    std::cout << z++ << std::endl;
    std::cout << z << std::endl;
    std::cout << x << std::endl;
    std::cout << Fixed::max( z, x ) << std::endl;

    std::cout << "---- tests supplementaires ----" << std::endl;
    Fixed a;
    std::cout << "a avant assignation: " << a << std::endl;
    a = Fixed(2.5f);
    std::cout << "a apres assignation: " << a << std::endl;
    Fixed b(10);
    Fixed c(3.14f);
    Fixed d(b);
    Fixed e = c;

    std::cout << "b: " << b << std::endl;
    std::cout << "c: " << c << std::endl;
    std::cout << "d: " << d << std::endl;
    std::cout << "e: " << e << std::endl;

    // Comparaisons
    std::cout << std::boolalpha; // pour que 0 et 1 soient false et true
    std::cout << "b > c: " << (b > c) << std::endl;
    std::cout << "b < c: " << (b < c) << std::endl;
    std::cout << "a >= d: " << (a >= d) << std::endl;
    std::cout << "a <= d: " << (a <= d) << std::endl;
    std::cout << "b <= d: " << (b <= d) << std::endl;
    std::cout << "b >= d: " << (b >= d) << std::endl;
    std::cout << "b == d: " << (b == d) << std::endl;
    std::cout << "b != d: " << (b != d) << std::endl;
    std::cout << "b != c: " << (b != c) << std::endl;

    // Arithmétique
    Fixed sum = b + c;
    Fixed diff = b - c;
    Fixed prod = b * c;
    Fixed quot = b / c;

    std::cout << "b + c: " << b << " + " << c << " = " << sum << std::endl;
    std::cout << "b - c: " << b << " - " << c << " = " << diff << std::endl;
    std::cout << "b * c: " << b << " * " << c << " = "<< prod << std::endl;
    std::cout << "b / c: " << b << " / " << c << " = "<< quot << std::endl;

    // Incrémentation
    Fixed f(1.5f);
    std::cout << "f: " << f << std::endl;
    std::cout << "++f: " << ++f << std::endl;
    std::cout << "f++: " << f++ << std::endl;
    std::cout << "f: " << f << std::endl;
    std::cout << "--f: " << --f << std::endl;
    std::cout << "f--: " << f-- << std::endl;
    std::cout << "f: " << f << std::endl;

    // 4 fonctions suppelementaires
    Fixed g(42.42f), h(42.43f);
    std::cout << "min(g, h): " << Fixed::min(g, h) << std::endl;
    std::cout << "max(g, h): " << Fixed::max(g, h) << std::endl;
    return 0;
}
