#include "Animal.hpp"
#include "WrongAnimal.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"

#include <iostream>

int main()
{
    std::cout << "----- Constructors -----" << std::endl;
    const Animal* animal = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();
    const WrongAnimal *wronganimal = new WrongAnimal();
    const WrongAnimal *wronganimal_cat = new WrongCat();
    const WrongCat *wrongcat = new WrongCat();

    std::cout << "----- Normal Animal sounds -----" << std::endl;
    std::cout << animal->getType() << " says ";
    animal->makeSound();

    std::cout << dog->getType() << " says ";
    dog->makeSound();

    std::cout << cat->getType() << " says ";
    cat->makeSound();

    std::cout << "----- Wrong Animal sounds -----" << std::endl;
    std::cout << wronganimal->getType() << " says ";
    wronganimal->makeSound();

    std::cout << wronganimal_cat->getType() << " says ";
    wronganimal_cat->makeSound();

    std::cout << wrongcat->getType() << " says ";
    wrongcat->makeSound();

    std::cout << "---- Pointer test -----" << std::endl;
    const Animal *ptr;
    const Dog d;
    ptr = &d;
    ptr->makeSound();

    std::cout << "----- Destructors -----" << std::endl;

    delete animal;
    delete dog;
    delete cat;
    delete wronganimal;
    delete wronganimal_cat;
    delete wrongcat;
    return 0;
}
