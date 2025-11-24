#include "Cat.hpp"
#include "Brain.hpp"

Cat::Cat() : Animal("Cat") {
    std::cout << "Cat constructor called" << std::endl;
    _brain = new Brain;
}

Cat::Cat(const Cat &other) : Animal(other) {
    std::cout << "Cat copy constructor called" << std::endl;
    _brain = new Brain;
    *_brain = *other._brain;
}

Cat &Cat::operator=(const Cat &other) {
    if (this != &other)
    {        
        Animal::operator=(other);
        delete _brain;
        _brain = new Brain;
        *_brain = *other._brain;
    }  
    std::cout << "Cat copy assignment operator called" << std::endl;
    return (*this);
}

Cat::~Cat() {
    std::cout << "Cat destructor called" << std::endl;
    delete _brain;
}

void Cat::makeSound() const {
    std::cout << "Meow!" << std::endl;
}

std::string Cat::getIdea(int index) {
    return _brain->getIdea(index);
}

void Cat::setIdea(int index, std::string idea) {
    _brain->setIdea(index, idea);
}