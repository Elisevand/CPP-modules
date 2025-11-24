#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int main() {
    std::cout << "----- Constructors -----" << std::endl;
    Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Dog();
    animals[3] = new Cat();

    std::cout << "----- Brain shallow or deep copy -----" << std::endl;
    Dog dog1;
    Dog dog2;

    dog1.setIdea(0, "I am a Dog");
    dog1.setIdea(1, "I love to play");
    dog2.setIdea(0, "I am a Dalmatian");
    std::cout << "Dog1 idea: " << dog1.getIdea(0) << std::endl;
    std::cout << "Dog2 idea before copy: " << dog2.getIdea(0) << std::endl;

    dog2 = dog1;
    std::cout << "Dog2 idea after copy: " << dog2.getIdea(0) << std::endl;

    std::cout << "---- Destructors -----" << std::endl;
    for (int i = 0; i < 4; i++) {
        delete animals[i];
    }
    return 0;
}
