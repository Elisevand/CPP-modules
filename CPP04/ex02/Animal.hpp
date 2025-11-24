#pragma once
#include <iostream>

class Animal {
    protected:
        std::string type;
    public:
        Animal();
        Animal(const std::string &_type);
        Animal(const Animal &other);
        Animal&operator=(const Animal &other);
        virtual ~Animal();

        void setType(std::string _type);
        std::string getType() const;
        virtual void makeSound() const = 0;
};
