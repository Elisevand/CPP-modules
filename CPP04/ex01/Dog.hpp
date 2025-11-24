#pragma once
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal {
    private:
        Brain *_brain;
    public:
        Dog();
        Dog(const Dog &other);
        Dog&operator=(const Dog &other);
        virtual ~Dog();
        
        virtual void makeSound() const;

        std::string getIdea(int index);
        void setIdea(int index, std::string idea);
};
