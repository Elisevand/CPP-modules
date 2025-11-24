#pragma once
#include <iostream>

class WrongAnimal {
    protected:
        std::string type;
    public:
        WrongAnimal();
        WrongAnimal(const std::string &_type);
        WrongAnimal(const WrongAnimal &other);
        WrongAnimal&operator=(const WrongAnimal &other);
        ~WrongAnimal();

        void setType(std::string _type);
        std::string getType() const;
        void makeSound() const;
};
