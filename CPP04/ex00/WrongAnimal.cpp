#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("Some Wrong Animal") {
    std::cout << "WrongAnimal constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const std::string &_type) : type(_type) {
    std::cout << "WrongAnimal " << type << " created" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : type(other.type) {
    std::cout << "WrongAnimal copy constructor called" << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other) {
    if (this != &other)
        type = other.type;
    std::cout << "WrongAnimal copy assignment operator called" << std::endl;
    return (*this);
}

WrongAnimal::~WrongAnimal() {
    std::cout << "WrongAnimal destructor called" << std::endl;
}

void WrongAnimal::setType(std::string _type) {
    type = _type;
}

std::string WrongAnimal::getType() const {
    return (type);
}

void WrongAnimal::makeSound() const {
    std::cout << "Some Wrong Animal sound" << std::endl;
}
