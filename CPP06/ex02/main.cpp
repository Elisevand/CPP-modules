#include "Base.hpp"
#include <iostream>

int main() {
    Base* obj = Base::generate();
    std::cout << "identify(Base*): ";
    Base::identify(obj);
    std::cout << "identify(Base&): ";
    Base::identify(*obj);
    delete obj;
    return 0;
}