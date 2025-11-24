#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(std::string name)
{
    std::cout << "Zombie constructor called." << std::endl;
    this->_name = name;
}
Zombie::~Zombie()
{
    std::cout << "Zombie destructor called: " << this->_name << " is destroyed." << std::endl;
}

void Zombie::announce(void)
{
    std::cout << this->_name << ": BraiiiiiiinnnzzzZ.." << std::endl; 
}
