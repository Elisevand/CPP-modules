#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

/*
    This does not work because animal is an abstract class and is not instanciable
*/

// int main() {

//     Animal animal;

//     return 0;
// }

int main() {
    std::cout << "----- Constructors -----" << std::endl;
    Cat cat;
    Animal *animal_dog = new Dog;

    std::cout << "----- Animal sounds -----" << std::endl;
    cat.makeSound();
    animal_dog->makeSound();

    std::cout << "----- Brain ideas -----" << std::endl;
    cat.setIdea(0, "Purrr purrr");
    std::cout << "Cat thinks " << cat.getIdea(0) << std::endl;

    std::cout << "---- Destructors -----" << std::endl;
    delete animal_dog;

    return 0;
}

