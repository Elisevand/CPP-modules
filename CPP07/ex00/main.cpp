#include "template.hpp"

// main du sujet
int main( void ) {

    std::cout << "---- Tests main du sujet ----" << std::endl;

    int a = 2;
    int b = 3;
    ::swap( a, b );
    std::cout << "a = " << a << ", b = " << b << std::endl;
    std::cout << "min( a, b ) = " << ::min( a, b ) << std::endl;
    std::cout << "max( a, b ) = " << ::max( a, b ) << std::endl;
    std::string c = "chaine1";
    std::string d = "chaine2";
    ::swap(c, d);
    std::cout << "c = " << c << ", d = " << d << std::endl;
    std::cout << "min( c, d ) = " << ::min( c, d ) << std::endl;
    std::cout << "max( c, d ) = " << ::max( c, d ) << std::endl;
    

    std::cout << "---- Tests supplementaires ----" << std::endl;

    std::cout << "Avec specification explicite du type, min: " << ::min<float>(3.5f, 9.8f) << std::endl;
    std::cout << "Avec static_cast, max: " << ::max(static_cast<double>(3.5), static_cast<double>(9.8)) << std::endl;
    return 0;
}

