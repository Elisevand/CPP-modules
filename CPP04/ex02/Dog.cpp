#include "Dog.hpp"
#include "Brain.hpp"

Dog::Dog() : Animal("Dog") {
    std::cout << "Dog constructor called" << std::endl;
    _brain = new Brain;
}

Dog::Dog(const Dog &other) : Animal(other) {
    std::cout << "Dog copy constructor called" << std::endl;
    _brain = new Brain;
    *_brain = *other._brain;
}

Dog &Dog::operator=(const Dog &other) {
    if (this != &other)
    {        
        Animal::operator=(other);
        delete _brain;
        _brain = new Brain;
        *_brain = *other._brain;
    }
    std::cout << "Dog copy assignment operator called" << std::endl;
    return (*this);
}

Dog::~Dog() {
    std::cout << "Dog destructor called" << std::endl;
    delete _brain;
}

void Dog::makeSound() const {
    std::cout << "Woof!" << std::endl;
}

std::string Dog::getIdea(int index) {
    return _brain->getIdea(index);
}

void Dog::setIdea(int index, std::string idea) {
    _brain->setIdea(index, idea);
}
