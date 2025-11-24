#include "Animal.hpp"

Animal::Animal() : type("Some Animal") {
    std::cout << "Animal constructor called" << std::endl;
}

Animal::Animal(const std::string &_type) : type(_type) {
    std::cout << "Animal " << type << " created" << std::endl;
}

Animal::Animal(const Animal &other) : type(other.type) {
    std::cout << "Animal copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other) {
    if (this != &other)
        type = other.type;
    std::cout << "Animal copy assignment operator called" << std::endl;
    return (*this);
}

Animal::~Animal() {
    std::cout << "Animal destructor called" << std::endl;
}

void Animal::setType(std::string _type) {
    type = _type;
}

std::string Animal::getType() const {
    return (type);
}

// void Animal::makeSound() const {
//     std::cout << "Some animal sound" << std::endl;
// }
